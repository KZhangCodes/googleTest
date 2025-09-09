//pch enabled, include pch.h first
#include "pch.h"
#include "unitTestProgram.h"


//_EQ verifies val1 == val2

//add and IsPrime from namespace into local scope
using unitTestProgram::Add;
using unitTestProgram::IsPrime;

//test 1
//_EQ verifies val1 == val2
TEST(unitTest, AddWorks) {
	EXPECT_EQ(Add(0, 0), 0);
	EXPECT_EQ(Add(3, 5), 8);
	EXPECT_EQ(Add(-2, 7), 5);
}

//test 2
TEST(unitTest, IsPrimeTest) {
	//edge
	EXPECT_FALSE(IsPrime(-1));
	EXPECT_FALSE(IsPrime(0));
	EXPECT_FALSE(IsPrime(1));
	EXPECT_FALSE(IsPrime(100));
	EXPECT_FALSE(IsPrime(49));
	//prime
	EXPECT_TRUE(IsPrime(2));
	EXPECT_TRUE(IsPrime(3));
	EXPECT_TRUE(IsPrime(29));
}
