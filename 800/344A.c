#include <stdio.h>

int	main(void)
{
	int	n;
	int	res;
	char	frst[3];
	char	prev;

	scanf("%d", &n);
	if (n < 1 || n > 100000)
		return (0);
	res = 1;
	scanf("%s", frst);
	prev = frst[1];
	while (--n)
	{
		scanf("%s", frst);
		if (frst[0] == prev)
			++res;
		prev = frst[1];
	}
	printf("%d\n", res);
	return (0);
}
