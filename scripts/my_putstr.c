/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** display one by one th charact of string
*/
#include "../include/my.h"

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != 0) {
        my_putchar(str[i]);
        i += 1;
    }
    return i;
}
