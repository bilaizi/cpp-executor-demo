#ifndef EXECUTOR_MP_WITH_INDEX_HPP
#define EXECUTOR_MP_WITH_INDEX_HPP

#include <cstddef>
#include <utility>

namespace executor {
namespace mp {

// Compile-time size constant
template <std::size_t N>
struct mp_size_t {
    static constexpr std::size_t value = N;
    constexpr operator std::size_t() const { return N; }
};

namespace detail {

// Generic recursive implementation
template <std::size_t N>
struct mp_with_index_impl {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        if (i < N / 2) {
            return mp_with_index_impl<N / 2>::template call<K>(i, std::forward<F>(f));
        } else {
            return mp_with_index_impl<N - N / 2>::template call<K + N / 2>(
                i - N / 2, std::forward<F>(f));
        }
    }
};

// Base cases
template <>
struct mp_with_index_impl<1> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t, F&& f) {
        return std::forward<F>(f)(mp_size_t<K>());
    }
};

} // namespace detail

/// Convert runtime index to compile-time constant
/// Usage: mp_with_index<N>(i, [](auto I) { /* I.value is compile-time constant */ });
template <std::size_t N, typename F>
constexpr decltype(auto) mp_with_index(std::size_t i, F&& f) {
    return detail::mp_with_index_impl<N>::template call<0>(i, std::forward<F>(f));
}

} // namespace mp
} // namespace executor

#endif // EXECUTOR_MP_WITH_INDEX_HPP
