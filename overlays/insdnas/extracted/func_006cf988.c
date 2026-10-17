void func_006cf988() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = 0x6e << 16;                                            // 0x006cf988: lui $t1, 0x6e
    v0 = 0x6e << 16;                                            // 0x006cf98c: lui $v0, 0x6e
    a3 = g_006da724;  // Global at 0x006da724                   // 0x006cf990: lw $a3, -0x58dc($t1)
    a2 = 0x6e << 16;                                            // 0x006cf994: lui $a2, 0x6e
    v1 = g_006da728;  // Global at 0x006da728                   // 0x006cf998: lw $v1, -0x58d8($v0)
    v0 = a3 + a1;                                               // 0x006cf99c: addu $v0, $a3, $a1
    t0 = g_006da720;  // Global at 0x006da720                   // 0x006cf9a0: lw $t0, -0x58e0($a2)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006cf9a4: sltu $v0, $v1, $v0
    v1 = v1 - a3;                                               // 0x006cf9a8: subu $v1, $v1, $a3
    a2 = a1;                                                    // 0x006cf9ac: move $a2, $a1
    a1 = 0;                                                     // 0x006cf9b0: move $a1, $zero
    if (v0 != 0) a2 = v1;                                       // 0x006cf9b4: movn $a2, $v1, $v0
    t0 = t0 + a3;                                               // 0x006cf9b8: addu $t0, $t0, $a3
    if (a2 <= 0) goto label_0x6cf9e4;                           // 0x006cf9bc: blez $a2, 0x6cf9e4
    a3 = a0;                                                    // 0x006cf9c0: move $a3, $a0
    /* nop */                                                   // 0x006cf9c4: nop 
label_0x6cf9c8:
    v0 = t0 + a1;                                               // 0x006cf9c8: addu $v0, $t0, $a1
    a0 = a3 + a1;                                               // 0x006cf9cc: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006cf9d0: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006cf9d4: addiu $a1, $a1, 1
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x006cf9d8: slt $v0, $a1, $a2
    if (v0 != 0) goto label_0x6cf9c8;                           // 0x006cf9dc: bnez $v0, 0x6cf9c8
    *(uint8_t*)(a0) = v1;                                       // 0x006cf9e0: sb $v1, 0($a0)
label_0x6cf9e4:
    a0 = t1 + -0x58dc;                                          // 0x006cf9e4: addiu $a0, $t1, -0x58dc
    v0 = a2;                                                    // 0x006cf9e8: move $v0, $a2
    v1 = *(int32_t*)(a0);                                       // 0x006cf9ec: lw $v1, 0($a0)
    v1 = v1 + a2;                                               // 0x006cf9f0: addu $v1, $v1, $a2
    return;                                                     // 0x006cf9f4: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006cf9f8: sw $v1, 0($a0)
}