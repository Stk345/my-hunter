/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** my.h
*/

#ifndef MY_H_
    #define MY_H_

    #include <SFML/Graphics.h>
    #include <stdlib.h>
    #include <SFML/Window.h>
    #include <SFML/System.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/System/Clock.h>
    #include <SFML/Audio.h>
    #include <SFML/Window/Mouse.h>
    #include "struct.h"
    #include <stdio.h>

    #define SFCF sfTexture_createFromFile
    #define SFWC sfRenderWindow_create
    #define SFSP sfSprite_getPosition
    #define SFGR sfSprite_getTextureRect
    #define SFSR sfSprite_setTextureRect
    #define SFPC sfRenderWindow_mapPixelToCoords

void init(sprite_t *sprite);
void init_target(target_t *target);
void init_score(score_t *score, sfVector2f *pos);
void init_game(game_t *game);
void init_menu(menu_t *menu);
void move_rect(sfIntRect *rect, int offset, int max_value);
void clock_duck(game_t *game, sfClock *clock);
void clock_sprite_duck(game_t *game, sfClock *clock, sfClock *clock_big);
void move_duck(sfSprite *sprite, game_t *game);
int int_to_str(int nb, char *str);
void click(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game);
void click2(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game);
void click3(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game);
int my_strlen(char const *str);
int my_putstr(char const *str);
int my_putchar(char c);
void malloc_game(game_t *game);
void free_game(game_t *game, sfClock *clock,
    sfClock *duck1_clock, sfRenderWindow *window);
void check_clic(sfRenderWindow *window, sfEvent *event,
    sfVector2i *mouse, game_t *game);
void pos_crosshair(sfRenderWindow *window, game_t *game, sfVector2i *mouse);
void check_event(sfRenderWindow *window, sfEvent *event);
void showmenu(game_t *game, sfRenderWindow *window, sfEvent *event);
void debug_hitbox(sfRenderWindow *window, sfSprite *sprite);
#endif /*MY_H_*/
