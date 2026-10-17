void func_0058de10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0058de10: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)0xe) ? 1 : 0;                // 0x0058de14: sltiu $at, $v1, 0xe
    if (at == 0) goto label_0x58de88;                           // 0x0058de18: beqz $at, 0x58de88
    a1 = 0x5f << 16;                                            // 0x0058de1c: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x0058de20: sll $v1, $v1, 2
    a1 = 0x005f3de0;  // a1 + 0x3de0                            // 0x0058de24: addiu $a1, $a1, 0x3de0
    v1 = v1 + a1;                                               // 0x0058de28: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058de2c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058de30: jr $v1
    /* nop */                                                   // 0x0058de34: nop 
label_0x58de38:
    at = 0x6b << 16;                                            // 0x0058de38: lui $at, 0x6b
    a2 = g_006ae253;  // Global at 0x006ae253                   // 0x0058de3c: lb $a2, -0x1dad($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058de40: slti $at, $a2, 8
    if (at == 0) goto label_0x58de88;                           // 0x0058de44: beqz $at, 0x58de88
    v1 = 0x6b << 16;                                            // 0x0058de48: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x0058de4c: lui $at, 0x6b
    v1 = 0x006ae270;  // v1 + -0x1d90                           // 0x0058de50: addiu $v1, $v1, -0x1d90
    a1 = 3;                                                     // 0x0058de54: addiu $a1, $zero, 3
    a2 = v1 + a2;                                               // 0x0058de58: addu $a2, $v1, $a2
    *(uint8_t*)(a2) = a0;                                       // 0x0058de5c: sb $a0, 0($a2)
    v1 = 0x6b << 16;                                            // 0x0058de60: lui $v1, 0x6b
    a0 = g_006ae253;  // Global at 0x006ae253                   // 0x0058de64: lb $a0, -0x1dad($at)
    v1 = 0x006ae278;  // v1 + -0x1d88                           // 0x0058de68: addiu $v1, $v1, -0x1d88
    v1 = v1 + a0;                                               // 0x0058de6c: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058de70: lui $at, 0x6b
    *(uint8_t*)(v1) = a1;                                       // 0x0058de74: sb $a1, 0($v1)
    v1 = g_006ae253;  // Global at 0x006ae253                   // 0x0058de78: lb $v1, -0x1dad($at)
    v1 = v1 + 1;                                                // 0x0058de7c: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058de80: lui $at, 0x6b
    g_006ae253 = v1;  // Global at 0x006ae253                   // 0x0058de84: sb $v1, -0x1dad($at)
label_0x58de88:
    return;                                                     // 0x0058de88: jr $ra
}