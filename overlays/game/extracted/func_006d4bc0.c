void func_006d4bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4bc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4bc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4bc8: sq $s0, 0($sp)
    func_006d4b20();  // 6d4b20                                 // 0x006d4bcc: jal 0x6d4b20
    s0 = a0;                                                    // 0x006d4bd0: move $s0, $a0
    v1 = v0 & 0xff;                                             // 0x006d4bd4: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6d4ca0;                           // 0x006d4bd8: beqz $v1, 0x6d4ca0
    a0 = 1;                                                     // 0x006d4bdc: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4be0: jal 0x1ae5c0
    /* nop */                                                   // 0x006d4be4: nop 
    v0 = v0 & 0xffff;                                           // 0x006d4be8: andi $v0, $v0, 0xffff
    a0 = 0x75 << 16;                                            // 0x006d4bec: lui $a0, 0x75
    v0 = v0 & 0xf;                                              // 0x006d4bf0: andi $v0, $v0, 0xf
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d4bf4: sh $zero, -0x5e80($gp)
    a0 = 0x0074c960;  // a0 + -0x36a0                           // 0x006d4bf8: addiu $a0, $a0, -0x36a0
    goto label_0x6d4c2c;                                        // 0x006d4bfc: b 0x6d4c2c
    g_0024b268 = v0;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4c00: sb $v0, -0x5e88($gp)
label_0x6d4c04:
    v1 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4c04: lbu $v1, -0x5e88($gp)
    v0 = s0 + a1;                                               // 0x006d4c08: addu $v0, $s0, $a1
    v1 = v1 << 2;                                               // 0x006d4c0c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006d4c10: addu $v1, $a0, $v1
    v1 = a1 + v1;                                               // 0x006d4c14: addu $v1, $a1, $v1
    v1 = *(uint8_t*)(v1);                                       // 0x006d4c18: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x006d4c1c: sb $v1, 8($v0)
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4c20: lh $v0, -0x5e80($gp)
    v0 = v0 + 1;                                                // 0x006d4c24: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4c28: sh $v0, -0x5e80($gp)
label_0x6d4c2c:
    a1 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4c2c: lh $a1, -0x5e80($gp)
    v0 = (a1 < 3) ? 1 : 0;                                      // 0x006d4c30: slti $v0, $a1, 3
    if (v0 != 0) goto label_0x6d4c04;                           // 0x006d4c34: bnez $v0, 0x6d4c04
    v1 = 0xff;                                                  // 0x006d4c38: addiu $v1, $zero, 0xff
    v0 = 0x75 << 16;                                            // 0x006d4c3c: lui $v0, 0x75
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d4c40: sb $v1, 0xa($s0)
    v0 = 0x0074c963;  // v0 + -0x369d                           // 0x006d4c44: addiu $v0, $v0, -0x369d
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d4c48: sb $zero, 0xb($s0)
    a0 = 1;                                                     // 0x006d4c4c: addiu $a0, $zero, 1
    v1 = g_0024b268;  // Global at 0x0024b268 (gp-0x5e88)       // 0x006d4c50: lbu $v1, -0x5e88($gp)
    v1 = v1 << 2;                                               // 0x006d4c54: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d4c58: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006d4c5c: lbu $v0, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4c60: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xd81) = v0;                             // 0x006d4c64: sb $v0, 0xd81($s0)
    a0 = v0 & 0xffff;                                           // 0x006d4c68: andi $a0, $v0, 0xffff
    v1 = 0x0024a2f8;  // gp-0x6df8                              // 0x006d4c6c: addiu $v1, $gp, -0x6df8
    a0 = a0 & 3;                                                // 0x006d4c70: andi $a0, $a0, 3
    a0 = a0 << 1;                                               // 0x006d4c74: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x006d4c78: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d4c7c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4c80: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006d4c84: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d4c88: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006d4c8c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006d4c90: nop 
    /* nop */                                                   // 0x006d4c94: nop 
    v1 = lo;                                                    // 0x006d4c98: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4c9c: sh $v1, 0xe($s0)
label_0x6d4ca0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4ca0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d4ca4: lq $s0, 0($sp)
    return;                                                     // 0x006d4ca8: jr $ra
    sp = sp + 0x20;                                             // 0x006d4cac: addiu $sp, $sp, 0x20
}