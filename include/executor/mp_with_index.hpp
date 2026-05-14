#ifndef EXECUTOR_MP_WITH_INDEX_HPP
#define EXECUTOR_MP_WITH_INDEX_HPP

#include <cstddef>
#include <utility>
#include <type_traits>

namespace executor {
namespace mp {

// Forward declaration
template <std::size_t N, typename F>
constexpr decltype(auto) mp_with_index(std::size_t i, F&& f);

namespace detail {

// Compile-time size constant wrapper
template <std::size_t N>
struct mp_size_t {
    static constexpr std::size_t value = N;
    constexpr operator std::size_t() const { return N; }
};

// Base template: divide and conquer strategy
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

// Specialization: N == 0 (base case - should not be reached)
template <>
struct mp_with_index_impl<0> {};

// Specialization: N == 1
template <>
struct mp_with_index_impl<1> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t, F&& f) {
        return std::forward<F>(f)(mp_size_t<K>());
    }
};

// Specialization: N == 2 (optimized with switch)
template <>
struct mp_with_index_impl<2> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 3
template <>
struct mp_with_index_impl<3> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 4
template <>
struct mp_with_index_impl<4> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 5
template <>
struct mp_with_index_impl<5> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        case 4:
            return std::forward<F>(f)(mp_size_t<K + 4>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 6
template <>
struct mp_with_index_impl<6> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        case 4:
            return std::forward<F>(f)(mp_size_t<K + 4>());
        case 5:
            return std::forward<F>(f)(mp_size_t<K + 5>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 7
template <>
struct mp_with_index_impl<7> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        case 4:
            return std::forward<F>(f)(mp_size_t<K + 4>());
        case 5:
            return std::forward<F>(f)(mp_size_t<K + 5>());
        case 6:
            return std::forward<F>(f)(mp_size_t<K + 6>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 8
template <>
struct mp_with_index_impl<8> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        case 4:
            return std::forward<F>(f)(mp_size_t<K + 4>());
        case 5:
            return std::forward<F>(f)(mp_size_t<K + 5>());
        case 6:
            return std::forward<F>(f)(mp_size_t<K + 6>());
        case 7:
            return std::forward<F>(f)(mp_size_t<K + 7>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

// Specialization: N == 16 (optimized for larger values)
template <>
struct mp_with_index_impl<16> {
    template <std::size_t K, typename F>
    static constexpr decltype(auto) call(std::size_t i, F&& f) {
        switch (i) {
        case 0:
            return std::forward<F>(f)(mp_size_t<K>());
        case 1:
            return std::forward<F>(f)(mp_size_t<K + 1>());
        case 2:
            return std::forward<F>(f)(mp_size_t<K + 2>());
        case 3:
            return std::forward<F>(f)(mp_size_t<K + 3>());
        case 4:
            return std::forward<F>(f)(mp_size_t<K + 4>());
        case 5:
            return std::forward<F>(f)(mp_size_t<K + 5>());
        case 6:
            return std::forward<F>(f)(mp_size_t<K + 6>());
        case 7:
            return std::forward<F>(f)(mp_size_t<K + 7>());
        case 8:
            return std::forward<F>(f)(mp_size_t<K + 8>());
        case 9:
            return std::forward<F>(f)(mp_size_t<K + 9>());
        case 10:
            return std::forward<F>(f)(mp_size_t<K + 10>());
        case 11:
            return std::forward<F>(f)(mp_size_t<K + 11>());
        case 12:
            return std::forward<F>(f)(mp_size_t<K + 12>());
        case 13:
            return std::forward<F>(f)(mp_size_t<K + 13>());
        case 14:
            return std::forward<F>(f)(mp_size_t<K + 14>());
        case 15:
            return std::forward<F>(f)(mp_size_t<K + 15>());
        default:
#if defined(__GNUC__) || defined(__clang__)
            __builtin_unreachable();
#elif defined(_MSC_VER)
            __assume(false);
#endif
        }
    }
};

} // namespace detail

/// @brief Convert runtime index to compile-time constant
///
/// mp_with_index<N>(i, f) calls f with mp_size_t<i>() where i is a runtime value.
/// This allows using the index as a compile-time constant in template metaprogramming.
///
/// @tparam N The maximum number of indices (must be known at compile-time)
/// @param i The runtime index value (must be < N)
/// @param f A callable that accepts mp_size_t<K> for some K
/// @return The result of calling f with the appropriate compile-time constant
///
/// Example:
/// @code
/// constexpr int max_types = 5;
/// int index = 2;  // runtime value
///
/// auto result = mp_with_index<max_types>(index, [](auto I) {
///     std::cout << "Index: " << I.value << std::endl;  // prints "Index: 2"
///     // Now I is a compile-time constant and can be used in templates
/// });
/// @endcode
template <std::size_t N, typename F>
constexpr decltype(auto) mp_with_index(std::size_t i, F&& f) {
    return detail::mp_with_index_impl<N>::template call<0>(i, std::forward<F>(f));
}

} // namespace mp
} // namespace executor

#endif // EXECUTOR_MP_WITH_INDEX_HPP
