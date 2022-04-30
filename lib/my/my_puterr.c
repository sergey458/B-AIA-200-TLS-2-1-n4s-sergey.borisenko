/*
** EPITECH PROJECT, 2021
** task02
** File description:
** display one by one the characters of a string
*/

#include "my.h"
#include <unistd.h>

void my_putcharerr(char c)
{
    write(2, &c, 1);
}

int my_puterr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        my_putcharerr(str[i]);
    }
    return 0;
}
