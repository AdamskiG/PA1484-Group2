/*******************************************************************************
 * Size: 18 px
 * Bpp: 1
 * Opts: --bpp 1 --size 18 --no-compress --stride 1 --align 1 --font Montserrat-SemiBold.ttf --symbols ÅÄÖåäöæøÆØ --format lvgl -o font_scandic.c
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



#ifndef FONT_SCANDIC
#define FONT_SCANDIC 1
#endif

#if FONT_SCANDIC

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+00C4 "Ä" */
    0xc, 0xc0, 0x33, 0x0, 0x0, 0x1, 0xe0, 0x7,
    0x80, 0x3f, 0x0, 0xfc, 0x3, 0x30, 0x1c, 0xe0,
    0x61, 0x83, 0x87, 0xf, 0xfc, 0x7f, 0xf9, 0xc0,
    0xe6, 0x1, 0xb8, 0x7,

    /* U+00C5 "Å" */
    0x3, 0x0, 0x12, 0x0, 0x48, 0x1, 0xe0, 0x0,
    0x0, 0xc, 0x0, 0x78, 0x1, 0xe0, 0xf, 0xc0,
    0x33, 0x0, 0xcc, 0x6, 0x18, 0x18, 0x60, 0xff,
    0xc3, 0xff, 0x1c, 0xe, 0x60, 0x1b, 0x80, 0x70,

    /* U+00C6 "Æ" */
    0x1, 0xff, 0xc0, 0x3f, 0xf8, 0xd, 0x80, 0x3,
    0xb0, 0x0, 0x66, 0x0, 0x1c, 0xff, 0x83, 0x1f,
    0xf0, 0xe3, 0x0, 0x1f, 0xe0, 0x7, 0xfc, 0x1,
    0xc1, 0x80, 0x30, 0x3f, 0xfe, 0x7, 0xfe,

    /* U+00D6 "Ö" */
    0xc, 0xc0, 0x66, 0x0, 0x0, 0x0, 0x0, 0xf8,
    0x1f, 0xf1, 0xc1, 0xcc, 0x6, 0xc0, 0x1e, 0x0,
    0xf0, 0x7, 0x80, 0x3c, 0x1, 0xb0, 0x19, 0xc1,
    0xc7, 0xfc, 0xf, 0x80,

    /* U+00D8 "Ø" */
    0x0, 0x30, 0x3, 0x3, 0xf0, 0x7f, 0xc7, 0xf,
    0x30, 0xdb, 0x4, 0x78, 0x63, 0xc2, 0x1e, 0x30,
    0xf3, 0x6, 0xd8, 0x67, 0x87, 0x1f, 0xf0, 0xfe,
    0x6, 0x0,

    /* U+00E4 "ä" */
    0x36, 0x1b, 0x0, 0x0, 0x3, 0xe7, 0xf9, 0xe,
    0x3, 0x3f, 0xff, 0xf0, 0x78, 0x7f, 0xfb, 0xec,

    /* U+00E5 "å" */
    0x1c, 0x11, 0x8, 0x83, 0x80, 0x1, 0xf3, 0xfc,
    0x87, 0x1, 0x9f, 0xff, 0xf8, 0x3c, 0x3f, 0xfc,
    0xf6,

    /* U+00E6 "æ" */
    0x3e, 0x3c, 0xff, 0xfe, 0x43, 0xc6, 0x1, 0x83,
    0x3f, 0xff, 0xff, 0xff, 0xc1, 0x80, 0xc3, 0xc2,
    0xff, 0xfe, 0x3c, 0x3c,

    /* U+00F6 "ö" */
    0x33, 0xc, 0xc0, 0x0, 0x0, 0x1e, 0x1f, 0xe6,
    0x1b, 0x3, 0xc0, 0xf0, 0x3c, 0xd, 0x86, 0x7f,
    0x87, 0x80,

    /* U+00F8 "ø" */
    0x1, 0x87, 0xc7, 0xf9, 0x8e, 0xc4, 0xf1, 0x3c,
    0x8f, 0x23, 0x71, 0x9f, 0xe3, 0xe1, 0x80, 0x40,
    0x0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 216, .box_w = 14, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 28, .adv_w = 216, .box_w = 14, .box_h = 18, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 60, .adv_w = 306, .box_w = 19, .box_h = 13, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 91, .adv_w = 242, .box_w = 13, .box_h = 17, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 119, .adv_w = 242, .box_w = 13, .box_h = 16, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 145, .adv_w = 175, .box_w = 9, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 161, .adv_w = 175, .box_w = 9, .box_h = 15, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 178, .adv_w = 286, .box_w = 16, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 198, .adv_w = 186, .box_w = 10, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 216, .adv_w = 186, .box_w = 10, .box_h = 13, .ofs_x = 1, .ofs_y = -2}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint16_t unicode_list_0[] = {
    0x0, 0x1, 0x2, 0x12, 0x14, 0x20, 0x21, 0x22,
    0x32, 0x34
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 196, .range_length = 53, .glyph_id_start = 1,
        .unicode_list = unicode_list_0, .glyph_id_ofs_list = NULL, .list_length = 10, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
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
    .cmap_num = 1,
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
const lv_font_t font_scandic = {
#else
lv_font_t font_scandic = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 20,          /*The maximum line height required by the font*/
    .base_line = 2,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -2,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = &lv_font_montserrat_28,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_SCANDIC*/
