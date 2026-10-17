void func_00101f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = VPU_VI28;                                              // 0x00101f00: cfc2 $v1, $vi28
    v0 = 1;                                                     // 0x00101f04: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x101f18;                          // 0x00101f08: bne $a0, $v0, 0x101f18
    /* nop */                                                   // 0x00101f0c: nop 
    goto label_0x101f24;                                        // 0x00101f10: b 0x101f24
    v1 = v1 | 4;                                                // 0x00101f14: ori $v1, $v1, 4
label_0x101f18:
    v0 = 0xffff << 16;                                          // 0x00101f18: lui $v0, 0xffff
    v0 = 0xfffffffb;  // v0 | 0xfffb                            // 0x00101f1c: ori $v0, $v0, 0xfffb
    v1 = v1 & v0;                                               // 0x00101f20: and $v1, $v1, $v0
label_0x101f24:
    VPU_VI28 = v1;                                              // 0x00101f24: ctc2 $v1, $vi28
    return;                                                     // 0x00101f28: jr $ra
}