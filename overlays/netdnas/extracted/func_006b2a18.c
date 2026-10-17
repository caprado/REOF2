void func_006b2a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2a18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006b2a1c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2a20: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b2a24: sd $ra, 8($sp)
    v1 = 0x6b << 16;                                            // 0x006b2a28: lui $v1, 0x6b
    v1 = 0x006b2a74;  // v1 + 0x2a74                            // 0x006b2a2c: addiu $v1, $v1, 0x2a74
    v0 = g_006b2a74;  // Global at 0x006b2a74                   // 0x006b2a30: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b2a54;                           // 0x006b2a34: bnez $v0, 0x6b2a54
    /* nop */                                                   // 0x006b2a38: nop 
    a0 = 0x6b << 16;                                            // 0x006b2a3c: lui $a0, 0x6b
    a0 = 0x006b2a88;  // a0 + 0x2a88                            // 0x006b2a40: addiu $a0, $a0, 0x2a88
    a3 = g_006b2a7c;  // Global at 0x006b2a7c                   // 0x006b2a44: lw $a3, 8($v1)
    a1 = g_006b2a80;  // Global at 0x006b2a80                   // 0x006b2a48: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b2a4c: jal 0x6db1a0
    a2 = g_006b2a78;  // Global at 0x006b2a78                   // 0x006b2a50: lw $a2, 4($v1)
label_0x6b2a54:
    goto label_0x6b2a88;                                        // 0x006b2a54: b 0x6b2a88
    /* nop */                                                   // 0x006b2a58: nop 
    fp = *(int16_t*)((t3) + -0x4c25);                           // 0x006b2a5c: lh $fp, -0x4c25($t3)
    *(uint64_t*)((ra) + -0x52de) = t8;                          // 0x006b2a60: sd $t8, -0x52de($ra)
    s7 = *(int32_t*)((s3) + -0x6c03);                           // 0x006b2a64: lw $s7, -0x6c03($s3)
    *(uint64_t*)((a0) + -0xd26) = s2;                           // 0x006b2a68: sd $s2, -0xd26($a0)
    *(uint8_t*)((s7) + 0x5f09) = s4;                            // 0x006b2a6c: sb $s4, 0x5f09($s7)
    t4 = *(int64_t*)((s2) + 0x257f);                            // 0x006b2a70: ld $t4, 0x257f($s2)
    /* nop */                                                   // 0x006b2a74: nop 
    t0 = t4 | 0xc20d;                                           // 0x006b2a78: ori $t0, $t4, 0xc20d
    gp = *(int8_t*)((t8) + 0x6754);                             // 0x006b2a7c: lb $gp, 0x6754($t8)
    t0 = t4 | 0xc201;                                           // 0x006b2a80: ori $t0, $t4, 0xc201
    /* nop */                                                   // 0x006b2a84: nop 
label_0x6b2a88:
    v0 = 0x74 << 16;                                            // 0x006b2a88: lui $v0, 0x74
    if (s0 != s2) goto label_0x6b2b30;                          // 0x006b2a8c: bne $s0, $s2, 0x6b2b30
    g_007405b6 = v1;  // Global at 0x007405b6                   // 0x006b2a90: sb $v1, 0x5b6($v0)
    goto label_0x6b2ac4;                                        // 0x006b2a94: b 0x6b2ac4
    /* nop */                                                   // 0x006b2a98: nop 
    t0 = *(int16_t*)((t2) + -0x7b2d);                           // 0x006b2a9c: lh $t0, -0x7b2d($t2)
    t1 = s3 + -0x48d0;                                          // 0x006b2aa0: addiu $t1, $s3, -0x48d0
    *(uint8_t*)((s0) + 0xb59) = t3;                             // 0x006b2aa4: sb $t3, 0xb59($s0)
    func_01f2e7c8();  // 1f2e7c8                                // 0x006b2aa8: jal 0x1f2e7c8
    v0 = *(int64_t*)((t7) + 0x1a27);                            // 0x006b2aac: ld $v0, 0x1a27($t7)
    v0 = t4 + 0x238;                                            // 0x006b2ab0: addiu $v0, $t4, 0x238
    t0 = t4 | 0xcd02;                                           // 0x006b2ab4: ori $t0, $t4, 0xcd02
    gp = *(int8_t*)((t8) + 0x6755);                             // 0x006b2ab8: lb $gp, 0x6755($t8)
    t0 = t4 | 0xcd0e;                                           // 0x006b2abc: ori $t0, $t4, 0xcd0e
    /* nop */                                                   // 0x006b2ac0: nop 
label_0x6b2ac4:
    v0 = 0x6b << 16;                                            // 0x006b2ac4: lui $v0, 0x6b
    v0 = 0x006b2ab4;  // v0 + 0x2ab4                            // 0x006b2ac8: addiu $v0, $v0, 0x2ab4
    a0 = 0x6b << 16;                                            // 0x006b2acc: lui $a0, 0x6b
    a0 = 0x006b2a94;  // a0 + 0x2a94                            // 0x006b2ad0: addiu $a0, $a0, 0x2a94
    a3 = g_006b2ab8;  // Global at 0x006b2ab8                   // 0x006b2ad4: lw $a3, 4($v0)
    a1 = g_006b2abc;  // Global at 0x006b2abc                   // 0x006b2ad8: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b2adc: jal 0x6db1a0
    a2 = g_006b2ab4;  // Global at 0x006b2ab4                   // 0x006b2ae0: lw $a2, 0($v0)
    v0 = 1;                                                     // 0x006b2ae4: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006b2ae8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b2aec: ld $ra, 8($sp)
    return;                                                     // 0x006b2af0: jr $ra
    sp = sp + 0x10;                                             // 0x006b2af4: addiu $sp, $sp, 0x10
}