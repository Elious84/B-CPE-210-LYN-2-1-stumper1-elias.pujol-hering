/*
** EPITECH PROJECT, 2024
** verif_line
** File description:
** vim-epitech made by x4m3
*/

#include "my.h"

int verif_str2(char **av, int nb_break1, int pattern_lenght1)
{
    int nb_break2 = 0;
    int pattern_lenght2 = 0;

    for (int i = 0; av[3][i] != '\0'; i++){
        if (av[3][i] != '#' && av[3][i] != '.' && av[3][i] != '@')
            return -1;
        if (av[3][i] == '@' && nb_break2 == 0){
            nb_break2 ++;
            pattern_lenght2 = i;
        }
        if (av[3][i] == '@')
            nb_break2 ++;
    }
    if (pattern_lenght2 != pattern_lenght1 || nb_break2 != nb_break1)
        return -1;
    return 0;
}

int verif_str(char **av)
{
    int nb_break1 = 0;
    int nb_break2 = 0;
    int pattern_lenght = 0;

    for (int i = 0; av[2][i] != '\0'; i ++){
        if (av[2][i] != '#' && av[2][i] != '.' && av[2][i] != '@')
            return -1;
        if (av[2][i] == '@' && nb_break1 == 0){
            nb_break1 ++;
            pattern_lenght = i;
        }
        if (av[2][i] == '@')
            nb_break1 ++;
    }
    if (verif_str2(av, nb_break1, pattern_lenght) != 0)
        return -1;
    return 0;
}
