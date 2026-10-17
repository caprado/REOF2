void func_006d3268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    /* VU0: vmuly.xw $vf14, $vf23, $vf5y */                     // 0x006d3268: vmuly.xw $vf14, $vf23, $vf5y
    VPU_VF12 = v1;  // 128-bit move to VU0                      // 0x006d326c: qmtc2.i $v1, $vf12
    return func_03bffce4();  // Tail call                       // 0x006d3270: j 0x3bffce4
    /* sdr $t7, -0x4b96($t9) */                                 // 0x006d3274: sdr $t7, -0x4b96($t9)
}