void func_005e3c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e3c80: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x005e3c84: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e3c88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e3c8c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005e3c90: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005e3c94: sh $zero, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005e3c98: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5e3da4;                          // 0x005e3c9c: beq $v1, $v0, 0x5e3da4
    s0 = a0;                                                    // 0x005e3ca0: move $s0, $a0
    a0 = 1;                                                     // 0x005e3ca4: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x5e3cb8;                          // 0x005e3ca8: beq $v1, $a0, 0x5e3cb8
    /* nop */                                                   // 0x005e3cac: nop 
    goto label_0x5e3dd8;                                        // 0x005e3cb0: b 0x5e3dd8
    a0 = s0;                                                    // 0x005e3cb4: move $a0, $s0
label_0x5e3cb8:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005e3cb8: lbu $v0, 9($s0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x005e3cbc: sltiu $at, $v0, 8
    if (at == 0) goto label_0x5e3dd4;                           // 0x005e3cc0: beqz $at, 0x5e3dd4
    v1 = 0x75 << 16;                                            // 0x005e3cc4: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005e3cc8: sll $v0, $v0, 2
    v1 = 0x007528d0;  // v1 + 0x28d0                            // 0x005e3ccc: addiu $v1, $v1, 0x28d0
    v0 = v0 + v1;                                               // 0x005e3cd0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e3cd4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005e3cd8: jr $v0
    /* nop */                                                   // 0x005e3cdc: nop 
    func_00611550();  // 611550                                 // 0x005e3ce0: jal 0x611550
    /* nop */                                                   // 0x005e3ce4: nop 
    goto label_0x5e3dd4;                                        // 0x005e3ce8: b 0x5e3dd4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e3cec: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3cf0: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3cf4: nop 
    v1 = v0 & 0xffff;                                           // 0x005e3cf8: andi $v1, $v0, 0xffff
    v0 = 0xb4;                                                  // 0x005e3cfc: addiu $v0, $zero, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d00: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e3d04: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005e3d08: nop 
    v1 = hi;                                                    // 0x005e3d0c: mfhi $v1
    v1 = v1 + 0x78;                                             // 0x005e3d10: addiu $v1, $v1, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d14: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e3d18: nop 
    /* nop */                                                   // 0x005e3d1c: nop 
    v0 = lo;                                                    // 0x005e3d20: mflo $v0
    goto label_0x5e3dd4;                                        // 0x005e3d24: b 0x5e3dd4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e3d28: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3d2c: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3d30: nop 
    v1 = v0 & 0xffff;                                           // 0x005e3d34: andi $v1, $v0, 0xffff
    v0 = 0x1e;                                                  // 0x005e3d38: addiu $v0, $zero, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d3c: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e3d40: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005e3d44: nop 
    v1 = hi;                                                    // 0x005e3d48: mfhi $v1
    v1 = v1 + 0x1e;                                             // 0x005e3d4c: addiu $v1, $v1, 0x1e
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d50: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e3d54: nop 
    /* nop */                                                   // 0x005e3d58: nop 
    v0 = lo;                                                    // 0x005e3d5c: mflo $v0
    goto label_0x5e3dd4;                                        // 0x005e3d60: b 0x5e3dd4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e3d64: sh $v0, 0xe($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3d68: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3d6c: nop 
    v1 = v0 & 0xffff;                                           // 0x005e3d70: andi $v1, $v0, 0xffff
    v0 = 0x3c;                                                  // 0x005e3d74: addiu $v0, $zero, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d78: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e3d7c: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x005e3d80: nop 
    v1 = hi;                                                    // 0x005e3d84: mfhi $v1
    v1 = v1 + 0x3c;                                             // 0x005e3d88: addiu $v1, $v1, 0x3c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3d8c: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e3d90: nop 
    /* nop */                                                   // 0x005e3d94: nop 
    v0 = lo;                                                    // 0x005e3d98: mflo $v0
    goto label_0x5e3dd4;                                        // 0x005e3d9c: b 0x5e3dd4
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e3da0: sh $v0, 0xe($s0)
label_0x5e3da4:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x005e3da4: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x5e3dd4;                           // 0x005e3da8: bnez $v0, 0x5e3dd4
    a0 = 1;                                                     // 0x005e3dac: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005e3db0: jal 0x1ae5c0
    /* nop */                                                   // 0x005e3db4: nop 
    v1 = v0 & 0xffff;                                           // 0x005e3db8: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x005e3dbc: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005e3dc0: div $zero, $v1, $v0
    /* nop */                                                   // 0x005e3dc4: nop 
    /* nop */                                                   // 0x005e3dc8: nop 
    v0 = hi;                                                    // 0x005e3dcc: mfhi $v0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e3dd0: sh $v0, 0xe($s0)
label_0x5e3dd4:
    a0 = s0;                                                    // 0x005e3dd4: move $a0, $s0
label_0x5e3dd8:
    func_005e3b60();  // 5e3b60                                 // 0x005e3dd8: jal 0x5e3b60
    /* nop */                                                   // 0x005e3ddc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e3de0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e3de4: lq $s0, 0($sp)
    return;                                                     // 0x005e3de8: jr $ra
    sp = sp + 0x20;                                             // 0x005e3dec: addiu $sp, $sp, 0x20
}