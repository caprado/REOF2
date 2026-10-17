void func_0066fe60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0066fe60: addiu $sp, $sp, -0x40
    v0 = 0x80;                                                  // 0x0066fe64: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0066fe68: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066fe6c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066fe70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066fe74: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066fe78: lh $v1, -0x61b0($gp)
    s0 = *(uint8_t*)((a0) + 4);                                 // 0x0066fe7c: lbu $s0, 4($a0)
    if (v1 != v0) goto label_0x66fe90;                          // 0x0066fe80: bne $v1, $v0, 0x66fe90
    s1 = *(int32_t*)(a0);                                       // 0x0066fe84: lw $s1, 0($a0)
    goto label_0x66ff04;                                        // 0x0066fe88: b 0x66ff04
    v0 = 0;                                                     // 0x0066fe8c: move $v0, $zero
label_0x66fe90:
    goto label_0x66fefc;                                        // 0x0066fe90: b 0x66fefc
    s2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066fe94: lw $s2, -0x61a8($gp)
label_0x66fe98:
    v1 = *(uint8_t*)((s2) + 0x30);                              // 0x0066fe98: lbu $v1, 0x30($s2)
    if (v1 != 0) goto label_0x66fec4;                           // 0x0066fe9c: bnez $v1, 0x66fec4
    v0 = 2;                                                     // 0x0066fea0: addiu $v0, $zero, 2
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x0066fea4: lw $v0, 0x40($s2)
    if (v0 != s1) goto label_0x66febc;                          // 0x0066fea8: bne $v0, $s1, 0x66febc
    /* nop */                                                   // 0x0066feac: nop 
    *(uint8_t*)((s2) + 0x71) = s0;                              // 0x0066feb0: sb $s0, 0x71($s2)
    func_00691910();  // 691910                                 // 0x0066feb4: jal 0x691910
    a0 = *(uint8_t*)((s2) + 0x40);                              // 0x0066feb8: lbu $a0, 0x40($s2)
label_0x66febc:
    goto label_0x66fefc;                                        // 0x0066febc: b 0x66fefc
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x0066fec0: lw $s2, 0x28($s2)
label_0x66fec4:
    if (v1 != v0) goto label_0x66fef8;                          // 0x0066fec4: bne $v1, $v0, 0x66fef8
    /* nop */                                                   // 0x0066fec8: nop 
    v0 = *(int32_t*)((s2) + 0x40);                              // 0x0066fecc: lw $v0, 0x40($s2)
    if (v0 != s1) goto label_0x66fef0;                          // 0x0066fed0: bne $v0, $s1, 0x66fef0
    /* nop */                                                   // 0x0066fed4: nop 
    *(uint8_t*)((s2) + 0x71) = s0;                              // 0x0066fed8: sb $s0, 0x71($s2)
    v0 = *(int32_t*)((s2) + 0x50);                              // 0x0066fedc: lw $v0, 0x50($s2)
    if (v0 == 0) goto label_0x66fef0;                           // 0x0066fee0: beqz $v0, 0x66fef0
    /* nop */                                                   // 0x0066fee4: nop 
    func_00691910();  // 691910                                 // 0x0066fee8: jal 0x691910
    a0 = *(uint8_t*)((s2) + 0x40);                              // 0x0066feec: lbu $a0, 0x40($s2)
label_0x66fef0:
    goto label_0x66fefc;                                        // 0x0066fef0: b 0x66fefc
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x0066fef4: lw $s2, 0x28($s2)
label_0x66fef8:
    s2 = *(int32_t*)((s2) + 0x28);                              // 0x0066fef8: lw $s2, 0x28($s2)
label_0x66fefc:
    if (s2 != 0) goto label_0x66fe98;                           // 0x0066fefc: bnez $s2, 0x66fe98
    v0 = 0;                                                     // 0x0066ff00: move $v0, $zero
label_0x66ff04:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0066ff04: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066ff08: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066ff0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066ff10: lq $s0, 0($sp)
    return;                                                     // 0x0066ff14: jr $ra
    sp = sp + 0x40;                                             // 0x0066ff18: addiu $sp, $sp, 0x40
}