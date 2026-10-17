void func_006ccbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 3;                                                     // 0x006ccbd0: addiu $v0, $zero, 3
    if (a1 == v0) { v1 = *(uint8_t*)(a0); goto label_0x6ccbe4; }  // 0x006ccbd4: beql $a1, $v0, 0x6ccbe4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccbd8: lbu $v1, 0($a0)
label_0x6ccbdc:
    return;                                                     // 0x006ccbdc: jr $ra
    v0 = 0;                                                     // 0x006ccbe0: move $v0, $zero
label_0x6ccbe4:
    v0 = 0x55;                                                  // 0x006ccbe4: addiu $v0, $zero, 0x55
    if (v1 != v0) goto label_0x6ccbdc;                          // 0x006ccbe8: bne $v1, $v0, 0x6ccbdc
    v0 = 4;                                                     // 0x006ccbec: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x006ccbf0: lbu $v1, 1($a0)
    if (v1 != v0) goto label_0x6ccbdc;                          // 0x006ccbf4: bne $v1, $v0, 0x6ccbdc
    /* nop */                                                   // 0x006ccbf8: nop 
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006ccbfc: lbu $v0, 2($a0)
    a0 = v0 + -3;                                               // 0x006ccc00: addiu $a0, $v0, -3
    v1 = ((unsigned)a0 < (unsigned)0x2b) ? 1 : 0;               // 0x006ccc04: sltiu $v1, $a0, 0x2b
    if (v1 == 0) goto label_0x6ccd94;                           // 0x006ccc08: beqz $v1, 0x6ccd94
    v0 = 0x75 << 16;                                            // 0x006ccc0c: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006ccc10: sll $v1, $a0, 2
    v0 = 0x0074c0e0;  // v0 + -0x3f20                           // 0x006ccc14: addiu $v0, $v0, -0x3f20
    v1 = v1 + v0;                                               // 0x006ccc18: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006ccc1c: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006ccc20: jr $a0
    /* nop */                                                   // 0x006ccc24: nop 
label_0x6ccc28:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccc3c; }      // 0x006ccc28: bnezl $a2, 0x6ccc3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccc2c: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccc30: lui $v0, 0x75
    return;                                                     // 0x006ccc34: jr $ra
    v0 = 0x0074bf90;  // v0 + -0x4070                           // 0x006ccc38: addiu $v0, $v0, -0x4070
label_0x6ccc3c:
    return;                                                     // 0x006ccc3c: jr $ra
    v0 = 0x0074bfa0;  // v0 + -0x4060                           // 0x006ccc40: addiu $v0, $v0, -0x4060
label_0x6ccc44:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccc58; }      // 0x006ccc44: bnezl $a2, 0x6ccc58
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccc48: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccc4c: lui $v0, 0x75
    return;                                                     // 0x006ccc50: jr $ra
    v0 = 0x0074bfa8;  // v0 + -0x4058                           // 0x006ccc54: addiu $v0, $v0, -0x4058
label_0x6ccc58:
    return;                                                     // 0x006ccc58: jr $ra
    v0 = 0x0074bfb0;  // v0 + -0x4050                           // 0x006ccc5c: addiu $v0, $v0, -0x4050
label_0x6ccc60:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccc74; }      // 0x006ccc60: bnezl $a2, 0x6ccc74
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccc64: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccc68: lui $v0, 0x75
    return;                                                     // 0x006ccc6c: jr $ra
    v0 = 0x0074bfb8;  // v0 + -0x4048                           // 0x006ccc70: addiu $v0, $v0, -0x4048
label_0x6ccc74:
    return;                                                     // 0x006ccc74: jr $ra
    v0 = 0x0074bfc8;  // v0 + -0x4038                           // 0x006ccc78: addiu $v0, $v0, -0x4038
label_0x6ccc7c:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccc90; }      // 0x006ccc7c: bnezl $a2, 0x6ccc90
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccc80: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccc84: lui $v0, 0x75
    return;                                                     // 0x006ccc88: jr $ra
    v0 = 0x0074bfd0;  // v0 + -0x4030                           // 0x006ccc8c: addiu $v0, $v0, -0x4030
label_0x6ccc90:
    return;                                                     // 0x006ccc90: jr $ra
    v0 = 0x0074bfe0;  // v0 + -0x4020                           // 0x006ccc94: addiu $v0, $v0, -0x4020
label_0x6ccc98:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6cccac; }      // 0x006ccc98: bnezl $a2, 0x6cccac
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccc9c: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccca0: lui $v0, 0x75
    return;                                                     // 0x006ccca4: jr $ra
    v0 = 0x0074bfe8;  // v0 + -0x4018                           // 0x006ccca8: addiu $v0, $v0, -0x4018
label_0x6cccac:
    return;                                                     // 0x006cccac: jr $ra
    v0 = 0x0074bff8;  // v0 + -0x4008                           // 0x006cccb0: addiu $v0, $v0, -0x4008
label_0x6cccb4:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6cccc8; }      // 0x006cccb4: bnezl $a2, 0x6cccc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006cccb8: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006cccbc: lui $v0, 0x75
    return;                                                     // 0x006cccc0: jr $ra
    v0 = 0x0074c000;  // v0 + -0x4000                           // 0x006cccc4: addiu $v0, $v0, -0x4000
label_0x6cccc8:
    return;                                                     // 0x006cccc8: jr $ra
    v0 = 0x0074c018;  // v0 + -0x3fe8                           // 0x006ccccc: addiu $v0, $v0, -0x3fe8
label_0x6cccd0:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccce4; }      // 0x006cccd0: bnezl $a2, 0x6ccce4
    /* (delay slot executed only when the branch above is taken) */  // 0x006cccd4: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006cccd8: lui $v0, 0x75
    return;                                                     // 0x006cccdc: jr $ra
    v0 = 0x0074c020;  // v0 + -0x3fe0                           // 0x006ccce0: addiu $v0, $v0, -0x3fe0
label_0x6ccce4:
    return;                                                     // 0x006ccce4: jr $ra
    v0 = 0x0074c038;  // v0 + -0x3fc8                           // 0x006ccce8: addiu $v0, $v0, -0x3fc8
label_0x6cccec:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd00; }      // 0x006cccec: bnezl $a2, 0x6ccd00
    /* (delay slot executed only when the branch above is taken) */  // 0x006cccf0: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006cccf4: lui $v0, 0x75
    return;                                                     // 0x006cccf8: jr $ra
    v0 = 0x0074c040;  // v0 + -0x3fc0                           // 0x006cccfc: addiu $v0, $v0, -0x3fc0
label_0x6ccd00:
    return;                                                     // 0x006ccd00: jr $ra
    v0 = 0x0074c058;  // v0 + -0x3fa8                           // 0x006ccd04: addiu $v0, $v0, -0x3fa8
label_0x6ccd08:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd1c; }      // 0x006ccd08: bnezl $a2, 0x6ccd1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccd0c: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccd10: lui $v0, 0x75
    return;                                                     // 0x006ccd14: jr $ra
    v0 = 0x0074c060;  // v0 + -0x3fa0                           // 0x006ccd18: addiu $v0, $v0, -0x3fa0
label_0x6ccd1c:
    return;                                                     // 0x006ccd1c: jr $ra
    v0 = 0x0074c068;  // v0 + -0x3f98                           // 0x006ccd20: addiu $v0, $v0, -0x3f98
label_0x6ccd24:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd38; }      // 0x006ccd24: bnezl $a2, 0x6ccd38
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccd28: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccd2c: lui $v0, 0x75
    return;                                                     // 0x006ccd30: jr $ra
    v0 = 0x0074c070;  // v0 + -0x3f90                           // 0x006ccd34: addiu $v0, $v0, -0x3f90
label_0x6ccd38:
    return;                                                     // 0x006ccd38: jr $ra
    v0 = 0x0074c080;  // v0 + -0x3f80                           // 0x006ccd3c: addiu $v0, $v0, -0x3f80
label_0x6ccd40:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd54; }      // 0x006ccd40: bnezl $a2, 0x6ccd54
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccd44: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccd48: lui $v0, 0x75
    return;                                                     // 0x006ccd4c: jr $ra
    v0 = 0x0074c088;  // v0 + -0x3f78                           // 0x006ccd50: addiu $v0, $v0, -0x3f78
label_0x6ccd54:
    return;                                                     // 0x006ccd54: jr $ra
    v0 = 0x0074c098;  // v0 + -0x3f68                           // 0x006ccd58: addiu $v0, $v0, -0x3f68
label_0x6ccd5c:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd70; }      // 0x006ccd5c: bnezl $a2, 0x6ccd70
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccd60: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccd64: lui $v0, 0x75
    return;                                                     // 0x006ccd68: jr $ra
    v0 = 0x0074c0a0;  // v0 + -0x3f60                           // 0x006ccd6c: addiu $v0, $v0, -0x3f60
label_0x6ccd70:
    return;                                                     // 0x006ccd70: jr $ra
    v0 = 0x0074c0b0;  // v0 + -0x3f50                           // 0x006ccd74: addiu $v0, $v0, -0x3f50
label_0x6ccd78:
    if (a2 != 0) { v0 = 0x75 << 16; goto label_0x6ccd8c; }      // 0x006ccd78: bnezl $a2, 0x6ccd8c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccd7c: lui $v0, 0x75
    v0 = 0x75 << 16;                                            // 0x006ccd80: lui $v0, 0x75
    return;                                                     // 0x006ccd84: jr $ra
    v0 = 0x0074c0b8;  // v0 + -0x3f48                           // 0x006ccd88: addiu $v0, $v0, -0x3f48
label_0x6ccd8c:
    return;                                                     // 0x006ccd8c: jr $ra
    v0 = 0x0074c0d0;  // v0 + -0x3f30                           // 0x006ccd90: addiu $v0, $v0, -0x3f30
label_0x6ccd94:
    return;                                                     // 0x006ccd94: jr $ra
    v0 = 0;                                                     // 0x006ccd98: move $v0, $zero
}