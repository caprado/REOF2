void func_00670d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00670d00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00670d04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670d08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00670d0c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x00670d10: lw $s0, 4($a0)
    func_001afb10();  // 1afb10                                 // 0x00670d14: jal 0x1afb10
    s1 = *(int32_t*)(a0);                                       // 0x00670d18: lw $s1, 0($a0)
    v1 = 1;                                                     // 0x00670d1c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x670d30;                          // 0x00670d20: bne $v0, $v1, 0x670d30
    at = 0x49 << 16;                                            // 0x00670d24: lui $at, 0x49
    goto label_0x670d34;                                        // 0x00670d28: b 0x670d34
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00670d2c: lbu $v0, 0x12bd($at)
label_0x670d30:
    v0 = 0;                                                     // 0x00670d30: move $v0, $zero
label_0x670d34:
    a0 = 0x49 << 16;                                            // 0x00670d34: lui $a0, 0x49
    a1 = v0 << 3;                                               // 0x00670d38: sll $a1, $v0, 3
    a0 = 0x00491230;  // a0 + 0x1230                            // 0x00670d3c: addiu $a0, $a0, 0x1230
    v1 = s1 << 2;                                               // 0x00670d40: sll $v1, $s1, 2
    a0 = a0 + a1;                                               // 0x00670d44: addu $a0, $a0, $a1
    v0 = 0;                                                     // 0x00670d48: move $v0, $zero
    v1 = v1 + a0;                                               // 0x00670d4c: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s0;                                      // 0x00670d50: sw $s0, 0($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00670d54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00670d58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00670d5c: lq $s0, 0($sp)
    return;                                                     // 0x00670d60: jr $ra
    sp = sp + 0x30;                                             // 0x00670d64: addiu $sp, $sp, 0x30
}