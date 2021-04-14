/*
** EPITECH PROJECT, 2021
** stumper 4
** File description:
** main
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <stdlib.h>

int error_in_int_value(char **my_db, mydb_t *db)
{
    const int value = pos * db->count;

    for (int i = 0; my_db[0 + value][i] != '\0'; ++i)
        if (my_db[0 + value][i] < '0' || my_db[0 + value][i] > '9')
            return 1;
    for (int i = 0; my_db[3 + value][i] != '\0'; ++i)
        if (my_db[3 + value][i] < '0' || my_db[3 + value][i] > '9')
            return 2;
    for (int i = 0; my_db[5 + value][i] != '\0'; ++i)
        if (my_db[5 + value][i] < '0' || my_db[5 + value][i] > '9')
            return 3;
    return 0;
}

char *pars_db_int(char const *filename, mydb_t *db)
{
/*    char **my_db = fs_open_file(filename, db);
//    int id_movie = atoi(my_db[0 + pos * db->count]);
    char *title = my_db[1 + pos * db->count];
    char *synposis = my_db[2 + pos * db->count];
//    int id_director = atoi(my_db[3 + pos * db->count]);
    char *director = my_db[4 + pos * db->count];
    //   int id_type = atoi(my_db[5 + pos * db->count]);
    char *type = my_db[6 + pos * db->count];
        
    if (id_movie <= 0 || error_in_int_value(my_db, db) == 1)
        id_movie = -1;
    printf("%d;", id_movie);
    if (title == NULL)
        return NULL;
    printf("%c%s%c;", double_cote, title, double_cote);
    if (synposis == NULL)
        return NULL;
    printf("%c%s%c;", double_cote, synposis, double_cote);
    if (id_director <= 0 || error_in_int_value(my_db, db) == 2)
        id_director = -1;
    printf("%d;", id_director);
    if (director == NULL || my_strlen(director) > 16)
        return NULL;
    printf("%c%s%c;", double_cote, director, double_cote);
    if (id_type <= 0 || error_in_int_value(my_db, db) == 3)
        return NULL;
    printf("%d;", id_type);
    if (type == NULL)
        return NULL;
    printf("%c%s%c\n", double_cote, my_db[6], double_cote);
    db->count++; */
}

char *pars_db_char(char const *filename, mydb_t *db)
{
    char **my_db = fs_open_file(filename, db);
    int id_movie = atoi(my_db[0 + pos * db->count]);
    char *title = my_db[1 + pos * db->count];
    char *synposis = my_db[2 + pos * db->count];
    int id_director = atoi(my_db[3 + pos * db->count]);
    char *director = my_db[4 + pos * db->count];
    int id_type = atoi(my_db[5 + pos * db->count]);
    char *type = my_db[6 + pos * db->count];
        
    if (id_movie <= 0 || error_in_int_value(my_db, db) == 1)
        id_movie = -1;
    printf("%d;", id_movie);
    if (title == NULL)
        return NULL;
    printf("%c%s%c;", double_cote, title, double_cote);
    if (synposis == NULL)
        return NULL;
    printf("%c%s%c;", double_cote, synposis, double_cote);
    if (id_director <= 0 || error_in_int_value(my_db, db) == 2)
        id_director = -1;
    printf("%d;", id_director);
    if (director == NULL || my_strlen(director) > 16)
        return NULL;
    printf("%c%s%c;", double_cote, director, double_cote);
    if (id_type <= 0 || error_in_int_value(my_db, db) == 3)
        return NULL;
    printf("%d;", id_type);
    if (type == NULL)
        return NULL;
    printf("%c%s%c\n", double_cote, type, double_cote);
    db->count++;
}

int main(int ac, char **av)
{
    mydb_t db;
    db.count = 0;
   
    pars_db_char(av[1], &db);    
    pars_db_char(av[1], &db);
    
    printf("Il y'a %d tables\n", db.count);
    return 0;
}
