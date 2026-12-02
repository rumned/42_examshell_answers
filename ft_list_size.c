#include <stdlib.h>
typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

int     ft_list_size(t_list *begin_list)
{
    int i = 1;
    while (begin_list->next != NULL)
    {
        i++;
        *begin_list = *begin_list->next;
    }
    return i;
}