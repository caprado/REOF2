#define TRACE_CLOCK_NAME "frame"
#define TRACE_CLOCK_EXPR (g_game.counter1)
#define TRACE_WATCH_LIST \
    TRACE_WATCH("frame", g_game.counter1) \
    /* end */
