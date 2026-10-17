void func_0070d9f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070d9f8: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x0070d9fc: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0070da00: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0070da04: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070da08: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0070da0c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070da10: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070da14: sd $ra, 0x18($sp)
    v1 = *(int32_t*)(s0);                                       // 0x0070da18: lw $v1, 0($s0)
    v1 = (v1 < s1) ? 1 : 0;                                     // 0x0070da1c: slt $v1, $v1, $s1
    if (v1 == 0) goto label_0x70dac0;                           // 0x0070da20: beqz $v1, 0x70dac0
    a0 = s1 << 3;                                               // 0x0070da24: sll $a0, $s1, 3
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070da28: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x70da58;                           // 0x0070da2c: bnez $v0, 0x70da58
    /* nop */                                                   // 0x0070da30: nop 
    func_00714330();  // 714330                                 // 0x0070da34: jal 0x714330
    *(uint32_t*)(s0) = s1;                                      // 0x0070da38: sw $s1, 0($s0)
    v1 = v0;                                                    // 0x0070da3c: move $v1, $v0
    v0 = 0;                                                     // 0x0070da40: move $v0, $zero
    if (v1 != 0) goto label_0x70dac0;                           // 0x0070da44: bnez $v1, 0x70dac0
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0070da48: sw $v1, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070da4c: sw $zero, 0($s0)
    goto label_0x70dac0;                                        // 0x0070da50: b 0x70dac0
    v0 = 0x100;                                                 // 0x0070da54: addiu $v0, $zero, 0x100
label_0x70da58:
    func_00714330();  // 714330                                 // 0x0070da58: jal 0x714330
    /* nop */                                                   // 0x0070da5c: nop 
    s2 = v0;                                                    // 0x0070da60: move $s2, $v0
    if (s2 == 0) goto label_0x70da98;                           // 0x0070da64: beqz $s2, 0x70da98
    a1 = 0;                                                     // 0x0070da68: move $a1, $zero
    a2 = *(int32_t*)(s0);                                       // 0x0070da6c: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070da70: lw $a0, 8($s0)
    func_00714288();  // 714288                                 // 0x0070da74: jal 0x714288
    a2 = a2 << 3;                                               // 0x0070da78: sll $a2, $a2, 3
    func_007143c0();  // 7143c0                                 // 0x0070da7c: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070da80: lw $a0, 8($s0)
    *(uint32_t*)(s0) = s1;                                      // 0x0070da84: sw $s1, 0($s0)
    *(uint32_t*)((s0) + 8) = s2;                                // 0x0070da88: sw $s2, 8($s0)
    goto label_0x70dabc;                                        // 0x0070da8c: b 0x70dabc
    v0 = 0;                                                     // 0x0070da90: move $v0, $zero
    /* nop */                                                   // 0x0070da94: nop 
label_0x70da98:
    a2 = *(int32_t*)(s0);                                       // 0x0070da98: lw $a2, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070da9c: lw $a0, 8($s0)
    func_00714288();  // 714288                                 // 0x0070daa0: jal 0x714288
    a2 = a2 << 3;                                               // 0x0070daa4: sll $a2, $a2, 3
    func_007143c0();  // 7143c0                                 // 0x0070daa8: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070daac: lw $a0, 8($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x0070dab0: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0070dab4: sw $zero, 8($s0)
    v0 = 0x100;                                                 // 0x0070dab8: addiu $v0, $zero, 0x100
label_0x70dabc:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0070dabc: sw $zero, 4($s0)
label_0x70dac0:
    s0 = *(int64_t*)(sp);                                       // 0x0070dac0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070dac4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070dac8: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070dacc: ld $ra, 0x18($sp)
    return;                                                     // 0x0070dad0: jr $ra
    sp = sp + 0x20;                                             // 0x0070dad4: addiu $sp, $sp, 0x20
}