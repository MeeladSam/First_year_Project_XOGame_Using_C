#include <stdio.h>
#include<math.h>
int main()
{
    char a[3][3] = { {' ',' ',' '},{' ',' ',' '},{' ',' ',' '} };
    char p1, p2, vpq;
    int R1, C1, R2, C2;
    int countD = 0, countout = 0, countw1 = 0, countw2 = 0, countv = 0;

    printf("     colmn      colmn\n");
    printf("Row| 0,0 | 0,1 | 0,2 |\n");
    printf("   |_____|_____|_____|\nRow| 1,0 | 1,1 | 1,2 |\n");
    printf("   |_____|_____|_____|\nRow| 2,0 | 2,1 | 2,2 |\n");
    printf("           \n");
//------------------------------------------------------------------------------------------------------------------------------\\
    
    while (1)
    { 
        printf("Enter a sign x/X or o/O for player1\n");
        scanf(" %c", &p1);
        if (p1 == 'o' || p1 == 'x' || p1 == 'X' || p1 == 'O')
        break;
    }
    while (1)
    {
        printf("Enter a sign x/X or o/O for player2\n");
        scanf(" %c", &p2);
        if (p2 != p1 && p1 != p2 && ((p2 == 'o' && (p1=='X' || p1=='x'))) || (( p2 == 'O' && (p1=='x' || p1=='X'))) || ((p2 == 'x' &&( p1=='O' ||p1=='o')))|| ((p2 == 'X'&&(p1=='o'||p1=='O'))))
        break;
    }
    //--------------------------------------------player1-----------------------------------------------\\

    while (1)
    {
        printf("\n");
        printf("it is plyer 1 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
        scanf(" %c", &vpq);
        if (vpq != 'Q' || vpq != 'q')
        {
            while (1)
            {
                if (vpq == 'V' || vpq == 'v')
                {
                    for (int r = 0; r < 3; r++)
                    {
                        for (int c = 0; c < 3; c++)
                        {
                            printf(" %c ", a[r][c]);
                            if (c != 2)
                                printf("|");
                            countout++;
                        }
                        if (r != 2)
                        {
                            printf("\n___|___|___\n");
                        }//OR printf ("\n\n__|__|__\n\n");

                        if (r == 2 && countout >= 3)
                        {
                            countout = 0;
                            printf("\n");
                            continue;
                        }
                    }
                }
                if (vpq == 'P' || vpq == 'p')
                {
                    printf("enter the row index of the desired location\n");
                    scanf(" %d", &R1);
                    printf("enter the column index of the desired location\n");
                    scanf(" %d", &C1);
                    
if ((R1==R2 && C1==C2) || (  a[R1][C1]!=' ' || a[R1][C1]==p1 ))
{
                        printf("not avilable index , try again\n");
                        printf("\nit is plyer 1 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                        scanf(" %c", &vpq);
                        continue;
}
                    if (C1 >= 3 || R1 >= 3 || R1<=-1 || C1<=-1 )
                    {
                        printf("from 0-3 only, try again\nit is plyer 1 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                        scanf(" %c", &vpq);
                        continue;
                    }
                    a[R1][C1] = p1;
                    break;
                  
                }
                if (vpq == 'Q' || vpq == 'q') break;

                if ((vpq != 'V' || vpq != 'p') && (vpq != 'v' || vpq != 'P'))
                {
                    printf("it is plyer 1 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                    scanf(" %c", &vpq);
                    continue;
                }

            }

        }
        if (vpq == 'Q' || vpq == 'q') break;

        countw1++;
        countD++;
        printf("\n");
        
        
        if (countw1 >= 3)
        {
            if (a[0][0] == p1 && a[0][1] == p1 && a[0][2] == p1)//--------rows------------------------------------------//
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            else  if (a[1][0] == p1&& a[1][1] == p1 && a[1][2] == p1)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
           
            else  if (a[2][0] == p1 && a[2][1] == p1 && a[2][2] == p1)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            

            else if (a[0][0] == p1 && a[1][0] == p1 && a[2][0] == p1)//-----colmn------------------------------------------------///
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            
            else if (a[0][1] == p1 && a[1][1] == p1 && a[2][1] == p1)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
           
            else if (a[0][2] == p1 && a[1][2] == p1 && a[2][2] == p1)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            else if (a[0][0] == p1 && a[1][1] == p1 && a[2][2] ==p1 )//--  \  ------------------------------------------------//
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
           
            else if (a[0][2] == p1 && a[1][1] == p1 && a[2][0] == p1)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
           
       
        } 
        
        if (countD == 9)
            {
                printf("no one wins\n");
                break;
            }
        

        // -----------------------------------------------player 2---------------------------------------------------

        printf("\n");
        printf("\nit is plyer 2 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
        scanf(" %c", &vpq);
         if (vpq != 'Q' || vpq != 'q')
        {
            while (1)
            {
                if (vpq == 'V' || vpq == 'v')
                {
                    for (int r = 0; r < 3; r++)
                    {
                        for (int c = 0; c < 3; c++)
                        {
                            printf(" %c ", a[r][c]);
                            if (c != 2)
                                printf("|");
                            countout++;
                        }
                        if (r != 2)
                        {
                            printf("\n___|___|___\n");
                        }//OR printf ("\n\n__|__|__\n\n");

                        if (r == 2 && countout >= 3)
                        {
                            countout = 0;
                            printf("\n");
                            continue;

                        }
                    }
                }
                  
                if (vpq == 'P' || vpq == 'p')
                {
                    printf("enter the row index of the desired location\n");
                    scanf(" %d", &R2);
                    printf("enter the column index of the desired location\n");
                    scanf(" %d", &C2);

                  
if ((R2==R1 && C2==C1) || (a[R2][C2]!=' ' || a[R2][C2]==p2 ))
{
     printf("not avilable index , try again\n");
            printf("\nit is plyer 2 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                        scanf(" %c", &vpq);
                        continue;
                       
}
                    if (C2 >= 3 || R2 >= 3 || R2<=-1 || C2<=-1 )
                    {
                        printf("from 0-3 only, try again\nit is plyer 2 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                        scanf(" %c", &vpq);
                        continue;
                    }
                    a[R2][C2] = p2;
                    break;
                }
                if (vpq == 'Q' || vpq == 'q') break;

                if ((vpq != 'V' || vpq != 'p') && (vpq != 'v' || vpq != 'P'))
                {
                    printf("it is plyer 2 turn, enter:\nV to view the borad or\nP to play or\nQ for exit\n");
                    scanf(" %c", &vpq);
                    continue;
                }

            }

        }
        if (vpq == 'Q' || vpq == 'q') break;
        countD++;
        countw2++;

        printf("\n");
      
        if (countw2 >= 3)
        {

           if (a[0][0] == p2 && a[0][1] == p2 && a[0][2] == p2 )//--------rows------------------------------------------//
            {
                printf("player1  wins\nexist");
                countv++;
                break;

            }
         
            else  if (a[1][0] == p2 && a[1][1] == p2 && a[1][2] == p2)
            {
                printf("player1  wins\nexist");
                countv++;
                break;

            }
            else  if (a[2][0] == p2 && a[2][1] == p2 && a[2][2] == p2)
            {
                printf("player1  wins\nexist");
                countv++;
                break;

            }
            

            else if (a[0][0] == p2 && a[1][0] == p2 && a[2][0] == p2)//-----colmn------------------------------------------------///
            {
                printf("player1  wins\nexist");
                countv++;
                break;

            }
            
            else if (a[0][1] == p2 && a[1][1] == p2 && a[2][1] == p2)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            
            else if (a[0][2] == p2 && a[1][2] == p2 && a[2][2] == p2)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
            else if (a[0][0] == p2 && a[1][1] == p2 && a[2][2] ==p2 )//--  \  ------------------------------------------------//
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
           
            else if (a[0][2] == p2 && a[1][1] == p2 && a[2][0] == p2)
            {
                printf("player1  wins\nexist");
                countv++;
                break;
            }
        }
    }//OUT
    if (countv == 1 || countD == 9)
    {
        printf("\n");
        for (int r = 0; r < 3; r++)
        {
            for (int c = 0; c < 3; c++)
            {
                printf(" %c ", a[r][c]);
                if (c != 2)
                    printf("|");
                countout++;
            }
            if (r != 2)
            {
                printf("\n___|___|___\n");
            }}//OR printf ("\n\n__|__|__\n\n");
        }
        
        if (vpq == 'Q' || vpq == 'q')
            printf("\n exit");
}


    



































