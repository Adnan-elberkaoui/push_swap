#include "push_swap.h"
void	adaptive(t_data *data, t_bench *bench, double des)
{
	if (des < 0.2)
		simple_sort(data, bench);
	if (des >= 0.2 && des < 0.5)
		medium_sort(data, bench);
	if (des >= 0.5)
		complex_sort(data, bench);
}
