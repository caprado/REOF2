void func_0054d770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054d770: lw $a1, -0x607c($gp)
    v1 = *(int32_t*)((a1) + 0x224c);                            // 0x0054d774: lw $v1, 0x224c($a1)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0054d778: sltu $at, $a0, $v1
    if (at == 0) goto label_0x54d7d0;                           // 0x0054d77c: beqz $at, 0x54d7d0
    /* nop */                                                   // 0x0054d780: nop 
    a3 = *(int32_t*)((a1) + 0x2248);                            // 0x0054d784: lw $a3, 0x2248($a1)
    v1 = a0 << 2;                                               // 0x0054d788: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054d78c: addu $v1, $v1, $a0
    a2 = v1 << 1;                                               // 0x0054d790: sll $a2, $v1, 1
    a0 = a2 + a0;                                               // 0x0054d794: addu $a0, $a2, $a0
    v1 = 0x31 << 16;                                            // 0x0054d798: lui $v1, 0x31
    a0 = a0 << 5;                                               // 0x0054d79c: sll $a0, $a0, 5
    v1 = 0x00311d38;  // v1 + 0x1d38                            // 0x0054d7a0: addiu $v1, $v1, 0x1d38
    a3 = a3 + a0;                                               // 0x0054d7a4: addu $a3, $a3, $a0
    a1 = 1;                                                     // 0x0054d7a8: addiu $a1, $zero, 1
    a0 = *(uint8_t*)((a3) + 0xc);                               // 0x0054d7ac: lbu $a0, 0xc($a3)
    a2 = *(uint8_t*)((a3) + 0xd);                               // 0x0054d7b0: lbu $a2, 0xd($a3)
    a0 = v1 + a0;                                               // 0x0054d7b4: addu $a0, $v1, $a0
    v1 = *(uint8_t*)(a0);                                       // 0x0054d7b8: lbu $v1, 0($a0)
    a2 = a2 + -1;                                               // 0x0054d7bc: addiu $a2, $a2, -1
    a1 = a1 << a2;                                              // 0x0054d7c0: sllv $a1, $a1, $a2
    a1 = a1 & 0xff;                                             // 0x0054d7c4: andi $a1, $a1, 0xff
    v1 = v1 | a1;                                               // 0x0054d7c8: or $v1, $v1, $a1
    *(uint8_t*)(a0) = v1;                                       // 0x0054d7cc: sb $v1, 0($a0)
label_0x54d7d0:
    return;                                                     // 0x0054d7d0: jr $ra
}