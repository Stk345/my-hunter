/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** check_clic.c
*/

#include "../include/my.h"

void check_clic(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game)
{
    click(window, event, mouse, game);
    click2(window, event, mouse, game);
    click3(window, event, mouse, game);
}
