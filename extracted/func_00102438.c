void func_00102438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = VPU_VI28;                                              // 0x00102438: cfc2 $v1, $vi28
    v0 = 1;                                                     // 0x0010243c: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x102450;                          // 0x00102440: bne $a0, $v0, 0x102450
    /* nop */                                                   // 0x00102444: nop 
    goto label_0x10245c;                                        // 0x00102448: b 0x10245c
    v1 = v1 | 0x400;                                            // 0x0010244c: ori $v1, $v1, 0x400
label_0x102450:
    v0 = 0xffff << 16;                                          // 0x00102450: lui $v0, 0xffff
    v0 = 0xfffffbff;  // v0 | 0xfbff                            // 0x00102454: ori $v0, $v0, 0xfbff
    v1 = v1 & v0;                                               // 0x00102458: and $v1, $v1, $v0
label_0x10245c:
    VPU_VI28 = v1;                                              // 0x0010245c: ctc2 $v1, $vi28
    return;                                                     // 0x00102460: jr $ra
}