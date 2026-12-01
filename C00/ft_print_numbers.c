/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:46:04 by marvin            #+#    #+#             */
/*   Updated: 2026/12/01 11:46:04 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_print_numbers(void)
{
    char    numero;
    
    numero = '0';
    while (numero <= '9')
    {
        write (1, &numero, 1);
        numero++;
    }
}

int main(void)
{
    ft_print_numbers();
}