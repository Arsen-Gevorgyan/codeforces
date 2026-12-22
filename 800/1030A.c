#include <stdio.h>

int	main(void)
{
	int	n;
	int	i;
	int	c;
	int	p;

	scanf("%d", &n);
	if (n < 1 || n > 100)
		return (0);
	i = 0;
	p = 0;
	c = 0;
	while (i < n)
	{
		scanf("%d", &c);
		if (c)
			p = 1;
		++i;
	}
	if (p)
		printf("HARD\n");
	else
		printf("EASY\n");
	return (0);
}
