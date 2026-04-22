/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** int_to_str.c
*/

#include "../include/my.h"

int int_to_str(int nb, char *str)
{
    int len = 0;
    int temp = nb;

    if (nb == 0) {
        str[0] = '0';
        str[1] = '\0';
        return 0;
    }
    while (temp > 0) {
        len++;
        temp /= 10;
    }
    str[len] = '\0';
    len--;
    while (nb > 0) {
        str[len] = (nb % 10) + '0';
        nb /= 10;
        len--;
    }
    return 0;
}
