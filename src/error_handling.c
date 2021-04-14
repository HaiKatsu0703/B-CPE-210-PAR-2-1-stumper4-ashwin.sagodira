/*
** EPITECH PROJECT, 2021
** stumper 4
** File description:
** error_handling
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>

int show_handling(int pos, char **av)
{
    int i = 0;
    static const char *where = "WHERE";

    for (pos = 5; av[2][pos] != ' '; ++pos) {
	if (av[2][pos] < '0' || av[2][pos] > '9')
	    return 1;
    }
    pos++;
    for (pos; av[2][pos] != ' '; ++pos) {
	if (av[2][pos] < '0' || av[2][pos] > '9')
	    return 1;
    }
    pos++;
    for (pos; av[2][pos] != ' '; pos++) {
	if (av[2][pos] != where[i])
	    return 1;
	i++;
    }
    return 0;
}

int error_handling(int ac, char **av)
{
    static const char *show = "show";
    static const char *sort = "sort";
    int pos = 0;

    if (ac != 3) {
	write(1, "Wrong number of arguments",25);
	printf("\n");
	return 1;
    }
    for (pos; pos != 4; ++pos)
    	if (av[2][pos] != show[pos] && av[2][pos] != sort[pos])
    	    return 1;
    if (av[2][1] == 'h' && show_handling(pos, av) == 1)
	return 1;
    return 0;
}
