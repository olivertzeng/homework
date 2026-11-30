/*
 * draw.c:
 *
 * Draws six colour bars on the top half, and a gradient that
 * slides with a bouncing white square on the bottom half, so the first boot
 * shows that colours and animation reach the monitor. The bars, left to
 * right: red, green, blue, yellow, cyan, magenta.
 */
#include "draw.h"

static void put(uint8_t *rgb, int w, int x, int y, int r, int g, int b) {
	uint8_t *p = rgb + 3 * (y * w + x);
	p[0] = (uint8_t)r;
	p[1] = (uint8_t)g;
	p[2] = (uint8_t)b;
}

/* A position that goes 0 .. span and back, step pixels per frame. */
static int bounce(int frame, int step, int span) {
	int t = (frame * step) % (2 * span);
	return t < span ? t : 2 * span - t;
}

void draw(uint8_t *rgb, int w, int h, int frame) {
	static const int bars[6][3] = {
		{255, 0, 0},   {0, 255, 0},	  {0, 0, 255},
		{255, 255, 0}, {0, 255, 255}, {255, 0, 255},
	};
	int half = h / 2;
	int size = h / 8;
	int sx = bounce(frame, 5, w - size);
	int sy = half + bounce(frame, 3, half - size);

	for (int y = 0; y < h; y++) {
		for (int x = 0; x < w; x++) {
			if (y < half) {
				const int *c = bars[x * 6 / w];
				put(rgb, w, x, y, c[0], c[1], c[2]);
			} else if (x >= sx && x < sx + size && y >= sy && y < sy + size) {
				put(rgb, w, x, y, 255, 255, 255);
			} else {
				int v = ((x + frame * 4) % w) * 255 / w;
				put(rgb, w, x, y, v / 3, v / 2, v);
			}
		}
	}
}
