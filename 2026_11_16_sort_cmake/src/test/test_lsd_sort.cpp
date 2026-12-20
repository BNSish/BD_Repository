#include "lsd_sort.hpp"
#include <gtest/gtest.h>
#include "test_utilities.hpp"

TEST(LSDSort, without_equal_elements) {
	checkSort(lsdSort, new int[]{1, 8, 2, 5, 3, 11}, 6, 10, 2);
}

TEST(LSDSort, with_equal_elements) {
	checkSort(lsdSort, new int[]{5, 1, 5, 2, 1, 2, 5}, 7, 10, 1);
}

TEST(LSDSort, reversed) {
	checkSort(lsdSort, new int[]{9, 7, 5, 3, 2, 1}, 6, 10, 1);
}

int main(int argc, char** argv) {
	::testing::InitGoogleTest(&argc, argv);
	return RUN_ALL_TESTS();
}