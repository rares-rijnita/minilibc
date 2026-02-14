// SPDX-License-Identifier: BSD-3-Clause

#include <sys/stat.h>
#include <internal/syscall.h>
#include <fcntl.h>
#include <errno.h>

int stat(const char *restrict path, struct stat *restrict buf)
{
	/* TODO: Implement stat(). */
	int out = syscall(__NR_stat, path, buf);
	if (out < 0)
	{
		errno = -out;
		return -1;
	}
	return out;
}
