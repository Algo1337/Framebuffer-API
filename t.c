#include "src/init.h"

// 8x8 A Bitmap
u64 a_font_bitmap[] = {
	0b00011000,
	0b00100100,
	0b01000010,
	0b01000010,
	0b01111110,
	0b01000010,
	0b01000010,
	0b00000000
};

u64 b_font_bitmap[] = {
    0b01111100,
    0b01000010,
    0b01000010,
    0b01111100,
    0b01000010,
    0b01000010,
    0b01111100,
    0b00000000
};

u64 c_font_bitmap[] = {
    0b01111110,
    0b01000000,
    0b01000000,
    0b01000000,
    0b01000000,
    0b01000000,
    0b01111110,
    0b00000000
};

u64 d_font_bitmap[] = {
    0b01111100,
    0b01000010,
    0b01000010,
    0b01000010,
    0b01000010,
    0b01000010,
    0b01111100,
    0b00000000
};

u64 e_font_bitmap[] = {
    0b01111110,
    0b01000000,
    0b01000000,
    0b01111100,
    0b01000000,
    0b01000000,
    0b01111110,
    0b00000000
};

u64 f_font_bitmap[] = {
    0b01111110,
    0b01000000,
    0b01000000,
    0b01111100,
    0b01000000,
    0b01000000,
    0b01000000,
    0b00000000
};

u64 g_font_bitmap[] = {
    0b01111110,
    0b01000010,
    0b01000000,
    0b01011100,
    0b01000010,
    0b01000010,
    0b01111110,
    0b00000000
};

u64 h_font_bitmap[] = {
    0b01000010,
    0b01000010,
    0b01000010,
    0b01111110,
    0b01000010,
    0b01000010,
    0b01000010,
    0b00000000
};

u64 i_font_bitmap[] = {
    0b01111100,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b01111100,
    0b00000000
};

u64 j_font_bitmap[] = {
    0b11111100,
    0b00010000,
    0b00010000,
    0b00010000,
    0b10010000,
    0b10010000,
    0b11110000,
    0b00000000
};

u64 k_font_bitmap[] = {
    0b10001000,
    0b10010000,
    0b10100000,
    0b11000000,
    0b10100000,
    0b10010000,
    0b10001000,
    0b00000000
};

u64 l_font_bitmap[] = {
    0b10000000,
    0b10000000,
    0b10000000,
    0b10000000,
    0b10000000,
    0b10000010,
    0b11111110,
    0b00000000
};

u64 m_font_bitmap[] = {
    0b10000010,
    0b11000110,
    0b10101010,
    0b10010010,
    0b10010010,
    0b10000010,
    0b10000010,
    0b00000000
};

u64 n_font_bitmap[] = {
    0b11000010,
    0b10100010,
    0b10010010,
    0b10001010,
    0b10000110,
    0b10000010,
    0b10000010,
    0b00000000
};

u64 o_font_bitmap[] = {
    0b01111100,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b01111100,
    0b00000000
};

u64 p_font_bitmap[] = {
    0b01111100,
    0b10000010,
    0b10000010,
    0b11111100,
    0b10000000,
    0b10000000,
    0b10000000,
    0b00000000
};

u64 q_font_bitmap[] = {
    0b01111100,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10001010,
    0b10000110,
    0b01111110,
    0b00000001
};

u64 r_font_bitmap[] = {
    0b01111100,
    0b10000010,
    0b10000010,
    0b11111100,
    0b11000000,
    0b10100000,
    0b10011110,
    0b00000000
};

u64 s_font_bitmap[] = {
    0b01111110,
    0b10000000,
    0b10000000,
    0b01111100,
    0b00000010,
    0b10000010,
    0b11111100,
    0b00000000
};

u64 t_font_bitmap[] = {
    0b11111110,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00000000
};

u64 u_font_bitmap[] = {
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b11111110,
    0b00000000
};

u64 v_font_bitmap[] = {
    0b10000010,
    0b10000010,
    0b01000100,
    0b01000100,
    0b00101000,
    0b00101000,
    0b00010000,
    0b00000000
};

u64 w_font_bitmap[] = {
    0b10000010,
    0b10000010,
    0b10000010,
    0b10000010,
    0b10010010,
    0b10101010,
    0b11000110,
    0b00000000
};

u64 x_font_bitmap[] = {
    0b10000010,
    0b01000100,
    0b00101000,
    0b00010000,
    0b00101000,
    0b01000100,
    0b10000010,
    0b00000000
};

u64 y_font_bitmap[] = {
    0b10000010,
    0b01000100,
    0b00101000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00010000,
    0b00000000
};

u64 z_font_bitmap[] = {
    0b11111110,
    0b00000010,
    0b00000100,
    0b00010000,
    0b01000000,
    0b10000000,
    0b11111110,
    0b00000000
};

// fb, position_x, position_y, bitmap width, bitmap height, bitmap
public fn add_font_bitmap(fb_t fb, int at_x, int at_y, int col, int rows, u64 bitmap[restrict rows])
{
	int end_row = at_y + rows;
	int end_col = at_x + col;
	int bitcount = 0;
	for(int y = at_y; y < end_row; y++, bitcount++)
	{
		for(int x = at_x, bit = 8; x < end_col; x++, bit--)
			if((bitmap[bitcount] >> bit) & 0xFF != 0)
				fb->handle[y * fb->size.x + x] = create_pixel(39, 49, '*');
	}
}

public fn create_task_bar(fb_t fb)
{
	for(int x = fb->size.y - 5, y = 0; x < fb->size.y; x++)
	{
		fb->handle[x * fb->size.x] = create_pixel(31, 49, '|');
		if(x == fb->size.y - 5 || x == fb->size.y - 1)
		{
			for(y = 1; y < fb->size.x - 2; y++)
			{
				fb->handle[x * fb->size.x + y] = create_pixel(31, 49,  '-');
			}
		}
		fb->handle[x * fb->size.x + y] = create_pixel(31, 49, '|');
	}
}

public int entry()
{
	uninit_mem();
	set_heap_sz(_HEAP_PAGE_ * 3);
	init_mem();
	
	fb_t fb = init_fb();
	create_task_bar(fb);

	add_font_bitmap(fb, 2, 2, 8, 7, a_font_bitmap);
	add_font_bitmap(fb, 9, 2, 8, 7, b_font_bitmap);
	add_font_bitmap(fb, 16, 2, 8, 7, c_font_bitmap);
	add_font_bitmap(fb, 23, 2, 8, 7, d_font_bitmap);
	add_font_bitmap(fb, 30, 2, 8, 7, e_font_bitmap);
	add_font_bitmap(fb, 37, 2, 8, 7, f_font_bitmap);
	add_font_bitmap(fb, 44, 2, 8, 7, g_font_bitmap);
	add_font_bitmap(fb, 51, 2, 8, 7, h_font_bitmap);
	add_font_bitmap(fb, 58, 2, 8, 7, i_font_bitmap);
	add_font_bitmap(fb, 65, 2, 8, 7, j_font_bitmap);
	add_font_bitmap(fb, 72, 2, 8, 7, k_font_bitmap);
	add_font_bitmap(fb, 79, 2, 8, 7, l_font_bitmap);
	add_font_bitmap(fb, 87, 2, 8, 7, m_font_bitmap);
	add_font_bitmap(fb, 95, 2, 8, 7, n_font_bitmap);
	add_font_bitmap(fb, 103, 2, 8, 7, o_font_bitmap);
	add_font_bitmap(fb, 111, 2, 8, 7, p_font_bitmap);
	add_font_bitmap(fb, 119, 2, 9, 8, q_font_bitmap);
	add_font_bitmap(fb, 128, 2, 8, 7, r_font_bitmap);
	add_font_bitmap(fb, 136, 2, 8, 7, s_font_bitmap);
	add_font_bitmap(fb, 2, 11, 8, 7, t_font_bitmap);
	add_font_bitmap(fb, 10, 11, 8, 7, u_font_bitmap);
	add_font_bitmap(fb, 18, 11, 8, 7, v_font_bitmap);
	add_font_bitmap(fb, 26, 11, 8, 7, w_font_bitmap);
	add_font_bitmap(fb, 34, 11, 8, 7, x_font_bitmap);
	add_font_bitmap(fb, 42, 11, 8, 7, y_font_bitmap);
	add_font_bitmap(fb, 50, 11, 8, 7, z_font_bitmap);
	display_fb(fb);

	struct sleep_t s = { 3, 5000000 };
	__syscall__((long)&s, 0, 0, 0, 0, 0, _SYS_NANOSLEEP);
	return 0;
}
