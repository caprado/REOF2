void func_00714c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714c40: addiu $sp, $sp, -0x30
    a1 = 0x49 << 16;                                            // 0x00714c44: lui $a1, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714c48: sd $ra, 0x20($sp)
    v1 = 1;                                                     // 0x00714c4c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714c50: sq $s1, 0x10($sp)
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00714c54: addiu $a1, $a1, -0x10
    *(vec128_t*)(sp) = s0;                                      // 0x00714c58: sq $s0, 0($sp)
    t0 = *(int32_t*)((a0) + 0x60);                              // 0x00714c5c: lw $t0, 0x60($a0)
    s0 = a0;                                                    // 0x00714c60: move $s0, $a0
    a0 = 0x75 << 16;                                            // 0x00714c64: lui $a0, 0x75
    a3 = t0 << 2;                                               // 0x00714c68: sll $a3, $t0, 2
    a0 = 0x00751070;  // a0 + 0x1070                            // 0x00714c6c: addiu $a0, $a0, 0x1070
    a0 = a0 + a3;                                               // 0x00714c70: addu $a0, $a0, $a3
    a0 = *(int32_t*)(a0);                                       // 0x00714c74: lw $a0, 0($a0)
    a2 = (unsigned)a0 >> 5;                                     // 0x00714c78: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x00714c7c: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x00714c80: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x00714c84: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00714c88: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00714c8c: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x00714c90: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x714dcc;                           // 0x00714c94: bnez $v1, 0x714dcc
    at = ((unsigned)t0 < (unsigned)8) ? 1 : 0;                  // 0x00714c98: sltiu $at, $t0, 8
    if (at == 0) goto label_0x714d94;                           // 0x00714c9c: beqz $at, 0x714d94
    a0 = s0;                                                    // 0x00714ca0: move $a0, $s0
    v0 = 0x75 << 16;                                            // 0x00714ca4: lui $v0, 0x75
    v0 = 0x00755890;  // v0 + 0x5890                            // 0x00714ca8: addiu $v0, $v0, 0x5890
    v0 = a3 + v0;                                               // 0x00714cac: addu $v0, $a3, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00714cb0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00714cb4: jr $v0
    /* nop */                                                   // 0x00714cb8: nop 
    s1 = 0x48 << 16;                                            // 0x00714cbc: lui $s1, 0x48
    s1 = 0x0047ce30;  // s1 + -0x31d0                           // 0x00714cc0: addiu $s1, $s1, -0x31d0
    a0 = s1;                                                    // 0x00714cc4: move $a0, $s1
    func_006333b0();  // 6333b0                                 // 0x00714cc8: jal 0x6333b0
    g_0047d370 = 0;  // Global at 0x0047d370                    // 0x00714ccc: sh $zero, 0x540($s1)
    v0 = g_0047deea;  // Global at 0x0047deea                   // 0x00714cd0: lhu $v0, 0x10ba($s1)
    v0 = v0 | 0x200;                                            // 0x00714cd4: ori $v0, $v0, 0x200
    goto label_0x714da4;                                        // 0x00714cd8: b 0x714da4
    g_0047deea = v0;  // Global at 0x0047deea                   // 0x00714cdc: sh $v0, 0x10ba($s1)
    at = 0x48 << 16;                                            // 0x00714ce0: lui $at, 0x48
    v0 = g_0047deea;  // Global at 0x0047deea                   // 0x00714ce4: lhu $v0, -0x2116($at)
    v0 = v0 & 0xff7f;                                           // 0x00714ce8: andi $v0, $v0, 0xff7f
    at = 0x48 << 16;                                            // 0x00714cec: lui $at, 0x48
    goto label_0x714da4;                                        // 0x00714cf0: b 0x714da4
    g_0047deea = v0;  // Global at 0x0047deea                   // 0x00714cf4: sh $v0, -0x2116($at)
    at = 0x48 << 16;                                            // 0x00714cf8: lui $at, 0x48
    v0 = g_0047deea;  // Global at 0x0047deea                   // 0x00714cfc: lhu $v0, -0x2116($at)
    v0 = v0 & 0xffbf;                                           // 0x00714d00: andi $v0, $v0, 0xffbf
    at = 0x48 << 16;                                            // 0x00714d04: lui $at, 0x48
    goto label_0x714da4;                                        // 0x00714d08: b 0x714da4
    g_0047deea = v0;  // Global at 0x0047deea                   // 0x00714d0c: sh $v0, -0x2116($at)
    at = 0x48 << 16;                                            // 0x00714d10: lui $at, 0x48
    v0 = g_0047deea;  // Global at 0x0047deea                   // 0x00714d14: lhu $v0, -0x2116($at)
    v0 = v0 & 0xffee;                                           // 0x00714d18: andi $v0, $v0, 0xffee
    at = 0x48 << 16;                                            // 0x00714d1c: lui $at, 0x48
    goto label_0x714da4;                                        // 0x00714d20: b 0x714da4
    g_0047deea = v0;  // Global at 0x0047deea                   // 0x00714d24: sh $v0, -0x2116($at)
    a1 = 0x48 << 16;                                            // 0x00714d28: lui $a1, 0x48
    v0 = 0xefff << 16;                                          // 0x00714d2c: lui $v0, 0xefff
    a1 = 0x0047df30;  // a1 + -0x20d0                           // 0x00714d30: addiu $a1, $a1, -0x20d0
    v1 = 0xefffffff;  // v0 | 0xffff                            // 0x00714d34: ori $v1, $v0, 0xffff
    g_0047e470 = 0;  // Global at 0x0047e470                    // 0x00714d38: sh $zero, 0x540($a1)
    v0 = 0x73 << 16;                                            // 0x00714d3c: lui $v0, 0x73
    a0 = g_0047eae8;  // Global at 0x0047eae8                   // 0x00714d40: lw $a0, 0xbb8($a1)
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x00714d44: addiu $v0, $v0, -0x7b00
    v1 = a0 & v1;                                               // 0x00714d48: and $v1, $a0, $v1
    g_0047eae8 = v1;  // Global at 0x0047eae8                   // 0x00714d4c: sw $v1, 0xbb8($a1)
    v1 = g_0047eae0;  // Global at 0x0047eae0                   // 0x00714d50: lbu $v1, 0xbb0($a1)
    v1 = v1 << 2;                                               // 0x00714d54: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00714d58: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00714d5c: lw $v0, 0($v0)
    goto label_0x714da4;                                        // 0x00714d60: b 0x714da4
    g_0047eaf4 = v0;  // Global at 0x0047eaf4                   // 0x00714d64: sw $v0, 0xbc4($a1)
    a0 = 0x48 << 16;                                            // 0x00714d68: lui $a0, 0x48
    at = 0x48 << 16;                                            // 0x00714d6c: lui $at, 0x48
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00714d70: addiu $a0, $a0, -0x42d0
    func_006333b0();  // 6333b0                                 // 0x00714d74: jal 0x6333b0
    g_0047c270 = 0;  // Global at 0x0047c270                    // 0x00714d78: sh $zero, -0x3d90($at)
    goto label_0x714da8;                                        // 0x00714d7c: b 0x714da8
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x00714d80: lw $v1, 0x60($s0)
    v0 = 0x1ff;                                                 // 0x00714d84: addiu $v0, $zero, 0x1ff
    at = 0x48 << 16;                                            // 0x00714d88: lui $at, 0x48
    goto label_0x714da4;                                        // 0x00714d8c: b 0x714da4
    g_0047efea = v0;  // Global at 0x0047efea                   // 0x00714d90: sh $v0, -0x1016($at)
label_0x714d94:
    func_0058e1a0();  // 58e1a0                                 // 0x00714d94: jal 0x58e1a0
    /* nop */                                                   // 0x00714d98: nop 
    goto label_0x714dd0;                                        // 0x00714d9c: b 0x714dd0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714da0: ld $ra, 0x20($sp)
label_0x714da4:
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x00714da4: lw $v1, 0x60($s0)
label_0x714da8:
    v0 = 0x75 << 16;                                            // 0x00714da8: lui $v0, 0x75
    v0 = 0x00751070;  // v0 + 0x1070                            // 0x00714dac: addiu $v0, $v0, 0x1070
    v1 = v1 << 2;                                               // 0x00714db0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00714db4: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x00714db8: lw $a0, 0($v0)
    func_005433f0();  // 5433f0                                 // 0x00714dbc: jal 0x5433f0
    a1 = 1;                                                     // 0x00714dc0: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x00714dc4: jal 0x58e1a0
    a0 = s0;                                                    // 0x00714dc8: move $a0, $s0
label_0x714dcc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714dcc: ld $ra, 0x20($sp)
label_0x714dd0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00714dd0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714dd4: lq $s0, 0($sp)
    return;                                                     // 0x00714dd8: jr $ra
    sp = sp + 0x30;                                             // 0x00714ddc: addiu $sp, $sp, 0x30
}