project('bluray_info', 'c', version: '3.0')
cc = meson.get_compiler('c')

m_dep = cc.find_library('m')

libbluray_dep = dependency('libbluray')

libmpv_dep = dependency('mpv')

executable('bluray_info', [ 'bluray_info.c', 'bluray_audio.c', 'bluray_chapter.c', 'bluray_open.c', 'bluray_pgs.c', 'bluray_time.c', 'bluray_video.c' ], dependencies: [ libbluray_dep, m_dep ], install: true)

executable('bluray_backup', [ 'bluray_backup.c', 'bluray_open.c', 'bluray_time.c' ], dependencies: [ libbluray_dep, m_dep ], install: true)

executable('bluray_copy', [ 'bluray_copy.c', 'bluray_open.c', 'bluray_time.c' ], dependencies: [ libbluray_dep, m_dep ], install: true)

executable('bluray_player', [ 'bluray_player.c', 'bluray_audio.c', 'bluray_open.c', 'bluray_pgs.c', 'bluray_time.c', 'bluray_video.c' ], dependencies: [ libbluray_dep, libmpv_dep, m_dep ], install: true)
