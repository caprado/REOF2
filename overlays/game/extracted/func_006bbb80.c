void func_006bbb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bbb80: addiu $sp, $sp, -0x20
    at = 0x77 << 16;                                            // 0x006bbb84: lui $at, 0x77
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bbb88: sd $ra, 0x10($sp)
    a0 = 2;                                                     // 0x006bbb8c: addiu $a0, $zero, 2
    *(vec128_t*)(sp) = s0;                                      // 0x006bbb90: sq $s0, 0($sp)
    a1 = g_0076a610;  // Global at 0x0076a610                   // 0x006bbb94: lbu $a1, -0x59f0($at)
    s0 = 0x76 << 16;                                            // 0x006bbb98: lui $s0, 0x76
    if (a1 == a0) goto label_0x6bbbfc;                          // 0x006bbb9c: beq $a1, $a0, 0x6bbbfc
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006bbba0: addiu $s0, $s0, 0x7250
    v1 = 1;                                                     // 0x006bbba4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6bbbc0;                          // 0x006bbba8: beq $a1, $v1, 0x6bbbc0
    /* nop */                                                   // 0x006bbbac: nop 
    if (a1 == 0) goto label_0x6bbc30;                           // 0x006bbbb0: beqz $a1, 0x6bbc30
    /* nop */                                                   // 0x006bbbb4: nop 
    goto label_0x6bbc34;                                        // 0x006bbbb8: b 0x6bbc34
    g_0076a610 = 0;  // Global at 0x0076a610                    // 0x006bbbbc: sb $zero, 0x33c0($s0)
label_0x6bbbc0:
    v0 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbbc0: lbu $v0, 0x33be($s0)
    g_0076a60f = v0;  // Global at 0x0076a60f                   // 0x006bbbc4: sb $v0, 0x33bf($s0)
    v0 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbbc8: lbu $v0, 0x33be($s0)
    if (v0 != a0) goto label_0x6bbbdc;                          // 0x006bbbcc: bne $v0, $a0, 0x6bbbdc
    /* nop */                                                   // 0x006bbbd0: nop 
    goto label_0x6bbbe4;                                        // 0x006bbbd4: b 0x6bbbe4
    g_0076a60e = 0;  // Global at 0x0076a60e                    // 0x006bbbd8: sb $zero, 0x33be($s0)
label_0x6bbbdc:
    v0 = v0 + 1;                                                // 0x006bbbdc: addiu $v0, $v0, 1
    g_0076a60e = v0;  // Global at 0x0076a60e                   // 0x006bbbe0: sb $v0, 0x33be($s0)
label_0x6bbbe4:
    func_006bbb30();  // 6bbb30                                 // 0x006bbbe4: jal 0x6bbb30
    /* nop */                                                   // 0x006bbbe8: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bbbec: jal 0x1b7fd0
    /* nop */                                                   // 0x006bbbf0: nop 
    goto label_0x6bbc30;                                        // 0x006bbbf4: b 0x6bbc30
    /* nop */                                                   // 0x006bbbf8: nop 
label_0x6bbbfc:
    v0 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbbfc: lbu $v0, 0x33be($s0)
    g_0076a60f = v0;  // Global at 0x0076a60f                   // 0x006bbc00: sb $v0, 0x33bf($s0)
    v0 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbc04: lbu $v0, 0x33be($s0)
    if (v0 != 0) goto label_0x6bbc18;                           // 0x006bbc08: bnez $v0, 0x6bbc18
    /* nop */                                                   // 0x006bbc0c: nop 
    goto label_0x6bbc20;                                        // 0x006bbc10: b 0x6bbc20
    g_0076a60e = a0;  // Global at 0x0076a60e                   // 0x006bbc14: sb $a0, 0x33be($s0)
label_0x6bbc18:
    v0 = v0 + -1;                                               // 0x006bbc18: addiu $v0, $v0, -1
    g_0076a60e = v0;  // Global at 0x0076a60e                   // 0x006bbc1c: sb $v0, 0x33be($s0)
label_0x6bbc20:
    func_006bbb30();  // 6bbb30                                 // 0x006bbc20: jal 0x6bbb30
    /* nop */                                                   // 0x006bbc24: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006bbc28: jal 0x1b7fd0
    /* nop */                                                   // 0x006bbc2c: nop 
label_0x6bbc30:
    g_0076a610 = 0;  // Global at 0x0076a610                    // 0x006bbc30: sb $zero, 0x33c0($s0)
label_0x6bbc34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bbc34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bbc38: lq $s0, 0($sp)
    return;                                                     // 0x006bbc3c: jr $ra
    sp = sp + 0x20;                                             // 0x006bbc40: addiu $sp, $sp, 0x20
}