void func_006b2dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b2dc0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b2dc4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x006b2dc8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b2dcc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b2dd0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b2dd4: sd $ra, 0x10($sp)
    v1 = 0x6b << 16;                                            // 0x006b2dd8: lui $v1, 0x6b
    v1 = 0x006b2e24;  // v1 + 0x2e24                            // 0x006b2ddc: addiu $v1, $v1, 0x2e24
    v0 = g_006b2e24;  // Global at 0x006b2e24                   // 0x006b2de0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2e04;                           // 0x006b2de4: bnez $v0, 0x6b2e04
    /* nop */                                                   // 0x006b2de8: nop 
    a0 = 0x6b << 16;                                            // 0x006b2dec: lui $a0, 0x6b
    a0 = 0x006b2e38;  // a0 + 0x2e38                            // 0x006b2df0: addiu $a0, $a0, 0x2e38
    a3 = g_006b2e2c;  // Global at 0x006b2e2c                   // 0x006b2df4: lw $a3, 8($v1)
    a1 = g_006b2e30;  // Global at 0x006b2e30                   // 0x006b2df8: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2dfc: jal 0x6db1a0
    a2 = g_006b2e28;  // Global at 0x006b2e28                   // 0x006b2e00: lw $a2, 4($v1)
label_0x6b2e04:
    goto label_0x6b2e38;                                        // 0x006b2e04: b 0x6b2e38
    /* nop */                                                   // 0x006b2e08: nop 
    func_02483ec8();  // 2483ec8                                // 0x006b2e0c: jal 0x2483ec8
    a2 = t4 + fp;                                               // 0x006b2e10: add $a2, $t4, $fp
    fp = k0 + s0;                                               // 0x006b2e14: add $fp, $k0, $s0
    s1 = *(int64_t*)((s6) + 0x5ca7);                            // 0x006b2e18: ld $s1, 0x5ca7($s6)
    t7 = k1 + -0x4208;                                          // 0x006b2e1c: addiu $t7, $k1, -0x4208
    t1 = t8 + v1;                                               // 0x006b2e20: add $t1, $t8, $v1
    /* nop */                                                   // 0x006b2e24: nop 
    /* .word 0x7583de4c (not an instruction) */                 // 0x006b2e28: .word 0x7583de4c
    /* nop */                                                   // 0x006b2e2c: nop 
    /* .word 0x7583de68 (not an instruction) */                 // 0x006b2e30: .word 0x7583de68
    /* nop */                                                   // 0x006b2e34: nop 
label_0x6b2e38:
    /* lwl $s1, -0x3584($k0) */                                 // 0x006b2e38: lwl $s1, -0x3584($k0)
    a1 = ((unsigned)k0 < (unsigned)0x52bc) ? 1 : 0;             // 0x006b2e3c: sltiu $a1, $k0, 0x52bc
    /* swr $t1, -0x3704($fp) */                                 // 0x006b2e40: swr $t1, -0x3704($fp)
    /* swr $t1, -0x3dc4($fp) */                                 // 0x006b2e44: swr $t1, -0x3dc4($fp)
    sp = 0x8bbc << 16;                                          // 0x006b2e48: lui $sp, 0x8bbc
    t1 = k0 ^ 0x59bc;                                           // 0x006b2e4c: xori $t1, $k0, 0x59bc
    t9 = k0 + 0x69bc;                                           // 0x006b2e50: addiu $t9, $k0, 0x69bc
    /* .word 0xd7529b43 (not an instruction) */                 // 0x006b2e54: .word 0xd7529b43
    sp = 0x48bc << 16;                                          // 0x006b2e58: lui $sp, 0x48bc
    goto label_0x6b2e8c;                                        // 0x006b2e5c: b 0x6b2e8c
    /* nop */                                                   // 0x006b2e60: nop 
    a3 = *(int32_t*)((t7) + 0x6b45);                            // 0x006b2e64: lw $a3, 0x6b45($t7)
    *(uint8_t*)((k1) + 0x6d91) = t1;                            // 0x006b2e68: sb $t1, 0x6d91($k1)
    func_013402c4();  // 13402c4                                // 0x006b2e6c: jal 0x13402c4
    t0 = *(int64_t*)((s4) + 0x53d7);                            // 0x006b2e70: ld $t0, 0x53d7($s4)
    t6 = t8 + -0x2ab0;                                          // 0x006b2e74: addiu $t6, $t8, -0x2ab0
    t2 = v0 + s7;                                               // 0x006b2e78: add $t2, $v0, $s7
    *(vec128_t*)((v0) + -0x2c7b) = t6;                          // 0x006b2e7c: sq $t6, -0x2c7b($v0)
    /* .word 0x00000001 (not an instruction) */                 // 0x006b2e80: .word 0x00000001
    *(vec128_t*)((v0) + -0x2c5f) = t6;                          // 0x006b2e84: sq $t6, -0x2c5f($v0)
    /* nop */                                                   // 0x006b2e88: nop 
label_0x6b2e8c:
    v0 = 0x6b << 16;                                            // 0x006b2e8c: lui $v0, 0x6b
    v0 = 0x006b2e7c;  // v0 + 0x2e7c                            // 0x006b2e90: addiu $v0, $v0, 0x2e7c
    a0 = 0x6b << 16;                                            // 0x006b2e94: lui $a0, 0x6b
    a0 = 0x006b2e5c;  // a0 + 0x2e5c                            // 0x006b2e98: addiu $a0, $a0, 0x2e5c
    a3 = g_006b2e80;  // Global at 0x006b2e80                   // 0x006b2e9c: lw $a3, 4($v0)
    a1 = g_006b2e84;  // Global at 0x006b2e84                   // 0x006b2ea0: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2ea4: jal 0x6db1a0
    a2 = g_006b2e7c;  // Global at 0x006b2e7c                   // 0x006b2ea8: lw $a2, 0($v0)
    v0 = 6;                                                     // 0x006b2eac: addiu $v0, $zero, 6
    s0 = g_48bc0000;  // Global at 0x48bc0000                   // 0x006b2eb0: ld $s0, 0($sp)
    s1 = g_48bc0008;  // Global at 0x48bc0008                   // 0x006b2eb4: ld $s1, 8($sp)
    ra = g_48bc0010;  // Global at 0x48bc0010                   // 0x006b2eb8: ld $ra, 0x10($sp)
    return;                                                     // 0x006b2ebc: jr $ra
    sp = 0x48bc0020;  // sp + 0x20                              // 0x006b2ec0: addiu $sp, $sp, 0x20
}