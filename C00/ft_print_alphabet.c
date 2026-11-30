/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ex01.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:11:24 by marvin            #+#    #+#             */
/*   Updated: 2026/11/30 11:11:24 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_print_alphabet(void)
{
    char    letra;
    
    letra = 'a';

    while(letra <= 'z')
    {
        write (1, &letra, 1);
        letra++;
    }
}

int main(void)
{
    ft_print_alphabet();
}