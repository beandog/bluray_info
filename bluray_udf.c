#include "bluray_udf.h"

bool bluray_udf_volname(char *dest_str, char *device_filename) {

	char udf_filename[PATH_MAX];
	memset(udf_filename, '\0', PATH_MAX);

#ifdef _WIN32

	if(strlen(device_filename) >= 2 && device_filename[1] == ':') {
		sprintf(udf_filename, "\\\\.\\%c:", toupper(device_filename[0]));
	}

#else
	strcpy(udf_filename, device_filename);

#endif

	udfread *udf = NULL;
	udf = udfread_init();
	if(udf == NULL)
		return false;

	int retval = 0;

	retval = udfread_open(udf, udf_filename);

	if(retval != 0)
		return false;

	char udf_volname[BLURAY_INFO_UDF_VOLNAME_STRLEN];
	memset(udf_volname, '\0', BLURAY_INFO_UDF_VOLNAME_STRLEN);

	strncpy(dest_str, udfread_get_volume_id(udf), BLURAY_INFO_UDF_VOLNAME_STRLEN);

	udfread_close(udf);

	return true;

}
