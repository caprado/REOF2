void func_006c9d08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006c9d08: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c9d0c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c9d10: sd $s4, 0x40($sp)
    s5 = -1;                                                    // 0x006c9d14: addiu $s5, $zero, -1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9d18: sd $s2, 0x20($sp)
    s4 = a1;                                                    // 0x006c9d1c: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c9d20: sd $ra, 0x60($sp)
    s2 = a2;                                                    // 0x006c9d24: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9d28: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c9d2c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9d30: sd $s1, 0x10($sp)
    if (s4 != 0) goto label_0x6c9d5c;                           // 0x006c9d34: bnez $s4, 0x6c9d5c
    s1 = *(int32_t*)((a0) + 0x20);                              // 0x006c9d38: lw $s1, 0x20($a0)
    a0 = 0x20;                                                  // 0x006c9d3c: addiu $a0, $zero, 0x20
    a1 = 0x6f;                                                  // 0x006c9d40: addiu $a1, $zero, 0x6f
    a2 = 0x6d;                                                  // 0x006c9d44: addiu $a2, $zero, 0x6d
    a3 = 0;                                                     // 0x006c9d48: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c9d4c: jal 0x6d3230
    t0 = 0;                                                     // 0x006c9d50: move $t0, $zero
    goto label_0x6c9d9c;                                        // 0x006c9d54: b 0x6c9d9c
    v0 = s5;                                                    // 0x006c9d58: move $v0, $s5
label_0x6c9d5c:
    func_006c27c0();  // 6c27c0                                 // 0x006c9d5c: jal 0x6c27c0
    /* nop */                                                   // 0x006c9d60: nop 
    s3 = *(int32_t*)(s1);                                       // 0x006c9d64: lw $s3, 0($s1)
    a0 = s1;                                                    // 0x006c9d68: move $a0, $s1
    s0 = s3 + s2;                                               // 0x006c9d6c: addu $s0, $s3, $s2
    func_006ca490();  // 6ca490                                 // 0x006c9d70: jal 0x6ca490
    a1 = s0;                                                    // 0x006c9d74: move $a1, $s0
    if (v0 != s0) goto label_0x6c9d9c;                          // 0x006c9d78: bne $v0, $s0, 0x6c9d9c
    v0 = s5;                                                    // 0x006c9d7c: move $v0, $s5
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006c9d80: lw $a0, 4($s1)
    a1 = s4;                                                    // 0x006c9d84: move $a1, $s4
    a2 = s2;                                                    // 0x006c9d88: move $a2, $s2
    s5 = s2;                                                    // 0x006c9d8c: move $s5, $s2
    func_00107ab8();  // 107ab8                                 // 0x006c9d90: jal 0x107ab8
    a0 = a0 + s3;                                               // 0x006c9d94: addu $a0, $a0, $s3
    v0 = s5;                                                    // 0x006c9d98: move $v0, $s5
label_0x6c9d9c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c9d9c: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c9da0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c9da4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c9da8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9dac: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9db0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9db4: ld $s0, 0($sp)
    return;                                                     // 0x006c9db8: jr $ra
    sp = sp + 0x70;                                             // 0x006c9dbc: addiu $sp, $sp, 0x70
}