#ifndef BLURAY_INFO_AACS_H
#define BLURAY_INFO_AACS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <libaacs/aacs.h>
#include "bluray_specs.h"

int bluray_aacs_open(char *device_filename, char *keydb_filename);

#endif
