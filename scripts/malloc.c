/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** malloc.c
*/
#include "../include/my.h"

void malloc_game(game_t *game)
{
    game->sprite = malloc(sizeof(sprite_t));
    game->canards = malloc(sizeof(target_t *) * 3);
    game->canards[0] = malloc(sizeof(target_t));
    game->canards[1] = malloc(sizeof(target_t));
    game->canards[2] = malloc(sizeof(target_t));
    game->score = malloc(sizeof(score_t));
    game->text = malloc(sizeof(score_t));
    game->gun = malloc(sizeof(sprite_t));
    game->crosshair = malloc(sizeof(sprite_t));
    game->menu = malloc(sizeof(menu_t));
    game->music = malloc(sizeof(music_t));
}

void free_game(game_t *game, sfClock *clock,
    sfClock *duck1_clock, sfRenderWindow *window)
{
    free(game->sprite);
    free(game->canards[0]->rect);
    free(game->canards[0]);
    free(game->canards[1]->rect);
    free(game->canards[1]);
    free(game->canards[2]->rect);
    free(game->canards[2]);
    free(game->canards);
    free(game->score);
    free(game->text);
    free(game->gun);
    free(game->crosshair);
    free(game->menu);
    sfMusic_stop(game->music->music);
    sfMusic_destroy(game->music->music);
    free(game->music);
    sfClock_destroy(clock);
    sfClock_destroy(duck1_clock);
    sfRenderWindow_destroy(window);
}
