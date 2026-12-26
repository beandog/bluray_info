#ifndef BLURAY_INFO_OPEN_H
#define BLURAY_INFO_OPEN_H

#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <math.h>
#include <libbluray/bluray.h>
#include <libbluray/meta_data.h>
#include <udfread/udfread.h>
#include "bluray_config.h"
#include "bluray_specs.h"

#if defined(__linux__)
#define DEFAULT_BLURAY_DEVICE "/dev/sr0"
#elif defined(__DragonFly__)
#define DEFAULT_BLURAY_DEVICE "/dev/cd0"
#elif defined(__FreeBSD__)
#define DEFAULT_BLURAY_DEVICE "/dev/cd0"
#elif defined(__NetBSD__)
#define DEFAULT_BLURAY_DEVICE "/dev/cd0d"
#elif defined(__OpenBSD__)
#define DEFAULT_BLURAY_DEVICE "/dev/rcd0c"
#elif defined(__APPLE__) && defined(__MACH__)
#define DEFAULT_BLURAY_DEVICE "/dev/disk1"
#elif defined(_WIN32) || defined(_WIN64) || defined(__CYGWIN__) || defined(__MSYS__)
#define DEFAULT_BLURAY_DEVICE "D:\\"
#else
#define DEFAULT_BLURAY_DEVICE "/dev/sr0"
#endif

struct bluray_info {
	char disc_name[BLURAY_INFO_DISC_NAME_STRLEN];
	char udf_volname[BLURAY_INFO_UDF_VOLNAME_STRLEN];
	char disc_id[BLURAY_INFO_DISC_ID_STRLEN];
	uint32_t titles;
	uint32_t main_title;
	bool first_play_supported;
	bool top_menu_supported;
	uint32_t disc_num_titles;
	uint32_t hdmv_titles;
	uint32_t bdj_titles;
	uint32_t unsupported_titles;
	bool aacs;
	bool bdplus;
	bool bdj;
	bool content_exist_3D;
	char provider_data[BLURAY_INFO_PROVIDER_DATA_STRLEN];
	char initial_output_mode_preference[3];
};

struct bluray_title {
	uint32_t ix;
	uint32_t number;
	uint32_t playlist;
	uint64_t duration;
	uint64_t seconds;
	uint64_t minutes;
	uint64_t size;
	uint64_t size_mbs;
	uint64_t blocks;
	uint32_t chapters;
	uint32_t clips;
	uint8_t angles;
	uint8_t video_streams;
	uint8_t audio_streams;
	uint8_t pg_streams;
	char length[BLURAY_INFO_TIME_STRLEN];
	BLURAY_CLIP_INFO *clip_info;
	BLURAY_TITLE_CHAPTER *title_chapters;
};

struct bluray_chapter {
	uint64_t duration;
	uint64_t start;
	char start_time[BLURAY_INFO_TIME_STRLEN];
	char length[BLURAY_INFO_TIME_STRLEN];
	int64_t range[2];
	uint64_t size;
	uint64_t size_mbs;
	uint64_t blocks;
};

int bluray_info_init(struct bluray *bd, struct bluray_info *bluray_info, bool display_duplicates);

int bluray_title_init(struct bluray *bd, struct bluray_title *bluray_title, uint32_t title_ix, uint8_t angle_ix, bool playlist);

bool bluray_title_has_alang(struct bluray_title *bluray_title, char lang[BLURAY_LANG_STRLEN]);

bool bluray_title_has_slang(struct bluray_title *bluray_title, char lang[BLURAY_LANG_STRLEN]);

int int_compare(const void *a, const void *b);

#endif
