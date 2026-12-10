/*
** EPITECH PROJECT, 2026
** day13.h
** File description:
** day13.h
*/

#include <CSFML/Graphics.h>

#ifndef DAY13_H_
    #define DAY13_H_

typedef struct framebuffer {
    unsigned int width;
    unsigned int height;
    uint8_t *pixels;
} framebuffer_t;

framebuffer_t *framebuffer_create(unsigned int width, unsigned int height);
void put_pixel(framebuffer_t *framebuffer, unsigned int x, unsigned int y,
    sfColor *color);

#endif /* DAY13_H_ */
