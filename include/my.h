/*
** EPITECH PROJECT, 2020
** duo stumper 4
** File description:
** my.h
*/

#ifndef MY_H_
# define MY_H_

#include "struct.h"
#include <unistd.h>

typedef struct mydb_s {
    char **tab;
}mydb_t;

/* My lib */
int my_strlen(char *str);
char *my_strcat(char *dest, char *src);
char **str_to_array(char *str, char del);
char **fs_open_file(char const *filepath, mydb_t *db);

#endif
