#include <stdio.h>
char board[9]={'1','2','3','4','5','6','7','8','9'};
void displayBoard(){
    printf("\n");
    printf(" %c| %c| %c \n", board[0], board[1], board[2]);
    printf("--|--|-- \n");
    printf(" %c| %c| %c \n", board[3], board[4], board[5]);
    printf("--|--|-- \n");
    printf(" %c| %c| %c \n", board[6], board[7], board[8]);
    printf("\n");
}
int main()
{
    char player1;
    char player2;
    char winner='n';

    int choice1;
    int choice2;
    int turn=0;

    printf("Pick x or o.\nPlayer1: ");
    scanf(" %c", &player1);

    while((player1!='x')&&(player1!='o')){
    printf("Pick again.\n");
    printf("Pick x or o.\nPlayer1: ");
    scanf(" %c", &player1);
    }

    if(player1=='x'){
        player2='o';
        printf("You start.\n");
    }
    else if(player1=='o'){
        player2='x';
        printf("Your opponent starts.\n");
    }

    printf("Player1 is %c and Player2 is %c.", player1, player2);
    displayBoard();

    while(turn<9){
        if((board[0]==board[1])&&(board[1]==board[2])){
            winner=board[0];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
         if((board[3]==board[4])&&(board[4]==board[5])){
            winner=board[3];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[6]==board[7])&&(board[7]==board[8])){
            winner=board[6];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[0]==board[3])&&(board[3]==board[6])){
            winner=board[0];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[1]==board[4])&&(board[4]==board[7])){
            winner=board[1];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[2]==board[5])&&(board[5]==board[8])){
            winner=board[2];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[0]==board[4])&&(board[4]==board[8])){
            winner=board[0];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }
        if((board[2]==board[4])&&(board[4]==board[6])){
            winner=board[2];
            if(player1==winner){
                printf("Player1 is the winner.");
            }
            else{
                printf("Player2 is the winner.");
            }
            break;
        }

    if ((turn%2==0)&&(player1=='x')){
        printf("Player1, pick a position that is displayed.\n");
        scanf("%d", &choice1);

        while((board[choice1-1]=='x')||(board[choice1-1]=='o')||((choice1-1)>9))
        {
           printf("Invalid choice, pick again.\n");
           scanf("%d", &choice1);
        }

        board[choice1-1]= 'x';
        displayBoard();
        }

    else if((turn%2==1)&&(player1=='x')){
        printf("Player2, pick a position that is displayed.\n");
        scanf("%d", &choice2);

         while((board[choice2-1]=='x')||(board[choice2-1]=='o')||((choice2-1)>9))
        {
           printf("Invalid choice, pick again.\n");
           scanf("%d", &choice2);
        }

        board[choice2-1]= 'o';
        displayBoard();
    }
    if ((turn%2==0)&&(player1=='o')){
        printf("Player2, pick a position that is displayed.\n");
        scanf("%d", &choice2);

         while((board[choice2-1]=='x')||(board[choice2-1]=='o')||((choice2-1)>9))
        {
           printf("Invalid choice, pick again.\n");
           scanf("%d", &choice2);
        }

        board[choice2-1]= 'x';
        displayBoard();
        }

    else if((turn%2==1)&&(player1=='o')){
        printf("Player1, pick a position that is displayed.\n");
        scanf("%d", &choice1);

         while((board[choice1-1]=='x')||(board[choice1-1]=='o')||((choice1-1)>9))
        {
           printf("Invalid choice, pick again.\n");
           scanf("%d", &choice1);
        }

        board[choice1-1]= 'o';
        displayBoard();
    }
    turn=turn+1;
    }
    if(winner=='n'){
        printf("It's a draw.");
    }
    return 0;
}
