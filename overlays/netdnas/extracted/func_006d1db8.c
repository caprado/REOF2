void func_006d1db8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d1db8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d1dbc: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d1dc0: sd $s4, 0x40($sp)
    s5 = t1;                                                    // 0x006d1dc4: move $s5, $t1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d1dc8: sd $s3, 0x30($sp)
    s4 = t0;                                                    // 0x006d1dcc: move $s4, $t0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d1dd0: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d1dd4: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d1dd8: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d1ddc: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d1de0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d1de4: move $s1, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d1de8: sd $ra, 0x60($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d1dec: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d1df0: move $s0, $a0
    v0 = *(int32_t*)((v0) + 0x34);                              // 0x006d1df4: lw $v0, 0x34($v0)
    if (v0 != 0) goto label_0x6d1e20;                           // 0x006d1df8: bnez $v0, 0x6d1e20
    a0 = s0;                                                    // 0x006d1dfc: move $a0, $s0
    a0 = 0xa;                                                   // 0x006d1e00: addiu $a0, $zero, 0xa
    a1 = 0x6c;                                                  // 0x006d1e04: addiu $a1, $zero, 0x6c
    a2 = 0xe;                                                   // 0x006d1e08: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006d1e0c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d1e10: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d1e14: move $t0, $zero
    goto label_0x6d1e38;                                        // 0x006d1e18: b 0x6d1e38
    v0 = -1;                                                    // 0x006d1e1c: addiu $v0, $zero, -1
label_0x6d1e20:
    a1 = s1;                                                    // 0x006d1e20: move $a1, $s1
    a2 = s2;                                                    // 0x006d1e24: move $a2, $s2
    a3 = s3;                                                    // 0x006d1e28: move $a3, $s3
    t0 = s4;                                                    // 0x006d1e2c: move $t0, $s4
    /* call function at address in v0 */                        // 0x006d1e30: jalr $v0
    t1 = s5;                                                    // 0x006d1e34: move $t1, $s5
label_0x6d1e38:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d1e38: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d1e3c: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d1e40: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d1e44: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d1e48: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d1e4c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d1e50: ld $s0, 0($sp)
    return;                                                     // 0x006d1e54: jr $ra
    sp = sp + 0x70;                                             // 0x006d1e58: addiu $sp, $sp, 0x70
}