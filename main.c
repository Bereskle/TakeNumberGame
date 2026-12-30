#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define CLEAR printf("\033[2J\033[H")

void Print_Bar(const int *arr){ // Just draw info bar
	//printf("First: %d \n Second: %d \n", arr[0], arr[1]);
	for (int i = 0; i<=101; i++){
		if (i == arr[0]) { printf("|"); continue;}
		else if (i== arr[1]) {printf("|"); continue;}
		if (i>arr[0] && i <arr[1] && i%2 == 0) printf("■");
		if ( (i<arr[0] || i>arr[1]) && (i%2==0 || i ==0)) printf("_");
		//printf("%d", i);
	}
	printf("\n");
	for (int i = 0; i<=100; i++) {
		if (i==arr[0]) printf("%d", arr[0]);
		else if (i== arr[1]) printf("%d", arr[1]);
		else if (i%2 ==0) printf(" ");
	}
}

void clear_stdin(void) { //I stole this from gemini
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main(){
	CLEAR;
	srand((unsigned int)time(NULL));
	printf("Hello, Dear sb! This game is a game where I a choose random number and You trying to guess it. Good Luck \nThe number is not more then 100 \n");
	int rnd = rand()%100+1, choose = 0, trying = 0, CHECK_answer;
	int mem[] = {0, 101};
	
	while (choose != rnd){
		choose =0;
		trying++;
		if(mem[1]-mem[0]<= 2) break; 
		CHECK_answer = scanf("%d", &choose);
		if (CHECK_answer == 0) { clear_stdin(); continue;}
		else if (CHECK_answer == EOF) return 0;
		CLEAR;
		if (choose > rnd) {
			printf("Your number is more. Trying № %d \n", trying);
			if(choose < mem[1]) mem[1] = choose;
		}
		if(choose < rnd) {
			if (choose > mem[0]) mem[0] = choose;
			printf("Your number is lesser. Trying № %d \n", trying);
		}
		Print_Bar(mem);
		printf("\n");
	}
	CLEAR;
	printf("You win. It was: %d\n Amount of attempts: %d", rnd, trying);
	return 0;
}
