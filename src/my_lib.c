/*
** EPITECH PROJECT, 2021
** duo stumper
** File description:
** my lib
*/

#include "my.h"
#include "struct.h"
#include <stdlib.h>
#include <stdio.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <stddef.h>

int my_strlen(char *str)
{
    int i = 0;

    for (i = 0; str[i] != '\0'; i++);

    return i;
}

char *my_strcat(char *dest, char *src)
{
    char *str = malloc(sizeof(char) * my_strlen(dest) + my_strlen(src) + 1);
    int i = 0;

    for (; dest[i] != '\0'; i++)
        str[i] = dest[i];

    for (int t = 0; src[t] != '\0' ; t++, i++)
        str[i] = src[t];
    str[i] = '\0';

    return str;
}

char **str_to_array(char *str, char del)
{
    char **buffer = NULL;
    int count = 1;
    int length = 0;
    int d = 0;
    int k = 0;

    for (int i = 0; str[i] != '\0'; i++)
        str[i] == del ? count++: 0;
    buffer = malloc(sizeof(char *) * (count + 1));
    for (int a = 0; a < count; a++)
        buffer[a] = malloc(sizeof(char) * (my_strlen(str)));
    for (int a = 0; a < count; a++, d++) {
        for (k = 0; str[d] != del && str[d] != '\0'; k++)
            buffer[a][k] = str[d++];
        buffer[a][k] = '\0';
    }
    buffer[count] = NULL;
    return buffer;
}

char **fs_open_file(char const *filepath, mydb_t *db)
{
    struct stat file;
    stat(filepath, &file);
    char *buffer = malloc(sizeof(char) * (file.st_size + 1));
    int fd = open(filepath, O_RDONLY);
    int a = 0;

    if (buffer == NULL)
        return NULL;
    if (fd <= 0)
        return NULL;
    a = read(fd, buffer, file.st_size);
    buffer[file.st_size] = '\0';
    if (a <= 0)
        return NULL;
        for (int i = 0; buffer[i] != '\0'; ++i)
            if (buffer[i] == ';')
            buffer[i] = '\n';
    db->tab = str_to_array(buffer, '\n');
    for (int i = 0; buffer[i] != '\0'; ++i) {
        if (buffer[i] == ';')
            buffer[i] = '\n';
  
    }
    if (db->tab == NULL)
        return NULL;
    free(buffer);
    return db->tab;
}
