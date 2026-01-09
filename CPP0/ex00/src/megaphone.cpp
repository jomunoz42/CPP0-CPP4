/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jomunoz <jomunoz@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 21:33:35 by jomunoz           #+#    #+#             */
/*   Updated: 2025/11/28 22:31:25 by jomunoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>

int main(int argc, char **argv)
{
    int i;
    int j;

    i = 1;
    j = -1;
    if (argc == 1)
        return (std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl, 0);
    else
    {
        while (i < argc)
        {
            j = -1;
            while(argv[i][++j])
                std::cout << static_cast<char>(std::toupper(static_cast<unsigned char>(argv[i][j])));
            i++;
            if (i < argc)
                std::cout << ' ';
        }
    }
    std::cout << std::endl;
    return (0);
}
