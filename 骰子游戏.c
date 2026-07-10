#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<time.h>
#include<stdbool.h>
#include<stdlib.h>

/*
	有两个骰子，第一次投掷时，如果点数之和为7或11则获胜；如果点数之和为2、3或12则失败；
	其它情况下的点数之和称为“目标”，游戏继续。再后续的投掷中，如果玩家再次掷出“目标”点数则获胜，掷出7则失败，
	其他情况都忽略，游戏继续进行。
*/

int roll_dices() {
	int a = rand() % 6 + 1;
	int b = rand() % 6 + 1;
	printf("You roll: %d\n", a + b);
	return a + b;
}

bool play_game() {
	int point = roll_dices();
	if (point == 7 || point == 11) {
		printf("You win!\n");
		return true;
	}
	if (point == 2 || point == 3 || point == 12) {
		printf("You lose!\n");
		return false;
	}
	//进入游戏第二阶段
	for (;;) {
		int tolly = point;
		if (roll_dices() == tolly) {
			printf("You win!\n");
			return true;
		}
		if (roll_dices() == 7) {
			printf("You lose!\n");
			return false;
		}
	}
}

int main() {
	int wins = 0, loses = 0;
	srand(time(NULL));
	char again;
	do {
		play_game() ? wins++ : loses++;
		printf("Play again?");
		scanf(" %c", &again);
	} while (again == 'y' || again == 'Y');
	printf("Win:%d Lose:%d", wins, loses);

	return 0;
}