void func_006d6ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6ae0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d6ae4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d6ae8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d6aec: sd $s2, 0x10($sp)
    s2 = -1;                                                    // 0x006d6af0: addiu $s2, $zero, -1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d6af4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006d6af8: sd $ra, 0x18($sp)
    v1 = 0x6d << 16;                                            // 0x006d6afc: lui $v1, 0x6d
    v1 = 0x006d6b48;  // v1 + 0x6b48                            // 0x006d6b00: addiu $v1, $v1, 0x6b48
    v0 = g_006d6b48;  // Global at 0x006d6b48                   // 0x006d6b04: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d6b28;                           // 0x006d6b08: bnez $v0, 0x6d6b28
    /* nop */                                                   // 0x006d6b0c: nop 
    a0 = 0x6d << 16;                                            // 0x006d6b10: lui $a0, 0x6d
    a0 = 0x006d6b5c;  // a0 + 0x6b5c                            // 0x006d6b14: addiu $a0, $a0, 0x6b5c
    a3 = g_006d6b50;  // Global at 0x006d6b50                   // 0x006d6b18: lw $a3, 8($v1)
    a1 = g_006d6b54;  // Global at 0x006d6b54                   // 0x006d6b1c: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d6b20: jal 0x6cfda8
    a2 = g_006d6b4c;  // Global at 0x006d6b4c                   // 0x006d6b24: lw $a2, 4($v1)
label_0x6d6b28:
    goto label_0x6d6b5c;                                        // 0x006d6b28: b 0x6d6b5c
    /* nop */                                                   // 0x006d6b2c: nop 
    *(uint8_t*)((fp) + -0x527f) = t8;                           // 0x006d6b30: sb $t8, -0x527f($fp)
    func_003eeb9c();  // 3eeb9c                                 // 0x006d6b34: jal 0x3eeb9c
    t5 = *(int32_t*)((a2) + 0x3ffd);                            // 0x006d6b38: lw $t5, 0x3ffd($a2)
    s1 = *(int32_t*)((s4) + -0x7223);                           // 0x006d6b3c: lw $s1, -0x7223($s4)
    t4 = *(int16_t*)((t5) + -0x5ead);                           // 0x006d6b40: lh $t4, -0x5ead($t5)
    t4 = *(int16_t*)((s1) + -0x45cd);                           // 0x006d6b44: lh $t4, -0x45cd($s1)
    /* nop */                                                   // 0x006d6b48: nop 
    t5 = *(int8_t*)((t5) + 0x376c);                             // 0x006d6b4c: lb $t5, 0x376c($t5)
    t3 = ((unsigned)t0 < (unsigned)-0x528c) ? 1 : 0;            // 0x006d6b50: sltiu $t3, $t0, -0x528c
    t5 = *(int8_t*)((t5) + 0x3730);                             // 0x006d6b54: lb $t5, 0x3730($t5)
    /* nop */                                                   // 0x006d6b58: nop 
label_0x6d6b5c:
    VPU_VF0 = *(vec128_t*)0xffff89a8;  // Load 128-bit vector   // 0x006d6b5c: lqc2 $vf0, -0x7658($zero)
    func_00118730();  // 118730                                 // 0x006d6b60: jal 0x118730
    /* daddi to $zero (no effect) */                            // 0x006d6b64: daddi $zero, $a0, 0x1db8
    /* ldl $zero, 0x1db8($a1) */                                // 0x006d6b68: ldl $zero, 0x1db8($a1)
    /* ldl $zero, 0x1fb8($t0) */                                // 0x006d6b6c: ldl $zero, 0x1fb8($t0)
    VPU_VF0 = *(vec128_t*)0xffff85a4;  // Load 128-bit vector   // 0x006d6b70: lqc2 $vf0, -0x7a5c($zero)
    /* lbu to $zero (prefetch) */                               // 0x006d6b74: lbu $zero, 0x1dac($zero)
    /* daddi to $zero (no effect) */                            // 0x006d6b78: daddi $zero, $a0, 0x1db8
    func_00118b38();  // 118b38                                 // 0x006d6b7c: jal 0x118b38
    /* .word 0xc8001dac (not an instruction) */                 // 0x006d6b80: .word 0xc8001dac
    /* ldl $zero, 0x1fb8($t1) */                                // 0x006d6b84: ldl $zero, 0x1fb8($t1)
    /* .word 0xd0001d30 (not an instruction) */                 // 0x006d6b88: .word 0xd0001d30
    /* daddi to $zero (no effect) */                            // 0x006d6b8c: daddi $zero, $a0, 0x1db8
    func_001189b8();  // 1189b8                                 // 0x006d6b90: jal 0x1189b8
    /* .word 0xc8001dac (not an instruction) */                 // 0x006d6b94: .word 0xc8001dac
    VPU_VF0 = *(vec128_t*)((t0) + 0x1da0);  // Load 128-bit vector  // 0x006d6b98: lqc2 $vf0, 0x1da0($t0)
    /* .word 0xc8001dac (not an instruction) */                 // 0x006d6b9c: .word 0xc8001dac
    /* daddi to $zero (no effect) */                            // 0x006d6ba0: daddi $zero, $v0, 0x1f38
    ra = a3 ^ 0x9ef0;                                           // 0x006d6ba4: xori $ra, $a3, 0x9ef0
    /* .word 0xd0001da0 (not an instruction) */                 // 0x006d6ba8: .word 0xd0001da0
    /* .word 0xc8001dac (not an instruction) */                 // 0x006d6bac: .word 0xc8001dac
    func_001189b8();  // 1189b8                                 // 0x006d6bb0: jal 0x1189b8
    /* daddi to $zero (no effect) */                            // 0x006d6bb4: daddi $zero, $a0, 0x1db8
    goto label_0x6d6be8;                                        // 0x006d6bb8: b 0x6d6be8
    /* nop */                                                   // 0x006d6bbc: nop 
    func_01433f04();  // 1433f04                                // 0x006d6bc0: jal 0x1433f04
    *(uint64_t*)((t8) + 0x7c22) = t8;                           // 0x006d6bc4: sd $t8, 0x7c22($t8)
    t7 = *(int16_t*)((t4) + -0x5b6d);                           // 0x006d6bc8: lh $t7, -0x5b6d($t4)
    s5 = fp + 0x60d0;                                           // 0x006d6bcc: addiu $s5, $fp, 0x60d0
    ra = t2 + -0x3210;                                          // 0x006d6bd0: addiu $ra, $t2, -0x3210
    v0 = *(int64_t*)((fp) + -0x3149);                           // 0x006d6bd4: ld $v0, -0x3149($fp)
    t4 = *(int8_t*)((t5) + 0x673d);                             // 0x006d6bd8: lb $t4, 0x673d($t5)
    t3 = ((unsigned)t0 < (unsigned)-0x528b) ? 1 : 0;            // 0x006d6bdc: sltiu $t3, $t0, -0x528b
    t4 = *(int8_t*)((t5) + 0x6761);                             // 0x006d6be0: lb $t4, 0x6761($t5)
    /* nop */                                                   // 0x006d6be4: nop 
label_0x6d6be8:
    v0 = 0x6d << 16;                                            // 0x006d6be8: lui $v0, 0x6d
    v0 = 0x006d6bd8;  // v0 + 0x6bd8                            // 0x006d6bec: addiu $v0, $v0, 0x6bd8
    a0 = 0x6d << 16;                                            // 0x006d6bf0: lui $a0, 0x6d
    a0 = 0x006d6bb8;  // a0 + 0x6bb8                            // 0x006d6bf4: addiu $a0, $a0, 0x6bb8
    a3 = g_006d6bdc;  // Global at 0x006d6bdc                   // 0x006d6bf8: lw $a3, 4($v0)
    a1 = g_006d6be0;  // Global at 0x006d6be0                   // 0x006d6bfc: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d6c00: jal 0x6cfda8
    a2 = g_006d6bd8;  // Global at 0x006d6bd8                   // 0x006d6c04: lw $a2, 0($v0)
    v0 = s2;                                                    // 0x006d6c08: move $v0, $s2
    s0 = *(int64_t*)(sp);                                       // 0x006d6c0c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d6c10: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d6c14: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006d6c18: ld $ra, 0x18($sp)
    return;                                                     // 0x006d6c1c: jr $ra
    sp = sp + 0x20;                                             // 0x006d6c20: addiu $sp, $sp, 0x20
}