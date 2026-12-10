/*
** EPITECH PROJECT, 2026
** pixels.c
** File description:
** pixels.c
*/

#include <stdlib.h>
#include "day13.h"

static uint8_t *create_pixels(unsigned int width, unsigned int height,
    unsigned int bits)
{
    uint8_t *pixels;

    pixels = malloc(width * height * bits / 8);
    return pixels;
}

framebuffer_t *framebuffer_create(unsigned int width, unsigned int height)
{
    uint8_t *pixels = create_pixels(width, height, 32);
    framebuffer_t *framebuffer;

    framebuffer = malloc(sizeof(framebuffer));
    framebuffer->height = height;
    framebuffer->width = width;
    framebuffer->pixels = pixels;
    return framebuffer;
}

void put_pixel(framebuffer_t *framebuffer, unsigned int x, unsigned int y,
    sfColor *color)
{
    framebuffer->pixels[x + y] = color->r;
    framebuffer->pixels[x + y + 1] = color->g;
    framebuffer->pixels[x + y + 2] = color->b;
    framebuffer->pixels[x + y + 3] = color->a;
}
