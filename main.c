/*
** EPITECH PROJECT, 2022
** main.c
** File description:
** ia
*/

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include "lib/my/my.h"

int is_end(char **array);
float get_speed(float dist);
int speed(void);
float get_direction(float dist, char **array);
int direction(void);
int nfours(void);
int exec_command(char *str);
int is_end(char **array);

int str_count(char **array)
{
    int temp = 0;

    for (int index = 0; array[index] != NULL; index += 1)
        temp += 1;
    return temp;
}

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
    if (is_end(array) == 1)
        return 1;
    if (str_count(array) < 8)
        return 0;
    speed = get_speed(atof(array[18]));
    dprintf(1, "car_forward:%f\n", speed);
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (is_end(array) == 1)
        return 1;
    return 0;
}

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
    if (is_end(array) == 1)
        return 1;
    if (str_count(array) < 8)
        return 0;
    direction = get_direction(atof(array[18]), array);
    dprintf(1, "wheels_dir:%f\n", direction);
    getline(&output, &size, stdin);
    array = my_str_to_word_array(output, ':');
    if (is_end(array) == 1)
        return 1;
    return 0;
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