void func_00191fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = FPU_F12;  // move from FPU (bit copy)                  // 0x00191fd0: mfc1 $t0, $f12
    /* nop */                                                   // 0x00191fd4: nop 
    VPU_VF4 = t0;  // 128-bit move to VU0                       // 0x00191fd8: qmtc2 $t0, $vf4
    /* VU0: vsqrt Q, $vf4x */                                   // 0x00191fdc: vsqrt Q, $vf4x
    /* VU0: vwaitq  */                                          // 0x00191fe0: vwaitq 
    /* VU0: vaddq.x $vf4, $vf0, Q */                            // 0x00191fe4: vaddq.x $vf4, $vf0, Q
    t0 = VPU_VF4;  // 128-bit move from VU0                     // 0x00191fe8: qmfc2 $t0, $vf4
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x00191fec: mtc1 $t0, $f0
    return;                                                     // 0x00191ff0: jr $ra
}