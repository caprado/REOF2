void func_005c58f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a0) + 0xbe8);                             // 0x005c58f0: lbu $v0, 0xbe8($a0)
    if (v0 != 0) goto label_0x5c5910;                           // 0x005c58f4: bnez $v0, 0x5c5910
    v0 = 0;                                                     // 0x005c58f8: move $v0, $zero
    at = 0x49 << 16;                                            // 0x005c58fc: lui $at, 0x49
    v0 = g_0049135d;  // Global at 0x0049135d                   // 0x005c5900: lbu $v0, 0x135d($at)
    if (v0 == 0) goto label_0x5c5918;                           // 0x005c5904: beqz $v0, 0x5c5918
    at = 0x49 << 16;                                            // 0x005c5908: lui $at, 0x49
    v0 = 0;                                                     // 0x005c590c: move $v0, $zero
label_0x5c5910:
    goto label_0x5c5a10;                                        // 0x005c5910: b 0x5c5a10
    /* nop */                                                   // 0x005c5914: nop 
label_0x5c5918:
    v0 = g_00491359;  // Global at 0x00491359                   // 0x005c5918: lbu $v0, 0x1359($at)
    v0 = v0 & 1;                                                // 0x005c591c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5c5930;                           // 0x005c5920: beqz $v0, 0x5c5930
    v0 = 0;                                                     // 0x005c5924: move $v0, $zero
    goto label_0x5c5a10;                                        // 0x005c5928: b 0x5c5a10
    /* nop */                                                   // 0x005c592c: nop 
label_0x5c5930:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x005c5930: lw $a1, 0xbb8($a0)
    v0 = a1 & 0x1c0;                                            // 0x005c5934: andi $v0, $a1, 0x1c0
    if (v0 == 0) goto label_0x5c5948;                           // 0x005c5938: beqz $v0, 0x5c5948
    v0 = 0;                                                     // 0x005c593c: move $v0, $zero
    goto label_0x5c5a10;                                        // 0x005c5940: b 0x5c5a10
    /* nop */                                                   // 0x005c5944: nop 
label_0x5c5948:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005c5948: lbu $v1, 8($a0)
    v0 = 1;                                                     // 0x005c594c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c5960;                          // 0x005c5950: beq $v1, $v0, 0x5c5960
    v0 = 0;                                                     // 0x005c5954: move $v0, $zero
    goto label_0x5c5a10;                                        // 0x005c5958: b 0x5c5a10
    /* nop */                                                   // 0x005c595c: nop 
label_0x5c5960:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005c5960: lbu $v1, 9($a0)
    v0 = 0xba;                                                  // 0x005c5964: addiu $v0, $zero, 0xba
    if (v1 == v0) goto label_0x5c5a00;                          // 0x005c5968: beq $v1, $v0, 0x5c5a00
    v0 = a1 & 0x30;                                             // 0x005c596c: andi $v0, $a1, 0x30
    v0 = 0xcd;                                                  // 0x005c5970: addiu $v0, $zero, 0xcd
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c5974: beq $v1, $v0, 0x5c59fc
    v0 = 0xc5;                                                  // 0x005c5978: addiu $v0, $zero, 0xc5
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c597c: beq $v1, $v0, 0x5c59fc
    /* nop */                                                   // 0x005c5980: nop 
    v0 = 0x98;                                                  // 0x005c5984: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c5988: beq $v1, $v0, 0x5c59fc
    v0 = 0x81;                                                  // 0x005c598c: addiu $v0, $zero, 0x81
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c5990: beq $v1, $v0, 0x5c59fc
    /* nop */                                                   // 0x005c5994: nop 
    v0 = 0x74;                                                  // 0x005c5998: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c599c: beq $v1, $v0, 0x5c59fc
    v0 = 0x6d;                                                  // 0x005c59a0: addiu $v0, $zero, 0x6d
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c59a4: beq $v1, $v0, 0x5c59fc
    /* nop */                                                   // 0x005c59a8: nop 
    v0 = 0x4a;                                                  // 0x005c59ac: addiu $v0, $zero, 0x4a
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c59b0: beq $v1, $v0, 0x5c59fc
    v0 = 0x34;                                                  // 0x005c59b4: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c59b8: beq $v1, $v0, 0x5c59fc
    /* nop */                                                   // 0x005c59bc: nop 
    v0 = 0x1a;                                                  // 0x005c59c0: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x5c59fc;                          // 0x005c59c4: beq $v1, $v0, 0x5c59fc
    /* nop */                                                   // 0x005c59c8: nop 
    if (v1 == 0) goto label_0x5c59fc;                           // 0x005c59cc: beqz $v1, 0x5c59fc
    v0 = 0xa3;                                                  // 0x005c59d0: addiu $v0, $zero, 0xa3
    if (v1 == v0) goto label_0x5c59e4;                          // 0x005c59d4: beq $v1, $v0, 0x5c59e4
    /* nop */                                                   // 0x005c59d8: nop 
    goto label_0x5c5a10;                                        // 0x005c59dc: b 0x5c5a10
    v0 = 0;                                                     // 0x005c59e0: move $v0, $zero
label_0x5c59e4:
    v0 = *(int32_t*)((a0) + 0xf88);                             // 0x005c59e4: lw $v0, 0xf88($a0)
    v0 = v0 & 0x200;                                            // 0x005c59e8: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x5c59fc;                           // 0x005c59ec: beqz $v0, 0x5c59fc
    v0 = 2;                                                     // 0x005c59f0: addiu $v0, $zero, 2
    goto label_0x5c5a10;                                        // 0x005c59f4: b 0x5c5a10
    /* nop */                                                   // 0x005c59f8: nop 
label_0x5c59fc:
    v0 = a1 & 0x30;                                             // 0x005c59fc: andi $v0, $a1, 0x30
label_0x5c5a00:
    if (v0 == 0) goto label_0x5c5a10;                           // 0x005c5a00: beqz $v0, 0x5c5a10
    v0 = 1;                                                     // 0x005c5a04: addiu $v0, $zero, 1
    goto label_0x5c5a10;                                        // 0x005c5a08: b 0x5c5a10
    v0 = 2;                                                     // 0x005c5a0c: addiu $v0, $zero, 2
label_0x5c5a10:
    return;                                                     // 0x005c5a10: jr $ra
}