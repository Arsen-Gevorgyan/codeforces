#include <stdio.h>

int	main(void)
{
	int	i;
	int	n;
	int	p;
	int	q;

	scanf("%d", &n);
	if (n < 1 || n > 100)
		return (0);
	i = 0;
	while (n)
	{
		scanf("%d", &p);
		scanf("%d", &q);
		if (q - p > 1)
			++i;
		--n;
	}
	printf("%d\n", i);
	return (0);
}
