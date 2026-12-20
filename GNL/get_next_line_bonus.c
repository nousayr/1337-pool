/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nodellao <nodellao@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 17:21:42 by nodellao          #+#    #+#             */
/*   Updated: 2026/11/14 16:25:26 by nodellao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*ft_read_and_store(int fd, char *stash, char *tmp)
{
	int		i;
	char	*save;

	i = 1;
	while (i > 0 && !ft_strchr(stash, '\n'))
	{
		i = read(fd, tmp, BUFFER_SIZE);
		if (i < 0)
		{
			free(stash);
			return (NULL);
		}
		if (i == 0)
			break ;
		tmp[i] = '\0';
		save = stash;
		stash = ft_strjoin(stash, tmp);
		free(save);
		if (!stash)
			return (NULL);
	}
	return (stash);
}

static char	*ft_get_line(char *stash)
{
	int		i;
	char	*line;

	if (!stash || !stash[0])
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	line = ft_substr(stash, 0, i + (stash[i] == '\n'));
	return (line);
}

static char	*ft_update_stash(char *stash)
{
	int		i;
	char	*new_stash;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
	{
		free(stash);
		return (NULL);
	}
	new_stash = ft_substr(stash, i + 1, ft_strlen(stash) - i);
	free(stash);
	if (!new_stash || !new_stash[0])
	{
		free(new_stash);
		return (NULL);
	}
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*str[OPEN_MAX];
	char		*tmp;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || fd >= OPEN_MAX)
		return (NULL);
	tmp = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!tmp)
		return (NULL);
	str[fd] = ft_read_and_store(fd, str[fd], tmp);
	free(tmp);
	if (!str[fd])
		return (NULL);
	line = ft_get_line(str[fd]);
	str[fd] = ft_update_stash(str[fd]);
	return (line);
}
