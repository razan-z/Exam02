#include <stdlib.h>

static int	get_len(long nb)
{
	int	i;

	i = 0;
	if (nb <= 0)
		i++;
	while (nb != 0)
	{
		i++;
		nb /= 10;
	}
	return (i);
}

char	*ft_itoa(int nbr)
{
	char	*result;
	int		len;
	long long	n;

	n = nbr;
	len = get_len(n);
	result = (char *)malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	result[len] = '\0';
	if (n < 0)
	{
		n = -n;
		result[0] = '-';
	}
	if (n == 0)
		result[0] = '0';
	while (n != 0)
	{
		result[--len] = (n % 10) + '0';
		n /= 10;
	}
	return (result);
}

#include<stdio.h>

int main ()
{
    char *s = ft_itoa(-2147483648);
    printf("%s",s);
}