void func_0066e770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x0066e770: lui $at, 0x49
    t0 = *(uint8_t*)(a0);                                       // 0x0066e774: lbu $t0, 0($a0)
    t2 = *(uint8_t*)((a0) + 4);                                 // 0x0066e778: lbu $t2, 4($a0)
    t3 = 0;                                                     // 0x0066e77c: move $t3, $zero
    t1 = *(uint8_t*)((a0) + 8);                                 // 0x0066e780: lbu $t1, 8($a0)
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x0066e784: lbu $a3, 0x12bd($at)
    a0 = 0x49 << 16;                                            // 0x0066e788: lui $a0, 0x49
    a1 = 0x48 << 16;                                            // 0x0066e78c: lui $a1, 0x48
    v1 = 1;                                                     // 0x0066e790: addiu $v1, $zero, 1
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x0066e794: addiu $a0, $a0, -0x190
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0066e798: addiu $a1, $a1, -0x42d0
    v0 = t3 << 4;                                               // 0x0066e79c: sll $v0, $t3, 4
label_0x66e7a0:
    v0 = v0 + t3;                                               // 0x0066e7a0: addu $v0, $v0, $t3
    v0 = v0 << 8;                                               // 0x0066e7a4: sll $v0, $v0, 8
    a2 = a1 + v0;                                               // 0x0066e7a8: addu $a2, $a1, $v0
    v0 = *(uint8_t*)((a2) + 0xbb0);                             // 0x0066e7ac: lbu $v0, 0xbb0($a2)
    if (t0 != v0) goto label_0x66e7dc;                          // 0x0066e7b0: bne $t0, $v0, 0x66e7dc
    v0 = t3 << 1;                                               // 0x0066e7b4: sll $v0, $t3, 1
    v0 = v0 + t3;                                               // 0x0066e7b8: addu $v0, $v0, $t3
    v0 = a0 + v0;                                               // 0x0066e7bc: addu $v0, $a0, $v0
    *(uint8_t*)((v0) + 0x280) = 0;                              // 0x0066e7c0: sb $zero, 0x280($v0)
    *(uint8_t*)((v0) + 0x281) = t2;                             // 0x0066e7c4: sb $t2, 0x281($v0)
    *(uint8_t*)((v0) + 0x282) = t1;                             // 0x0066e7c8: sb $t1, 0x282($v0)
    v0 = *(uint8_t*)((a2) + 3);                                 // 0x0066e7cc: lbu $v0, 3($a2)
    if (a3 != v0) goto label_0x66e7dc;                          // 0x0066e7d0: bne $a3, $v0, 0x66e7dc
    at = 0x49 << 16;                                            // 0x0066e7d4: lui $at, 0x49
    g_00491290 = v1;  // Global at 0x00491290                   // 0x0066e7d8: sb $v1, 0x1290($at)
label_0x66e7dc:
    t3 = t3 + 1;                                                // 0x0066e7dc: addiu $t3, $t3, 1
    v0 = (t3 < 4) ? 1 : 0;                                      // 0x0066e7e0: slti $v0, $t3, 4
    if (v0 != 0) goto label_0x66e7a0;                           // 0x0066e7e4: bnez $v0, 0x66e7a0
    v0 = t3 << 4;                                               // 0x0066e7e8: sll $v0, $t3, 4
    return;                                                     // 0x0066e7ec: jr $ra
    v0 = 0;                                                     // 0x0066e7f0: move $v0, $zero
}