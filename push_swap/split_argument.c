#include "push_swap.h"
size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		i++;
	}
	return (i);
}
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;
	size_t	len_s;

	if (!s)
		return (NULL);
	i = 0;
	len_s = ft_strlen(s);
	if (start >= len_s)
	{
		str = malloc(1);
		if (!str)
			return (NULL);
		return (str[0] = '\0', str);
	}
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (i < len && s[start + i])
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

size_t	count_words(char *s)
{
	size_t	i;
	size_t	start;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
		{
			i++;
		}
		start = i;
		while (s[i] && s[i] != ' ' && !(s[i] >= 9 && s[i] <= 13))
		{
			i++;
		}
		if (i > start)
		{
			count++;
		}
	}
	return (count);
}

void	ft_free_all(char **str, int len)
{
	int	i;

	i = 0;
	while (i < len && str)
	{
		free(str[i]);
		i++;
	}
	free(str);
}

char	**ft_fill(char *s, char **str)
{
	size_t	i;
	size_t	save;
	size_t	len;

	i = 0;
	len = 0;
	while (s[i])
	{
		while (s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
			i++;
		save = i;
		while (s[i] && s[i] != ' ' && !(s[i] >= 9 && s[i] <= 13))
			i++;
		if (i > save)
		{
			str[len] = ft_substr(s, save, i - save);
			if (!str[len])
				return (ft_free_all(str, len), NULL);
			len++;
		}
	}
	str[len] = NULL;
	return (str);
}

char	**ft_split(char *s)
{
	char	**str;

	if (!s)
		return (NULL);
	str = malloc(sizeof(char *) * (count_words(s) + 1));
	if (!str)
		return (NULL);
	return (ft_fill(s, str));
}
