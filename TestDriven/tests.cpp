#include <gtest/gtest.h>

extern "C" {
#include "../testdriven.h"
}
TEST(GuessAnimal, Fish) {
    EXPECT_STREQ(STR_FISH, guessAnimal(0, false, true));
}

TEST(GuessAnimal, Frog) {
    EXPECT_STREQ(STR_FROG, guessAnimal(4, false, true));
}

TEST(GuessAnimal, Bird) {
    EXPECT_STREQ(STR_BIRD, guessAnimal(2, true, false));
}

TEST(GuessAnimal, Insect) {
    EXPECT_STREQ(STR_INSECT, guessAnimal(54, true, false));
}

TEST(GuessAnimal, Dog) {
    EXPECT_STREQ(STR_DOG, guessAnimal(4, false, false));
}

TEST(GuessAnimal, Unknown) {
    EXPECT_STREQ(STR_UNKNOWN, guessAnimal(3, false, false));
}
int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
TEST(GuessAnimal, WaterUnknown) {
    EXPECT_STREQ(STR_UNKNOWN, guessAnimal(3, false, true));
}

TEST(GuessAnimal, FlyUnknown) {
    EXPECT_STREQ(STR_UNKNOWN, guessAnimal(3, true, false));
}
TEST(GuessAnimal, FinalUnknown) {
    EXPECT_STREQ(STR_UNKNOWN, guessAnimal(3, false, false));
}