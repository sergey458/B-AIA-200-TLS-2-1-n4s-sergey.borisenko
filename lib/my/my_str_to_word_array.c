/*
** EPITECH PROJECT, 2021
** my_str_to_word array!
** File description:
** :3 :^p :-( :) :D :/ ;!
*/

#include <unistd.h>
#include <stdlib.h>
#include "stdio.h"
#include "stdlib.h"
#include <string.h>
#include "my.h"



char **my_str_to_word_array(char *str, char delim)
{
    char *tmp = NULL;
    char **array = NULL;
    int cnt = 0;

    array = malloc(sizeof(char) * 1000);
    tmp = strtok(str, &delim);
    while (tmp != NULL) {
        array[cnt] = my_strdup(tmp);
        tmp = strtok(NULL, &delim);
        cnt++;
    }
    return (array);
}