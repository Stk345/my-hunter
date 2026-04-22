/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** check_clic.c
*/

#include "../include/my.h"
void mouse_clic2(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game)
{
    char *str = malloc(sizeof(char) * 5);

    if (event->type == sfEvtMouseButtonPressed
        && game->canards[1]->status == 0) {
        sfSprite_destroy(game->canards[1]->s_target);
        game->score->score += 5;
        int_to_str(game->score->score, str);
        sfText_setString(game->score->score_text, str);
        init_target(game->canards[1]);
    }
    if (event->type == sfEvtMouseButtonPressed
        && game->canards[1]->status == 1) {
        if (game->score->score >= 5) {
            game->score->score -= 5;
            int_to_str(game->score->score, str);
            sfText_setString(game->score->score_text, str);
        }
    }
}

void click2(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game)
{
    sfVector2f pos_b;
    sfVector2f mouse_pos;
    sfIntRect rec_b;

    pos_b = SFSP((const sfSprite *) game->canards[1]->s_target);
    rec_b = SFGR((const sfSprite *) game->canards[1]->s_target);
    *mouse = sfMouse_getPositionRenderWindow((const sfRenderWindow *) window);
    mouse_pos = sfRenderWindow_mapPixelToCoords(window, *mouse, NULL);
    if (mouse_pos.x >= pos_b.x && mouse_pos.x <= pos_b.x + rec_b.width) {
        if (mouse_pos.y >= pos_b.y && mouse_pos.y <= pos_b.y + rec_b.height) {
            mouse_clic2(window, event, mouse, game);
        }
    }
}
