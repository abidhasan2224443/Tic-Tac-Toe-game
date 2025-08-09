#include <stdio.h>

int main (){

    printf("welcome Good luck.");

    char p1='1', p2='2', p3='3', p4='4', p5='5', p6='6', p7='7', p8='8', p9='9';

    int turn=1, move, win =0, totalmoves=0;

    while (win==0 && totalmoves<9)
    {
        //creating board |

        printf("\n");

        printf("%c | %c | %c \n",p7, p8, p9);
        printf("---|---|---\n");
        printf("%c | %c | %c\n", p4, p5, p6);
        printf("---|---|---\n");
        printf("%c | %c | %c\n", p1, p2, p3);

        if(turn==1)     printf("player 1's move[1-9](X) : ");
        else            printf("player 2's move[1-9](O) : ");

        scanf("%d", &move);

        if((move==1 && p1=='1') || (move ==2 && p2=='2')||(move==3 && p3=='3') || (move==4 && p4=='4') ||
        (move==5 && p5=='5') || (move==6 && p6=='6') || (move==7 && p7=='7') ||(move==8 && p8=='8')||(move==9 && p9=='9')){

                if (turn ==1){

                    if(move ==1) p1='X';
                    else if (move==2) p2='X';
                    else if (move==3) p3='X';
                    else if (move==4) p4='X';
                    else if (move==5) p5='X';
                    else if (move==6) p6='X';
                    else if (move==7) p7='X';
                    else if (move==8) p8='X';
                    else if (move==9) p9='X';

                }
                else{
                    if(move==1) p1='O';
                    else if (move==2) p2='O';
                    else if (move==3) p3='O';
                    else if (move==4) p4='O';
                    else if (move==5) p5='O';
                    else if (move==6) p6='O';
                    else if (move==7) p7='O';
                    else if (move==8) p8='O';
                    else if (move==9) p9='O';
                    
                }
                
                if((p1==p2 && p2 == p3)||(p4==p5 && p5==p6)||
                    (p7==p8 && p8==p9)||(p1==p4 && p4==p7)||
                    (p2==p5 && p5==p8)||(p3==p6 && p6==p9)||
                    (p9==p5 && p5==p1)|| (p3==p5 && p5==p7)){
                        
                        win =turn ;
                        break;
                        
                    }
                if ( turn == 1) turn =2;
                else turn =1;
                
                
                    
        } //first if !
        else printf("Invalid move ! Try again ....");
        
        totalmoves++;

    } //while.
    
        printf("this is your last move in . ");
        printf("\n");

        printf("%c | %c | %c\n",p7, p8, p9);
        printf("---|---|---\n");
        printf("%c | %c | %c\n", p4, p5, p6);
        printf("---|---|---\n");
        printf("%c | %c | %c\n", p1, p2, p3);
    
        if(win == 1)    printf("player 1 win. Congratulations.");
        else if(win==2) printf("player 2 win. Congratulations.");
        else printf("Draw match....nice try.");

return 0;    
}

