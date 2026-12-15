/* Fallback colours used only when the pywal-generated
 * ~/.cache/wal/colors-wal-dwm.h is not present (see config.h).
 * Values mirror a pywal palette captured from the author's setup;
 * regenerate with pywal or edit freely — config.h includes this file
 * only as a fallback. */
static const char norm_fg[] = "#d3d3d3";
static const char norm_bg[] = "#505050";
static const char norm_border[] = "#988181";

static const char sel_fg[] = "#d3d3d3";
static const char sel_bg[] = "#A5A5A5";
static const char sel_border[] = "#d3d3d3";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // focused wins
};
