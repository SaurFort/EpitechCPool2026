/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** main.c
*/

#include <stdlib.h>
#include <CSFML/Audio.h>
#include "day13.h"

static void handle_close_event(sfRenderWindow *window, sfEvent event)
{
    if (event.type == sfEvtClosed)
        sfRenderWindow_close(window);
}

static void display(sfRenderWindow *window, framebuffer_t *framebuffer)
{
    sfColor color;

    color = sfColor_fromRGB(255, 0, 0);
    put_pixel(framebuffer, 10, 10, &color);
    put_pixel(framebuffer, 100, 100, &color);
    put_pixel(framebuffer, 250, 400, &color);
}

int main(void)
{
    sfVideoMode mode = {800, 600, 32};
    sfRenderWindow *window;
    sfEvent event;
    framebuffer_t *framebuffer;

    window = sfRenderWindow_create(mode, "Test",
        sfDefaultStyle, sfWindowed, NULL);
    framebuffer = framebuffer_create(mode.size.x, mode.size.y);
    while (sfRenderWindow_isOpen(window)) {
        while (sfRenderWindow_pollEvent(window, &event)) {
            handle_close_event(window, event);
        }
        sfRenderWindow_clear(window, sfBlack);
        display(window, framebuffer);
        sfRenderWindow_display(window);
    }
    sfRenderWindow_destroy(window);
    return 0;
}
