void func_00716ce8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00716ce8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00716cec: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00716cf0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00716cf4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00716cf8: sd $ra, 0x10($sp)
    v1 = 0x71 << 16;                                            // 0x00716cfc: lui $v1, 0x71
    v1 = 0x00716d48;  // v1 + 0x6d48                            // 0x00716d00: addiu $v1, $v1, 0x6d48
    v0 = g_00716d48;  // Global at 0x00716d48                   // 0x00716d04: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x716d28;                           // 0x00716d08: bnez $v0, 0x716d28
    /* nop */                                                   // 0x00716d0c: nop 
    a0 = 0x71 << 16;                                            // 0x00716d10: lui $a0, 0x71
    a0 = 0x00716d5c;  // a0 + 0x6d5c                            // 0x00716d14: addiu $a0, $a0, 0x6d5c
    a3 = g_00716d50;  // Global at 0x00716d50                   // 0x00716d18: lw $a3, 8($v1)
    a1 = g_00716d54;  // Global at 0x00716d54                   // 0x00716d1c: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x00716d20: jal 0x714f00
    a2 = g_00716d4c;  // Global at 0x00716d4c                   // 0x00716d24: lw $a2, 4($v1)
label_0x716d28:
    goto label_0x716d5c;                                        // 0x00716d28: b 0x716d5c
    /* nop */                                                   // 0x00716d2c: nop 
    s5 = *(int32_t*)((a0) + -0x3c3b);                           // 0x00716d30: lw $s5, -0x3c3b($a0)
    s0 = s1 + t1;                                               // 0x00716d34: add $s0, $s1, $t1
    t9 = s1 + k0;                                               // 0x00716d38: add $t9, $s1, $k0
    a2 = *(int64_t*)((t8) + 0x6a17);                            // 0x00716d3c: ld $a2, 0x6a17($t8)
    *(uint64_t*)((fp) + 0xc2a) = t4;                            // 0x00716d40: sd $t4, 0xc2a($fp)
    func_022477bc();  // 22477bc                                // 0x00716d44: jal 0x22477bc
    /* nop */                                                   // 0x00716d48: nop 
    t5 = *(int16_t*)((t5) + -0x12a1);                           // 0x00716d4c: lh $t5, -0x12a1($t5)
    /* .word 0xd6079586 (not an instruction) */                 // 0x00716d50: .word 0xd6079586
    t5 = *(int16_t*)((t5) + -0x129d);                           // 0x00716d54: lh $t5, -0x129d($t5)
    /* nop */                                                   // 0x00716d58: nop 
label_0x716d5c:
    v0 = 0x74 << 16;                                            // 0x00716d5c: lui $v0, 0x74
    a0 = g_00746a00;  // Global at 0x00746a00                   // 0x00716d60: lw $a0, 0x6a00($v0)
    if (t2 > 0) { *(vec128_t*)((t2) + -0x1fbe) = gp; goto label_0x70f090; }  // 0x00716d64: bgtzl $t2, 0x70f090
    /* (delay slot executed only when the branch above is taken) */  // 0x00716d68: sq $gp, -0x1fbe($t2)
    if (s5 == t7) { func_0d770828();  // d770828 goto label_0x70ea9c; }  // 0x00716d6c: beql $s5, $t7, 0x70ea9c
    /* (delay slot executed only when the branch above is taken) */  // 0x00716d70: jal 0xd770828
    ra = s5 & 0x9f4a;                                           // 0x00716d74: andi $ra, $s5, 0x9f4a
    /* .word 0x4cdd82aa (not an instruction) */                 // 0x00716d78: .word 0x4cdd82aa
    /* .word 0x4d5f80c2 (not an instruction) */                 // 0x00716d7c: .word 0x4d5f80c2
    func_053d8308();  // 53d8308                                // 0x00716d80: jal 0x53d8308
    /* .word 0x4d4dc08a (not an instruction) */                 // 0x00716d84: .word 0x4d4dc08a
    /* .word 0x4d4dc08a (not an instruction) */                 // 0x00716d88: .word 0x4d4dc08a
    t4 = s5 + -0x20b2;                                          // 0x00716d8c: daddi $t4, $s5, -0x20b2
    if (t2 > 0) { if (t2 > 0) goto label_0x7070c4; goto label_0x6f6fc4; }  // 0x00716d90: bgtzl $t2, 0x6f6fc4
    /* (delay slot executed only when the branch above is taken) */  // 0x00716d94: bgtz $t2, 0x7070c4
    goto label_0x716dc8;                                        // 0x00716d98: b 0x716dc8
    /* nop */                                                   // 0x00716d9c: nop 
    v1 = v0 + t6;                                               // 0x00716da0: add $v1, $v0, $t6
    t2 = *(int16_t*)((a2) + -0x2e45);                           // 0x00716da4: lh $t2, -0x2e45($a2)
    fp = *(int16_t*)((t6) + -0x7e75);                           // 0x00716da8: lh $fp, -0x7e75($t6)
    s7 = *(int16_t*)((t6) + 0x4933);                            // 0x00716dac: lh $s7, 0x4933($t6)
    k1 = *(int64_t*)((t4) + -0x1d59);                           // 0x00716db0: ld $k1, -0x1d59($t4)
    func_02fd3584();  // 2fd3584                                // 0x00716db4: jal 0x2fd3584
    t7 = *(int16_t*)((t5) + 0x5ded);                            // 0x00716db8: lh $t7, 0x5ded($t5)
    /* .word 0xd6079587 (not an instruction) */                 // 0x00716dbc: .word 0xd6079587
    t7 = *(int16_t*)((t5) + 0x5dd1);                            // 0x00716dc0: lh $t7, 0x5dd1($t5)
    /* nop */                                                   // 0x00716dc4: nop 
label_0x716dc8:
    v0 = 0x71 << 16;                                            // 0x00716dc8: lui $v0, 0x71
    v0 = 0x00716db8;  // v0 + 0x6db8                            // 0x00716dcc: addiu $v0, $v0, 0x6db8
    a0 = 0x71 << 16;                                            // 0x00716dd0: lui $a0, 0x71
    a0 = 0x00716d98;  // a0 + 0x6d98                            // 0x00716dd4: addiu $a0, $a0, 0x6d98
    a3 = g_00716dbc;  // Global at 0x00716dbc                   // 0x00716dd8: lw $a3, 4($v0)
    a1 = g_00716dc0;  // Global at 0x00716dc0                   // 0x00716ddc: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x00716de0: jal 0x714f00
    a2 = g_00716db8;  // Global at 0x00716db8                   // 0x00716de4: lw $a2, 0($v0)
    v0 = s1;                                                    // 0x00716de8: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00716dec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00716df0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00716df4: ld $ra, 0x10($sp)
    return;                                                     // 0x00716df8: jr $ra
    sp = sp + 0x20;                                             // 0x00716dfc: addiu $sp, $sp, 0x20
}