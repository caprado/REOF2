void func_006cce80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 3;                                                     // 0x006cce80: addiu $v0, $zero, 3
    if (a1 == v0) { v1 = *(uint8_t*)(a0); goto label_0x6cce94; }  // 0x006cce84: beql $a1, $v0, 0x6cce94
    /* (delay slot executed only when the branch above is taken) */  // 0x006cce88: lbu $v1, 0($a0)
label_0x6cce8c:
    return;                                                     // 0x006cce8c: jr $ra
    v0 = 0;                                                     // 0x006cce90: move $v0, $zero
label_0x6cce94:
    v0 = 0x55;                                                  // 0x006cce94: addiu $v0, $zero, 0x55
    if (v1 != v0) goto label_0x6cce8c;                          // 0x006cce98: bne $v1, $v0, 0x6cce8c
    v0 = 4;                                                     // 0x006cce9c: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006ccea0: lbu $v1, 1($a0)
    if (v1 != v0) goto label_0x6cce8c;                          // 0x006ccea4: bne $v1, $v0, 0x6cce8c
    /* nop */                                                   // 0x006ccea8: nop 
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006cceac: lbu $v0, 2($a0)
    a0 = v0 + -3;                                               // 0x006cceb0: addiu $a0, $v0, -3
    v1 = ((unsigned)a0 < (unsigned)0x2b) ? 1 : 0;               // 0x006cceb4: sltiu $v1, $a0, 0x2b
    if (v1 == 0) goto label_0x6cd044;                           // 0x006cceb8: beqz $v1, 0x6cd044
    v0 = 0x71 << 16;                                            // 0x006ccebc: lui $v0, 0x71
    v1 = a0 << 2;                                               // 0x006ccec0: sll $v1, $a0, 2
    v0 = 0x0070af30;  // v0 + -0x50d0                           // 0x006ccec4: addiu $v0, $v0, -0x50d0
    v1 = v1 + v0;                                               // 0x006ccec8: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ccecc: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006cced0: jr $a0
    /* nop */                                                   // 0x006cced4: nop 
label_0x6cced8:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6cceec; }      // 0x006cced8: bnezl $a2, 0x6cceec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccedc: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccee0: lui $v0, 0x71
    return;                                                     // 0x006ccee4: jr $ra
    v0 = 0x0070ade0;  // v0 + -0x5220                           // 0x006ccee8: addiu $v0, $v0, -0x5220
label_0x6cceec:
    return;                                                     // 0x006cceec: jr $ra
    v0 = 0x0070adf0;  // v0 + -0x5210                           // 0x006ccef0: addiu $v0, $v0, -0x5210
label_0x6ccef4:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf08; }      // 0x006ccef4: bnezl $a2, 0x6ccf08
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccef8: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccefc: lui $v0, 0x71
    return;                                                     // 0x006ccf00: jr $ra
    v0 = 0x0070adf8;  // v0 + -0x5208                           // 0x006ccf04: addiu $v0, $v0, -0x5208
label_0x6ccf08:
    return;                                                     // 0x006ccf08: jr $ra
    v0 = 0x0070ae00;  // v0 + -0x5200                           // 0x006ccf0c: addiu $v0, $v0, -0x5200
label_0x6ccf10:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf24; }      // 0x006ccf10: bnezl $a2, 0x6ccf24
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccf14: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccf18: lui $v0, 0x71
    return;                                                     // 0x006ccf1c: jr $ra
    v0 = 0x0070ae08;  // v0 + -0x51f8                           // 0x006ccf20: addiu $v0, $v0, -0x51f8
label_0x6ccf24:
    return;                                                     // 0x006ccf24: jr $ra
    v0 = 0x0070ae18;  // v0 + -0x51e8                           // 0x006ccf28: addiu $v0, $v0, -0x51e8
label_0x6ccf2c:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf40; }      // 0x006ccf2c: bnezl $a2, 0x6ccf40
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccf30: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccf34: lui $v0, 0x71
    return;                                                     // 0x006ccf38: jr $ra
    v0 = 0x0070ae20;  // v0 + -0x51e0                           // 0x006ccf3c: addiu $v0, $v0, -0x51e0
label_0x6ccf40:
    return;                                                     // 0x006ccf40: jr $ra
    v0 = 0x0070ae30;  // v0 + -0x51d0                           // 0x006ccf44: addiu $v0, $v0, -0x51d0
label_0x6ccf48:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf5c; }      // 0x006ccf48: bnezl $a2, 0x6ccf5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccf4c: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccf50: lui $v0, 0x71
    return;                                                     // 0x006ccf54: jr $ra
    v0 = 0x0070ae38;  // v0 + -0x51c8                           // 0x006ccf58: addiu $v0, $v0, -0x51c8
label_0x6ccf5c:
    return;                                                     // 0x006ccf5c: jr $ra
    v0 = 0x0070ae48;  // v0 + -0x51b8                           // 0x006ccf60: addiu $v0, $v0, -0x51b8
label_0x6ccf64:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf78; }      // 0x006ccf64: bnezl $a2, 0x6ccf78
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccf68: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccf6c: lui $v0, 0x71
    return;                                                     // 0x006ccf70: jr $ra
    v0 = 0x0070ae50;  // v0 + -0x51b0                           // 0x006ccf74: addiu $v0, $v0, -0x51b0
label_0x6ccf78:
    return;                                                     // 0x006ccf78: jr $ra
    v0 = 0x0070ae68;  // v0 + -0x5198                           // 0x006ccf7c: addiu $v0, $v0, -0x5198
label_0x6ccf80:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccf94; }      // 0x006ccf80: bnezl $a2, 0x6ccf94
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccf84: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccf88: lui $v0, 0x71
    return;                                                     // 0x006ccf8c: jr $ra
    v0 = 0x0070ae70;  // v0 + -0x5190                           // 0x006ccf90: addiu $v0, $v0, -0x5190
label_0x6ccf94:
    return;                                                     // 0x006ccf94: jr $ra
    v0 = 0x0070ae88;  // v0 + -0x5178                           // 0x006ccf98: addiu $v0, $v0, -0x5178
label_0x6ccf9c:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccfb0; }      // 0x006ccf9c: bnezl $a2, 0x6ccfb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccfa0: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccfa4: lui $v0, 0x71
    return;                                                     // 0x006ccfa8: jr $ra
    v0 = 0x0070ae90;  // v0 + -0x5170                           // 0x006ccfac: addiu $v0, $v0, -0x5170
label_0x6ccfb0:
    return;                                                     // 0x006ccfb0: jr $ra
    v0 = 0x0070aea8;  // v0 + -0x5158                           // 0x006ccfb4: addiu $v0, $v0, -0x5158
label_0x6ccfb8:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccfcc; }      // 0x006ccfb8: bnezl $a2, 0x6ccfcc
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccfbc: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccfc0: lui $v0, 0x71
    return;                                                     // 0x006ccfc4: jr $ra
    v0 = 0x0070aeb0;  // v0 + -0x5150                           // 0x006ccfc8: addiu $v0, $v0, -0x5150
label_0x6ccfcc:
    return;                                                     // 0x006ccfcc: jr $ra
    v0 = 0x0070aeb8;  // v0 + -0x5148                           // 0x006ccfd0: addiu $v0, $v0, -0x5148
label_0x6ccfd4:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6ccfe8; }      // 0x006ccfd4: bnezl $a2, 0x6ccfe8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccfd8: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccfdc: lui $v0, 0x71
    return;                                                     // 0x006ccfe0: jr $ra
    v0 = 0x0070aec0;  // v0 + -0x5140                           // 0x006ccfe4: addiu $v0, $v0, -0x5140
label_0x6ccfe8:
    return;                                                     // 0x006ccfe8: jr $ra
    v0 = 0x0070aed0;  // v0 + -0x5130                           // 0x006ccfec: addiu $v0, $v0, -0x5130
label_0x6ccff0:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6cd004; }      // 0x006ccff0: bnezl $a2, 0x6cd004
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccff4: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006ccff8: lui $v0, 0x71
    return;                                                     // 0x006ccffc: jr $ra
    v0 = 0x0070aed8;  // v0 + -0x5128                           // 0x006cd000: addiu $v0, $v0, -0x5128
label_0x6cd004:
    return;                                                     // 0x006cd004: jr $ra
    v0 = 0x0070aee8;  // v0 + -0x5118                           // 0x006cd008: addiu $v0, $v0, -0x5118
label_0x6cd00c:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6cd020; }      // 0x006cd00c: bnezl $a2, 0x6cd020
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd010: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006cd014: lui $v0, 0x71
    return;                                                     // 0x006cd018: jr $ra
    v0 = 0x0070aef0;  // v0 + -0x5110                           // 0x006cd01c: addiu $v0, $v0, -0x5110
label_0x6cd020:
    return;                                                     // 0x006cd020: jr $ra
    v0 = 0x0070af00;  // v0 + -0x5100                           // 0x006cd024: addiu $v0, $v0, -0x5100
label_0x6cd028:
    if (a2 != 0) { v0 = 0x71 << 16; goto label_0x6cd03c; }      // 0x006cd028: bnezl $a2, 0x6cd03c
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd02c: lui $v0, 0x71
    v0 = 0x71 << 16;                                            // 0x006cd030: lui $v0, 0x71
    return;                                                     // 0x006cd034: jr $ra
    v0 = 0x0070af08;  // v0 + -0x50f8                           // 0x006cd038: addiu $v0, $v0, -0x50f8
label_0x6cd03c:
    return;                                                     // 0x006cd03c: jr $ra
    v0 = 0x0070af20;  // v0 + -0x50e0                           // 0x006cd040: addiu $v0, $v0, -0x50e0
label_0x6cd044:
    return;                                                     // 0x006cd044: jr $ra
    v0 = 0;                                                     // 0x006cd048: move $v0, $zero
}