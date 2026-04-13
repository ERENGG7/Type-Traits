// ranges_types.cpp : Defines the entry point for the application.
//

#include "includes.h"
#include "vector_type.h"

template<Integral T>
[[nodiscard]] std::generator<T>generate_elements_for_vector(const T min, T max) {
	for (T i = min; i <= max; ++i)
		co_yield i;
}
int main(int args,char**argv)
{
	static constexpr int32_t min = 1;
	static constexpr int32_t max = 12;

	auto generated_numbers = generate_elements_for_vector<int32_t>(min, max);
	auto generated_vector = generated_numbers | std::ranges::to<std::vector>();
	std::println("{0}", generated_vector);
	return 0;
}
