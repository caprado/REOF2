void func_0059ce60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059ce60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059ce64: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059ce68: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ce6c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059ce70: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059ce74: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059ce78: move $s1, $a1
    s0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059ce7c: lw $s0, -0x5cc0($gp)
    a1 = g_0024b42c;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059ce80: lw $a1, -0x5cc4($gp)
    func_0059ca00();  // 59ca00                                 // 0x0059ce84: jal 0x59ca00
    a0 = s0;                                                    // 0x0059ce88: move $a0, $s0
    g_0024b430 = v0;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059ce8c: sw $v0, -0x5cc0($gp)
    func_0059cdb0();  // 59cdb0                                 // 0x0059ce90: jal 0x59cdb0
    a0 = g_0024b430;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059ce94: lw $a0, -0x5cc0($gp)
    if (v0 != 0) goto label_0x59cec4;                           // 0x0059ce98: bnez $v0, 0x59cec4
    /* nop */                                                   // 0x0059ce9c: nop 
    if (s1 != 0) goto label_0x59ceb4;                           // 0x0059cea0: bnez $s1, 0x59ceb4
    a0 = 0;                                                     // 0x0059cea4: move $a0, $zero
    g_0024b430 = s0;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059cea8: sw $s0, -0x5cc0($gp)
    goto label_0x59cee0;                                        // 0x0059ceac: b 0x59cee0
    v0 = 0;                                                     // 0x0059ceb0: move $v0, $zero
label_0x59ceb4:
    func_0059bdc0();  // 59bdc0                                 // 0x0059ceb4: jal 0x59bdc0
    a1 = 0;                                                     // 0x0059ceb8: move $a1, $zero
    goto label_0x59cecc;                                        // 0x0059cebc: b 0x59cecc
    v0 = 1;                                                     // 0x0059cec0: addiu $v0, $zero, 1
label_0x59cec4:
    g_0024b42c = v0;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059cec4: sw $v0, -0x5cc4($gp)
    v0 = 1;                                                     // 0x0059cec8: addiu $v0, $zero, 1
label_0x59cecc:
    if (s2 != v0) goto label_0x59cedc;                          // 0x0059cecc: bne $s2, $v0, 0x59cedc
    g_0024b428 = 0;  // Global at 0x0024b428 (gp-0x5cc8)        // 0x0059ced0: sw $zero, -0x5cc8($gp)
    func_0059ca50();  // 59ca50                                 // 0x0059ced4: jal 0x59ca50
    /* nop */                                                   // 0x0059ced8: nop 
label_0x59cedc:
    v0 = 1;                                                     // 0x0059cedc: addiu $v0, $zero, 1
label_0x59cee0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059cee0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cee4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cee8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ceec: lq $s0, 0($sp)
    return;                                                     // 0x0059cef0: jr $ra
    sp = sp + 0x40;                                             // 0x0059cef4: addiu $sp, $sp, 0x40
}