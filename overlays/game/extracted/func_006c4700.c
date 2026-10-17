void func_006c4700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x006c4700: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x6c4714;                           // 0x006c4704: bnez $v1, 0x6c4714
    v0 = 0;                                                     // 0x006c4708: move $v0, $zero
    goto label_0x6c47dc;                                        // 0x006c470c: b 0x6c47dc
    /* nop */                                                   // 0x006c4710: nop 
label_0x6c4714:
    v0 = *(int32_t*)((a0) + 0x48);                              // 0x006c4714: lw $v0, 0x48($a0)
    v0 = v0 & 2;                                                // 0x006c4718: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c4754;                           // 0x006c471c: beqz $v0, 0x6c4754
    /* nop */                                                   // 0x006c4720: nop 
    if (v1 == 0) goto label_0x6c4754;                           // 0x006c4724: beqz $v1, 0x6c4754
    /* nop */                                                   // 0x006c4728: nop 
    v0 = *(int32_t*)((a1) + 0x48);                              // 0x006c472c: lw $v0, 0x48($a1)
    v0 = v0 & 2;                                                // 0x006c4730: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c4754;                           // 0x006c4734: beqz $v0, 0x6c4754
    /* nop */                                                   // 0x006c4738: nop 
    v1 = *(uint16_t*)((a0) + 2);                                // 0x006c473c: lhu $v1, 2($a0)
    v0 = *(uint16_t*)((a1) + 2);                                // 0x006c4740: lhu $v0, 2($a1)
    if (v1 != v0) goto label_0x6c4754;                          // 0x006c4744: bne $v1, $v0, 0x6c4754
    v0 = 1;                                                     // 0x006c4748: addiu $v0, $zero, 1
    goto label_0x6c47dc;                                        // 0x006c474c: b 0x6c47dc
    /* nop */                                                   // 0x006c4750: nop 
label_0x6c4754:
    v1 = *(uint16_t*)((a0) + 2);                                // 0x006c4754: lhu $v1, 2($a0)
    v0 = v1 + -0x136;                                           // 0x006c4758: addiu $v0, $v1, -0x136
    at = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x006c475c: sltiu $at, $v0, 2
    if (at != 0) goto label_0x6c4778;                           // 0x006c4760: bnez $at, 0x6c4778
    v0 = (v1 < 0x13a) ? 1 : 0;                                  // 0x006c4764: slti $v0, $v1, 0x13a
    if (v0 != 0) goto label_0x6c478c;                           // 0x006c4768: bnez $v0, 0x6c478c
    at = (v1 < 0x13e) ? 1 : 0;                                  // 0x006c476c: slti $at, $v1, 0x13e
    if (at == 0) goto label_0x6c4790;                           // 0x006c4770: beqz $at, 0x6c4790
    v0 = (v1 < 0x9b) ? 1 : 0;                                   // 0x006c4774: slti $v0, $v1, 0x9b
label_0x6c4778:
    v0 = *(uint16_t*)((a1) + 2);                                // 0x006c4778: lhu $v0, 2($a1)
    if (v1 != v0) goto label_0x6c478c;                          // 0x006c477c: bne $v1, $v0, 0x6c478c
    v0 = 1;                                                     // 0x006c4780: addiu $v0, $zero, 1
    goto label_0x6c47dc;                                        // 0x006c4784: b 0x6c47dc
    /* nop */                                                   // 0x006c4788: nop 
label_0x6c478c:
    v0 = (v1 < 0x9b) ? 1 : 0;                                   // 0x006c478c: slti $v0, $v1, 0x9b
label_0x6c4790:
    if (v0 != 0) goto label_0x6c47bc;                           // 0x006c4790: bnez $v0, 0x6c47bc
    v0 = 0x72;                                                  // 0x006c4794: addiu $v0, $zero, 0x72
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x006c4798: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x6c47b8;                           // 0x006c479c: beqz $at, 0x6c47b8
    /* nop */                                                   // 0x006c47a0: nop 
    v0 = *(uint16_t*)((a1) + 2);                                // 0x006c47a4: lhu $v0, 2($a1)
    if (v1 != v0) goto label_0x6c47b8;                          // 0x006c47a8: bne $v1, $v0, 0x6c47b8
    v0 = 1;                                                     // 0x006c47ac: addiu $v0, $zero, 1
    goto label_0x6c47dc;                                        // 0x006c47b0: b 0x6c47dc
    /* nop */                                                   // 0x006c47b4: nop 
label_0x6c47b8:
    v0 = 0x72;                                                  // 0x006c47b8: addiu $v0, $zero, 0x72
label_0x6c47bc:
    if (v1 != v0) goto label_0x6c47dc;                          // 0x006c47bc: bne $v1, $v0, 0x6c47dc
    v0 = 0;                                                     // 0x006c47c0: move $v0, $zero
    v0 = *(uint16_t*)((a1) + 2);                                // 0x006c47c4: lhu $v0, 2($a1)
    if (v1 != v0) goto label_0x6c47d8;                          // 0x006c47c8: bne $v1, $v0, 0x6c47d8
    v0 = 1;                                                     // 0x006c47cc: addiu $v0, $zero, 1
    goto label_0x6c47dc;                                        // 0x006c47d0: b 0x6c47dc
    /* nop */                                                   // 0x006c47d4: nop 
label_0x6c47d8:
    v0 = 0;                                                     // 0x006c47d8: move $v0, $zero
label_0x6c47dc:
    return;                                                     // 0x006c47dc: jr $ra
}