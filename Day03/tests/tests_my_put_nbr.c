/*
** EPITECH PROJECT, 2026
** tests_my_put_nbr
** File description:
** Test the function my_put_nbr
*/

int main(void)
{
    my_put_nbr(-12);
    my_put_nbr(42);
    my_put_nbr(0);
    my_put_nbr(-2147483648);
    my_put_nbr(2147483647);
    my_put_nbr(4444444444);
    return (0);
}
