/*
** EPITECH PROJECT, 2025
** G-MUL-100-NAN-1-1-myhunter-2
** File description:
** menu.c
*/

#include "../include/my.h"

void init_menu(menu_t *menu)
{
    sfVector2f scale_menu = {0.7, 0.7};

    menu->fond_menu = malloc(sizeof(sprite_t));
    menu->button = malloc(sizeof(target_t));
    menu->fond_menu->t_menu = SFCF("./feature/fond_menu_start.png", NULL);
    menu->fond_menu->s_menu = sfSprite_create();
    menu->button->t_target = SFCF("./feature/button_menu_start.png", NULL);
    menu->button->s_target = sfSprite_create();
    sfSprite_setScale(menu->button->s_target, scale_menu);
    sfSprite_setScale(menu->fond_menu->s_menu, scale_menu);
    sfSprite_setPosition(menu->button->s_target,
        (sfVector2f){915, 500});
    sfSprite_setTexture(menu->fond_menu->s_menu,
        menu->fond_menu->t_menu, sfTrue);
    sfSprite_setTexture(menu->button->s_target,
        menu->button->t_target, sfTrue);
    sfSprite_setOrigin(menu->button->s_target,
        (sfVector2f){sfSprite_getGlobalBounds(menu->button->s_target).width / 2,
            sfSprite_getGlobalBounds(menu->button->s_target).height / 2});
}

int check_button(sfRenderWindow *window, menu_t *menu, sfEvent *event)
{
    sfVector2i pixelPos = sfMouse_getPositionRenderWindow(window);
    sfVector2f mouse_pos = SFPC(window, pixelPos, NULL);
    sfFloatRect button_bounds =
        sfSprite_getGlobalBounds(menu->button->s_target);

    if (mouse_pos.x >= button_bounds.left &&
        mouse_pos.x <= button_bounds.left + button_bounds.width &&
        mouse_pos.y >= button_bounds.top &&
        mouse_pos.y <= button_bounds.top + button_bounds.height) {
        sfSprite_setScale(menu->button->s_target, (sfVector2f){1.1, 1.1});
        if (sfMouse_isButtonPressed(sfMouseLeft))
            return 1;
    } else {
        sfSprite_setScale(menu->button->s_target, (sfVector2f){0.7, 0.7});
    }
    return 0;
}

void music_menu(music_t *music)
{
    music->music = sfMusic_createFromFile("./feature/music_menu.mp3");
    sfMusic_setLoop(music->music, sfTrue);
    sfMusic_play(music->music);
}

void showmenu(game_t *game, sfRenderWindow *window, sfEvent *event)
{
    music_menu(game->music);
    while (sfRenderWindow_isOpen(window)) {
        check_event(window, event);
        sfRenderWindow_clear(window, sfWhite);
        sfRenderWindow_drawSprite(window, game->menu->fond_menu->s_menu, NULL);
        sfRenderWindow_drawSprite(window, game->menu->button->s_target, NULL);
        sfRenderWindow_display(window);
        if (check_button(window, game->menu, event) == 1)
            break;
    }
}
