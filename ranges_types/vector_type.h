#pragma once

#include "includes.h"

/**
* @brief concept for stl with index access to elements.
* @note also requires to have .size() function that returns the length.
*/
template<class T>
concept Indexible = std::ranges::random_access_range<std::remove_cvref_t<T>>
&& requires(std::remove_cvref_t<T> t, std::size_t i) {
	{ t[i] } ->std::same_as < std::ranges::range_reference_t<std::remove_cvref_t<T>>>;
	{ t.size() } -> std::convertible_to<std::size_t>;
};
/**
* @brief concept for integer types.
*/
template<class T>
concept Integral = std::is_integral_v<std::remove_cvref_t<T>>
&& !std::is_same_v<std::remove_cvref_t<T>, int8_t>
&& !std::is_same_v<std::remove_cvref_t<T>, uint8_t>
&& !std::is_same_v<std::remove_cvref_t<T>, std::byte>
&& !std::is_same_v<std::remove_cvref_t<T>, bool>
&& !std::is_same_v<std::remove_cvref_t<T>, char>
&& !std::is_same_v<std::remove_cvref_t<T>, char16_t>
&& !std::is_same_v<std::remove_cvref_t<T>, char32_t>
&& !std::is_same_v<std::remove_cvref_t<T>, wchar_t>;