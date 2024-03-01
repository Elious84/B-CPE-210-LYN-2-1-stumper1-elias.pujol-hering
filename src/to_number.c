*
** EPITECH PROJECT, 2023
** B-BOO-101-LYN-1-1-phoenixd01-elio.pinguet
** File description:
** to_number
*/

#include "my.h"

int verif_nbr(char const *str)
{
    int i = 0;
    long long int nb = 0;

    while (str[i] != '\0'){
        if (str[i] < '0' || str[i] > '9')
            return -1;
        i++;
    }
    return 0;
}

int my_getnbr(char const *str)
{
    int i = 0;
    long long int nb = 0;
    int sign = 1;

    while (str[i] == '-' || str[i] == '+') {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9'){
        nb = nb * 10 + (str[i] - '0');
        i++;
    }
    if (nb > 2147483647 || nb < -2147483648)
        return 0;
    return nb * sign;
}

