project('bluray_info', 'c', version: '3.0')
cc = meson.get_compiler('c')

m_dep = cc.find_library('m')
libaacs_dep = dependency('libaacs')
libbluray_dep = dependency('libbluray')
libudfread_dep = dependency('libudfread')

executable('bluray_info', [ 'bluray_info.c', 'bluray_aacs.c', 'bluray_audio.c', 'bluray_chapter.c', 'bluray_open.c', 'bluray_pgs.c', 'bluray_time.c', 'bluray_udf.c', 'bluray_video.c' ], dependencies: [ libaacs_dep, libbluray_dep, libudfread_dep, m_dep ], install: true)

executable('bluray_backup', [ 'bluray_backup.c', 'bluray_open.c', 'bluray_time.c', 'bluray_udf.c' ], dependencies: [ libaacs_dep, libbluray_dep, libudfread_dep, m_dep ], install: true)

executable('bluray_copy', [ 'bluray_copy.c', 'bluray_open.c', 'bluray_time.c', 'bluray_udf.c' ], dependencies: [ libaacs_dep, libbluray_dep, libudfread_dep, m_dep ], install: true)

install_data('bluray_rip', install_dir: get_option('bindir'))

libmpv_dep = dependency('mpv', required: false)
if(libmpv_dep.found())
	executable('bluray_player', [ 'bluray_player.c', 'bluray_audio.c', 'bluray_open.c', 'bluray_pgs.c', 'bluray_time.c', 'bluray_udf.c', 'bluray_video.c' ], dependencies: [ libaacs_dep, libbluray_dep, libmpv_dep, libudfread_dep, m_dep ], install: true)
endif
