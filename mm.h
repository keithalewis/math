// mm.h - math machine
#include <string>

namespace mm {

	// increment one unicode codepoint in null terminated string
	constexpr char8_t* incr(char8_t* s)
	{
		++s;
		while (s and (*s & 0xC0) == 0x80)
			++s;

		return s;
	}
	
	using data = std::basic_string<char8_t>;

	constexpr data constants = u8"¬→";

	constexpr symbols = u8"∧∨↔⇒⇔∀∃=≠";

	inline data eval(const char8* i)
	{
		data o;

		while (i) {
			// switch(*i) ...
			i = incr(i);
		}

		return o;
	}

} // namespace mm
