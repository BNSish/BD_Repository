#include <algorithm>
#include "intro_sort.hpp"

constexpr int INSERTION_THRESHOLD = 16;

static void insertion_sort(int arr[], const int low, const int high) {
	for (int i = low + 1; i <= high; ++i) {
		const int key = arr[i];
		int j = i - 1;
		while (j >= low && arr[j] > key) {
			arr[j + 1] = arr[j];
			--j;
		}
		arr[j + 1] = key;
	}
}

static void heapify(int arr[], const int n, const int root, const int offset) {
	int largest = root;
	const int left = 2 * root + 1;
	const int right = 2 * root + 2;

	if (left < n && arr[offset + left] > arr[offset + largest]) {
		largest = left;
	}
	if (right < n && arr[offset + right] > arr[offset + largest]) {
		largest = right;
	}

	if (largest != root) {
		std::swap(arr[offset + root], arr[offset + largest]);
		heapify(arr, n, largest, offset);
	}
}

static void heapsort(int arr[], const int low, const int high) {
	const int n = high - low + 1;

	for (int i = n / 2 - 1; i >= 0; --i) {
		heapify(arr, n, i, low);
	}

	for (int i = n - 1; i > 0; --i) {
		std::swap(arr[low], arr[low + i]);
		heapify(arr, i, 0, low);
	}
}

void IntroSort_rec(int arr[], const int low, const int high, const int depth) {
	if (low >= high) return;

	if (const int size = high - low + 1; size <= INSERTION_THRESHOLD) {
		insertion_sort(arr, low, high);
		return;
	}

	if (depth == 0) {
		heapsort(arr, low, high);
		return;
	}

	const int mid = low + (high - low) / 2;
	if (arr[mid] < arr[low]) {
		std::swap(arr[low], arr[mid]);
	}
	if (arr[high] < arr[low]) {
		std::swap(arr[low], arr[high]);
	}
	if (arr[high] < arr[mid]) {
		std::swap(arr[mid], arr[high]);
	}
	const int pivot = arr[mid];

	int i = low, j = high;
	while (i <= j) {
		while (arr[i] < pivot) {
			++i;
		}
		while (arr[j] > pivot) {
			--j;
		}
		if (i <= j) {
			std::swap(arr[i++], arr[j--]);
		}
	}

	IntroSort_rec(arr, low, j, depth - 1);
	IntroSort_rec(arr, i, high, depth - 1);
}
