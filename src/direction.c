/*
** EPITECH PROJECT, 2022
** n4s
** File description:
** direction.c
*/

#include "../include/n4s.h"

float get_direction(float dist, char **array)
{
    float direction = 0;
    direction = 0.75;
    if (dist > 200)
        direction = 0.4;
    if (dist > 400)
        direction = 0.2;
    if (dist > 600)
        direction = 0.1;
    if (dist > 1000)
        direction = 0.04;
    if (dist > 1500)
        direction = 0.002;
    if (atof(array[4]) < atof(array[34]))
        direction = - direction;
    return direction;
}

int direction(void)
{
    char *output = NULL;
    size_t size = 0;
    char **array = NULL;
    float direction = 0;

    dprintf(1, "get_info_lidar\n");
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (check_if_end(array) == 1)
        return 1;
    if (str_count(array) < 8)
        return 0;
    direction = get_direction(atof(array[18]), array);
    dprintf(1, "wheels_dir:%f\n", direction);
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (check_if_end(array) == 1)
        return 1;
    return 0;
}