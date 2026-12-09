#include "logo.h"

LV_IMG_DECLARE(wu_logo);

/* Static image: drawn once, no timers, so no extra wake-ups or battery cost. */
void draw_logo(lv_obj_t *parent) {
    lv_obj_t *art = lv_img_create(parent);
    lv_img_set_src(art, &wu_logo);

    /* Centre the logo in the area left of the 68px status canvas (battery and
     * connection icons) that sits at the right of the 160x68 screen. */
    lv_obj_align(art, LV_ALIGN_TOP_LEFT, (SCREEN_HEIGHT - BUFFER_SIZE - wu_logo.header.w) / 2,
                 (SCREEN_WIDTH - wu_logo.header.h) / 2);
}
