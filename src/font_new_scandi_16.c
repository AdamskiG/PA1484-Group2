/*******************************************************************************
 * Size: 16 px
 * Bpp: 1
 * Opts: --bpp 1 --size 16 --no-compress --stride 1 --align 1 --font Montserrat-VariableFont_wght.ttf --symbols åäöÅÄÖæøÆØ --range 32-127 --font FontAwesome5-Solid+Brands+Regular.woff --range 61560 --format lvgl -o font_new_scandi_16.c
 ******************************************************************************/

#ifdef __has_include
    #if __has_include("lvgl.h")
        #ifndef LV_LVGL_H_INCLUDE_SIMPLE
            #define LV_LVGL_H_INCLUDE_SIMPLE
        #endif
    #endif
#endif

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif



#ifndef FONT_NEW_SCANDI_16
#define FONT_NEW_SCANDI_16 1
#endif

#if FONT_NEW_SCANDI_16

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0xff, 0x0,

    /* U+0022 "\"" */
    0xb6, 0xd0,

    /* U+0023 "#" */
    0x0, 0x11, 0x8, 0x9f, 0xf2, 0x21, 0x11, 0x9,
    0xff, 0x44, 0x22, 0x0, 0x0,

    /* U+0024 "$" */
    0x10, 0x10, 0x3c, 0xd0, 0x90, 0x90, 0x50, 0x38,
    0x16, 0x11, 0x11, 0x12, 0x34, 0x18, 0x10,

    /* U+0025 "%" */
    0x70, 0x49, 0x8, 0x89, 0x8, 0xa0, 0x92, 0x6,
    0x4c, 0xb, 0x20, 0xa1, 0x12, 0x12, 0x22, 0x1,
    0xe0,

    /* U+0026 "&" */
    0x1c, 0x8, 0x82, 0x20, 0x90, 0x18, 0xe, 0x4,
    0x4a, 0xa, 0x81, 0x20, 0xa7, 0xc4,

    /* U+0027 "'" */
    0xf0,

    /* U+0028 "(" */
    0x1a, 0xaa, 0xaa, 0x40,

    /* U+0029 ")" */
    0x2a, 0x95, 0x6a, 0x80,

    /* U+002A "*" */
    0x25, 0x5d, 0xf2, 0x0,

    /* U+002B "+" */
    0x10, 0x23, 0xf8, 0x81, 0x2, 0x0,

    /* U+002C "," */
    0xc0,

    /* U+002D "-" */
    0xf0,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x0, 0x42, 0x21, 0x10, 0x84, 0x42, 0x11, 0x8,
    0x40, 0x0,

    /* U+0030 "0" */
    0x3c, 0x21, 0xa0, 0x50, 0x28, 0xc, 0x6, 0x3,
    0x2, 0x81, 0x20, 0x8f, 0x80,

    /* U+0031 "1" */
    0x71, 0x11, 0x11, 0x11, 0x11, 0x10,

    /* U+0032 "2" */
    0x78, 0x8, 0x8, 0x10, 0x40, 0x82, 0x8, 0x20,
    0x83, 0xf0,

    /* U+0033 "3" */
    0x3e, 0x6, 0x4, 0x8, 0x10, 0x18, 0x6, 0x1,
    0x1, 0x82, 0x7c,

    /* U+0034 "4" */
    0x0, 0x6, 0x4, 0x2, 0x2, 0x2, 0x12, 0x9,
    0xff, 0x2, 0x1, 0x0, 0x80,

    /* U+0035 "5" */
    0x7c, 0x40, 0x80, 0x80, 0x70, 0x6, 0x2, 0x1,
    0x1, 0x82, 0x7c,

    /* U+0036 "6" */
    0x1f, 0x30, 0x20, 0x10, 0x8, 0xc5, 0x9b, 0x4,
    0x81, 0x40, 0xa0, 0x8f, 0x80,

    /* U+0037 "7" */
    0xff, 0x81, 0x82, 0x2, 0x4, 0x4, 0x8, 0x8,
    0x10, 0x10, 0x0,

    /* U+0038 "8" */
    0x3e, 0x60, 0xa0, 0x30, 0x18, 0x13, 0x53, 0x8d,
    0x1, 0x80, 0xc0, 0x9f, 0x80,

    /* U+0039 "9" */
    0x3c, 0x61, 0xa0, 0x50, 0x28, 0x2a, 0x14, 0xf2,
    0x2, 0x1, 0x1, 0x1f, 0x0,

    /* U+003A ":" */
    0x81,

    /* U+003B ";" */
    0x81, 0x80,

    /* U+003C "<" */
    0x4, 0x73, 0x3, 0x1, 0xc0,

    /* U+003D "=" */
    0xfe, 0x0, 0x7, 0xf0,

    /* U+003E ">" */
    0x40, 0x60, 0x38, 0x67, 0x0,

    /* U+003F "?" */
    0x78, 0x8, 0x8, 0x10, 0x41, 0x4, 0x8, 0x0,
    0x0, 0x40,

    /* U+0040 "@" */
    0x7, 0xc0, 0x70, 0x61, 0x0, 0x22, 0x3e, 0xa8,
    0x83, 0x52, 0x2, 0x64, 0x4, 0xc8, 0x9, 0x90,
    0x13, 0x10, 0x69, 0x1b, 0x52, 0x8, 0x42, 0x0,
    0x3, 0xf8, 0x0,

    /* U+0041 "A" */
    0xc, 0x1, 0x80, 0x48, 0x9, 0x1, 0x10, 0x42,
    0x8, 0x21, 0xfc, 0x40, 0x50, 0xa, 0x0, 0x80,

    /* U+0042 "B" */
    0xfe, 0x40, 0xa0, 0x30, 0x18, 0x17, 0xf2, 0x5,
    0x1, 0x80, 0xc0, 0xbf, 0x80,

    /* U+0043 "C" */
    0xf, 0x8c, 0x4, 0x2, 0x0, 0x80, 0x20, 0x8,
    0x2, 0x0, 0x40, 0x8, 0x1, 0xf8,

    /* U+0044 "D" */
    0xfe, 0x10, 0x32, 0x1, 0x40, 0x28, 0x3, 0x0,
    0x60, 0xc, 0x2, 0x80, 0x50, 0x13, 0xfc, 0x0,

    /* U+0045 "E" */
    0xfe, 0x80, 0x80, 0x80, 0x80, 0xfe, 0x80, 0x80,
    0x80, 0x80, 0xfe,

    /* U+0046 "F" */
    0xfe, 0x80, 0x80, 0x80, 0x80, 0xfe, 0x80, 0x80,
    0x80, 0x80, 0x80,

    /* U+0047 "G" */
    0xf, 0xc, 0x34, 0x2, 0x0, 0x80, 0x20, 0x8,
    0x6, 0x1, 0x40, 0x50, 0x13, 0xf8,

    /* U+0048 "H" */
    0x80, 0xc0, 0x60, 0x30, 0x18, 0xf, 0xfe, 0x3,
    0x1, 0x80, 0xc0, 0x60, 0x20,

    /* U+0049 "I" */
    0xff, 0xe0,

    /* U+004A "J" */
    0x3c, 0x10, 0x41, 0x4, 0x10, 0x41, 0x6, 0x27,
    0x80,

    /* U+004B "K" */
    0x80, 0x41, 0xa1, 0x11, 0x9, 0x5, 0x3, 0x21,
    0x8, 0x82, 0x40, 0xa0, 0x20,

    /* U+004C "L" */
    0x81, 0x2, 0x4, 0x8, 0x10, 0x20, 0x40, 0x81,
    0x3, 0xf0,

    /* U+004D "M" */
    0x80, 0x1c, 0x3, 0xc0, 0x5a, 0x5, 0xa0, 0x99,
    0x11, 0x89, 0x18, 0xa1, 0x86, 0x18, 0x1, 0x80,
    0x10,

    /* U+004E "N" */
    0x80, 0xe0, 0x70, 0x34, 0x19, 0xc, 0x46, 0x23,
    0x9, 0x82, 0xc1, 0x60, 0x60,

    /* U+004F "O" */
    0xf, 0x3, 0xc, 0x40, 0x28, 0x2, 0x80, 0x18,
    0x1, 0x80, 0x18, 0x2, 0x40, 0x22, 0x4, 0x1f,
    0x80,

    /* U+0050 "P" */
    0xfe, 0x40, 0xa0, 0x50, 0x18, 0xc, 0xa, 0x5,
    0xf4, 0x80, 0x40, 0x20, 0x0,

    /* U+0051 "Q" */
    0xf, 0x3, 0xc, 0x40, 0x28, 0x2, 0x80, 0x18,
    0x1, 0x80, 0x18, 0x2, 0x40, 0x22, 0x4, 0x19,
    0x80, 0x60, 0x1, 0xc0,

    /* U+0052 "R" */
    0xfe, 0x40, 0xa0, 0x50, 0x18, 0xc, 0xa, 0x5,
    0xfc, 0x82, 0x40, 0xa0, 0x0,

    /* U+0053 "S" */
    0x3c, 0xc0, 0x80, 0x80, 0x40, 0x38, 0x6, 0x1,
    0x1, 0x2, 0x3c,

    /* U+0054 "T" */
    0x7f, 0x4, 0x2, 0x1, 0x0, 0x80, 0x40, 0x20,
    0x10, 0x8, 0x4, 0x2, 0x0,

    /* U+0055 "U" */
    0x80, 0xc0, 0x60, 0x30, 0x18, 0xc, 0x6, 0x3,
    0x1, 0x81, 0x20, 0x8f, 0x80,

    /* U+0056 "V" */
    0x80, 0x10, 0x9, 0x2, 0x20, 0x42, 0x8, 0x42,
    0x8, 0x40, 0x90, 0x12, 0x1, 0x80, 0x10, 0x0,

    /* U+0057 "W" */
    0x1, 0x0, 0x83, 0x2, 0x82, 0x82, 0x82, 0x84,
    0x44, 0x84, 0x44, 0x44, 0x48, 0x48, 0x28, 0x48,
    0x28, 0x28, 0x30, 0x30, 0x10, 0x30,

    /* U+0058 "X" */
    0x40, 0x90, 0x42, 0x20, 0x48, 0xc, 0x2, 0x1,
    0x40, 0x88, 0x21, 0x10, 0x40, 0x8,

    /* U+0059 "Y" */
    0x0, 0x40, 0xd0, 0x48, 0x42, 0x40, 0xa0, 0x60,
    0x10, 0x8, 0x4, 0x2, 0x0,

    /* U+005A "Z" */
    0x7f, 0x0, 0x80, 0x80, 0x80, 0x80, 0x80, 0x40,
    0x40, 0x40, 0x40, 0x3f, 0xc0,

    /* U+005B "[" */
    0xaa, 0xaa, 0xaa, 0xa0,

    /* U+005C "\\" */
    0x4, 0x21, 0x8, 0x21, 0x8, 0x21, 0x8, 0x21,
    0x4, 0x0,

    /* U+005D "]" */
    0x55, 0x55, 0x55, 0x50,

    /* U+005E "^" */
    0x23, 0x15, 0x29, 0x44, 0x0,

    /* U+005F "_" */
    0xff,

    /* U+0060 "`" */
    0x8,

    /* U+0061 "a" */
    0x7c, 0x8, 0x9, 0xfc, 0x30, 0x60, 0xbf,

    /* U+0062 "b" */
    0x80, 0x40, 0x20, 0x17, 0xcc, 0x14, 0xa, 0x3,
    0x1, 0x81, 0x60, 0xaf, 0x80,

    /* U+0063 "c" */
    0x3c, 0x82, 0x4, 0x8, 0x10, 0x10, 0x1e,

    /* U+0064 "d" */
    0x0, 0x80, 0x40, 0x27, 0xd4, 0x1c, 0x6, 0x3,
    0x1, 0x80, 0xa0, 0xcf, 0xa0,

    /* U+0065 "e" */
    0x3c, 0xc2, 0x82, 0xff, 0x80, 0x80, 0x40, 0x3c,

    /* U+0066 "f" */
    0x3a, 0x10, 0xc4, 0x21, 0x8, 0x42, 0x10,

    /* U+0067 "g" */
    0x3e, 0xa0, 0xe0, 0x30, 0x18, 0xc, 0x5, 0x6,
    0x6d, 0x8, 0x80, 0x8f, 0x80,

    /* U+0068 "h" */
    0x80, 0x80, 0x80, 0xbc, 0xc2, 0x81, 0x81, 0x81,
    0x81, 0x81, 0x81,

    /* U+0069 "i" */
    0x1f, 0xe0,

    /* U+006A "j" */
    0x0, 0x1, 0x11, 0x11, 0x11, 0x11, 0x1e,

    /* U+006B "k" */
    0x81, 0x2, 0x4, 0x8, 0xd2, 0x24, 0x78, 0x89,
    0xa, 0x8,

    /* U+006C "l" */
    0xff, 0xe0,

    /* U+006D "m" */
    0xbc, 0x79, 0x87, 0xa, 0x4, 0xc, 0x8, 0x18,
    0x10, 0x30, 0x20, 0x60, 0x40, 0xc0, 0x81,

    /* U+006E "n" */
    0xbc, 0xc2, 0x81, 0x81, 0x81, 0x81, 0x81, 0x81,

    /* U+006F "o" */
    0x3e, 0x20, 0xa0, 0x50, 0x18, 0xc, 0x9, 0x4,
    0x7c,

    /* U+0070 "p" */
    0xbe, 0x60, 0xa0, 0x50, 0x18, 0xc, 0xb, 0x5,
    0x6c, 0x88, 0x40, 0x20, 0x0,

    /* U+0071 "q" */
    0x3e, 0xa0, 0xe0, 0x30, 0x18, 0xc, 0x5, 0x6,
    0x6d, 0x8, 0x80, 0x40, 0x20,

    /* U+0072 "r" */
    0xac, 0x88, 0x88, 0x88,

    /* U+0073 "s" */
    0x7d, 0x2, 0x2, 0x3, 0xc0, 0x40, 0xbe,

    /* U+0074 "t" */
    0x42, 0x18, 0x84, 0x21, 0x8, 0x41, 0xc0,

    /* U+0075 "u" */
    0x81, 0x81, 0x81, 0x81, 0x81, 0x81, 0x81, 0x7f,

    /* U+0076 "v" */
    0x81, 0x82, 0x42, 0x44, 0x24, 0x28, 0x18, 0x10,

    /* U+0077 "w" */
    0x82, 0x4, 0x30, 0x51, 0x44, 0x92, 0x24, 0x8a,
    0x14, 0x50, 0xc2, 0x86, 0x8,

    /* U+0078 "x" */
    0x2, 0x44, 0x28, 0x10, 0x18, 0x2c, 0x44, 0x2,

    /* U+0079 "y" */
    0x40, 0xa0, 0x88, 0x44, 0x41, 0x20, 0xa0, 0x30,
    0x10, 0x8, 0x4, 0x1c, 0x0,

    /* U+007A "z" */
    0x7c, 0x18, 0x20, 0x82, 0x8, 0x20, 0x7e,

    /* U+007B "{" */
    0x49, 0x24, 0xa2, 0x49, 0x24, 0xc0,

    /* U+007C "|" */
    0xff, 0xfc,

    /* U+007D "}" */
    0x89, 0x24, 0x8a, 0x49, 0x25, 0x0,

    /* U+007E "~" */
    0x43, 0x2a, 0x10,

    /* U+00C4 "Ä" */
    0xa, 0x0, 0x0, 0x30, 0x6, 0x1, 0x20, 0x24,
    0x4, 0x41, 0x8, 0x20, 0x87, 0xf1, 0x1, 0x40,
    0x28, 0x2,

    /* U+00C5 "Å" */
    0x6, 0x0, 0x90, 0x9, 0x0, 0x60, 0x4, 0x0,
    0xa0, 0xa, 0x1, 0x10, 0x11, 0x2, 0x8, 0x20,
    0x83, 0xfc, 0x40, 0x44, 0x2, 0x0, 0x0,

    /* U+00C6 "Æ" */
    0x1, 0xfc, 0xe, 0x0, 0x14, 0x0, 0x48, 0x0,
    0x90, 0x2, 0x3f, 0x88, 0x40, 0x1f, 0x80, 0x41,
    0x1, 0x2, 0x2, 0x7, 0xf0,

    /* U+00D6 "Ö" */
    0x8, 0x0, 0x0, 0xf, 0x3, 0xc, 0x40, 0x28,
    0x2, 0x80, 0x18, 0x1, 0x80, 0x18, 0x2, 0x40,
    0x22, 0x4, 0x1f, 0x80,

    /* U+00D8 "Ø" */
    0x0, 0x40, 0xf8, 0x30, 0xc4, 0x12, 0x82, 0x28,
    0x21, 0x84, 0x18, 0x41, 0x88, 0x25, 0x2, 0x30,
    0x42, 0x98, 0x26, 0x0,

    /* U+00E4 "ä" */
    0x8, 0x0, 0x3, 0xe0, 0x40, 0x4f, 0xe1, 0x83,
    0x5, 0xf8,

    /* U+00E5 "å" */
    0x10, 0x50, 0x40, 0x7, 0xc0, 0x80, 0x9f, 0xc3,
    0x6, 0xb, 0xf0,

    /* U+00E6 "æ" */
    0x7c, 0xf0, 0x1c, 0x20, 0x20, 0x8f, 0xff, 0xc2,
    0x2, 0x8, 0x8, 0x50, 0x1e, 0x3c,

    /* U+00F6 "ö" */
    0x24, 0x0, 0x0, 0x7, 0xc4, 0x14, 0xa, 0x3,
    0x1, 0x81, 0x20, 0x8f, 0x80,

    /* U+00F8 "ø" */
    0x0, 0x1f, 0x11, 0x50, 0xa8, 0x8c, 0x86, 0x44,
    0xc2, 0x36, 0x4, 0x0,

    /* U+F078 "" */
    0x40, 0xb, 0x80, 0x77, 0x87, 0x8f, 0x3c, 0x1f,
    0xe0, 0x3f, 0x0, 0x78, 0x0, 0xc0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 64, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 62, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 3, .adv_w = 86, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 5, .adv_w = 175, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 18, .adv_w = 154, .box_w = 8, .box_h = 15, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 33, .adv_w = 205, .box_w = 12, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 50, .adv_w = 162, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 64, .adv_w = 47, .box_w = 1, .box_h = 4, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 65, .adv_w = 80, .box_w = 2, .box_h = 14, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 69, .adv_w = 80, .box_w = 2, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 73, .adv_w = 92, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 77, .adv_w = 143, .box_w = 7, .box_h = 6, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 83, .adv_w = 47, .box_w = 1, .box_h = 3, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 84, .adv_w = 97, .box_w = 4, .box_h = 1, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 85, .adv_w = 47, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 86, .adv_w = 77, .box_w = 5, .box_h = 15, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 96, .adv_w = 167, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 109, .adv_w = 88, .box_w = 4, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 115, .adv_w = 142, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 125, .adv_w = 140, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 136, .adv_w = 165, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 149, .adv_w = 140, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 160, .adv_w = 152, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 173, .adv_w = 146, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 184, .adv_w = 160, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 197, .adv_w = 152, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 210, .adv_w = 47, .box_w = 1, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 211, .adv_w = 47, .box_w = 1, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 213, .adv_w = 143, .box_w = 7, .box_h = 5, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 218, .adv_w = 143, .box_w = 7, .box_h = 4, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 222, .adv_w = 143, .box_w = 7, .box_h = 5, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 227, .adv_w = 142, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 237, .adv_w = 264, .box_w = 15, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 264, .adv_w = 176, .box_w = 11, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 280, .adv_w = 191, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 293, .adv_w = 179, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 307, .adv_w = 211, .box_w = 11, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 323, .adv_w = 171, .box_w = 8, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 334, .adv_w = 161, .box_w = 8, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 345, .adv_w = 198, .box_w = 10, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 359, .adv_w = 209, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 372, .adv_w = 73, .box_w = 1, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 374, .adv_w = 122, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 383, .adv_w = 177, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 396, .adv_w = 148, .box_w = 7, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 406, .adv_w = 245, .box_w = 12, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 423, .adv_w = 209, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 436, .adv_w = 214, .box_w = 12, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 453, .adv_w = 182, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 466, .adv_w = 214, .box_w = 12, .box_h = 13, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 486, .adv_w = 183, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 499, .adv_w = 154, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 510, .adv_w = 140, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 523, .adv_w = 203, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 536, .adv_w = 172, .box_w = 11, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 552, .adv_w = 276, .box_w = 16, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 574, .adv_w = 159, .box_w = 10, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 588, .adv_w = 156, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 601, .adv_w = 164, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 614, .adv_w = 74, .box_w = 2, .box_h = 14, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 618, .adv_w = 77, .box_w = 5, .box_h = 15, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 628, .adv_w = 74, .box_w = 2, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 632, .adv_w = 144, .box_w = 5, .box_h = 7, .ofs_x = 2, .ofs_y = 2},
    {.bitmap_index = 637, .adv_w = 128, .box_w = 8, .box_h = 1, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 638, .adv_w = 154, .box_w = 3, .box_h = 2, .ofs_x = 3, .ofs_y = 9},
    {.bitmap_index = 639, .adv_w = 147, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 646, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 659, .adv_w = 140, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 666, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 679, .adv_w = 150, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 687, .adv_w = 80, .box_w = 5, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 694, .adv_w = 173, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 707, .adv_w = 171, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 718, .adv_w = 64, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 720, .adv_w = 65, .box_w = 4, .box_h = 14, .ofs_x = -1, .ofs_y = -3},
    {.bitmap_index = 727, .adv_w = 144, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 737, .adv_w = 64, .box_w = 1, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 739, .adv_w = 273, .box_w = 15, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 754, .adv_w = 171, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 762, .adv_w = 156, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 771, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 784, .adv_w = 172, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 797, .adv_w = 98, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 801, .adv_w = 119, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 808, .adv_w = 99, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 815, .adv_w = 170, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 823, .adv_w = 130, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 831, .adv_w = 215, .box_w = 13, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 844, .adv_w = 127, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 852, .adv_w = 130, .box_w = 9, .box_h = 11, .ofs_x = -1, .ofs_y = -3},
    {.bitmap_index = 865, .adv_w = 126, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 872, .adv_w = 77, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 878, .adv_w = 73, .box_w = 1, .box_h = 14, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 880, .adv_w = 77, .box_w = 3, .box_h = 14, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 886, .adv_w = 143, .box_w = 7, .box_h = 3, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 889, .adv_w = 176, .box_w = 11, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 907, .adv_w = 176, .box_w = 12, .box_h = 15, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 930, .adv_w = 257, .box_w = 15, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 951, .adv_w = 214, .box_w = 12, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 971, .adv_w = 214, .box_w = 12, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 991, .adv_w = 147, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1001, .adv_w = 147, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1012, .adv_w = 251, .box_w = 14, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1026, .adv_w = 156, .box_w = 9, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1039, .adv_w = 156, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1051, .adv_w = 224, .box_w = 14, .box_h = 8, .ofs_x = 0, .ofs_y = 2}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint16_t unicode_list_1[] = {
    0x0, 0x1, 0x2, 0x12, 0x14, 0x20, 0x21, 0x22,
    0x32, 0x34, 0xefb4
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 196, .range_length = 61365, .glyph_id_start = 96,
        .unicode_list = unicode_list_1, .glyph_id_ofs_list = NULL, .list_length = 11, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    }
};



/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = NULL,
    .kern_scale = 0,
    .cmap_num = 2,
    .bpp = 1,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif

};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t font_new_scandi_16 = {
#else
lv_font_t font_new_scandi_16 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
    .base_line = 3,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -2,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_NEW_SCANDI_16*/
