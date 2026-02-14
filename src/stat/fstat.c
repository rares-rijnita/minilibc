// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <errno.h>

int fstat(int fd, struct stat *st)
{
	/* TODO: Implement fstat(). */
	int out = syscall(__NR_fstat, fd, st);
	if (out < 0)
	{
		errno = -out;
		return -1;
	}
	return out;
}
