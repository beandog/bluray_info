#ifndef BLURAY_INFO_UDF_H
#define BLURAY_INFO_UDF_H

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <udfread/udfread.h>
#include "bluray_open.h"
#include "bluray_specs.h"

bool bluray_udf_volname(char *dest_str, char *device_filename);

#endif
