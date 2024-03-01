/*
** EPITECH PROJECT, 2024
** main
** File description:
** hey. real programmers use vim
*/

#include "my.h"

void my_fractals(int ac, char **av)
{
    if (av[0] == '0')
        write(1, "#\n", 2);
    else {

    }
}

int error_handler(int ac, char **av)
{
    if (ac < 3){
        write(2,"Missing parameter(s)\n", 23);
        return -1;
    }
    if (verif_str(av) == -1){
        write(2, "Non-conform string\n", 19);
        return -2;
    }

}

int main(int ac, char **av)
{
    if (error_handler(ac, av) != 0) {
        return 84;
    }
    my_fractals(int ac, cahr **av);
}
