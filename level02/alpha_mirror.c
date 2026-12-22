#include <unistd.h>

int	main(int argc, char **argv)
{
	int		i;
	char	w;

	if (argc == 2)
	{
		i = 0;
		while (argv[1][i])
		{
			w = argv[1][i];
			if (w >= 'a' && w <= 'z')
				w = 'z' - (w - 'a');
			else if (w >= 'A' && w <= 'Z')
				w = 'Z' - (w - 'A');
			write(1, &w, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
