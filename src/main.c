/*
** EPITECH PROJECT, 2022
** main.c
** File description:
** ia
*/

#include "../include/n4s.h"

int str_count(char **array)
{
    int temp = 0;

    for (int index = 0; array[index] != NULL; index += 1)
        temp += 1;
    return temp;
}

int nfours(void)
{
    exec_command("start_simulation\n");
    exec_command("car_forward:0.2\n");
    while (1) {
        if (speed() == 1)
            return 0;
        if (direction() == 1)
            return 0;
    }
    exec_command("car_forward:0.0\n");
    exec_command("stop_simulation\n");
}

int exec_command(char *str)
{
    char *output = NULL;
    size_t size = 0;
    char **array = NULL;

    dprintf(1, "%s\n", str);
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (is_end(array) == 1)
        return 1;
    free(output);
    return 0;
}

int is_end(char **array)
{
    int return_value = 0;

    if (my_strcmp(array[str_count(array) - 2], "Track Cleared") == 0)
        return_value = 1;
    return return_value;
}

int main(void)
{
    nfours();
    return 0;
}