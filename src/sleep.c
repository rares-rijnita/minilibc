// SPDX-License-Identifier: BSD-3-Clause

#include <time.h>
#include <unistd.h>
#include <internal/syscall.h>
#include <errno.h>

unsigned int sleep(unsigned int seconds)
{
	struct timespec wanted = {seconds, 0};

	nanosleep(&wanted, 0);
	return 0;
}
