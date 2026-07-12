#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int random, guess;
    int no_of_guess=0;
    srand(time(NULL));
    
    printf("Welcome to the guessing game\n");
    random = rand() % 100 + 1;// generating random number between 1 to 100
    printf("Number generated is:%d\n",random);
    do{
        printf("Please enter your Guess between 1 to 100: ");
        scanf("%d", &guess);
        no_of_guess++;
        if(guess<random)
        {
            printf("Guess a larger number:\n");
        }
        else if(guess>random)
        {
            printf("Guess a smaller number:\n");
        }
        else
        {
            printf("Congratulations!!!! You have successfully guessed the correct number in %d attempts.\n",no_of_guess);
        }

    }while(guess != random);
    printf("\n Bye bye Cutiee, thanks for playing the game.\n");
    printf("\n Developed by :Sanchita Sharma\n");
}