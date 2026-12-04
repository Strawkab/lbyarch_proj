// Template C to x86 call
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

extern int acceleration(float vf, float vi, float t);

int main(int argc, char* argv[]) {
	time_t start, end;
	double duration;
	int matrix_rows = 10;
	float matrix[10][3] = {
		{0.0, 62.5, 10.1}, // a = 2
		{60.0, 122.3, 5.5}, // a = 3
		{30.0, 160.7, 7.8}, // a = 5
		{0.0, 90.0, 5.0},   // a = 5.00 m/s^2
		{50.0, 86.0, 5.0},  // a = 2.00 m/s^2
		{80.0, 134.0, 5.0}, // a = 3.00 m/s^2
		{90.0, 162.0, 5.0}, // a = 4.00 m/s^2
		{100.0, 190.0, 5.0}, // a = 5.00 m/s^2
		{20.0, 56.0, 5.0},  // a = 2.00 m/s^2
		{40.0, 94.0, 5.0}   // a = 3.00 m/s^2
	};

	time(&start);

	for (int i = 0; i < matrix_rows; i++) {
		printf("%d\n", acceleration(matrix[i][1], matrix[i][0], matrix[i][2]));
	}
	time(&end);

	duration = (double)(end - start);
	printf("Execution time: %f seconds\n", duration);
	return 0;
}