/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet_reverse.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:43:02 by marvin            #+#    #+#             */
/*   Updated: 2026/12/01 11:43:02 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_print_alphabet_reverse(void)
{
    char    letra;

    letra = 'z';
    while (letra >= 'a')
    {
        write (1, &letra, 1);
        letra--;
    }
}

int main(void)
{
    ft_print_alphabet_reverse();
}