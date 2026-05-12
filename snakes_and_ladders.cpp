#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define slBoardSize 100

void displayBoard (int p1, int p2, char p1name[], char p2name[]) {
	int i;
	
	printf("\n============ SNAKES AND LADDERS BOARD ============\n");
	for (i=slBoardSize; i >= 1; i--) {
		if (i == p1 && i == p2) {
			printf ("[#] "); // both players on the same tile
		} else if (i == p1) {
			printf ("[a] "); // player 1 is on that specific tile
		} else if (i == p2) {
			printf ("[b] "); // player 2 is on that specific tile
		} else {
			printf ("[%2d] ", i);
		}
		
		if ((i-1)%10==0) { // ensures that the rows were placed accordingly
			printf("\n");
		}
	}
	printf("\n");
}

int checkSnakesLadder (int pos) {
	switch (pos) {
		case 1: 
			printf("Ladder! You moved to tile 38!");
			return 38;
		case 4: 
			printf("Ladder! You moved to tile 14!");
			return 14;
		case 9: 
			printf("Ladder! You moved to tile 31!");
			return 31;
		case 16: 
			printf("Snake! You went back to tile 6!");
			return 6;
		case 21: 
			printf("Ladder! You moved to tile 42!");
			return 42;
		case 28: 
			printf("Ladder! You moved to tile 84!");
			return 84;	
		case 36: 
			printf("Ladder! You moved to tile 44!");
			return 44;
		case 47: 
			printf("Snake! You went back to tile 26!");
			return 26;
		case 49: 
			printf("Snake! You went back to tile 11!");
			return 11;
		case 51: 
			printf("Ladder! You moved to tile 67!");
			return 67;
		case 56: 
			printf("Snake! You went back to tile 53!");
			return 53;
		case 62: 
			printf("Snake! You went back to tile 19!");
			return 19;
		case 64: 
			printf("Snake! You went back to tile 60!");
			return 60;
		case 71: 
			printf("Ladder! You moved to tile 91!");
			return 91;
		case 80: 
			printf("Ladder! You moved to tile 100!");
			return 100;
		case 87: 
			printf("Snake! You went back to tile 24!");
			return 24;
		case 93: 
			printf("Snake! You went back to tile 73!");
			return 73;
		case 95: 
			printf("Snake! You went back to tile 75!");
			return 75;
		case 98: 
			printf("Snake! You went back to tile 78!");
			return 78;
		default:
			return pos; // there is no snake or ladder
	}
}
int roll () {
	return rand() % 6 + 1;
}

int confirmPlay () {
	char choice;
	
	printf("==========================");
	printf("\n   SNAKES AND LADDERS   \n");
	printf("==========================\n");
	
	while (1) {
		printf("Wanna play (Y/N)? ");
		scanf(" %c", &choice);
		
		if (choice == 'y' || choice == 'Y') {
			return 1; // game start
		} else if (choice == 'n'|| choice == 'N') {
			printf ("\n\nThank you for playing! ^_^ ");
			return 0; // game exit
		} else {
			printf("Invalid Input. Try Again.\n\n");
		}	
	}
}
int main () {
	int p1 = 0;
	int p2 = 0;
	char p1name[80];
	char p2name[80];
	int dice;
	
	srand(time(NULL));
	confirmPlay();
	
	printf("Player 1, Enter you name: ");
	scanf("\n%s", p1name);
	printf("Player 2, Enter you name: ");
	scanf("\n%s", p2name);
	
	getchar();
	
	while (p1 < 100 && p2 < 100) {
		
		displayBoard (p1, p2, p1name, p2name);
		printf("\n%s's Turn, Press ENTER to roll the dice..", p1name); // program for p1 turn
		getchar();
		dice = roll ();
		printf("%s rolled a %d!\n", p1name, dice);
		p1 += dice;
		if (p1 > 100) {
			p1 = 100;
		}
		p1 = checkSnakesLadder(p1);
		if (p1 == 100) {
			printf("\nCONGRATULATIONS, %s WINS THE GAME!\n", p1name);
			break; //ends the loop immediately
		}
		
		printf("\n%s's Turn, Press ENTER to roll the dice..", p2name); // program for p2 turn
		getchar();
		dice = roll ();
		printf("%s rolled a %d!\n", p2name, dice);
		p2 += dice;
		if (p2 > 100) {
			p2 = 100;
		}
		p2 = checkSnakesLadder(p2);
		if (p2 == 100) {
			printf("\nCONGRATULATIONS, %s WINS THE GAME!\n", p2name);
			break; //ends the loop immediately
		}		
	}
	return 0;
}
	