void func_006b71a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 == 0) goto label_0x6b7230;                           // 0x006b71a8: beqz $a1, 0x6b7230
    a3 = 0;                                                     // 0x006b71ac: move $a3, $zero
    t4 = 0x20;                                                  // 0x006b71b0: addiu $t4, $zero, 0x20
    t3 = 0x2a;                                                  // 0x006b71b4: addiu $t3, $zero, 0x2a
    t2 = 0x3d;                                                  // 0x006b71b8: addiu $t2, $zero, 0x3d
    t1 = 0x3f;                                                  // 0x006b71bc: addiu $t1, $zero, 0x3f
    v0 = a0 + a3;                                               // 0x006b71c0: addu $v0, $a0, $a3
    /* nop */                                                   // 0x006b71c4: nop 
label_0x6b71c8:
    a3 = a3 + 1;                                                // 0x006b71c8: addiu $a3, $a3, 1
    a2 = *(uint8_t*)(v0);                                       // 0x006b71cc: lbu $a2, 0($v0)
    t0 = ((unsigned)a3 < (unsigned)a1) ? 1 : 0;                 // 0x006b71d0: sltu $t0, $a3, $a1
    v0 = a2 + 0xbf;                                             // 0x006b71d4: addiu $v0, $a2, 0xbf
    v1 = a2 + 0x9f;                                             // 0x006b71d8: addiu $v1, $a2, 0x9f
    v0 = v0 & 0xff;                                             // 0x006b71dc: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006b71e0: andi $v1, $v1, 0xff
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006b71e4: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6b7228;                           // 0x006b71e8: bnez $v0, 0x6b7228
    v1 = ((unsigned)v1 < (unsigned)0x1a) ? 1 : 0;               // 0x006b71ec: sltiu $v1, $v1, 0x1a
    if (v1 != 0) goto label_0x6b7228;                           // 0x006b71f0: bnez $v1, 0x6b7228
    /* nop */                                                   // 0x006b71f4: nop 
    if (a2 == t4) goto label_0x6b7228;                          // 0x006b71f8: beq $a2, $t4, 0x6b7228
    v0 = a2 + 0xd9;                                             // 0x006b71fc: addiu $v0, $a2, 0xd9
    v0 = v0 & 0xff;                                             // 0x006b7200: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0x14) ? 1 : 0;               // 0x006b7204: sltiu $v0, $v0, 0x14
    if (v0 == 0) goto label_0x6b7218;                           // 0x006b7208: beqz $v0, 0x6b7218
    /* nop */                                                   // 0x006b720c: nop 
    if (a2 != t3) goto label_0x6b7228;                          // 0x006b7210: bne $a2, $t3, 0x6b7228
    /* nop */                                                   // 0x006b7214: nop 
label_0x6b7218:
    if (a2 == t2) goto label_0x6b7228;                          // 0x006b7218: beq $a2, $t2, 0x6b7228
    /* nop */                                                   // 0x006b721c: nop 
    if (a2 != t1) goto label_0x6b7234;                          // 0x006b7220: bne $a2, $t1, 0x6b7234
    v0 = 0;                                                     // 0x006b7224: move $v0, $zero
label_0x6b7228:
    if (t0 != 0) { v0 = a0 + a3; goto label_0x6b71c8; }         // 0x006b7228: bnezl $t0, 0x6b71c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b722c: addu $v0, $a0, $a3
label_0x6b7230:
    v0 = 1;                                                     // 0x006b7230: addiu $v0, $zero, 1
label_0x6b7234:
    return;                                                     // 0x006b7234: jr $ra
}