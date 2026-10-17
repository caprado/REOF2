void func_00597000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x36 << 16;                                            // 0x00597000: lui $at, 0x36
    v1 = 1;                                                     // 0x00597004: addiu $v1, $zero, 1
    g_00361774 = 0;  // Global at 0x00361774                    // 0x00597008: sw $zero, 0x1774($at)
    a2 = 0;                                                     // 0x0059700c: move $a2, $zero
    at = 0x36 << 16;                                            // 0x00597010: lui $at, 0x36
    g_00361770 = v1;  // Global at 0x00361770                   // 0x00597014: sb $v1, 0x1770($at)
    t2 = *(int32_t*)((a0) + 0x1c);                              // 0x00597018: lw $t2, 0x1c($a0)
    a0 = a0 + 0x24;                                             // 0x0059701c: addiu $a0, $a0, 0x24
    a1 = 0x36 << 16;                                            // 0x00597020: lui $a1, 0x36
    a1 = 0x00361770;  // a1 + 0x1770                            // 0x00597024: addiu $a1, $a1, 0x1770
label_0x597028:
    v1 = a2 << 2;                                               // 0x00597028: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x0059702c: addu $v1, $a1, $v1
    a2 = a2 + 1;                                                // 0x00597030: addiu $a2, $a2, 1
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x00597034: sw $zero, 0xc($v1)
    v1 = ((unsigned)a2 < (unsigned)0xc) ? 1 : 0;                // 0x00597038: sltiu $v1, $a2, 0xc
    if (v1 != 0) goto label_0x597028;                           // 0x0059703c: bnez $v1, 0x597028
    /* nop */                                                   // 0x00597040: nop 
    a3 = 0x36 << 16;                                            // 0x00597044: lui $a3, 0x36
    t1 = 0;                                                     // 0x00597048: move $t1, $zero
    t0 = 0x20;                                                  // 0x0059704c: addiu $t0, $zero, 0x20
    a3 = 0x00361770;  // a3 + 0x1770                            // 0x00597050: addiu $a3, $a3, 0x1770
    a2 = 1;                                                     // 0x00597054: addiu $a2, $zero, 1
    goto label_0x5970c4;                                        // 0x00597058: b 0x5970c4
    a1 = -4;                                                    // 0x0059705c: addiu $a1, $zero, -4
label_0x597060:
    t7 = *(int32_t*)((a0) + 4);                                 // 0x00597060: lw $t7, 4($a0)
    t4 = a0 + 0x10;                                             // 0x00597064: addiu $t4, $a0, 0x10
    t6 = *(int32_t*)((a0) + 8);                                 // 0x00597068: lw $t6, 8($a0)
    t5 = *(int32_t*)((a0) + 0xc);                               // 0x0059706c: lw $t5, 0xc($a0)
    goto label_0x5970ac;                                        // 0x00597070: b 0x5970ac
    t3 = 0;                                                     // 0x00597074: move $t3, $zero
label_0x597078:
    v1 = t7 & v1;                                               // 0x00597078: and $v1, $t7, $v1
    if (v1 == 0) goto label_0x5970a8;                           // 0x0059707c: beqz $v1, 0x5970a8
    v1 = t3 << 2;                                               // 0x00597080: sll $v1, $t3, 2
    v1 = a3 + v1;                                               // 0x00597084: addu $v1, $a3, $v1
    if (t3 != a2) goto label_0x5970b8;                          // 0x00597088: bne $t3, $a2, 0x5970b8
    *(uint32_t*)((v1) + 0xc) = t4;                              // 0x0059708c: sw $t4, 0xc($v1)
    v1 = t6 << 4;                                               // 0x00597090: sll $v1, $t6, 4
    at = 0x36 << 16;                                            // 0x00597094: lui $at, 0x36
    v1 = t4 + v1;                                               // 0x00597098: addu $v1, $t4, $v1
    FPU_F0 = *(float*)((v1) + -0xc);  // Load float             // 0x0059709c: lwc1 $f0, -0xc($v1)
    goto label_0x5970b8;                                        // 0x005970a0: b 0x5970b8
    *(float*)((at) + 0x1778) = FPU_F0;  // Store float          // 0x005970a4: swc1 $f0, 0x1778($at)
label_0x5970a8:
    t3 = t3 + 1;                                                // 0x005970a8: addiu $t3, $t3, 1
label_0x5970ac:
    v1 = ((unsigned)t3 < (unsigned)0xc) ? 1 : 0;                // 0x005970ac: sltiu $v1, $t3, 0xc
    if (v1 != 0) goto label_0x597078;                           // 0x005970b0: bnez $v1, 0x597078
    v1 = t0 << t3;                                              // 0x005970b4: sllv $v1, $t0, $t3
label_0x5970b8:
    v1 = t5 & a1;                                               // 0x005970b8: and $v1, $t5, $a1
    t1 = t1 + 1;                                                // 0x005970bc: addiu $t1, $t1, 1
    a0 = a0 + v1;                                               // 0x005970c0: addu $a0, $a0, $v1
label_0x5970c4:
    v1 = ((unsigned)t1 < (unsigned)t2) ? 1 : 0;                 // 0x005970c4: sltu $v1, $t1, $t2
    if (v1 != 0) goto label_0x597060;                           // 0x005970c8: bnez $v1, 0x597060
    /* nop */                                                   // 0x005970cc: nop 
    return;                                                     // 0x005970d0: jr $ra
}