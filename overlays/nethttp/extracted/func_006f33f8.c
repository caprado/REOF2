void func_006f33f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006f33f8: lui $v0, 0x71
    a2 = a0;                                                    // 0x006f33fc: move $a2, $a0
    a3 = 0x0070e1a0;  // v0 + -0x1e60                           // 0x006f3400: addiu $a3, $v0, -0x1e60
    a1 = 0;                                                     // 0x006f3404: move $a1, $zero
    v0 = a2 + a1;                                               // 0x006f3408: addu $v0, $a2, $a1
    /* nop */                                                   // 0x006f340c: nop 
label_0x6f3410:
    a0 = *(uint8_t*)(v0);                                       // 0x006f3410: lbu $a0, 0($v0)
    v1 = a0 + a3;                                               // 0x006f3414: addu $v1, $a0, $a3
    v0 = *(uint8_t*)(v1);                                       // 0x006f3418: lbu $v0, 0($v1)
    if (a0 == v0) goto label_0x6f342c;                          // 0x006f341c: beq $a0, $v0, 0x6f342c
    a1 = a1 + 1;                                                // 0x006f3420: addiu $a1, $a1, 1
    return;                                                     // 0x006f3424: jr $ra
    v0 = 0;                                                     // 0x006f3428: move $v0, $zero
label_0x6f342c:
    v0 = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x006f342c: sltiu $v0, $a1, 8
    if (v0 != 0) goto label_0x6f3410;                           // 0x006f3430: bnez $v0, 0x6f3410
    v0 = a2 + a1;                                               // 0x006f3434: addu $v0, $a2, $a1
    return;                                                     // 0x006f3438: jr $ra
    v0 = 1;                                                     // 0x006f343c: addiu $v0, $zero, 1
}