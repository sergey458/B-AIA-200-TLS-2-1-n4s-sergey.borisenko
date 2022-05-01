/*
** EPITECH PROJECT, 2022
** includes.h
** File description:
** n4s.h
*/

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include "../lib/my/my.h"

int check_if_end(char **array);
float get_speed(float dist);
int speed(void);
float get_direction(float dist, char **array);
int direction(void);
int main_loop(void);
int exec_command(char *str);
int check_if_end(char **array);
int str_count(char **array);
