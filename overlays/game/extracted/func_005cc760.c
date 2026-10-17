void func_005cc760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a1) + 0xd30);                             // 0x005cc760: lw $a1, 0xd30($a1)
    v1 = 0x3c;                                                  // 0x005cc764: addiu $v1, $zero, 0x3c
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc768: lbu $v0, 1($a0)
    lo = (unsigned)a1 / (unsigned)v1; hi = (unsigned)a1 % (unsigned)v1;  // 0x005cc76c: divu $zero, $a1, $v1
    at = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x005cc770: sltiu $at, $v0, 6
    /* nop */                                                   // 0x005cc774: nop 
    a1 = lo;                                                    // 0x005cc778: mflo $a1
    if (at == 0) goto label_0x5cc7f4;                           // 0x005cc77c: beqz $at, 0x5cc7f4
    v1 = 0x75 << 16;                                            // 0x005cc780: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x005cc784: sll $v0, $v0, 2
    v1 = 0x00752220;  // v1 + 0x2220                            // 0x005cc788: addiu $v1, $v1, 0x2220
    v0 = v0 + v1;                                               // 0x005cc78c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005cc790: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005cc794: jr $v0
    /* nop */                                                   // 0x005cc798: nop 
label_0x5cc79c:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc79c: lw $v0, 4($a0)
    v0 = a1 ^ v0;                                               // 0x005cc7a0: xor $v0, $a1, $v0
    goto label_0x5cc7f8;                                        // 0x005cc7a4: b 0x5cc7f8
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc7a8: sltiu $v0, $v0, 1
label_0x5cc7ac:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc7ac: lw $v0, 4($a0)
    v0 = a1 ^ v0;                                               // 0x005cc7b0: xor $v0, $a1, $v0
    goto label_0x5cc7f8;                                        // 0x005cc7b4: b 0x5cc7f8
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc7b8: sltu $v0, $zero, $v0
label_0x5cc7bc:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc7bc: lw $v0, 4($a0)
    goto label_0x5cc7f8;                                        // 0x005cc7c0: b 0x5cc7f8
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x005cc7c4: sltu $v0, $a1, $v0
label_0x5cc7c8:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc7c8: lw $v0, 4($a0)
    goto label_0x5cc7f8;                                        // 0x005cc7cc: b 0x5cc7f8
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x005cc7d0: sltu $v0, $v0, $a1
label_0x5cc7d4:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc7d4: lw $v0, 4($a0)
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x005cc7d8: sltu $v0, $v0, $a1
    goto label_0x5cc7f8;                                        // 0x005cc7dc: b 0x5cc7f8
    v0 = v0 ^ 1;                                                // 0x005cc7e0: xori $v0, $v0, 1
label_0x5cc7e4:
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cc7e4: lw $v0, 4($a0)
    v0 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x005cc7e8: sltu $v0, $a1, $v0
    goto label_0x5cc7f8;                                        // 0x005cc7ec: b 0x5cc7f8
    v0 = v0 ^ 1;                                                // 0x005cc7f0: xori $v0, $v0, 1
label_0x5cc7f4:
    v0 = 0;                                                     // 0x005cc7f4: move $v0, $zero
label_0x5cc7f8:
    return;                                                     // 0x005cc7f8: jr $ra
}