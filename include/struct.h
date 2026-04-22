/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** struct.h
*/

#ifndef STRUCT_H_
    #define STRUCT_H_

    #include "my.h"
typedef struct
{
    sfTexture *t_menu;
    sfSprite *s_menu;
} sprite_t;

typedef struct
{
    sfTexture *t_target;
    sfSprite *s_target;
    sfIntRect *rect;
    int status;
    double time_mv;
} target_t;

typedef struct
{
    char *text;
    int score;
    sfText *score_text;
    sfFont *font;
}score_t;

typedef struct
{
    sprite_t *fond_menu;
    target_t *button;
} menu_t;

typedef struct
{
    sfMusic *music;
} music_t;

typedef struct
{
    sprite_t *sprite;
    target_t **canards;
    score_t *text;
    score_t *score;
    sprite_t *gun;
    sprite_t *crosshair;
    menu_t *menu;
    music_t *music;
}game_t;

#endif /*STRUCT_H_*/
