void func_006b56c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = a0;                                                    // 0x006b56c8: move $t2, $a0
    t1 = a1;                                                    // 0x006b56cc: move $t1, $a1
    if (a2 == 0) goto label_0x6b5714;                           // 0x006b56d0: beqz $a2, 0x6b5714
    a3 = 0;                                                     // 0x006b56d4: move $a3, $zero
    v0 = t2 + a3;                                               // 0x006b56d8: addu $v0, $t2, $a3
    /* nop */                                                   // 0x006b56dc: nop 
label_0x6b56e0:
    a1 = t1 + a3;                                               // 0x006b56e0: addu $a1, $t1, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x006b56e4: lbu $v1, 0($v0)
    v0 = -1;                                                    // 0x006b56e8: addiu $v0, $zero, -1
    a0 = *(uint8_t*)(a1);                                       // 0x006b56ec: lbu $a0, 0($a1)
    a3 = a3 + 1;                                                // 0x006b56f0: addiu $a3, $a3, 1
    a1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006b56f4: sltu $a1, $a0, $v1
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x006b56f8: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x6b5718;                           // 0x006b56fc: bnez $v1, 0x6b5718
    t0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x006b5700: sltu $t0, $a3, $a2
    if (a1 != 0) goto label_0x6b5718;                           // 0x006b5704: bnez $a1, 0x6b5718
    v0 = 1;                                                     // 0x006b5708: addiu $v0, $zero, 1
    if (t0 != 0) { v0 = t2 + a3; goto label_0x6b56e0; }         // 0x006b570c: bnezl $t0, 0x6b56e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5710: addu $v0, $t2, $a3
label_0x6b5714:
    v0 = 0;                                                     // 0x006b5714: move $v0, $zero
label_0x6b5718:
    return;                                                     // 0x006b5718: jr $ra
}