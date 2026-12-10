/*
** EPITECH PROJECT, 2026
** swap_endian_color
** File description:
** Change the endianness of a color and returns it.
*/

union color_converter {
    int color;
    unsigned char bytes[4];
};

int swap_endian_color(int color)
{
    union color_converter src;
    union color_converter dest;

    src.color = color;
    for (int i = 0; i < 4; i++) {
        dest.bytes[i] = src.bytes[3 - i];
    }
    return dest.color;
}
