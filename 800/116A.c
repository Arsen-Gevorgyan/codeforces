#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	n;
	int	*a;
	int	*b;
	int	i;
	int	res;
	int	max;

	scanf("%d", &n);
	if (n < 2 || n > 1000)
		return (0);
	a = (int *)malloc(n * (sizeof(int)));
	b = (int *)malloc(n * (sizeof(int)));
	if (!a || !b)
		return (0);
	i = 0;
	res = 0;
	max = 0;
	while (i < n)
	{
		scanf("%d", &a[i]);
		scanf("%d", &b[i]);
		res = res - a[i] + b[i];
		if (res > max)
			max = res;
		++i;
	}
	printf("%d\n", max);
	return (0);
}
