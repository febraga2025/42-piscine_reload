/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 10:49:02 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/09 19:28:22 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

int	show_char(int fd)
{
	char	buff[1024];
	int		re;

	re = read(fd, buff, 1024);
	while (re > 0)
	{
		write(1, buff, re);
		re = read(fd, buff, 1024);
	}
	if (re < 0)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	int	fd;

	if (argc == 1)
	{
		return (write(2, "File name missing.\n", 19));
	}
	if (argc > 2)
	{
		return (write(2, "Too many arguments.\n", 20));
	}
	fd = open(argv[1], O_RDONLY);
	if (fd < 0)
	{
		return (write(2, "Cannot read file.\n", 18));
	}
	if (show_char(fd))
	{
		close(fd);
		return (write(2, "Cannot read file.\n", 18));
	}
	close(fd);
	return (0);
}
