/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** duck.c
*/

#include "../include/my.h"

void move_rect(sfIntRect *rect, int offset, int max_value)
{
    if (rect->left + offset < max_value) {
        rect->left += offset;
    } else {
        rect->left = 0;
    }
}

void move_duck(sfSprite *sprite, game_t *game)
{
    sfVector2f position = sfSprite_getPosition(sprite);
    char *str = malloc(sizeof(char) * 5);

    if (position.x > 1920) {
        if (game->score->score != 0)
            game->score->score -= 5;
        int_to_str(game->score->score, str);
        sfText_setString(game->score->score_text, str);
        position.x = -110;
        position.y = rand() % 980;
    }
    if (position.y < -144) {
        position.y = 980;
        position.x -= 200;
    }
    position.x += 2.5 * game->score->score / 150 + 5;
    position.y -= 0.5 * game->score->score / 150 + 1;
    sfSprite_setPosition(sprite, position);
}
