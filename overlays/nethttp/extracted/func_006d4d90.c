void func_006d4d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006d4d90: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d4d94: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d4d98: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006d4d9c: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d4da0: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006d4da4: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006d4da8: sd $ra, 0x70($sp)
    s1 = a2;                                                    // 0x006d4dac: move $s1, $a2
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d4db0: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d4db4: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d4db8: sd $s0, 0x10($sp)
    if (s3 == 0) goto label_0x6d4e4c;                           // 0x006d4dbc: beqz $s3, 0x6d4e4c
    v0 = 1;                                                     // 0x006d4dc0: addiu $v0, $zero, 1
    v0 = *(int32_t*)(s1);                                       // 0x006d4dc4: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6d4e48;                           // 0x006d4dc8: beqz $v0, 0x6d4e48
    s0 = 0;                                                     // 0x006d4dcc: move $s0, $zero
    s4 = *(int32_t*)(v0);                                       // 0x006d4dd0: lw $s4, 0($v0)
    if (s4 <= 0) goto label_0x6d4e48;                           // 0x006d4dd4: blez $s4, 0x6d4e48
    s5 = *(int32_t*)(s3);                                       // 0x006d4dd8: lw $s5, 0($s3)
    a0 = s1;                                                    // 0x006d4ddc: move $a0, $s1
label_0x6d4de0:
    func_006d4d58();  // 6d4d58                                 // 0x006d4de0: jal 0x6d4d58
    a1 = s0;                                                    // 0x006d4de4: move $a1, $s0
    *(uint32_t*)(sp) = v0;                                      // 0x006d4de8: sw $v0, 0($sp)
    v0 = (s0 < s5) ? 1 : 0;                                     // 0x006d4dec: slt $v0, $s0, $s5
    if (v0 == 0) goto label_0x6d4e28;                           // 0x006d4df0: beqz $v0, 0x6d4e28
    v0 = s0 << 2;                                               // 0x006d4df4: sll $v0, $s0, 2
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006d4df8: lw $v1, 4($s3)
    v0 = v0 + v1;                                               // 0x006d4dfc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d4e00: lw $v0, 0($v0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x006d4e04: lw $v1, 0x14($v0)
    if (v1 == 0) goto label_0x6d4e28;                           // 0x006d4e08: beqz $v1, 0x6d4e28
    a0 = s2;                                                    // 0x006d4e0c: move $a0, $s2
    t1 = *(int32_t*)((v0) + 8);                                 // 0x006d4e10: lw $t1, 8($v0)
    t0 = *(int64_t*)(v0);                                       // 0x006d4e14: ld $t0, 0($v0)
    a1 = s1;                                                    // 0x006d4e18: move $a1, $s1
    a2 = sp;                                                    // 0x006d4e1c: move $a2, $sp
    /* call function at address in v1 */                        // 0x006d4e20: jalr $v1
    a3 = s0;                                                    // 0x006d4e24: move $a3, $s0
label_0x6d4e28:
    a2 = *(int32_t*)(sp);                                       // 0x006d4e28: lw $a2, 0($sp)
    a1 = s0;                                                    // 0x006d4e2c: move $a1, $s0
    a0 = s2;                                                    // 0x006d4e30: move $a0, $s2
    func_006d4c68();  // 6d4c68                                 // 0x006d4e34: jal 0x6d4c68
    s0 = s0 + 1;                                                // 0x006d4e38: addiu $s0, $s0, 1
    v1 = (s0 < s4) ? 1 : 0;                                     // 0x006d4e3c: slt $v1, $s0, $s4
    if (v1 != 0) goto label_0x6d4de0;                           // 0x006d4e40: bnez $v1, 0x6d4de0
    a0 = s1;                                                    // 0x006d4e44: move $a0, $s1
label_0x6d4e48:
    v0 = 1;                                                     // 0x006d4e48: addiu $v0, $zero, 1
label_0x6d4e4c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006d4e4c: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d4e50: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d4e54: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d4e58: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d4e5c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d4e60: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d4e64: ld $s0, 0x10($sp)
    return;                                                     // 0x006d4e68: jr $ra
    sp = sp + 0x80;                                             // 0x006d4e6c: addiu $sp, $sp, 0x80
}