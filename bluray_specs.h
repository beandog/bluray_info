#ifndef BLURAY_INFO_SPECS_H
#define BLURAY_INFO_SPECS_H

#define BLURAY_BLOCK_SIZE 192
#define BLURAY_FILENAME_STRLEN 256
#define BLURAY_INFO_AUDIO_CODEC_NAME_STRLEN 19
#define BLURAY_INFO_AUDIO_CODEC_STRLEN 9
#define BLURAY_INFO_AUDIO_FORMAT_STRLEN 11
#define BLURAY_INFO_AUDIO_LANG_STRLEN 4
#define BLURAY_INFO_AUDIO_RATE_STRLEN 10
#define BLURAY_INFO_DISC_ID_STRLEN 41
#define BLURAY_INFO_DISC_NAME_STRLEN 256
#define BLURAY_INFO_PROVIDER_DATA_STRLEN 128
#define BLURAY_INFO_UDF_VOLNAME_STRLEN 128
#define BLURAY_INFO_VIDEO_ASPECT_RATIO_STRLEN 7
#define BLURAY_INFO_VIDEO_CODEC_NAME_STRLEN 7
#define BLURAY_INFO_VIDEO_CODEC_STRLEN 6
#define BLURAY_INFO_VIDEO_FORMAT_STRLEN 7
#define BLURAY_LANG_STRLEN 4
#define BLURAY_M2TS_UNIT_SIZE 6144
#define BLURAY_PGS_LANG_STRLEN 4
#define BLURAY_PLAYER_CHAPTER_STRLEN 5
#define BLURAY_PLAYER_CONFIG_DIR_STRLEN 23
#define BLURAY_PLAYER_LANG_STRLEN 4
#define BLURAY_PLAYER_PATH_MAX ( PATH_MAX - 1 )
#define BLURAY_PLAYER_TITLE_STRLEN 10

// Time format: 00:00:00.000
#define BLURAY_INFO_TIME_STRLEN 13

/**
 * For packet size, use the same as libbluray. This makes doing math much
 * simpler when calculating where start and end points of chapters are.
 * Plus, it makes checking for one bad fetch possible, and can skip over bad
 * blocks.
 *
 * See libbluray/src/examples/bdsplice.c for their packet sizes
 */
#define BLURAY_COPY_BUFFER_SIZE 192

/**
 * This is for documentation only right now. From the Blu-ray specification,
 * an MPEG-2 Transport Stream is constructed of "aligned units," where one is
 * 6144 bytes, or 32 source packets.
 */
#define BLURAY_M2TS_UNIT_SIZE 6144

#ifdef __linux__
#include <linux/limits.h>
#else
#include <limits.h>
#endif

#endif
