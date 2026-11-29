/*******************************************************************************
 * Size: 18 px
 * Bpp: 1
 * Opts: --bpp 1 --size 18 --no-compress --stride 1 --align 1 --font Montserrat-VariableFont_wght.ttf --symbols åäöÅÄÖæøÆØ --format lvgl -o font_scandic_merged_18.c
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



#ifndef FONT_SCANDIC_MERGED_18
#define FONT_SCANDIC_MERGED_18 1
#endif

#if FONT_SCANDIC_MERGED_18

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+00C4 "Ä" */
    0x9, 0x0, 0x0, 0x0, 0x0, 0x20, 0x6, 0x0,
    0x90, 0x9, 0x1, 0x8, 0x10, 0x82, 0x4, 0x20,
    0x43, 0xfe, 0x40, 0x28, 0x2, 0x80, 0x10,

    /* U+00C5 "Å" */
    0x6, 0x0, 0x90, 0x6, 0x0, 0x0, 0x4, 0x0,
    0xa0, 0xa, 0x1, 0x10, 0x11, 0x1, 0x8, 0x20,
    0x82, 0x4, 0x3f, 0xc4, 0x2, 0x80, 0x28, 0x1,

    /* U+00C6 "Æ" */
    0x0, 0xfe, 0x1, 0xc0, 0x0, 0xa0, 0x0, 0x90,
    0x0, 0x88, 0x0, 0x47, 0xf8, 0x42, 0x0, 0x41,
    0x0, 0x3f, 0x80, 0x20, 0x40, 0x20, 0x20, 0x10,
    0x1f, 0xe0,

    /* U+00D6 "Ö" */
    0x4, 0x0, 0x0, 0x0, 0x0, 0x3, 0xf0, 0x30,
    0x31, 0x0, 0x48, 0x0, 0xa0, 0x2, 0x80, 0x6,
    0x0, 0x18, 0x0, 0xa0, 0x2, 0x40, 0x18, 0x80,
    0x41, 0xfe, 0x0,

    /* U+00D8 "Ø" */
    0x0, 0x10, 0x0, 0x80, 0xfc, 0xc, 0x1c, 0x40,
    0x92, 0x2, 0x28, 0x10, 0xa0, 0x81, 0x82, 0x6,
    0x10, 0x28, 0x40, 0x92, 0x6, 0x30, 0x10, 0x73,
    0x80, 0x30, 0x0,

    /* U+00E4 "ä" */
    0x24, 0x0, 0x0, 0x3c, 0x2, 0x1, 0x1, 0x1f,
    0xc1, 0x81, 0x81, 0x7f,

    /* U+00E5 "å" */
    0x18, 0x24, 0x24, 0x18, 0x0, 0x3c, 0x2, 0x1,
    0x1, 0x1f, 0xc1, 0x81, 0x81, 0x7f,

    /* U+00E6 "æ" */
    0x3c, 0x78, 0x2, 0x86, 0x1, 0x2, 0x1, 0x1,
    0x1f, 0xff, 0xc1, 0x0, 0x81, 0x0, 0x82, 0x80,
    0x7c, 0x7c,

    /* U+00F6 "ö" */
    0x0, 0x0, 0x0, 0x0, 0x78, 0x61, 0xa0, 0x28,
    0x6, 0x1, 0x80, 0x60, 0x24, 0x8, 0xfc,

    /* U+00F8 "ø" */
    0x0, 0x0, 0x41, 0xe1, 0x8e, 0x84, 0xa1, 0x18,
    0x86, 0x21, 0x90, 0x94, 0x23, 0x30, 0xb0, 0x0,
    0x0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 198, .box_w = 12, .box_h = 15, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 23, .adv_w = 198, .box_w = 12, .box_h = 16, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 47, .adv_w = 289, .box_w = 17, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 73, .adv_w = 241, .box_w = 14, .box_h = 15, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 100, .adv_w = 241, .box_w = 14, .box_h = 15, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 127, .adv_w = 165, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 139, .adv_w = 165, .box_w = 8, .box_h = 14, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 153, .adv_w = 282, .box_w = 16, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 176, .box_w = 10, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 186, .adv_w = 176, .box_w = 10, .box_h = 13, .ofs_x = 1, .ofs_y = -2}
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
const lv_font_t font_scandic_merged_18 = {
#else
lv_font_t font_scandic_merged_18 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
    .base_line = 2,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -2,
    .underline_thickness = 1,
#endif
    .static_bitmap = 0,
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_SCANDIC_MERGED_18*/
