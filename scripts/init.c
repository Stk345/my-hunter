/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** init.c
*/

#include "../include/my.h"

void init(sprite_t *sprite)
{
    sfVector2f scale_menu = {2, 1.02};

    sprite->t_menu = SFCF("./feature/fond_menu.png", NULL);
    sprite->s_menu = sfSprite_create();
    sfSprite_setScale(sprite->s_menu, scale_menu);
    sfSprite_setTexture(sprite->s_menu, sprite->t_menu, sfTrue);
}

void init_target(target_t *target)
{
    target->status = 0;
    target->time_mv = 0.175;
    target->rect = malloc(sizeof(sfIntRect));
    target->rect->top = 0;
    target->rect->left = 0;
    target->rect->width = 144;
    target->rect->height = 144;
    target->t_target = SFCF("./feature/sprite_fish2.png", NULL);
    target->s_target = sfSprite_create();
    sfSprite_setTexture(target->s_target, target->t_target, sfTrue);
    sfSprite_setTextureRect(target->s_target, *(target->rect));
    sfSprite_setPosition(target->s_target, (sfVector2f){-110, rand() % 980});
}

void init_score(score_t *score, sfVector2f *pos)
{
    score->font = sfFont_createFromFile("./feature/font.otf");
    score->score_text = sfText_create();
    sfText_setCharacterSize(score->score_text, 50);
    sfText_setColor(score->score_text, sfBlack);
    sfText_setFont(score->score_text, score->font);
    sfText_setString(score->score_text, score->text);
    sfText_setPosition(score->score_text, *pos);
}

void init_gun(sprite_t *crosshair, sprite_t *gun)
{
    crosshair->t_menu = SFCF("./feature/sprite_target.png", NULL);
    crosshair->s_menu = sfSprite_create();
    gun->t_menu = SFCF("./feature/harpon.png", NULL);
    gun->s_menu = sfSprite_create();
    sfSprite_setTexture(crosshair->s_menu, crosshair->t_menu, sfTrue);
    sfSprite_setTexture(gun->s_menu, gun->t_menu, sfTrue);
}

void init_game(game_t *game)
{
    sfVector2f pos_text = {785, 25};
    sfVector2f pos_score = {1135, 25};

    malloc_game(game);
    game->text->text = "Score = ";
    game->score->text = "0";
    game->score->score = 0;
    init(game->sprite);
    init_target(game->canards[0]);
    init_target(game->canards[1]);
    init_target(game->canards[2]);
    init_score(game->text, &pos_text);
    init_score(game->score, &pos_score);
    init_gun(game->crosshair, game->gun);
    init_menu(game->menu);
}
