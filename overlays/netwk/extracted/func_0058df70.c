void func_0058df70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0058df70: andi $v1, $a0, 0xff
    at = ((unsigned)v1 < (unsigned)0xc) ? 1 : 0;                // 0x0058df74: sltiu $at, $v1, 0xc
    if (at == 0) goto label_0x58e03c;                           // 0x0058df78: beqz $at, 0x58e03c
    a1 = 0x5f << 16;                                            // 0x0058df7c: lui $a1, 0x5f
    v1 = v1 << 2;                                               // 0x0058df80: sll $v1, $v1, 2
    a1 = 0x005f3e60;  // a1 + 0x3e60                            // 0x0058df84: addiu $a1, $a1, 0x3e60
    v1 = v1 + a1;                                               // 0x0058df88: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058df8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058df90: jr $v1
    /* nop */                                                   // 0x0058df94: nop 
    at = 0x6b << 16;                                            // 0x0058df98: lui $at, 0x6b
    a2 = g_006ae253;  // Global at 0x006ae253                   // 0x0058df9c: lb $a2, -0x1dad($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058dfa0: slti $at, $a2, 8
    if (at == 0) goto label_0x58e03c;                           // 0x0058dfa4: beqz $at, 0x58e03c
    v1 = 0x6b << 16;                                            // 0x0058dfa8: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x0058dfac: lui $at, 0x6b
    v1 = 0x006ae270;  // v1 + -0x1d90                           // 0x0058dfb0: addiu $v1, $v1, -0x1d90
    a1 = 2;                                                     // 0x0058dfb4: addiu $a1, $zero, 2
    a2 = v1 + a2;                                               // 0x0058dfb8: addu $a2, $v1, $a2
    *(uint8_t*)(a2) = a0;                                       // 0x0058dfbc: sb $a0, 0($a2)
    v1 = 0x6b << 16;                                            // 0x0058dfc0: lui $v1, 0x6b
    a0 = g_006ae253;  // Global at 0x006ae253                   // 0x0058dfc4: lb $a0, -0x1dad($at)
    v1 = 0x006ae278;  // v1 + -0x1d88                           // 0x0058dfc8: addiu $v1, $v1, -0x1d88
    v1 = v1 + a0;                                               // 0x0058dfcc: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058dfd0: lui $at, 0x6b
    *(uint8_t*)(v1) = a1;                                       // 0x0058dfd4: sb $a1, 0($v1)
    v1 = g_006ae253;  // Global at 0x006ae253                   // 0x0058dfd8: lb $v1, -0x1dad($at)
    v1 = v1 + 1;                                                // 0x0058dfdc: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058dfe0: lui $at, 0x6b
    goto label_0x58e03c;                                        // 0x0058dfe4: b 0x58e03c
    g_006ae253 = v1;  // Global at 0x006ae253                   // 0x0058dfe8: sb $v1, -0x1dad($at)
    at = 0x6b << 16;                                            // 0x0058dfec: lui $at, 0x6b
    a2 = g_006ae252;  // Global at 0x006ae252                   // 0x0058dff0: lb $a2, -0x1dae($at)
    at = (a2 < 8) ? 1 : 0;                                      // 0x0058dff4: slti $at, $a2, 8
    if (at == 0) goto label_0x58e03c;                           // 0x0058dff8: beqz $at, 0x58e03c
    v1 = 0x6b << 16;                                            // 0x0058dffc: lui $v1, 0x6b
    at = 0x6b << 16;                                            // 0x0058e000: lui $at, 0x6b
    v1 = 0x006ae260;  // v1 + -0x1da0                           // 0x0058e004: addiu $v1, $v1, -0x1da0
    a1 = 2;                                                     // 0x0058e008: addiu $a1, $zero, 2
    a2 = v1 + a2;                                               // 0x0058e00c: addu $a2, $v1, $a2
    *(uint8_t*)(a2) = a0;                                       // 0x0058e010: sb $a0, 0($a2)
    v1 = 0x6b << 16;                                            // 0x0058e014: lui $v1, 0x6b
    a0 = g_006ae252;  // Global at 0x006ae252                   // 0x0058e018: lb $a0, -0x1dae($at)
    v1 = 0x006ae268;  // v1 + -0x1d98                           // 0x0058e01c: addiu $v1, $v1, -0x1d98
    v1 = v1 + a0;                                               // 0x0058e020: addu $v1, $v1, $a0
    at = 0x6b << 16;                                            // 0x0058e024: lui $at, 0x6b
    *(uint8_t*)(v1) = a1;                                       // 0x0058e028: sb $a1, 0($v1)
    v1 = g_006ae252;  // Global at 0x006ae252                   // 0x0058e02c: lb $v1, -0x1dae($at)
    v1 = v1 + 1;                                                // 0x0058e030: addiu $v1, $v1, 1
    at = 0x6b << 16;                                            // 0x0058e034: lui $at, 0x6b
    g_006ae252 = v1;  // Global at 0x006ae252                   // 0x0058e038: sb $v1, -0x1dae($at)
label_0x58e03c:
    return;                                                     // 0x0058e03c: jr $ra
}