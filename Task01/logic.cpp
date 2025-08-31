#include "logic.h"
int count_parts(int a, int b) {
	if (b == 0) {
		return a;
	}

	return count_parts(b, a % b);
}