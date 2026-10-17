#include "splash.h"
#include "../../game/game_data.h"
#include "../../game/game_frame_callback.h"
#include "../../graphics/game_font.h"
#include <stdlib.h>

#define SPLASH_TICKS 180

static int32_t s_checked = 0;
static int32_t s_enabled = 0;
static int32_t s_done = 0;
static int32_t s_timer = SPLASH_TICKS;
static float s_alpha = 0.0f;

int32_t splashIsActive(void) {
    if (!s_checked) {
        const char* v = getenv("REOF2_SPLASH");
        s_enabled = (v != NULL && v[0] == '1') ? 1 : 0;
        s_checked = 1;
    }
    return s_enabled && !s_done;
}

void splashTick(void) {
    float alpha = 1.0f;
    s_timer--;
    if (s_timer > SPLASH_TICKS - 30) alpha = (float)(SPLASH_TICKS - s_timer) / 30.0f;
    if (s_timer < 30) alpha = (float)s_timer / 30.0f;
    s_alpha = alpha > 0.0f ? alpha : 0.0f;
    if (s_timer <= 0 || (g_game.padBlock[0].pressed != 0 && s_timer < SPLASH_TICKS - 60)) {
        s_done = 1;
        s_alpha = 0.0f;
        triggerFade(8);
    }
}

void renderSplashText(void) {
    float alpha = s_alpha;
    if (!s_enabled || s_done || alpha <= 0.0f) {
        return;
    }
    drawGameText("REOF2", 278, 170, alpha, alpha, alpha);
    drawGameText("Resident Evil Outbreak File 2", 117, 200, alpha * 0.7f, alpha * 0.7f, alpha * 0.7f);
    drawGameText("Decompiled by caprado", 173, 260, alpha * 0.5f, alpha * 0.5f, alpha * 0.5f);
}
