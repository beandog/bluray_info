#include "bluray_aacs.h"

/**
 * Helper function to debug if opening a disc using libaacs is working or not
 */
int bluray_aacs_open(char *device_filename, char *key_db_filename) {

	// Check for working decryption

	char aacs_filename[PATH_MAX];
	memset(aacs_filename, '\0', PATH_MAX);

#ifdef _WIN32

	if(strlen(device_filename) >= 2 && device_filename[1] == ':') {
		sprintf(aacs_filename, "\\\\.\\%c:", toupper(device_filename[0]));
	}

	_putenv("AACS_DEBUG_MASK=1");

#else
	strcpy(aacs_filename, device_filename);

	setenv("AACS_DEBUG_MASK", "1", 1);

#endif

	AACS *bluray_aacs = NULL;
	bluray_aacs = aacs_init();
	int aacs_errno = 0;
	if(strlen(key_db_filename))
		bluray_aacs = aacs_open2(aacs_filename, key_db_filename, &aacs_errno);
	else
		bluray_aacs = aacs_open2(aacs_filename, NULL, &aacs_errno);

	if(aacs_errno != 0) {
		fprintf(stderr, "libaacs could not decrypt %s\n", device_filename);
	} else {
		fprintf(stderr, "libaacs successfully decrypting %s\n", device_filename);
	}

	return aacs_errno;

}
