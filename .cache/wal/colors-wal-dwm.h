static const char norm_fg[] = "#e0b0bb";
static const char norm_bg[] = "#020F1B";
static const char norm_border[] = "#9c7b82";

static const char sel_fg[] = "#e0b0bb";
static const char sel_bg[] = "#674E68";
static const char sel_border[] = "#e0b0bb";

static const char urg_fg[] = "#e0b0bb";
static const char urg_bg[] = "#4A4458";
static const char urg_border[] = "#4A4458";

static const char *colors[][3]      = {
    /*               fg           bg         border                         */
    [SchemeNorm] = { norm_fg,     norm_bg,   norm_border }, // unfocused wins
    [SchemeSel]  = { sel_fg,      sel_bg,    sel_border },  // the focused win
    [SchemeUrg] =  { urg_fg,      urg_bg,    urg_border },
};
