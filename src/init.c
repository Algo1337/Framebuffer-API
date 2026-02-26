#include "init.h"

public fb_t init_fb()
{
    fb_t fb = allocate(0, sizeof(_element));

    struct winsize window;
	__syscall__(1, 0x5413, (long)&window, 0, 0, 0, _SYS_IOCTL);
	fb->handle = allocate(0, sizeof(u16) * (window.ws_col * window.ws_row));
	fb->max_pixels = window.ws_col * window.ws_row;
    fb->size.x = window.ws_col;
    fb->size.y = window.ws_row;

	for(int i = 0; i < fb->max_pixels; i++) fb->handle[i] = create_pixel(39, 49, ' ');
    return fb;
}

public u32 create_pixel(u8 fg, u8 bg, u8 pixel)
{ return ((u32)fg << 24) | ((u32)bg << 16) | ((u32)pixel << 8); }

public fn add_pixel(fb_t fb, int x, int y, int fg, int bg, char c)
{
	fb->handle[x * fb->size.x + y] = create_pixel(fg, bg, c);
}

public fn display_fb(fb_t fb)
{
	for(int i = 0; i < fb->max_pixels; i++)
	{
		char COLOR[100] = {0};
		str_append(COLOR, "\x1b[");
		str_append_int(COLOR, (fb->handle[i] >> 24) & 0xFF);
		str_append(COLOR, "m");
		print(COLOR);

		memzero(COLOR, 99);
		str_append(COLOR, "\x1b[");
		str_append_int(COLOR, (fb->handle[i] >> 16) & 0xFF);
		str_append(COLOR, "m");
		print(COLOR);

		printc((fb->handle[i] >> 8) & 0xFF);
	}

	print("\x1b[39m\x1b[49m");
}