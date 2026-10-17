void func_005a0b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a0b10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a0b14: sd $ra, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b18: lw $v1, -0x5ddc($gp)
    v0 = *(uint8_t*)((v1) + 0x33);                              // 0x005a0b1c: lbu $v0, 0x33($v1)
    if (v0 == 0) goto label_0x5a0b5c;                           // 0x005a0b20: beqz $v0, 0x5a0b5c
    a0 = v1 + 0x33;                                             // 0x005a0b24: addiu $a0, $v1, 0x33
    *(uint8_t*)(a0) = 0;                                        // 0x005a0b28: sb $zero, 0($a0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b2c: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2c) = 0;                               // 0x005a0b30: sb $zero, 0x2c($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b34: lw $v0, -0x5ddc($gp)
    *(uint8_t*)((v0) + 0x2a) = 0;                               // 0x005a0b38: sb $zero, 0x2a($v0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b3c: lw $v1, -0x5ddc($gp)
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005a0b40: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5a0b94;                           // 0x005a0b44: beqz $v0, 0x5a0b94
    /* nop */                                                   // 0x005a0b48: nop 
    *(uint16_t*)((v1) + 0x30) = 0;                              // 0x005a0b4c: sh $zero, 0x30($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b50: lw $v0, -0x5ddc($gp)
    goto label_0x5a0b94;                                        // 0x005a0b54: b 0x5a0b94
    *(uint8_t*)((v0) + 0x160) = 0;                              // 0x005a0b58: sb $zero, 0x160($v0)
label_0x5a0b5c:
    v0 = *(uint8_t*)((v1) + 0x160);                             // 0x005a0b5c: lbu $v0, 0x160($v1)
    if (v0 == 0) goto label_0x5a0b90;                           // 0x005a0b60: beqz $v0, 0x5a0b90
    v0 = -1;                                                    // 0x005a0b64: addiu $v0, $zero, -1
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x005a0b68: sb $zero, 0x2c($v1)
    a1 = 0;                                                     // 0x005a0b6c: move $a1, $zero
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b70: lw $v0, -0x5ddc($gp)
    a2 = 4;                                                     // 0x005a0b74: addiu $a2, $zero, 4
    *(uint16_t*)((v0) + 0x30) = 0;                              // 0x005a0b78: sh $zero, 0x30($v0)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a0b7c: lw $v0, -0x5ddc($gp)
    func_00107c70();  // 107c70                                 // 0x005a0b80: jal 0x107c70
    a0 = v0 + 0x160;                                            // 0x005a0b84: addiu $a0, $v0, 0x160
    goto label_0x5a0b98;                                        // 0x005a0b88: b 0x5a0b98
    a0 = 2;                                                     // 0x005a0b8c: addiu $a0, $zero, 2
label_0x5a0b90:
    *(uint8_t*)((v1) + 0x36) = v0;                              // 0x005a0b90: sb $v0, 0x36($v1)
label_0x5a0b94:
    a0 = 2;                                                     // 0x005a0b94: addiu $a0, $zero, 2
label_0x5a0b98:
    func_001b8010();  // 1b8010                                 // 0x005a0b98: jal 0x1b8010
    /* nop */                                                   // 0x005a0b9c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005a0ba0: ld $ra, 0($sp)
    return;                                                     // 0x005a0ba4: jr $ra
    sp = sp + 0x10;                                             // 0x005a0ba8: addiu $sp, $sp, 0x10
}