/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkhachat <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 20:43:15 by mkhachat          #+#    #+#             */
/*   Updated: 2025/09/06 20:57:27 by mkhachat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "solver.h"
#include <unistd.h>

int	main(int argc, char **argv)
{
	int	grid[4][4];
	int	views[16];

	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (solve(grid, views))
		print_grid(grid);
	else
		write(1, "Error\n", 6);
	return (0);
}
