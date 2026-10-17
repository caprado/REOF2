void func_006d1d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d1d10: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d1d14: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d1d18: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006d1d1c: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d1d20: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006d1d24: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1d28: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d1d2c: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1d30: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d1d34: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d1d38: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d1d3c: move $s1, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d1d40: sd $ra, 0x60($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1d44: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d1d48: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x30);                              // 0x006d1d4c: lw $v0, 0x30($v0)
    if (v0 != 0) goto label_0x6d1d78;                           // 0x006d1d50: bnez $v0, 0x6d1d78
    a0 = s0;                                                    // 0x006d1d54: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d1d58: addiu $a0, $zero, 0xa
    a1 = 0x69;                                                  // 0x006d1d5c: addiu $a1, $zero, 0x69
    a2 = 0xe;                                                   // 0x006d1d60: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1d64: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1d68: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1d6c: move $t0, $zero
    goto label_0x6d1d90;                                        // 0x006d1d70: b 0x6d1d90
    v0 = -1;                                                    // 0x006d1d74: addiu $v0, $zero, -1
label_0x6d1d78:
    a1 = s1;                                                    // 0x006d1d78: move $a1, $s1
    a2 = s2;                                                    // 0x006d1d7c: move $a2, $s2
    a3 = s3;                                                    // 0x006d1d80: move $a3, $s3
    t0 = s4;                                                    // 0x006d1d84: move $t0, $s4
    /* call function at address in v0 */                        // 0x006d1d88: jalr $v0
    t1 = s5;                                                    // 0x006d1d8c: move $t1, $s5
label_0x6d1d90:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d1d90: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d1d94: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d1d98: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d1d9c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1da0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1da4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1da8: ld $s0, 0($sp)
    return;                                                     // 0x006d1dac: jr $ra
    sp = sp + 0x70;                                             // 0x006d1db0: addiu $sp, $sp, 0x70
}