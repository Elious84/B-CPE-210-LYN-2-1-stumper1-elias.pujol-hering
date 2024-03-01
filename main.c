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
    char *str = av[0];

    if (av[0] == '0')
        write(1, "#\n", 2);
    else {
        if (av[0] == '1') {
            bloc = my_str_to_word_array(str);
            print_arg(bloc);
        }
    }
}

int error_handler(int ac, char **av)
{
    if (ac < 3){
        write(2,"Missing parameter(s)\n", 23);
        return -1;
    }
//    if (verif_str(av) == -1){
//        write(2, "Non-conform string\n", 19);
//        return -2;
    }

}

int main(int ac, char **av)
{
    if (error_handler(ac, av) != 0) {
        return 84;
    }
    my_fractals(int ac, cahr **av);
}
