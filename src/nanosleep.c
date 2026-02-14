// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <time.h>
#include <internal/syscall.h>

int nanosleep(const struct timespec *wanted, struct timespec *left)
{
	syscall(__NR_nanosleep, wanted, left);
	return 0;
}
