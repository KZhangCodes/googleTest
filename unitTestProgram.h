/*
NOTES ---
google c++ style guide on integer types: <stdint.h> defines int16_t, uint32_t, int64_t, always use in preference to short, unsigned long long
when you need a guarantee on the size of int (google style guide says stdint but should be cstdint in c++)
google says dont use using namespace std; "You may not use a using-directive to make all names from a namespace available." 
due to namespace pollution contrary to CS-201R and CS-201L
*/
#pragma once
#include <cstdint> 

namespace unitTestProgram {
	int Add(int a, int b);
	bool IsPrime(std::int64_t n); 
}
