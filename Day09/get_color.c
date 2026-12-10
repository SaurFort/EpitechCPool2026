/*
** EPITECH PROJECT, 2026
** get_color
** File description:
** Returns a RGB color as an integer.
*/

int get_color(unsigned char red, unsigned char green, unsigned char blue)
{
    return (red << 16) | (green << 8) | (blue);
}
