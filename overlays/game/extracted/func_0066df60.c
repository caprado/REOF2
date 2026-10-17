void func_0066df60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066df60: addiu $sp, $sp, -0x30
    v0 = 0x80;                                                  // 0x0066df64: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066df68: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066df6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066df70: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066df74: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66df88;                          // 0x0066df78: bne $v1, $v0, 0x66df88
    s0 = *(int32_t*)(a0);                                       // 0x0066df7c: lw $s0, 0($a0)
    goto label_0x66dfc8;                                        // 0x0066df80: b 0x66dfc8
    v0 = 0;                                                     // 0x0066df84: move $v0, $zero
label_0x66df88:
    goto label_0x66dfc0;                                        // 0x0066df88: b 0x66dfc0
    s1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066df8c: lw $s1, -0x61a8($gp)
label_0x66df90:
    v1 = *(uint8_t*)((s1) + 0x30);                              // 0x0066df90: lbu $v1, 0x30($s1)
    v0 = 5;                                                     // 0x0066df94: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x66dfbc;                          // 0x0066df98: bne $v1, $v0, 0x66dfbc
    /* nop */                                                   // 0x0066df9c: nop 
    v0 = *(int32_t*)((s1) + 0x40);                              // 0x0066dfa0: lw $v0, 0x40($s1)
    if (v0 != s0) goto label_0x66dfb4;                          // 0x0066dfa4: bne $v0, $s0, 0x66dfb4
    a0 = s1;                                                    // 0x0066dfa8: move $a0, $s1
    func_0059a7c0();  // 59a7c0                                 // 0x0066dfac: jal 0x59a7c0
    /* nop */                                                   // 0x0066dfb0: nop 
label_0x66dfb4:
    goto label_0x66dfc0;                                        // 0x0066dfb4: b 0x66dfc0
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x0066dfb8: lw $s1, 0x28($s1)
label_0x66dfbc:
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x0066dfbc: lw $s1, 0x28($s1)
label_0x66dfc0:
    if (s1 != 0) goto label_0x66df90;                           // 0x0066dfc0: bnez $s1, 0x66df90
    v0 = 0;                                                     // 0x0066dfc4: move $v0, $zero
label_0x66dfc8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066dfc8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066dfcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066dfd0: lq $s0, 0($sp)
    return;                                                     // 0x0066dfd4: jr $ra
    sp = sp + 0x30;                                             // 0x0066dfd8: addiu $sp, $sp, 0x30
}