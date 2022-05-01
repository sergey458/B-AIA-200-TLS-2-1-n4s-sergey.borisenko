/*
** EPITECH PROJECT, 2022
** n4s
** File description:
** speed.c
*/

#include "../include/n4s.h"

float get_speed(float dist)
{
    float speed = 0;

    speed = 0.05;
    if (dist > 400)
        speed = 0.25;
    if (dist > 800)
        speed = 0.4;
    if (dist > 1200)
        speed = 0.5;
    if (dist > 1600)
        speed = 0.6;
    if (dist > 2000)
        speed = 0.8;
    return speed;
}

int speed(void)
{
    char *output = NULL;
    size_t size = 0;
    char **array = NULL;
    float speed = 0;

    dprintf(1, "GET_INFO_LIDAR\n");
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (check_if_end(array) == 1)
        return 1;
    if (str_count(array) < 8)
        return 0;
    speed = get_speed(atof(array[18]));
    dprintf(1, "car_forward:%f\n", speed);
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (check_if_end(array) == 1)
        return 1;
    return 0;
}