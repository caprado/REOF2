void func_00713380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 0xfd1);                             // 0x00713380: lbu $a3, 0xfd1($a0)
    a1 = 0x36 << 16;                                            // 0x00713384: lui $a1, 0x36
    a1 = 0x00362c77;  // a1 + 0x2c77                            // 0x00713388: addiu $a1, $a1, 0x2c77
    v1 = 0x800 << 16;                                           // 0x0071338c: lui $v1, 0x800
    a2 = a3 << 4;                                               // 0x00713390: sll $a2, $a3, 4
    a2 = a2 - a3;                                               // 0x00713394: subu $a2, $a2, $a3
    a2 = a2 << 3;                                               // 0x00713398: sll $a2, $a2, 3
    a2 = a1 + a2;                                               // 0x0071339c: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x007133a0: lbu $a1, 0($a2)
    a1 = a1 & 0xfe;                                             // 0x007133a4: andi $a1, $a1, 0xfe
    *(uint8_t*)(a2) = a1;                                       // 0x007133a8: sb $a1, 0($a2)
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007133ac: lw $a1, 0xbb8($a0)
    v1 = a1 & v1;                                               // 0x007133b0: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x7133e8;                           // 0x007133b4: bnez $v1, 0x7133e8
    /* nop */                                                   // 0x007133b8: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x007133bc: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x7133dc;                           // 0x007133c0: beqz $v1, 0x7133dc
    /* nop */                                                   // 0x007133c4: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x007133c8: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x007133cc: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x007133d0: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x007133d4: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x007133d8: sb $zero, 0xfd4($a0)
label_0x7133dc:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x007133dc: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x007133e0: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x007133e4: sb $v1, 1($a0)
label_0x7133e8:
    return;                                                     // 0x007133e8: jr $ra
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x007133ec: sb $zero, 1($a0)
}