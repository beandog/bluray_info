#ifndef BLURAY_COPY_H
#define BLURAY_COPY_H

#ifdef __linux__
#include <linux/limits.h>
#else
#include <limits.h>
#endif
#include "bluray_specs.h"

struct bluray_copy {
	char filename[PATH_MAX];
	int fd;
	int64_t size;
	double size_mbs;
};

#endif
