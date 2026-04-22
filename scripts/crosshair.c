/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** crosshair.c
*/

#include "../include/my.h"

void pos_crosshair(sfRenderWindow *window, game_t *game, sfVector2i *mouse)
{
    sfVector2f mouse_pos;

    sfRenderWindow_setMouseCursorVisible(window, sfFalse);
    *mouse = sfMouse_getPositionRenderWindow(window);
    mouse_pos = sfRenderWindow_mapPixelToCoords(window, *mouse, NULL);
    sfSprite_setPosition(game->crosshair->s_menu,
        (sfVector2f){mouse_pos.x - 50, mouse_pos.y - 55});
    sfSprite_setPosition(game->gun->s_menu,
        (sfVector2f){mouse_pos.x - 125, 830});
}
