void func_006d4cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4cb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4cb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4cb8: sq $s0, 0($sp)
    func_006d4b20();  // 6d4b20                                 // 0x006d4cbc: jal 0x6d4b20
    s0 = a0;                                                    // 0x006d4cc0: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x006d4cc4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6d4dbc;                           // 0x006d4cc8: beqz $v1, 0x6d4dbc
    a0 = 1;                                                     // 0x006d4ccc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4cd0: jal 0x1ae5c0
    /* nop */                                                   // 0x006d4cd4: nop 
    v0 = v0 & 0xffff;                                           // 0x006d4cd8: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x006d4cdc: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x006d4ce0: andi $v0, $v0, 0xf
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d4ce4: sh $zero, -0x5e80($gp)
    a0 = 0x0074c9a0;  // a0 + -0x3660                           // 0x006d4ce8: addiu $a0, $a0, -0x3660
    goto label_0x6d4d1c;                                        // 0x006d4cec: b 0x6d4d1c
    g_0024b268 = v0;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4cf0: sb $v0, -0x5e88($gp)
label_0x6d4cf4:
    v1 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4cf4: lbu $v1, -0x5e88($gp)
    v0 = s0 + a1;                                               // 0x006d4cf8: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x006d4cfc: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006d4d00: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x006d4d04: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006d4d08: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006d4d0c: sb $v1, 8($v0)
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4d10: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d4d14: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4d18: sh $v0, -0x5e80($gp)
label_0x6d4d1c:
    a1 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4d1c: lh $a1, -0x5e80($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006d4d20: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x6d4cf4;                           // 0x006d4d24: bnez $v0, 0x6d4cf4
    v1 = 0xff;                                                  // 0x006d4d28: addiu $v1, $zero, 0xff
    v0 = 0x75 << 16;                                            // 0x006d4d2c: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d4d30: sb $v1, 0xa($s0)
    v0 = 0x0074c9a3;  // v0 + -0x365d                           // 0x006d4d34: addiu $v0, $v0, -0x365d
    v1 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4d38: lbu $v1, -0x5e88($gp)
    a0 = 1;                                                     // 0x006d4d3c: addiu $a0, $zero, 1
    v1 = v1 << 2;                                               // 0x006d4d40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d4d44: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d4d48: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4d4c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd81) = v0;                             // 0x006d4d50: sb $v0, 0xd81($s0)
    v1 = v0 & 0xffff;                                           // 0x006d4d54: andi $v1, $v0, 0xffff
    v1 = v1 & 3;                                                // 0x006d4d58: andi $v1, $v1, 3
    v0 = 0x0024a2f8;  // gp-0x6df8                              // 0x006d4d5c: addiu $v0, $gp, -0x6df8
    v1 = v1 << 1;                                               // 0x006d4d60: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006d4d64: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x006d4d68: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d4d6c: sh $v0, 0xe($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006d4d70: lh $v1, 0xe($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d4d74: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d4d78: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d4d7c: nop 
    /* nop */                                                   // 0x006d4d80: nop 
    v0 = lo;                                                    // 0x006d4d84: mflo $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006d4d88: sh $v0, 0xe($s0)
    func_006112b0();  // 6112b0                                 // 0x006d4d8c: jal 0x6112b0
    a0 = *(uint8_t*)((s0) + 0xca4);                             // 0x006d4d90: lbu $a0, 0xca4($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x006d4d94: sh $v0, 0x12($s0)
    a0 = 2;                                                     // 0x006d4d98: addiu $a0, $zero, 2
    v1 = g_0024b264;  // Global at 0x0024b264 (gp-0x5e8c)       // 0x006d4d9c: lw $v1, -0x5e8c($gp)
    v1 = *(uint8_t*)((v1) + 0xbb2);                             // 0x006d4da0: lbu $v1, 0xbb2($v1)
    if (v1 != a0) goto label_0x6d4dbc;                          // 0x006d4da4: bne $v1, $a0, 0x6d4dbc
    /* nop */                                                   // 0x006d4da8: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006d4dac: lbu $v1, 9($s0)
    if (v1 != a0) goto label_0x6d4dbc;                          // 0x006d4db0: bne $v1, $a0, 0x6d4dbc
    v1 = 1;                                                     // 0x006d4db4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006d4db8: sb $v1, 9($s0)
label_0x6d4dbc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4dbc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d4dc0: lq $s0, 0($sp)
    return;                                                     // 0x006d4dc4: jr $ra
    sp = sp + 0x20;                                             // 0x006d4dc8: addiu $sp, $sp, 0x20
}