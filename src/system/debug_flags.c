#include "debug_flags.h"

/**
 * @category core/init
 * @status complete
 * @original func_001b7a70
 * @address 0x001b7a70
 * @description Retail stub of the development feature query: "jr $ra; move $v0, $zero". Callers
 *              pass a feature id (0xe = movie player debug, 0x52 = title-screen debug list, ...)
 *              and take the retail path when it answers 0.
 * @windows_compatibility high
 * @author caprado
 */
int32_t isDebugFeatureEnabled(int32_t featureId) {
    (void)featureId;
    return 0;
}

/**
 * @category core/init
 * @status complete
 * @original func_001b7aa0
 * @address 0x001b7aa0
 * @description Retail stub of a development hook: a bare "jr $ra". Called by the demo overlay
 *              after it resets its work block.
 * @windows_compatibility high
 * @author caprado
 */
void debugFeatureHook(void) {
}
