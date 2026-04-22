/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** clock.c
*/
#include "../include/my.h"
void check_move_duck(game_t *game, int i)
{
    if (game->canards[i]->status == 0) {
        move_duck(game->canards[i]->s_target, game);
        SFSR(game->canards[i]->s_target, *(game->canards[i]->rect));
    }
}

void clock_duck(game_t *game, sfClock *clock)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds >= 0.01) {
        for (int i = 0; i < 3; i++) {
            check_move_duck(game, i);
        }
        sfClock_restart(clock);
    }
}

void timer_big_fish(game_t *game, sfClock *clock, int i)
{
    sfTime time;
    float seconds;
    sfTexture *temp_texture;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds > 1.5) {
        temp_texture = SFCF("./feature/sprite_fish2.png", NULL);
        game->canards[i]->rect->width = 144;
        game->canards[i]->rect->height = 144;
        sfSprite_setTexture(game->canards[i]->s_target, temp_texture, sfTrue);
        game->canards[i]->status = 0;
        sfClock_restart(clock);
    }
}

void big_fish(game_t *game, int i, sfClock *clock_big)
{
    int rand_num;
    sfTexture *temp_texture;

    if (game->canards[i]->status == 1) {
        timer_big_fish(game, clock_big, i);
        return;
    }
    rand_num = rand() % 35;
    if (rand_num < 1) {
        temp_texture = SFCF("./feature/sprite_big_fish.png", NULL);
        game->canards[i]->rect->width = 242;
        game->canards[i]->rect->height = 254;
        sfSprite_setTexture(game->canards[i]->s_target, temp_texture, sfTrue);
        game->canards[i]->status = 1;
        sfClock_restart(clock_big);
    } else {
        move_rect(game->canards[i]->rect, 144, 432);
        SFSR(game->canards[i]->s_target, *(game->canards[i]->rect));
    }
}

void clock_sprite_duck(game_t *game, sfClock *clock, sfClock *clock_big)
{
    sfTime time;
    float seconds;

    time = sfClock_getElapsedTime(clock);
    seconds = time.microseconds / 1000000.0;
    if (seconds >= 0.175) {
        for (int i = 0; i < 3; i++) {
            big_fish(game, i, clock_big);
        }
        sfClock_restart(clock);
    }
}
