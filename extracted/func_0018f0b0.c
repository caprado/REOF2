/** @category graphics/render @status complete @author caprado */
void func_0018f0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f0b0: mfc1 $t0, $f12
    /* nop */                                                   // 0x0018f0b4: nop 
    VPU_VF3 = t0;  // 128-bit move to VU0                       // 0x0018f0b8: qmtc2 $t0, $vf3
    t0 = FPU_F14;  // move from FPU (bit copy)                  // 0x0018f0bc: mfc1 $t0, $f14
    /* nop */                                                   // 0x0018f0c0: nop 
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0018f0c4: qmtc2 $t0, $vf4
    t0 = FPU_F17;  // move from FPU (bit copy)                  // 0x0018f0c8: mfc1 $t0, $f17
    /* nop */                                                   // 0x0018f0cc: nop 
    VPU_VF5 = t0;  // 128-bit move to VU0                       // 0x0018f0d0: qmtc2 $t0, $vf5
    t0 = FPU_F13;  // move from FPU (bit copy)                  // 0x0018f0d4: mfc1 $t0, $f13
    /* nop */                                                   // 0x0018f0d8: nop 
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0018f0dc: qmtc2 $t0, $vf6
    t0 = FPU_F16;  // move from FPU (bit copy)                  // 0x0018f0e0: mfc1 $t0, $f16
    /* nop */                                                   // 0x0018f0e4: nop 
    VPU_VF7 = t0;  // 128-bit move to VU0                       // 0x0018f0e8: qmtc2 $t0, $vf7
    t0 = FPU_F15;  // move from FPU (bit copy)                  // 0x0018f0ec: mfc1 $t0, $f15
    /* nop */                                                   // 0x0018f0f0: nop 
    VPU_VF8 = t0;  // 128-bit move to VU0                       // 0x0018f0f4: qmtc2 $t0, $vf8
    t0 = FPU_F18;  // move from FPU (bit copy)                  // 0x0018f0f8: mfc1 $t0, $f18
    /* nop */                                                   // 0x0018f0fc: nop 
    VPU_VF2 = t0;  // 128-bit move to VU0                       // 0x0018f100: qmtc2 $t0, $vf2
    /* VU0: vsub.x $vf9, $vf3, $vf4 */                          // 0x0018f104: vsub.x $vf9, $vf3, $vf4
    /* VU0: vsub.x $vf10, $vf5, $vf4 */                         // 0x0018f108: vsub.x $vf10, $vf5, $vf4
    /* VU0: vdiv Q, $vf0w, $vf10x */                            // 0x0018f10c: vdiv Q, $vf0w, $vf10x
    /* VU0: vwaitq  */                                          // 0x0018f110: vwaitq 
    /* VU0: vaddq.x $vf10, $vf0, Q */                           // 0x0018f114: vaddq.x $vf10, $vf0, Q
    /* VU0: vmul.x $vf11, $vf10, $vf10 */                       // 0x0018f118: vmul.x $vf11, $vf10, $vf10
    /* VU0: vmul.x $vf12, $vf9, $vf9 */                         // 0x0018f11c: vmul.x $vf12, $vf9, $vf9
    /* VU0: vmul.x $vf13, $vf12, $vf10 */                       // 0x0018f120: vmul.x $vf13, $vf12, $vf10
    /* VU0: vmul.x $vf14, $vf12, $vf9 */                        // 0x0018f124: vmul.x $vf14, $vf12, $vf9
    /* VU0: vmul.x $vf14, $vf14, $vf11 */                       // 0x0018f128: vmul.x $vf14, $vf14, $vf11
    /* VU0: vaddw.x $vf1, $vf0, $vf0w */                        // 0x0018f12c: vaddw.x $vf1, $vf0, $vf0w
    /* VU0: vadd.x $vf1, $vf1, $vf1 */                          // 0x0018f130: vadd.x $vf1, $vf1, $vf1
    /* VU0: vmul.x $vf15, $vf1, $vf14 */                        // 0x0018f134: vmul.x $vf15, $vf1, $vf14
    /* VU0: vmul.x $vf15, $vf15, $vf10 */                       // 0x0018f138: vmul.x $vf15, $vf15, $vf10
    /* VU0: vaddw.x $vf1, $vf1, $vf0w */                        // 0x0018f13c: vaddw.x $vf1, $vf1, $vf0w
    /* VU0: vmul.x $vf16, $vf1, $vf12 */                        // 0x0018f140: vmul.x $vf16, $vf1, $vf12
    /* VU0: vmul.x $vf16, $vf16, $vf11 */                       // 0x0018f144: vmul.x $vf16, $vf16, $vf11
    /* VU0: vsub.x $vf17, $vf15, $vf16 */                       // 0x0018f148: vsub.x $vf17, $vf15, $vf16
    /* VU0: vaddw.x $vf17, $vf17, $vf0w */                      // 0x0018f14c: vaddw.x $vf17, $vf17, $vf0w
    /* VU0: vmul.x $vf17, $vf6, $vf17 */                        // 0x0018f150: vmul.x $vf17, $vf6, $vf17
    /* VU0: vsub.x $vf18, $vf16, $vf15 */                       // 0x0018f154: vsub.x $vf18, $vf16, $vf15
    /* VU0: vmul.x $vf18, $vf7, $vf18 */                        // 0x0018f158: vmul.x $vf18, $vf7, $vf18
    /* VU0: vadd.x $vf17, $vf17, $vf18 */                       // 0x0018f15c: vadd.x $vf17, $vf17, $vf18
    /* VU0: vsub.x $vf18, $vf14, $vf13 */                       // 0x0018f160: vsub.x $vf18, $vf14, $vf13
    /* VU0: vsub.x $vf18, $vf18, $vf13 */                       // 0x0018f164: vsub.x $vf18, $vf18, $vf13
    /* VU0: vadd.x $vf18, $vf18, $vf9 */                        // 0x0018f168: vadd.x $vf18, $vf18, $vf9
    /* VU0: vmul.x $vf18, $vf8, $vf18 */                        // 0x0018f16c: vmul.x $vf18, $vf8, $vf18
    /* VU0: vadd.x $vf17, $vf17, $vf18 */                       // 0x0018f170: vadd.x $vf17, $vf17, $vf18
    /* VU0: vsub.x $vf18, $vf14, $vf13 */                       // 0x0018f174: vsub.x $vf18, $vf14, $vf13
    /* VU0: vmul.x $vf18, $vf2, $vf18 */                        // 0x0018f178: vmul.x $vf18, $vf2, $vf18
    /* VU0: vadd.x $vf17, $vf17, $vf18 */                       // 0x0018f17c: vadd.x $vf17, $vf17, $vf18
    t0 = VPU_VF17;  // 128-bit move from VU0                    // 0x0018f180: qmfc2 $t0, $vf17
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0018f184: mtc1 $t0, $f0
    return;                                                     // 0x0018f188: jr $ra
}