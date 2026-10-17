void func_00101f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = VPU_VI28;                                              // 0x00101f30: cfc2 $v1, $vi28
    v0 = 1;                                                     // 0x00101f34: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x101f48;                          // 0x00101f38: bne $a0, $v0, 0x101f48
    /* nop */                                                   // 0x00101f3c: nop 
    goto label_0x101f54;                                        // 0x00101f40: b 0x101f54
    v1 = v1 | 8;                                                // 0x00101f44: ori $v1, $v1, 8
label_0x101f48:
    v0 = 0xffff << 16;                                          // 0x00101f48: lui $v0, 0xffff
    v0 = 0xfffffff7;  // v0 | 0xfff7                            // 0x00101f4c: ori $v0, $v0, 0xfff7
    v1 = v1 & v0;                                               // 0x00101f50: and $v1, $v1, $v0
label_0x101f54:
    VPU_VI28 = v1;                                              // 0x00101f54: ctc2 $v1, $vi28
    return;                                                     // 0x00101f58: jr $ra
}