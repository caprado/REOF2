void func_005ca660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x36 << 16;                                            // 0x005ca660: lui $at, 0x36
    a0 = 0x36 << 16;                                            // 0x005ca664: lui $a0, 0x36
    v1 = g_00360701;  // Global at 0x00360701                   // 0x005ca668: lb $v1, 0x701($at)
    v0 = 2;                                                     // 0x005ca66c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5ca698;                          // 0x005ca670: bne $v1, $v0, 0x5ca698
    a0 = 0x0035fa80;  // a0 + -0x580                            // 0x005ca674: addiu $a0, $a0, -0x580
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca678: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005ca67c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x12) = v1;                              // 0x005ca680: sb $v1, 0x12($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca684: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x005ca688: sb $zero, 0xc($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca68c: lw $v0, -0x5c0c($gp)
    goto label_0x5ca6ac;                                        // 0x005ca690: b 0x5ca6ac
    *(uint8_t*)((v0) + 0xc) = 0;                                // 0x005ca694: sb $zero, 0xc($v0)
label_0x5ca698:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca698: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005ca69c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0xc) = v1;                               // 0x005ca6a0: sb $v1, 0xc($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca6a4: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0xc) = v1;                               // 0x005ca6a8: sb $v1, 0xc($v0)
label_0x5ca6ac:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca6ac: lw $v0, -0x5c0c($gp)
    v1 = 1;                                                     // 0x005ca6b0: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x10) = v1;                              // 0x005ca6b4: sb $v1, 0x10($v0)
    return;                                                     // 0x005ca6b8: jr $ra
    v0 = g_00360701;  // Global at 0x00360701                   // 0x005ca6bc: lb $v0, 0xc81($a0)
}