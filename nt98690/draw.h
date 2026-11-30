/*
 * draw.h: the picture's size and the one function you write.
 * The board program (course_draw.c) and the preview (preview.c) both read it.
 */
#ifndef DRAW_H
#define DRAW_H

#include <stdint.h>

/*
 * The picture you draw, in pixels. The video output scales it to the
 * monitor's 1920x1080. Both numbers must be even.
 *   960x540   twice as large on screen (the course's default)
 *   640x360   three times as large, and faster to draw
 *   1920x1080 one to one, sharp, and slow to draw on one core
 */
#define W 960
#define H 540

/*
 * Fill rgb for frame number `frame` (0, 1, 2, ...). rgb holds w*h pixels,
 * row by row from the top left; each pixel is 3 bytes: red, green, blue,
 * each 0 to 255. The pixel at column x, row y starts at rgb[3 * (y * w + x)].
 * course_draw calls it once per frame, up to 60 times a second.
 */
void draw(uint8_t *rgb, int w, int h, int frame);

#endif
