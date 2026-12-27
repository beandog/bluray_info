all:
	meson setup --reconfigure build || meson setup build
	meson compile -C build

install: all
	meson install -C build

clean:
	rm -fr build
