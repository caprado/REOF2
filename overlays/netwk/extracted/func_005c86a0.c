void func_005c86a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -0xfc;                                                 // 0x005c86a0: addiu $v0, $zero, -0xfc
    if (a0 == v0) goto label_0x5c8734;                          // 0x005c86a4: beq $a0, $v0, 0x5c8734
    v0 = -6;                                                    // 0x005c86a8: addiu $v0, $zero, -6
    v0 = -0xfd;                                                 // 0x005c86ac: addiu $v0, $zero, -0xfd
    if (a0 == v0) goto label_0x5c8728;                          // 0x005c86b0: beq $a0, $v0, 0x5c8728
    v0 = -7;                                                    // 0x005c86b4: addiu $v0, $zero, -7
    v0 = -0xfe;                                                 // 0x005c86b8: addiu $v0, $zero, -0xfe
    if (a0 == v0) goto label_0x5c871c;                          // 0x005c86bc: beq $a0, $v0, 0x5c871c
    v0 = -5;                                                    // 0x005c86c0: addiu $v0, $zero, -5
    v0 = -0xff;                                                 // 0x005c86c4: addiu $v0, $zero, -0xff
    if (a0 == v0) goto label_0x5c8710;                          // 0x005c86c8: beq $a0, $v0, 0x5c8710
    v0 = -4;                                                    // 0x005c86cc: addiu $v0, $zero, -4
    v0 = -0x100;                                                // 0x005c86d0: addiu $v0, $zero, -0x100
    if (a0 == v0) goto label_0x5c8704;                          // 0x005c86d4: beq $a0, $v0, 0x5c8704
    v0 = -3;                                                    // 0x005c86d8: addiu $v0, $zero, -3
    v0 = -1;                                                    // 0x005c86dc: addiu $v0, $zero, -1
    if (a0 == v0) goto label_0x5c86f8;                          // 0x005c86e0: beq $a0, $v0, 0x5c86f8
    /* nop */                                                   // 0x005c86e4: nop 
    if (a0 == 0) goto label_0x5c8740;                           // 0x005c86e8: beqz $a0, 0x5c8740
    /* nop */                                                   // 0x005c86ec: nop 
    goto label_0x5c8740;                                        // 0x005c86f0: b 0x5c8740
    v0 = -3;                                                    // 0x005c86f4: addiu $v0, $zero, -3
label_0x5c86f8:
    goto label_0x5c8740;                                        // 0x005c86f8: b 0x5c8740
    v0 = -2;                                                    // 0x005c86fc: addiu $v0, $zero, -2
    v0 = -3;                                                    // 0x005c8700: addiu $v0, $zero, -3
label_0x5c8704:
    goto label_0x5c8740;                                        // 0x005c8704: b 0x5c8740
    /* nop */                                                   // 0x005c8708: nop 
    v0 = -4;                                                    // 0x005c870c: addiu $v0, $zero, -4
label_0x5c8710:
    goto label_0x5c8740;                                        // 0x005c8710: b 0x5c8740
    /* nop */                                                   // 0x005c8714: nop 
    v0 = -5;                                                    // 0x005c8718: addiu $v0, $zero, -5
label_0x5c871c:
    goto label_0x5c8740;                                        // 0x005c871c: b 0x5c8740
    /* nop */                                                   // 0x005c8720: nop 
    v0 = -7;                                                    // 0x005c8724: addiu $v0, $zero, -7
label_0x5c8728:
    goto label_0x5c8740;                                        // 0x005c8728: b 0x5c8740
    /* nop */                                                   // 0x005c872c: nop 
    v0 = -6;                                                    // 0x005c8730: addiu $v0, $zero, -6
label_0x5c8734:
    goto label_0x5c8740;                                        // 0x005c8734: b 0x5c8740
    /* nop */                                                   // 0x005c8738: nop 
    v0 = -3;                                                    // 0x005c873c: addiu $v0, $zero, -3
label_0x5c8740:
    return;                                                     // 0x005c8740: jr $ra
}