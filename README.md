# dwm

dwm is an extremely fast, small, and dynamic window manager for X. This is
a personal build (version 6.2) with pywal-generated colours included from
`~/.cache/wal/colors-wal-dwm.h` when that file exists (see the `#include`
guard at the top of `config.h`), falling back to the shipped
`colors-wal-dwm.h`, and a Nerd Font setup in `config.h`.

## Features

- Dynamic tiling window manager for X (upstream dwm 6.2 base)
- Pywal colour integration via the generated `colors-wal-dwm.h` header
- Personal `config.h`: UbuntuMono Nerd Font / JoyPixels fonts, `dmenu_run`
  launcher binding

## Quick start

Requirements: Xlib headers (and the libraries in `config.mk`: X11,
fontconfig, Xft).

```sh
git clone https://github.com/nkitan/dwm
cd dwm
# Edit config.mk to match your local setup (installed into /usr/local by default).
# Either keep the shipped config.h, or regenerate it:
#   rm config.h && make config.h   # copies config.def.h to config.h
make clean install   # (as root/sudo if installing into /usr/local)
```

> Note: `config.h` includes the author's pywal header
> (`/home/notroot/.cache/wal/colors-wal-dwm.h`) only when it exists (via
> `__has_include`); otherwise it falls back to the shipped
> `colors-wal-dwm.h`, so a fresh clone builds as-is. To use your own pywal
> colours, run pywal (which writes that path — adjust it to your home dir)
> or edit the fallback header.

## Usage

Add the following line to your `.xinitrc` to start dwm using startx:

```sh
exec dwm
```

In order to connect dwm to a specific display, make sure that the `DISPLAY`
environment variable is set correctly, e.g.:

```sh
DISPLAY=foo.bar:1 exec dwm
```

(This will start dwm on display :1 of the host foo.bar.)

In order to display status info in the bar, you can do something like this
in your `.xinitrc`:

```sh
while xsetroot -name "`date` `uptime | sed 's/.*,//'`"
do
	sleep 1
done &
exec dwm
```

See the man page (`dwm(1)`) for keybindings and details.

## Project structure

```
dwm.c                 # Window manager core
drw.c                 # X drawing helpers
util.c                # Utilities
movestack.c           # movestack patch, included from config.h
transient.c           # Standalone transient-window helper (cc transient.c -o transient -lX11)
config.h              # Personal configuration (generated from config.def.h)
colors-wal-dwm.h      # Fallback colours when the pywal header is absent
config.mk             # Build paths/flags
Makefile              # make / make install / make clean / make dist
README                # Upstream build/configuration notes
dwm.1                 # Man page
dwm.png               # Screenshot/logo
```

## Development

```sh
make clean && make   # Build dwm (no test suite)
make dist            # Build a release tarball
```

Configuration is done by editing `config.h` and recompiling.

## License

MIT/X Consortium — see [LICENSE](LICENSE).
