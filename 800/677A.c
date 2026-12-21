#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	n;
	int	h;
	int	i;
	int	res;
	int	*a;

	scanf("%d", &n);
	scanf("%d", &h);
	if (n < 1 || n > 1000)
		return (0);
	if (h < 1 || h > 1000)
		return (0);
	a = (int *)malloc(n * (sizeof(int)));
	if (!a)
		return (0);
	i = 0;
	res = 0;
	while (i < n)
	{
		scanf("%d", &a[i]);
		if (a[i] > h)
			res += 2;
		else
			res += 1;
		++i;
	}
	printf("%d\n", res);
	return (0);
}
