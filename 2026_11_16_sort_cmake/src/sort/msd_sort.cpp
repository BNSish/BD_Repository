#include <cmath>
#include "msd_sort.hpp"

static int digit(const int num, const int d) {
	return num / static_cast<int>(std::pow(10, d)) % 10;
}

void msdSort(int* arr, const int beg, const int end, const int d) {
	if (end - beg + 1 <= 1 || d < 0) {
		return;
	}

	constexpr int k = 10;
	const auto count = new int[k + 1];
	for (int i = 0; i < k + 1; i++) {
		count[i] = 0;
	}

	for (int i = beg; i <= end; i++) {
		const int dig = digit(arr[i], d);
		count[dig + 1]++;
	}

	for (int i = 0; i < k; i++) {
		count[i + 1] += count[i];
	}

	const auto arr_copy = new int[end - beg + 1];
	for (int i = beg; i <= end; i++) {
		const int dig = digit(arr[i], d);
		arr_copy[count[dig]++] = arr[i];
	}

	for (int i = 0; i < end - beg + 1; i++) {
		arr[beg + i] = arr_copy[i];
	}

	int start = beg;
	for (int i = 0; i < k; i++) {
		const int bucketEnd = beg + count[i] - 1;
		msdSort(arr, start, bucketEnd, d - 1);
		start = bucketEnd + 1;
	}

	delete[] count;
	delete[] arr_copy;
}
