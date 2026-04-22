/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** my_hunter.c
*/
#include "../include/my.h"
void debug_hitbox(sfRenderWindow *window, sfSprite *sprite)
{
    sfIntRect rect = sfSprite_getTextureRect(sprite);
    sfVector2f pos = sfSprite_getPosition(sprite);
    sfRectangleShape *debug = sfRectangleShape_create();

    sfRectangleShape_setSize(debug, (sfVector2f){rect.width, rect.height});
    sfRectangleShape_setPosition(debug, pos);
    sfRectangleShape_setFillColor(debug, sfTransparent);
    sfRectangleShape_setOutlineColor(debug, sfRed);
    sfRectangleShape_setOutlineThickness(debug, 2);
    sfRenderWindow_drawRectangleShape(window, debug, NULL);
    sfRectangleShape_destroy(debug);
}

void check_event(sfRenderWindow *window, sfEvent *event)
{
    while (sfRenderWindow_pollEvent(window, event)) {
        if (event->type == sfEvtClosed)
            sfRenderWindow_close(window);
        if (sfKeyboard_isKeyPressed(sfKeyEscape))
            sfRenderWindow_close(window);
    }
}

void draw_window(game_t *game, sfRenderWindow *window)
{
    sfRenderWindow_clear(window, sfWhite);
    sfRenderWindow_drawSprite(window, game->sprite->s_menu, NULL);
    for (int i = 0; i < 3; i++)
        sfRenderWindow_drawSprite(window, game->canards[i]->s_target, NULL);
    sfRenderWindow_drawSprite(window, game->gun->s_menu, NULL);
    sfRenderWindow_drawSprite(window, game->crosshair->s_menu, NULL);
    sfRenderWindow_drawText(window, game->score->score_text, NULL);
    sfRenderWindow_drawText(window, game->text->score_text, NULL);
    sfRenderWindow_display(window);
}

void my_hunter(game_t *game)
{
    sfVideoMode video_mode = {1920, 1080, 32};
    sfRenderWindow *window;
    sfEvent event;
    sfVector2i mouse;
    sfClock *clock = sfClock_create();
    sfClock *duck1_clock = sfClock_create();
    sfClock *big_clock = sfClock_create();

    window = SFWC(video_mode, "Fish Hunt", sfClose | sfResize, NULL);
    sfRenderWindow_setFramerateLimit(window, 60);
    showmenu(game, window, &event);
    while (sfRenderWindow_isOpen(window)) {
        clock_duck(game, clock);
        clock_sprite_duck(game, duck1_clock, big_clock);
        check_event(window, &event);
        draw_window(game, window);
        check_clic(window, &event, &mouse, game);
        pos_crosshair(window, game, &mouse);
    }
    free_game(game, clock, duck1_clock, window);
}

int main(int ac, char **av)
{
    game_t game;

    if (ac == 2 && av[1][0] == '-' && av[1][1] == 'h') {
        my_putstr("COMMAND\n\t./my_hunter\n\nDESCRIPTION\n\t- A shooting "
            "game where you have to shoot the fish before they reach "
            "the opposite edge to earn points\n\t- "
            "the game gets harder as the score increases\n\t- "
            "/!\\ Be careful, pufferfish will cause you to lose points.\n\t- "
            "this game is a never-ending game\n\t"
            "- You can quit the game at any time by pressing the [ESC] key\n");
        return 0;
    } else {
        init_game(&game);
        my_hunter(&game);
        return 1;
    }
}
