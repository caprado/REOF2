void func_0059cf00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059cf00: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059cf04: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059cf08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059cf0c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059cf10: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059cf14: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0059cf18: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0059cf1c: sq $s0, 0($sp)
    a0 = 0;                                                     // 0x0059cf20: move $a0, $zero
    s1 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059cf24: lw $s1, -0x5cc0($gp)
    s0 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cf28: lw $s0, -0x5cc4($gp)
    func_0059bdc0();  // 59bdc0                                 // 0x0059cf2c: jal 0x59bdc0
    a1 = 0;                                                     // 0x0059cf30: move $a1, $zero
    v0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059cf34: lw $v0, -0x5cc0($gp)
    if (s1 != v0) goto label_0x59cf60;                          // 0x0059cf38: bne $s1, $v0, 0x59cf60
    /* nop */                                                   // 0x0059cf3c: nop 
    if (s2 != 0) goto label_0x59cf5c;                           // 0x0059cf40: bnez $s2, 0x59cf5c
    /* nop */                                                   // 0x0059cf44: nop 
    g_0024b430 = s1;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059cf48: sw $s1, -0x5cc0($gp)
    v0 = 0;                                                     // 0x0059cf4c: move $v0, $zero
    g_0024b42c = s0;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cf50: sw $s0, -0x5cc4($gp)
    goto label_0x59cf9c;                                        // 0x0059cf54: b 0x59cf9c
    g_0024b428 = 0;  // Global at 0x0024b428 (gp-0x5cc8)        // 0x0059cf58: sw $zero, -0x5cc8($gp)
label_0x59cf5c:
    s1 = 0;                                                     // 0x0059cf5c: move $s1, $zero
label_0x59cf60:
    a1 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cf60: lw $a1, -0x5cc4($gp)
label_0x59cf64:
    func_0059ca00();  // 59ca00                                 // 0x0059cf64: jal 0x59ca00
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059cf68: lw $a0, -0x5cc0($gp)
    if (v0 == s1) goto label_0x59cf84;                          // 0x0059cf6c: beq $v0, $s1, 0x59cf84
    a0 = 0;                                                     // 0x0059cf70: move $a0, $zero
    func_0059ce60();  // 59ce60                                 // 0x0059cf74: jal 0x59ce60
    a1 = 1;                                                     // 0x0059cf78: addiu $a1, $zero, 1
    goto label_0x59cf64;                                        // 0x0059cf7c: b 0x59cf64
    a1 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cf80: lw $a1, -0x5cc4($gp)
label_0x59cf84:
    v0 = 1;                                                     // 0x0059cf84: addiu $v0, $zero, 1
    if (s3 != v0) goto label_0x59cf9c;                          // 0x0059cf88: bne $s3, $v0, 0x59cf9c
    v0 = 1;                                                     // 0x0059cf8c: addiu $v0, $zero, 1
    func_0059ca50();  // 59ca50                                 // 0x0059cf90: jal 0x59ca50
    /* nop */                                                   // 0x0059cf94: nop 
    v0 = 1;                                                     // 0x0059cf98: addiu $v0, $zero, 1
label_0x59cf9c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059cf9c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059cfa0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cfa4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cfa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059cfac: lq $s0, 0($sp)
    return;                                                     // 0x0059cfb0: jr $ra
    sp = sp + 0x50;                                             // 0x0059cfb4: addiu $sp, $sp, 0x50
}