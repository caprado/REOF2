/** @category graphics/render @status complete @author caprado */
void func_0018f030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018f030: mfc1 $t0, $f12
    /* nop */                                                   // 0x0018f034: nop 
    VPU_VF3 = t0;  // 128-bit move to VU0                       // 0x0018f038: qmtc2 $t0, $vf3
    t0 = FPU_F14;  // move from FPU (bit copy)                  // 0x0018f03c: mfc1 $t0, $f14
    /* nop */                                                   // 0x0018f040: nop 
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x0018f044: qmtc2 $t0, $vf4
    t0 = FPU_F16;  // move from FPU (bit copy)                  // 0x0018f048: mfc1 $t0, $f16
    /* nop */                                                   // 0x0018f04c: nop 
    VPU_VF5 = t0;  // 128-bit move to VU0                       // 0x0018f050: qmtc2 $t0, $vf5
    t0 = FPU_F13;  // move from FPU (bit copy)                  // 0x0018f054: mfc1 $t0, $f13
    /* nop */                                                   // 0x0018f058: nop 
    VPU_VF6 = t0;  // 128-bit move to VU0                       // 0x0018f05c: qmtc2 $t0, $vf6
    t0 = FPU_F15;  // move from FPU (bit copy)                  // 0x0018f060: mfc1 $t0, $f15
    /* nop */                                                   // 0x0018f064: nop 
    VPU_VF7 = t0;  // 128-bit move to VU0                       // 0x0018f068: qmtc2 $t0, $vf7
    /* VU0: vsub.x $vf8, $vf5, $vf4 */                          // 0x0018f06c: vsub.x $vf8, $vf5, $vf4
    /* VU0: vdiv Q, $vf0w, $vf8x */                             // 0x0018f070: vdiv Q, $vf0w, $vf8x
    /* VU0: vsub.x $vf9, $vf7, $vf6 */                          // 0x0018f074: vsub.x $vf9, $vf7, $vf6
    /* VU0: vmul.x $vf10, $vf5, $vf6 */                         // 0x0018f078: vmul.x $vf10, $vf5, $vf6
    /* VU0: vmul.x $vf11, $vf4, $vf7 */                         // 0x0018f07c: vmul.x $vf11, $vf4, $vf7
    /* VU0: vsub.x $vf10, $vf10, $vf11 */                       // 0x0018f080: vsub.x $vf10, $vf10, $vf11
    /* VU0: vwaitq  */                                          // 0x0018f084: vwaitq 
    /* VU0: vmulq.x $vf9, $vf9, Q */                            // 0x0018f088: vmulq.x $vf9, $vf9, Q
    /* VU0: vmulq.x $vf10, $vf10, Q */                          // 0x0018f08c: vmulq.x $vf10, $vf10, Q
    /* VU0: vmul.x $vf4, $vf9, $vf3 */                          // 0x0018f090: vmul.x $vf4, $vf9, $vf3
    /* VU0: vadd.x $vf4, $vf4, $vf10 */                         // 0x0018f094: vadd.x $vf4, $vf4, $vf10
    t0 = VPU_VF4;  // 128-bit move from VU0                     // 0x0018f098: qmfc2 $t0, $vf4
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x0018f09c: mtc1 $t0, $f0
    return;                                                     // 0x0018f0a0: jr $ra
}