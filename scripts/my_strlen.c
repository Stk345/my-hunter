/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** count the number of characters
*/
#include "../include/my.h"

int my_strlen(char const *str)
{
    int count = 0;

    while (*str != '\0'){
        str = str + 1;
        count = count + 1;
    }
    return (count);
}
