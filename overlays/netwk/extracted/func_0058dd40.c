void func_0058dd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0058dd40: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)0x9a) ? 1 : 0;               // 0x0058dd44: sltiu $at, $v1, 0x9a
    if (at == 0) goto label_0x58de04;                           // 0x0058dd48: beqz $at, 0x58de04
    a1 = 0x5f << 16;                                            // 0x0058dd4c: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x0058dd50: sll $v1, $v1, 2
    a1 = 0x005f3b70;  // a1 + 0x3b70                            // 0x0058dd54: addiu $a1, $a1, 0x3b70
    v1 = v1 + a1;                                               // 0x0058dd58: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058dd5c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058dd60: jr $v1
    /* nop */                                                   // 0x0058dd64: nop 
    at = 0x6b << 16;                                            // 0x0058dd68: lui $at, 0x6b
    a2 = g_006ae253;  // Global at 0x006ae253                   // 0x0058dd6c: lb $a2, -0x1dad($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058dd70: slti $at, $a2, 8
    if (at == 0) goto label_0x58de04;                           // 0x0058dd74: beqz $at, 0x58de04
    a1 = 0x6b << 16;                                            // 0x0058dd78: lui $a1, 0x6b
    v1 = 0x6b << 16;                                            // 0x0058dd7c: lui $v1, 0x6b
    a1 = 0x006ae270;  // a1 + -0x1d90                           // 0x0058dd80: addiu $a1, $a1, -0x1d90
    at = 0x6b << 16;                                            // 0x0058dd84: lui $at, 0x6b
    a1 = a1 + a2;                                               // 0x0058dd88: addu $a1, $a1, $a2
    v1 = 0x006ae278;  // v1 + -0x1d88                           // 0x0058dd8c: addiu $v1, $v1, -0x1d88
    *(uint8_t*)(a1) = a0;                                       // 0x0058dd90: sb $a0, 0($a1)
    a0 = g_006ae253;  // Global at 0x006ae253                   // 0x0058dd94: lb $a0, -0x1dad($at)
    v1 = v1 + a0;                                               // 0x0058dd98: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058dd9c: lui $at, 0x6b
    *(uint8_t*)(v1) = 0;                                        // 0x0058dda0: sb $zero, 0($v1)
    v1 = g_006ae253;  // Global at 0x006ae253                   // 0x0058dda4: lb $v1, -0x1dad($at)
    v1 = v1 + 1;                                                // 0x0058dda8: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058ddac: lui $at, 0x6b
    goto label_0x58de04;                                        // 0x0058ddb0: b 0x58de04
    g_006ae253 = v1;  // Global at 0x006ae253                   // 0x0058ddb4: sb $v1, -0x1dad($at)
    at = 0x6b << 16;                                            // 0x0058ddb8: lui $at, 0x6b
    a2 = g_006ae252;  // Global at 0x006ae252                   // 0x0058ddbc: lb $a2, -0x1dae($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058ddc0: slti $at, $a2, 8
    if (at == 0) goto label_0x58de04;                           // 0x0058ddc4: beqz $at, 0x58de04
    a1 = 0x6b << 16;                                            // 0x0058ddc8: lui $a1, 0x6b
    v1 = 0x6b << 16;                                            // 0x0058ddcc: lui $v1, 0x6b
    a1 = 0x006ae260;  // a1 + -0x1da0                           // 0x0058ddd0: addiu $a1, $a1, -0x1da0
    at = 0x6b << 16;                                            // 0x0058ddd4: lui $at, 0x6b
    a1 = a1 + a2;                                               // 0x0058ddd8: addu $a1, $a1, $a2
    v1 = 0x006ae268;  // v1 + -0x1d98                           // 0x0058dddc: addiu $v1, $v1, -0x1d98
    *(uint8_t*)(a1) = a0;                                       // 0x0058dde0: sb $a0, 0($a1)
    a0 = g_006ae252;  // Global at 0x006ae252                   // 0x0058dde4: lb $a0, -0x1dae($at)
    v1 = v1 + a0;                                               // 0x0058dde8: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058ddec: lui $at, 0x6b
    *(uint8_t*)(v1) = 0;                                        // 0x0058ddf0: sb $zero, 0($v1)
    v1 = g_006ae252;  // Global at 0x006ae252                   // 0x0058ddf4: lb $v1, -0x1dae($at)
    v1 = v1 + 1;                                                // 0x0058ddf8: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058ddfc: lui $at, 0x6b
    g_006ae252 = v1;  // Global at 0x006ae252                   // 0x0058de00: sb $v1, -0x1dae($at)
label_0x58de04:
    return;                                                     // 0x0058de04: jr $ra
}