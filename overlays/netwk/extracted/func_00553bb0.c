void func_00553bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00553bb0: addiu $sp, $sp, -0x40
    v1 = 0xc;                                                   // 0x00553bb4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00553bb8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00553bbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00553bc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00553bc4: sq $s0, 0($sp)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553bc8: lw $a1, -0x5ddc($gp)
    a0 = *(uint8_t*)((a1) + 0x21);                              // 0x00553bcc: lbu $a0, 0x21($a1)
    if (a0 == v1) goto label_0x553c10;                          // 0x00553bd0: beq $a0, $v1, 0x553c10
    v1 = 0xd;                                                   // 0x00553bd4: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x553c10;                          // 0x00553bd8: beq $a0, $v1, 0x553c10
    /* nop */                                                   // 0x00553bdc: nop 
    v1 = *(uint8_t*)((a1) + 0x160);                             // 0x00553be0: lbu $v1, 0x160($a1)
    if (v1 != 0) goto label_0x553c10;                           // 0x00553be4: bnez $v1, 0x553c10
    /* nop */                                                   // 0x00553be8: nop 
    v1 = *(uint8_t*)((a1) + 0x4c);                              // 0x00553bec: lbu $v1, 0x4c($a1)
    if (v1 != 0) goto label_0x553c10;                           // 0x00553bf0: bnez $v1, 0x553c10
    /* nop */                                                   // 0x00553bf4: nop 
    v0 = 1;                                                     // 0x00553bf8: addiu $v0, $zero, 1
    a0 = 2;                                                     // 0x00553bfc: addiu $a0, $zero, 2
    func_001b8010();  // 1b8010                                 // 0x00553c00: jal 0x1b8010
    *(uint8_t*)((a1) + 0x36) = v0;                              // 0x00553c04: sb $v0, 0x36($a1)
    goto label_0x553d20;                                        // 0x00553c08: b 0x553d20
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00553c0c: ld $ra, 0x30($sp)
label_0x553c10:
    v1 = *(uint8_t*)((a1) + 0x33);                              // 0x00553c10: lbu $v1, 0x33($a1)
    if (v1 != 0) goto label_0x553ce4;                           // 0x00553c14: bnez $v1, 0x553ce4
    a0 = a1 + 0x33;                                             // 0x00553c18: addiu $a0, $a1, 0x33
    v1 = *(uint8_t*)((a1) + 0x160);                             // 0x00553c1c: lbu $v1, 0x160($a1)
    if (v1 == 0) goto label_0x553c70;                           // 0x00553c20: beqz $v1, 0x553c70
    a0 = a1 + 0x160;                                            // 0x00553c24: addiu $a0, $a1, 0x160
    v1 = *(uint16_t*)((a1) + 0x30);                             // 0x00553c28: lhu $v1, 0x30($a1)
    if (v1 == 0) goto label_0x553d1c;                           // 0x00553c2c: beqz $v1, 0x553d1c
    /* nop */                                                   // 0x00553c30: nop 
    a1 = a0 + v1;                                               // 0x00553c34: addu $a1, $a0, $v1
    func_0010a860();  // 10a860                                 // 0x00553c38: jal 0x10a860
    *(uint8_t*)((a1) + -2) = 0;                                 // 0x00553c3c: sb $zero, -2($a1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553c40: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x30);                             // 0x00553c44: lhu $v0, 0x30($v1)
    v0 = v0 + -2;                                               // 0x00553c48: addiu $v0, $v0, -2
    *(uint16_t*)((v1) + 0x30) = v0;                             // 0x00553c4c: sh $v0, 0x30($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553c50: lw $v0, -0x5ddc($gp)
    v0 = *(uint16_t*)((v0) + 0x30);                             // 0x00553c54: lhu $v0, 0x30($v0)
    if (v0 != 0) goto label_0x553ccc;                           // 0x00553c58: bnez $v0, 0x553ccc
    a0 = 0;                                                     // 0x00553c5c: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00553c60: jal 0x552e80
    a1 = 0;                                                     // 0x00553c64: move $a1, $zero
    goto label_0x553cd0;                                        // 0x00553c68: b 0x553cd0
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553c6c: lw $v0, -0x5ddc($gp)
label_0x553c70:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553c70: lw $v1, -0x5ddc($gp)
    s0 = *(uint16_t*)((v1) + 0x2e);                             // 0x00553c74: lhu $s0, 0x2e($v1)
    if (s0 == 0) goto label_0x553d1c;                           // 0x00553c78: beqz $s0, 0x553d1c
    s1 = v1 + 0x4c;                                             // 0x00553c7c: addiu $s1, $v1, 0x4c
    a0 = s1;                                                    // 0x00553c80: move $a0, $s1
    func_005b7a80();  // 5b7a80                                 // 0x00553c84: jal 0x5b7a80
    a1 = s0;                                                    // 0x00553c88: move $a1, $s0
    s2 = v0;                                                    // 0x00553c8c: move $s2, $v0
    a1 = s1 + s0;                                               // 0x00553c90: addu $a1, $s1, $s0
    v0 = a1 - s2;                                               // 0x00553c94: subu $v0, $a1, $s2
    a0 = s1;                                                    // 0x00553c98: move $a0, $s1
    func_0010a860();  // 10a860                                 // 0x00553c9c: jal 0x10a860
    *(uint8_t*)(v0) = 0;                                        // 0x00553ca0: sb $zero, 0($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ca4: lw $v1, -0x5ddc($gp)
    v0 = *(uint16_t*)((v1) + 0x2e);                             // 0x00553ca8: lhu $v0, 0x2e($v1)
    v0 = v0 - s2;                                               // 0x00553cac: subu $v0, $v0, $s2
    *(uint16_t*)((v1) + 0x2e) = v0;                             // 0x00553cb0: sh $v0, 0x2e($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553cb4: lw $v0, -0x5ddc($gp)
    v0 = *(uint16_t*)((v0) + 0x2e);                             // 0x00553cb8: lhu $v0, 0x2e($v0)
    if (v0 != 0) goto label_0x553ccc;                           // 0x00553cbc: bnez $v0, 0x553ccc
    a0 = 0;                                                     // 0x00553cc0: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x00553cc4: jal 0x552e80
    a1 = 0;                                                     // 0x00553cc8: move $a1, $zero
label_0x553ccc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ccc: lw $v0, -0x5ddc($gp)
label_0x553cd0:
    a0 = 0;                                                     // 0x00553cd0: move $a0, $zero
    func_001b8010();  // 1b8010                                 // 0x00553cd4: jal 0x1b8010
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x00553cd8: sb $zero, 0x2c($v0)
    goto label_0x553d1c;                                        // 0x00553cdc: b 0x553d1c
    /* nop */                                                   // 0x00553ce0: nop 
label_0x553ce4:
    *(uint8_t*)(a0) = 0;                                        // 0x00553ce4: sb $zero, 0($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553ce8: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x00553cec: sb $zero, 0x2c($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553cf0: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x00553cf4: sb $zero, 0x2a($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553cf8: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x00553cfc: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x553d14;                           // 0x00553d00: beqz $v0, 0x553d14
    /* nop */                                                   // 0x00553d04: nop 
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x00553d08: sh $zero, 0x30($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553d0c: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x00553d10: sb $zero, 0x160($v0)
label_0x553d14:
    func_001b8010();  // 1b8010                                 // 0x00553d14: jal 0x1b8010
    a0 = 0;                                                     // 0x00553d18: move $a0, $zero
label_0x553d1c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00553d1c: ld $ra, 0x30($sp)
label_0x553d20:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00553d20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00553d24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00553d28: lq $s0, 0($sp)
    return;                                                     // 0x00553d2c: jr $ra
    sp = sp + 0x40;                                             // 0x00553d30: addiu $sp, $sp, 0x40
}