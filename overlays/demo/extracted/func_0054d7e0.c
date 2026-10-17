void func_0054d7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x0054d7e0: lw $a1, -0x607c($gp)
    v1 = *(int32_t*)((a1) + 0x224c);                            // 0x0054d7e4: lw $v1, 0x224c($a1)
    at = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x0054d7e8: sltu $at, $a0, $v1
    if (at == 0) goto label_0x54d8b0;                           // 0x0054d7ec: beqz $at, 0x54d8b0
    /* nop */                                                   // 0x0054d7f0: nop 
    a2 = *(int32_t*)((a1) + 0x2248);                            // 0x0054d7f4: lw $a2, 0x2248($a1)
    v1 = a0 << 2;                                               // 0x0054d7f8: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0054d7fc: addu $v1, $v1, $a0
    t4 = 0;                                                     // 0x0054d800: move $t4, $zero
    v1 = v1 << 1;                                               // 0x0054d804: sll $v1, $v1, 1
    t0 = 0x3e7;                                                 // 0x0054d808: addiu $t0, $zero, 0x3e7
    v1 = v1 + a0;                                               // 0x0054d80c: addu $v1, $v1, $a0
    a3 = 1;                                                     // 0x0054d810: addiu $a3, $zero, 1
    v1 = v1 << 5;                                               // 0x0054d814: sll $v1, $v1, 5
    a2 = a2 + v1;                                               // 0x0054d818: addu $a2, $a2, $v1
    a1 = 0x31 << 16;                                            // 0x0054d81c: lui $a1, 0x31
    t3 = *(int32_t*)((a2) + 4);                                 // 0x0054d820: lw $t3, 4($a2)
    a1 = 0x00311d30;  // a1 + 0x1d30                            // 0x0054d824: addiu $a1, $a1, 0x1d30
    goto label_0x54d8a4;                                        // 0x0054d828: b 0x54d8a4
    t1 = a2 + 0xc;                                              // 0x0054d82c: addiu $t1, $a2, 0xc
label_0x54d830:
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x0054d830: lbu $a0, 2($t1)
    a2 = 0x36 << 16;                                            // 0x0054d834: lui $a2, 0x36
    a2 = 0x0035a080;  // a2 + -0x5f80                           // 0x0054d838: addiu $a2, $a2, -0x5f80
    goto label_0x54d854;                                        // 0x0054d83c: b 0x54d854
    t2 = 0;                                                     // 0x0054d840: move $t2, $zero
label_0x54d844:
    if (v1 == a0) goto label_0x54d864;                          // 0x0054d844: beq $v1, $a0, 0x54d864
    /* nop */                                                   // 0x0054d848: nop 
    a2 = a2 + 0xc;                                              // 0x0054d84c: addiu $a2, $a2, 0xc
    t2 = t2 + 1;                                                // 0x0054d850: addiu $t2, $t2, 1
label_0x54d854:
    v1 = *(uint16_t*)(a2);                                      // 0x0054d854: lhu $v1, 0($a2)
    /* nop */                                                   // 0x0054d858: nop 
    if (v1 != t0) goto label_0x54d844;                          // 0x0054d85c: bne $v1, $t0, 0x54d844
    /* nop */                                                   // 0x0054d860: nop 
label_0x54d864:
    if (v1 == t0) goto label_0x54d89c;                          // 0x0054d864: beq $v1, $t0, 0x54d89c
    /* nop */                                                   // 0x0054d868: nop 
    if (t2 >= 0) goto label_0x54d880;                           // 0x0054d86c: bgez $t2, 0x54d880
    v1 = t2 & 0x1f;                                             // 0x0054d870: andi $v1, $t2, 0x1f
    if (v1 == 0) goto label_0x54d884;                           // 0x0054d874: beqz $v1, 0x54d884
    a2 = a3 << v1;                                              // 0x0054d878: sllv $a2, $a3, $v1
    v1 = v1 + -0x20;                                            // 0x0054d87c: addiu $v1, $v1, -0x20
label_0x54d880:
    a2 = a3 << v1;                                              // 0x0054d880: sllv $a2, $a3, $v1
label_0x54d884:
    v1 = t2 >> 5;                                               // 0x0054d884: sra $v1, $t2, 5
    v1 = v1 << 2;                                               // 0x0054d888: sll $v1, $v1, 2
    a0 = a1 + v1;                                               // 0x0054d88c: addu $a0, $a1, $v1
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x0054d890: lw $v1, 0x10($a0)
    v1 = v1 | a2;                                               // 0x0054d894: or $v1, $v1, $a2
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x0054d898: sw $v1, 0x10($a0)
label_0x54d89c:
    t1 = t1 + 4;                                                // 0x0054d89c: addiu $t1, $t1, 4
    t4 = t4 + 1;                                                // 0x0054d8a0: addiu $t4, $t4, 1
label_0x54d8a4:
    v1 = (t4 < t3) ? 1 : 0;                                     // 0x0054d8a4: slt $v1, $t4, $t3
    if (v1 != 0) goto label_0x54d830;                           // 0x0054d8a8: bnez $v1, 0x54d830
    /* nop */                                                   // 0x0054d8ac: nop 
label_0x54d8b0:
    return;                                                     // 0x0054d8b0: jr $ra
}