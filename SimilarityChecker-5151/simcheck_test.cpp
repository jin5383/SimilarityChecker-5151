#include "gmock/gmock.h"
#include "simcheck.cpp"
#include <vector>

using std::vector;
class SimcheckFixture : public testing::Test
{
public:
	SimCheck Sim;
};

TEST_F(SimcheckFixture, LengthCheck1)
{
	EXPECT_EQ(Sim.length("ABC", "BC"), 30);
}

TEST_F(SimcheckFixture, LengthCheck2)
{
	EXPECT_EQ(Sim.length("ABCD", "BCD"), 40);
}

TEST_F(SimcheckFixture, LengthCheck3)
{
	EXPECT_EQ(Sim.length("ABCD", "D"), 0);
}

TEST_F(SimcheckFixture, LengthCheck4)
{
	EXPECT_EQ(Sim.length("ACwww", "www"), 20);
}
