#include <unistd.h>
#include <stdlib.h>
int main(int ac, char **av)
{
    int count = 0;
    int i = 0;
    if (ac == 2)
    {
        while(av[1][i] != '\0')
        {
            while((av[1][i] == ' ') || (av[1][i] == '\t'))
                i++;
            if (av[1][i] != '\0')
            {
                count++;
                while((av[1][i] != ' ') && (av[1][i] != '\t') && (av[1][i] != '\0'))
                    i++;
            }
        }
        char** words = malloc((count + 1) * sizeof(char*));
        if (words == NULL)
            return 1;
        i = 0;
        int j = 0;
        int k = 0;
        int len = 0;
        int m = 0;
        while(av[1][i] != '\0')
        {
            while((av[1][i] == ' ') || (av[1][i] == '\t'))
                i++;
            if (av[1][i] != '\0')
            {
                m = i;
                len = 0;
                while((av[1][m] != ' ') && (av[1][m] != '\t') && (av[1][m] != '\0'))
                {
                    len++;
                    m++;
                }
                words[j] = malloc((len * sizeof(char)) + 1);
                while((av[1][i] != ' ') && (av[1][i] != '\t') && (av[1][i] != '\0'))
                {
                    words[j][k] = av[1][i];
                    k++;
                    i++;
                }
                words[j][k] = '\0';
                k = 0;
                j++;
            }
        }
        j--;
        while(j >= 0)
        {
            k = 0;
            while(words[j][k] != '\0')
            {
                write(1, &words[j][k], 1);
                k++;
            }
			if (j > 0)
            	write(1, " ", 1);
            free(words[j]);
            j--;
        }
        free(words);
    }
	write(1, "\n", 1);
    return 0;
}