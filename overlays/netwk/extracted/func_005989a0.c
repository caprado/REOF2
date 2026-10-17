void func_005989a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005989a0: addiu $sp, $sp, -0x20
    a0 = 0;                                                     // 0x005989a4: move $a0, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005989a8: sd $ra, 0x10($sp)
    func_005988f0();  // 5988f0                                 // 0x005989ac: jal 0x5988f0
    *(vec128_t*)(sp) = s0;                                      // 0x005989b0: sq $s0, 0($sp)
    v1 = -1;                                                    // 0x005989b4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x5989c8;                          // 0x005989b8: bne $v0, $v1, 0x5989c8
    /* nop */                                                   // 0x005989bc: nop 
    goto label_0x598a74;                                        // 0x005989c0: b 0x598a74
    v0 = v1;                                                    // 0x005989c4: move $v0, $v1
label_0x5989c8:
    a0 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x005989c8: lw $a0, -0x6728($gp)
    a1 = 0x68 << 16;                                            // 0x005989cc: lui $a1, 0x68
    a1 = 0x0067e8e0;  // a1 + -0x1720                           // 0x005989d0: addiu $a1, $a1, -0x1720
    func_00598810();  // 598810                                 // 0x005989d4: jal 0x598810
    a2 = 0x400;                                                 // 0x005989d8: addiu $a2, $zero, 0x400
    v1 = 0x400;                                                 // 0x005989dc: addiu $v1, $zero, 0x400
    if (v0 == v1) goto label_0x5989f0;                          // 0x005989e0: beq $v0, $v1, 0x5989f0
    a0 = 0x5e << 16;                                            // 0x005989e4: lui $a0, 0x5e
    goto label_0x598a74;                                        // 0x005989e8: b 0x598a74
    v0 = -1;                                                    // 0x005989ec: addiu $v0, $zero, -1
label_0x5989f0:
    s0 = 0x68 << 16;                                            // 0x005989f0: lui $s0, 0x68
    a0 = 0x005e6550;  // a0 + 0x6550                            // 0x005989f4: addiu $a0, $a0, 0x6550
    func_0010ae00();  // 10ae00                                 // 0x005989f8: jal 0x10ae00
    s0 = 0x0067e8e0;  // s0 + -0x1720                           // 0x005989fc: addiu $s0, $s0, -0x1720
    a1 = 0x5e << 16;                                            // 0x00598a00: lui $a1, 0x5e
    a0 = s0;                                                    // 0x00598a04: move $a0, $s0
    a1 = 0x005e6550;  // a1 + 0x6550                            // 0x00598a08: addiu $a1, $a1, 0x6550
    func_005987a0();  // 5987a0                                 // 0x00598a0c: jal 0x5987a0
    a2 = v0;                                                    // 0x00598a10: move $a2, $v0
    if (v0 == 0) goto label_0x598a24;                           // 0x00598a14: beqz $v0, 0x598a24
    /* nop */                                                   // 0x00598a18: nop 
    goto label_0x598a74;                                        // 0x00598a1c: b 0x598a74
    v0 = -1;                                                    // 0x00598a20: addiu $v0, $zero, -1
label_0x598a24:
    g_0024b3fc = 0;  // Global at 0x0024b3fc (gp-0x5cf4)        // 0x00598a24: sw $zero, -0x5cf4($gp)
    v0 = 0;                                                     // 0x00598a28: move $v0, $zero
    v1 = g_0067e90f;  // Global at 0x0067e90f                   // 0x00598a2c: lbu $v1, 0x2f($s0)
    a0 = g_0067e90e;  // Global at 0x0067e90e                   // 0x00598a30: lbu $a0, 0x2e($s0)
    v1 = v1 << 8;                                               // 0x00598a34: sll $v1, $v1, 8
    v1 = a0 + v1;                                               // 0x00598a38: addu $v1, $a0, $v1
    g_0024b400 = v1;  // Global at 0x0024b400 (gp-0x5cf0)       // 0x00598a3c: sw $v1, -0x5cf0($gp)
    v1 = g_0067e911;  // Global at 0x0067e911                   // 0x00598a40: lbu $v1, 0x31($s0)
    a0 = g_0067e910;  // Global at 0x0067e910                   // 0x00598a44: lbu $a0, 0x30($s0)
    v1 = v1 << 8;                                               // 0x00598a48: sll $v1, $v1, 8
    v1 = a0 + v1;                                               // 0x00598a4c: addu $v1, $a0, $v1
    g_0024b410 = v1;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x00598a50: sw $v1, -0x5ce0($gp)
    g_0024b3f4 = v1;  // Global at 0x0024b3f4 (gp-0x5cfc)       // 0x00598a54: sw $v1, -0x5cfc($gp)
    v1 = g_0067e915;  // Global at 0x0067e915                   // 0x00598a58: lbu $v1, 0x35($s0)
    a0 = g_0067e914;  // Global at 0x0067e914                   // 0x00598a5c: lbu $a0, 0x34($s0)
    v1 = v1 << 8;                                               // 0x00598a60: sll $v1, $v1, 8
    v1 = a0 + v1;                                               // 0x00598a64: addu $v1, $a0, $v1
    g_0024b3e8 = 0;  // Global at 0x0024b3e8 (gp-0x5d08)        // 0x00598a68: sw $zero, -0x5d08($gp)
    g_0024b3e4 = v1;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598a6c: sw $v1, -0x5d0c($gp)
    g_0024b3ec = v1;  // Global at 0x0024b3ec (gp-0x5d04)       // 0x00598a70: sw $v1, -0x5d04($gp)
label_0x598a74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00598a74: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598a78: lq $s0, 0($sp)
    return;                                                     // 0x00598a7c: jr $ra
    sp = sp + 0x20;                                             // 0x00598a80: addiu $sp, $sp, 0x20
}