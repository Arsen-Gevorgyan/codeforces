#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	char	*x;
	int	i;
	int	n;
	int	t;

	scanf("%d", &n);
	scanf("%d", &t);
	if (t < 1 || t > 50 || n < 1 || n > 50)
		return (0);
	x = (char *)malloc((n + 1) * sizeof(char));
	if (!x)
		return (0);
	scanf("%s", x);
	while (t--)
	{
		i = 0;
		while (i < (n - 1))
		{
			if (x[i] == 'B' && x[i + 1] == 'G')
			{
				x[i] = 'G';
				x[++i] = 'B';
			}
			++i;
		}
	}
	printf("%s\n", x);
	return (0);
}
