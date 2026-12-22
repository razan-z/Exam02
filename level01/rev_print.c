#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*start;
	char	*end;

	if (argc == 2 && argv[1][0] != '\0')
	{
		start = argv[1];
		end = start;
		while (*end != '\0')
			end++;
		end--;
		while (start != end)
		{
			write(1, end, 1);
			end--;
		}
		write(1, start, 1);
	}
	write(1, "\n", 1);
	return (0);
}

// #include <unistd.h>

// int	main(int argc, char **argv)
// {
// 	int	i;

// 	if (argc == 2)
// 	{
// 		i = 0;
// 		while (argv[1][i] != '\0')
// 			i++;
// 		while (i > 0)
// 		{
// 			i--;
// 			write(1, &argv[1][i], 1);
// 		}
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }
