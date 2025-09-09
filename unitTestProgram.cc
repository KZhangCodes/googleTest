#include "unitTestProgram.h"

namespace unitTestProgram {
	int Add(int a, int b) { return a + b; }
	/*
	if num less than 2 -> not prime, if num divisible by 2 -> true if == 2 else return false
	check odd divisor loop until <= num
	if divisor / num evenly, num is not prime 
	*/
	bool IsPrime(std::int64_t num) {
		if (num < 2) return false;
		if (num % 2 == 0) return num == 2;
		for (std::int64_t div = 3; div * div <= num; div += 2) {
			if (num % div == 0) return false;
		}
		return true; //no divisor num = prime
	}
}