void func_0058de90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0058de90: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x0058de94: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x58df5c;                           // 0x0058de98: beqz $at, 0x58df5c
    a1 = 0x5f << 16;                                            // 0x0058de9c: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x0058dea0: sll $v1, $v1, 2
    a1 = 0x005f3e20;  // a1 + 0x3e20                            // 0x0058dea4: addiu $a1, $a1, 0x3e20
    v1 = v1 + a1;                                               // 0x0058dea8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058deac: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058deb0: jr $v1
    /* nop */                                                   // 0x0058deb4: nop 
label_0x58deb8:
    at = 0x6b << 16;                                            // 0x0058deb8: lui $at, 0x6b
    a2 = g_006ae252;  // Global at 0x006ae252                   // 0x0058debc: lb $a2, -0x1dae($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058dec0: slti $at, $a2, 8
    if (at == 0) goto label_0x58df5c;                           // 0x0058dec4: beqz $at, 0x58df5c
    v1 = 0x6b << 16;                                            // 0x0058dec8: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x0058decc: lui $at, 0x6b
    v1 = 0x006ae260;  // v1 + -0x1da0                           // 0x0058ded0: addiu $v1, $v1, -0x1da0
    a1 = 1;                                                     // 0x0058ded4: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x0058ded8: addu $a2, $v1, $a2
    *(uint8_t*)(a2) = a0;                                       // 0x0058dedc: sb $a0, 0($a2)
    v1 = 0x6b << 16;                                            // 0x0058dee0: lui $v1, 0x6b
    a0 = g_006ae252;  // Global at 0x006ae252                   // 0x0058dee4: lb $a0, -0x1dae($at)
    v1 = 0x006ae268;  // v1 + -0x1d98                           // 0x0058dee8: addiu $v1, $v1, -0x1d98
    v1 = v1 + a0;                                               // 0x0058deec: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058def0: lui $at, 0x6b
    *(uint8_t*)(v1) = a1;                                       // 0x0058def4: sb $a1, 0($v1)
    v1 = g_006ae252;  // Global at 0x006ae252                   // 0x0058def8: lb $v1, -0x1dae($at)
    v1 = v1 + 1;                                                // 0x0058defc: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058df00: lui $at, 0x6b
    goto label_0x58df5c;                                        // 0x0058df04: b 0x58df5c
    g_006ae252 = v1;  // Global at 0x006ae252                   // 0x0058df08: sb $v1, -0x1dae($at)
label_0x58df0c:
    at = 0x6b << 16;                                            // 0x0058df0c: lui $at, 0x6b
    a2 = g_006ae253;  // Global at 0x006ae253                   // 0x0058df10: lb $a2, -0x1dad($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058df14: slti $at, $a2, 8
    if (at == 0) goto label_0x58df5c;                           // 0x0058df18: beqz $at, 0x58df5c
    v1 = 0x6b << 16;                                            // 0x0058df1c: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x0058df20: lui $at, 0x6b
    v1 = 0x006ae270;  // v1 + -0x1d90                           // 0x0058df24: addiu $v1, $v1, -0x1d90
    a1 = 1;                                                     // 0x0058df28: addiu $a1, $zero, 1
    a2 = v1 + a2;                                               // 0x0058df2c: addu $a2, $v1, $a2
    *(uint8_t*)(a2) = a0;                                       // 0x0058df30: sb $a0, 0($a2)
    v1 = 0x6b << 16;                                            // 0x0058df34: lui $v1, 0x6b
    a0 = g_006ae253;  // Global at 0x006ae253                   // 0x0058df38: lb $a0, -0x1dad($at)
    v1 = 0x006ae278;  // v1 + -0x1d88                           // 0x0058df3c: addiu $v1, $v1, -0x1d88
    v1 = v1 + a0;                                               // 0x0058df40: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058df44: lui $at, 0x6b
    *(uint8_t*)(v1) = a1;                                       // 0x0058df48: sb $a1, 0($v1)
    v1 = g_006ae253;  // Global at 0x006ae253                   // 0x0058df4c: lb $v1, -0x1dad($at)
    v1 = v1 + 1;                                                // 0x0058df50: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058df54: lui $at, 0x6b
    g_006ae253 = v1;  // Global at 0x006ae253                   // 0x0058df58: sb $v1, -0x1dad($at)
label_0x58df5c:
    return;                                                     // 0x0058df5c: jr $ra
}