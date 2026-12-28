# include <stdio.h>
# include <stdlib.h>

int main(int ac, char **av)
{
    int x;
    int y ;
    int i = 0;
    int j;

    if (ac !=3)
    {
        return 0;
    }
    x = atoi(av[1]);
    y = atoi(av[2]);
    if (x <= 0 || y <=0)
    {
        return 0;
    }
    while(i < y)
    {
        j = 0;
        while(j < x)
        {
            if((i == 0 || i == y -1) && (j == 0 || j == x - 1))
            {
                printf("o");
            }
            else if ( i == 0 || i == y - 1)
            {
                printf("-");
            }
            else if ( j == 0 || j == x - 1)
            {
                printf("|");
            }
            else
            {
                printf(" ");
            }
            j++;
        }
                printf("\n");
                i++;        
    }
    return 0;

}
