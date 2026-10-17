void func_006a3370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0x148);                             // 0x006a3370: lbu $a1, 0x148($a0)
    v1 = 2;                                                     // 0x006a3374: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6a33ac;                          // 0x006a3378: beq $a1, $v1, 0x6a33ac
    /* nop */                                                   // 0x006a337c: nop 
    a1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006a3380: lhu $a1, 0x1f2($a0)
    v1 = 0x66;                                                  // 0x006a3384: addiu $v1, $zero, 0x66
    if (a1 == v1) goto label_0x6a33a8;                          // 0x006a3388: beq $a1, $v1, 0x6a33a8
    v1 = a1 + -0xc8;                                            // 0x006a338c: addiu $v1, $a1, -0xc8
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x006a3390: sltiu $at, $v1, 2
    if (at != 0) goto label_0x6a33a8;                           // 0x006a3394: bnez $at, 0x6a33a8
    /* nop */                                                   // 0x006a3398: nop 
    v1 = 0xd3;                                                  // 0x006a339c: addiu $v1, $zero, 0xd3
    if (a1 != v1) goto label_0x6a33ac;                          // 0x006a33a0: bne $a1, $v1, 0x6a33ac
    /* nop */                                                   // 0x006a33a4: nop 
label_0x6a33a8:
    *(uint8_t*)((a0) + 0x140) = 0;                              // 0x006a33a8: sb $zero, 0x140($a0)
label_0x6a33ac:
    return;                                                     // 0x006a33ac: jr $ra
}