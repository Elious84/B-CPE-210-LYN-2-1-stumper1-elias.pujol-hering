/*
** EPITECH PROJECT, 2024
** main
** File description:
** hey. real programmers use vim
*/

#include "src/my.h"

void my_fractals2(char **bloc, char **bloc2, char ***big_bloc, char **av)
{
    int j = 0;
    int size = my_getnbr(av[1]);
    big_bloc[0] = bloc;
    big_bloc[1] = bloc;
    big_bloc[2] = bloc;
    big_bloc[3] = bloc2;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; i++) {
            print_arg(big_bloc[i][j]);
        }
    }
}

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
        if (my_strcmp(av[1], "2") == 0) {
            bloc = my_str_to_word_array(str);
            bloc2 = my_str_to_word_array(str2);
            my_fractals2(bloc, bloc2, big_bloc, av);
        }
    }
}

int error_handler(int ac, char **av)
{
    if (ac < 3){
        my_putstr("Missing Parameters\n");
        return -1;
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
