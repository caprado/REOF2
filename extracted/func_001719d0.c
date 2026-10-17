void func_001719d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001719d0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001719d4: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x001719d8: move $s5, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001719dc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001719e0: move $s1, $a0
    a0 = s5;                                                    // 0x001719e4: move $a0, $s5
    *(uint64_t*)(sp) = s0;                                      // 0x001719e8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001719ec: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x001719f0: move $s4, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001719f4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001719f8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001719fc: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00171a00: sd $ra, 0x38($sp)
    func_001711f0();  // 1711f0                                 // 0x00171a04: jal 0x1711f0
    s0 = a1;                                                    // 0x00171a08: move $s0, $a1
    a1 = s0;                                                    // 0x00171a0c: move $a1, $s0
    a0 = s1;                                                    // 0x00171a10: move $a0, $s1
    if (v0 != 0) goto label_0x171a48;                           // 0x00171a14: bnez $v0, 0x171a48
    a2 = s4;                                                    // 0x00171a18: move $a2, $s4
    s0 = *(int64_t*)(sp);                                       // 0x00171a1c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171a20: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00171a24: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00171a28: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00171a2c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00171a30: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00171a34: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00171a38: ld $ra, 0x38($sp)
    return func_00158de8();  // Tail call                       // 0x00171a3c: j 0x158de8
    sp = sp + 0x40;                                             // 0x00171a40: addiu $sp, $sp, 0x40
    /* nop */                                                   // 0x00171a44: nop 
label_0x171a48:
    func_00158df0();  // 158df0                                 // 0x00171a48: jal 0x158df0
    s2 = *(int32_t*)((s5) + 0x1b30);                            // 0x00171a4c: lw $s2, 0x1b30($s5)
    s6 = v0;                                                    // 0x00171a50: move $s6, $v0
    s0 = s2 + 0xa48;                                            // 0x00171a54: addiu $s0, $s2, 0xa48
    s3 = s2 + 0x9d8;                                            // 0x00171a58: addiu $s3, $s2, 0x9d8
    a0 = s0;                                                    // 0x00171a5c: move $a0, $s0
    func_00170e20();  // 170e20                                 // 0x00171a60: jal 0x170e20
    s1 = s2 + 4;                                                // 0x00171a64: addiu $s1, $s2, 4
    func_00170b20();  // 170b20                                 // 0x00171a68: jal 0x170b20
    a0 = s0;                                                    // 0x00171a6c: move $a0, $s0
    a0 = s2 + 0xa00;                                            // 0x00171a70: addiu $a0, $s2, 0xa00
    v0 = 1;                                                     // 0x00171a74: addiu $v0, $zero, 1
    t2 = *(int32_t*)((s5) + 0x38);                              // 0x00171a78: lw $t2, 0x38($s5)
    *(uint32_t*)((s3) + 0x14) = v0;                             // 0x00171a7c: sw $v0, 0x14($s3)
    t1 = 2;                                                     // 0x00171a80: addiu $t1, $zero, 2
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00171a84: lw $v1, 0xc($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x00171a88: lw $v0, 8($s1)
    t0 = v1 + 0xf;                                              // 0x00171a8c: addiu $t0, $v1, 0xf
    a3 = (v1 < 0) ? 1 : 0;                                      // 0x00171a90: slti $a3, $v1, 0
    a2 = v0 + 0xf;                                              // 0x00171a94: addiu $a2, $v0, 0xf
    a1 = (v0 < 0) ? 1 : 0;                                      // 0x00171a98: slti $a1, $v0, 0
    if (a1 != 0) v0 = a2;                                       // 0x00171a9c: movn $v0, $a2, $a1
    if (a3 != 0) v1 = t0;                                       // 0x00171aa0: movn $v1, $t0, $a3
    v0 = v0 >> 4;                                               // 0x00171aa4: sra $v0, $v0, 4
    v1 = v1 >> 4;                                               // 0x00171aa8: sra $v1, $v1, 4
    if (t2 != t1) goto label_0x171ac8;                          // 0x00171aac: bne $t2, $t1, 0x171ac8
    a2 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x00171ab0: mult $a2, $v0, $v1
    func_001479f0();  // 1479f0                                 // 0x00171ab4: jal 0x1479f0
    a1 = *(int32_t*)((s4) + 0x20);                              // 0x00171ab8: lw $a1, 0x20($s4)
    goto label_0x171ad4;                                        // 0x00171abc: b 0x171ad4
    *(uint32_t*)((s3) + 0x14) = 0;                              // 0x00171ac0: sw $zero, 0x14($s3)
    /* nop */                                                   // 0x00171ac4: nop 
label_0x171ac8:
    func_00147a38();  // 147a38                                 // 0x00171ac8: jal 0x147a38
    a1 = *(int32_t*)((s4) + 0x20);                              // 0x00171acc: lw $a1, 0x20($s4)
    *(uint32_t*)((s3) + 0x14) = 0;                              // 0x00171ad0: sw $zero, 0x14($s3)
label_0x171ad4:
    func_00170d20();  // 170d20                                 // 0x00171ad4: jal 0x170d20
    a0 = s3 + 0x70;                                             // 0x00171ad8: addiu $a0, $s3, 0x70
    func_00171cc0();  // 171cc0                                 // 0x00171adc: jal 0x171cc0
    a0 = s5;                                                    // 0x00171ae0: move $a0, $s5
    v1 = *(int32_t*)((s3) + 0x18);                              // 0x00171ae4: lw $v1, 0x18($s3)
    v0 = -3;                                                    // 0x00171ae8: addiu $v0, $zero, -3
    s0 = *(int64_t*)(sp);                                       // 0x00171aec: ld $s0, 0($sp)
    if (v1 == 0) v0 = s6;                                       // 0x00171af0: movz $v0, $s6, $v1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171af4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00171af8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00171afc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00171b00: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00171b04: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00171b08: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00171b0c: ld $ra, 0x38($sp)
    return;                                                     // 0x00171b10: jr $ra
    sp = sp + 0x40;                                             // 0x00171b14: addiu $sp, $sp, 0x40
}