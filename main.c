#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define CLEAR printf("\033[2J\033[H");


void Print_Bar(const int *arr){ // Just draw info bar
	//printf("First: %d \n Second: %d \n", arr[0], arr[1]);
	for (int i = 0; i<=100; i++){
		if (i == arr[0]) { printf("%d",arr[0]); continue;}
		else if (i== arr[1]) {printf("%d",arr[1]); continue;}
		if (i>arr[0] && i <arr[1]) if (i%2 == 0) printf("■");
		if (i<arr[0] || i>arr[1]) if(i%2==0 || i ==0) printf("_");
		//printf("%d", i);
	}
}


int main(){
	CLEAR;
	srand((unsigned int)time(NULL));
	printf("Hello, Dear sb! This game is a game where I a choose random number and You trying to take it. Good Luck \n");
	printf("The number is not more then 100 \n");
	int rnd = rand()%100, choose = 0;
	int mem[] = {0, 100};
	
	while (choose != rnd){
		choose =0;
		if (scanf("%d", &choose) == 0) { choose = 0; continue;}
		CLEAR;
		if (choose > rnd) {
			printf("Your number is more \n");
			mem[1] = choose;
		}
		if(choose < rnd) {
			mem[0] = choose;
			printf("Your number is lesser \n");
		}
		Print_Bar(mem);
		printf("\n");

	}
	CLEAR;
	printf("You win. It was: %d", rnd);
}
