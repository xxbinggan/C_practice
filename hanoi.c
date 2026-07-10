#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int steps = 0;
void hanoi(int n,char start,char middle,char target) {
	if (n == 1) {
		printf("%c-->%c\n", start, target);
		steps++;
	}
	else {
		hanoi(n - 1, start, target, middle);
		printf("%c-->%c\n", start, target);
		steps++;
		hanoi(n - 1, middle, start, target);
	}
	return;
}
int main() {
	int n;
	scanf("%d", &n);
	hanoi(n, 'A', 'B', 'C');
	printf("step(s)=%d", steps);
	return 0;
}
