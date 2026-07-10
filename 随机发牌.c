#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include <time.h>
#include <stdlib.h>

int main() {
	const char suits[4] = { 'D','C','H','S' };
	const char ranks[13] = { '2','3','4','5','6','7','8','9','T','J','Q','K','A' };
	bool in_hand[4][13] = { false };

	int cards;
	printf("Enter the number:");
	scanf("%d", &cards);

	srand(time(NULL));
	while (cards) {
		int i = rand() % 4;
		int j = rand() % 13;
		if (!in_hand[i][j]) {
			cards--;
			in_hand[i][j] = true;//标记第（i，j）张牌已经发过
			printf("%c%c ", suits[i], ranks[j]);
		}
	}

	return 0;
}
