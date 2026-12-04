#include <stddef.h>
#include <stdlib.h>

size_t	ft_strlen(const char *s)
{
	int	len;
	len = 0;
	while (*s)
	{ 
		len++;
		s++;
	}
	return (len);
}

char	*ft_strchr(const char *str, int c)
{
	while (*str && *str != (char)c)
		str++;
	if (*str == (char)c)
		return ((char *)str);
	return (NULL);
}

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	len;
	int	i;
	char	*new_str;

	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";

	len = ft_strlen(s1) + ft_strlen(s2);
	new_str = malloc(sizeof(char) * (len + 1));
	if (!new_str)
		return (NULL);
	len = 0;
	while (s1[len])
	{
		new_str[len] = s1[len];
		len++;
	}
	i = 0;
	while (s2[i])
	{
		new_str[len + i] = s2[i];
		i++;
	}
	new_str[len + i] = '\0';
	return (new_str);
}