#include<stdio.h>
int main()
{
    int random_number, user_guess;
    int no_of_guesses=0;
    srand(time(NULL));
   
    
    printf("welcome to the world of number guessing game\n");
    random_number=rand()%100+1;// generated between 0 to 100
    do{
        printf("Enter a number between 1 to 100: ");
        scanf("%d", &user_guess);
        if(user_guess<random_number)
        {
            printf("Your guess is too low. Try again.\n");
        }
        else if(user_guess>random_number)
        {
            printf("Your guess is too high. Try again.\n");
        }
        else
        {
            printf("Congratulations! You guessed the correct number: %d\n", user_guess);
            break;
            
        }
        }
		while(user_guess !=random_number);
        printf("\n bye bye ,thanks for playing the game");
        printf("\n developed by nikesh neupane");
        return 0;
    
}
        
    