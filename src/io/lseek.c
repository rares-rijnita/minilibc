// SPDX-License-Identifier: BSD-3-Clause

#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

off_t lseek(int fd, off_t offset, int whence)
{
	off_t out = syscall(__NR_lseek, fd, offset, whence);
	if (out < 0)
	{
		errno = -out;
		return -1;
	}
	return out;
}
