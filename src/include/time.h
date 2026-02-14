/* SPDX-License-Identifier: BSD-3-Clause */

#ifndef __TIME_H__
#define __TIME_H__	1

#ifdef __cplusplus
extern "C" {

#endif

struct timespec
{
	long sec;
	long nsec;
};

int nanosleep(const struct timespec* wanted, struct timespec* left);

#ifdef __cplusplus
}
#endif

#endif
