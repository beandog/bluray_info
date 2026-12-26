#ifndef BLURAY_COPY_H
#define BLURAY_COPY_H

#include "bluray_specs.h"

struct bluray_copy {
	char filename[PATH_MAX];
	int fd;
	int64_t size;
	double size_mbs;
};

#endif
