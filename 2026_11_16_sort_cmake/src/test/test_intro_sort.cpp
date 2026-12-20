#include "intro_sort.hpp"
#include <gtest/gtest.h>
#include "test_utilities.hpp"

TEST(IntroSort, without_equal_elements) {
	checkSort(IntroSort_rec, new int[]{1, 8, 2, 5, 3, 11}, 6);
}

TEST(IntroSort, with_equal_elements) {
	checkSort(IntroSort_rec, new int[]{5, 1, 5, 2, 1, 2, 5}, 7);
}

TEST(IntroSort, reversed) {
	checkSort(IntroSort_rec, new int[]{9, 7, 5, 3, 2, 1}, 6);
}

int main(int argc, char** argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}