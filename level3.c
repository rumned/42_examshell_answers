//floodfill

typedef struct 	s_point {
	int			x;				// x : Width  | x-axis
	int			y;				// y : Height | y-axis
}				t_point;
 
void	fill(char **tab, t_point size, t_point cur, char to_fill)
{
	if (cur.y < 0 || cur.y >= size.y || cur.x < 0 || cur.x >= size.x
		|| tab[cur.y][cur.x] != to_fill)
		return;

	tab[cur.y][cur.x] = 'F';
	fill(tab, size, (t_point){cur.x - 1, cur.y}, to_fill);
	fill(tab, size, (t_point){cur.x + 1, cur.y}, to_fill);
	fill(tab, size, (t_point){cur.x, cur.y - 1}, to_fill);
	fill(tab, size, (t_point){cur.x, cur.y + 1}, to_fill);
}

void	flood_fill(char **tab, t_point size, t_point begin)
{
	fill(tab, size, begin, tab[begin.y][begin.x]);
}

int		is_prime(int n)
{
	int i = 2;

	while (i < n)
	{
		if (n % i == 0)
			return (0);
		++i;
	}
	return (1);
}
//fprime
void	fprime(char *str)
{
	int n = atoi(str);
	int factor = 2;
	int first = 1;

	if (n == 1)
		printf("1");

	while (factor <= n)
	{
		if (n % factor == 0 && is_prime(factor))
		{
			if (first == 1)
				printf("%d", factor);
			else
				printf("*%d", factor);
			first = 0;
			n = n / factor;
		}
		else
			++factor;
	}
}

int		main(int argc, char **argv)
{
	if (argc == 2)
		fprime(argv[1]);

	printf("\n");
	return (0);
}

//ft_list_foreach
#include <stdlib.h>
#include "ft_list.h"

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list *list_ptr;

	list_ptr = begin_list;
	while (list_ptr)
	{
		(*f)(list_ptr->data);
		list_ptr = list_ptr->next;
	}
}

//ft_list_remove_if
#include <stdlib.h>
#include "ft_list.h"

int cmp(void *a, void *b);

void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)(void *, void *))
{
	if (begin_list == NULL || *begin_list == NULL)
		return;

	t_list *cur = *begin_list;

	if (cmp(cur->data, data_ref) == 0)
	{
		*begin_list = cur->next;
		free(cur);
		ft_list_remove_if(begin_list, data_ref, cmp);
	}
	else
		ft_list_remove_if(&cur->next, data_ref, cmp);
}

//ft_split
#include <stdlib.h>

int	ft_wordlen(char *str)
{
	int i = 0;

	while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
		++i;
	return (i);
}

char	*word_dupe(char *str)
{
	int i = 0;
	int len = ft_wordlen(str);
	char *word = malloc(sizeof(char) * (len + 1));
	
	word[len] = '\0';
	while (i < len)
	{
		word[i] = str[i];
		++i;
	}
	return (word);
}

void	fill_words(char **array, char *str)
{
	int word_index = 0;
	
	while (*str == ' ' || *str == '\t' || *str == '\n')
		++str;
	while (*str != '\0')
	{
		array[word_index] = word_dupe(str);
		++word_index;
		while (*str != '\0' && *str != ' ' && *str != '\t' && *str != '\n')
			++str;
		while (*str == ' ' || *str == '\t' || *str == '\n')
			++str;
	}
}

int		count_words(char *str)
{
	int num_words = 0;
	
	while (*str == ' ' || *str == '\t' || *str == '\n')
		++str;
	while (*str != '\0')
	{
		++num_words;
		while (*str != '\0' && *str != ' ' && *str != '\t' && *str != '\n')
			++str;
		while (*str == ' ' || *str == '\t' || *str == '\n')
			++str;
	}
	return (num_words);
}

char	**ft_split(char *str)
{
	int		num_words;
	char	**array;
	
	num_words = count_words(str);
	array = malloc(sizeof(char *) * (num_words + 1));
	
	array[num_words] = 0;
	fill_words(array, str);
	return (array);
}
//rev_wstr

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

//rostring

#include <unistd.h>

int		skip_whitespace(char *str, int i)
{
	while (str[i] == ' ' || str[i] == '\t')
		++i;
	return (i);
}

int		ft_wordlen(char *str)
{
	int i = 0;

	while (str[i] != '\0' && str[i] != ' ' && str[i] != '\t')
		++i;
	return (i);
}

int		print_word(char *str, int i, int *is_first)
{
	int word_len;

	i = skip_whitespace(str, i);
	word_len = ft_wordlen(str + i);
	if (*is_first == 0)
		write(1, " ", 1);
	write(1, str + i, word_len);
	*is_first = 0;
	return (i + word_len);
}

int		epur_str(char *str)
{
	int i = 0;
	int is_first = 1;

	i = skip_whitespace(str, i);
	while (str[i] != '\0')
	{
		i = print_word(str, i, &is_first);
		i = skip_whitespace(str, i);
	}
	return (is_first);
}

int		main(int argc, char **argv)
{
	if (argc >= 2)
	{
		char *str = argv[1];
		int i = 0;
		int is_first;

		i = skip_whitespace(str, i);
		i = i + ft_wordlen(str + i);
		is_first = epur_str(str + i);
		print_word(str, 0, &is_first);
	}
	write(1, "\n", 1);
	return (0);
}

//sort_int_tab
void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i = 0;
	int	temp;

	while (i < (size - 1))
	{
		if (tab[i] > tab[i + 1])
		{
			temp = tab[i];
			tab[i] = tab[i+ 1];
			tab[i + 1] = temp;
			i = 0;
		}
		else
			i++;
	}
}
//ft_itoa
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
//ft_sort_list
#include "ft_list.h"

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	int	swap;
	t_list	*tmp;

	tmp = lst;
	while(lst->next != NULL)
	{
		if (((*cmp)(lst->data, lst->next->data)) == 0)
		{
			swap = lst->data;
			lst->data = lst->next->data;
			lst->next->data = swap;
			lst = tmp;
		}
		else
			lst = lst->next;
	}
	lst = tmp;
	return (lst);
}
