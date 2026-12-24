#include <unistd.h>

int	main(int argc, char **argv)
{
	int	in_s2[256];
	int	i;

	if (argc == 3)
	{
		i = 0;
		while (i < 256)
			in_s2[i++] = 0;
		i = 0;
		while (argv[2][i])
			in_s2[(unsigned char)argv[2][i++]] = 1;
		i = 0;
		while (argv[1][i])
		{
			if (in_s2[(unsigned char)argv[1][i]] == 1)
			{
				write(1, &argv[1][i], 1);
				in_s2[(unsigned char)argv[1][i]] = 2;
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
