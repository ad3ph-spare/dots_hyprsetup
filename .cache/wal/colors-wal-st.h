const char *colorname[] = {

  /* 8 normal colors */
  [0] = "#020F1B", /* black   */
  [1] = "#4A4458", /* red     */
  [2] = "#674E68", /* green   */
  [3] = "#863D4C", /* yellow  */
  [4] = "#9C546E", /* blue    */
  [5] = "#D16775", /* magenta */
  [6] = "#A86989", /* cyan    */
  [7] = "#e0b0bb", /* white   */

  /* 8 bright colors */
  [8]  = "#9c7b82",  /* black   */
  [9]  = "#4A4458",  /* red     */
  [10] = "#674E68", /* green   */
  [11] = "#863D4C", /* yellow  */
  [12] = "#9C546E", /* blue    */
  [13] = "#D16775", /* magenta */
  [14] = "#A86989", /* cyan    */
  [15] = "#e0b0bb", /* white   */

  /* special colors */
  [256] = "#020F1B", /* background */
  [257] = "#e0b0bb", /* foreground */
  [258] = "#e0b0bb",     /* cursor */
};

/* Default colors (colorname index)
 * foreground, background, cursor */
 unsigned int defaultbg = 0;
 unsigned int defaultfg = 257;
 unsigned int defaultcs = 258;
 unsigned int defaultrcs= 258;
