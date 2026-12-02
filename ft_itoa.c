#include <stdlib.h>

char    *ft_itoa(int nbr)
{
    int place = 0;
    int i = 0;
    long hldr = nbr;
    long hldr_2 = hldr;
    if (hldr > 0)
    {
        while(hldr > 0)
        {
            hldr /= 10;
            place++;
        }
    }
    else if (hldr < 0)
    {
        hldr *= -1;
        hldr_2 = hldr;
        while(hldr > 0)
        {
            hldr /= 10;
            place++;
        }
        place += 1;
    }
    else
        place = 1;
    char *arr = malloc(place + 1);
    arr[place] = '\0';
    i = place - 1;
    while (i >= 0)
    {
        arr[i] = hldr_2 % 10 + '0';
        hldr_2 /= 10;
        i--;
    }
    if (nbr < 0)
        arr[0] = '-';
    return arr;
}