/*
** EPITECH PROJECT, 2024
** main
** File description:
** hey. real programmers use vim
*/

#include "src/my.h"

void my_fractals(int ac, char **av)
{
    char **bloc = malloc(sizeof(char *) * 100);
    char **bloc2 = malloc(sizeof(char *) * 100);
    char ***big_bloc = malloc(sizeof(char **) * 20);
    char *str = av[2];
    char *str2 = av[3];

    if (my_strcmp(av[1], "0") == 0)
        my_putstr("#\n");
    else {
        if (my_strcmp(av[1], "1") == 0) {
            bloc = my_str_to_word_array(str);
            print_arg(bloc);
        }
    }
}

int error_handler(int ac, char **av)
{
    if (ac < 3){
        write(2,"Missing Parameter\n", 18);
        return -1;
    }
    if (verif_nbr(av[1]) == -1){
        write(2,"Parameter not a number\n", 24);
        return -3;
    }
    if (verif_str(av) == -1){
        write(2, "Non-conform string\n", 19);
        return -2;
    }
    return 0;
}

int main(int ac, char **av)
{
    if (error_handler(ac, av) != 0) {
        return 84;
    }
    my_fractals(ac, av);
    return 0;
}
