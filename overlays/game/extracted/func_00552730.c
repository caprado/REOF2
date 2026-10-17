void func_00552730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x00552730: lbu $a2, 8($a0)
    a1 = 1;                                                     // 0x00552734: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x552760;                          // 0x00552738: beq $a2, $a1, 0x552760
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x0055273c: lw $v1, 0x28($a0)
    if (a2 == 0) goto label_0x552750;                           // 0x00552740: beqz $a2, 0x552750
    a1 = a2 + 1;                                                // 0x00552744: addiu $a1, $a2, 1
    goto label_0x552850;                                        // 0x00552748: b 0x552850
    /* nop */                                                   // 0x0055274c: nop 
label_0x552750:
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00552750: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00552754: sb $zero, 1($a0)
    a1 = *(uint8_t*)((v1) + 9);                                 // 0x00552758: lbu $a1, 9($v1)
    *(uint8_t*)((a0) + 0xb) = a1;                               // 0x0055275c: sb $a1, 0xb($a0)
label_0x552760:
    a1 = *(uint8_t*)((a0) + 0x13f);                             // 0x00552760: lbu $a1, 0x13f($a0)
    if (a1 != 0) goto label_0x5527c4;                           // 0x00552764: bnez $a1, 0x5527c4
    /* nop */                                                   // 0x00552768: nop 
    a2 = *(uint8_t*)((a0) + 3);                                 // 0x0055276c: lbu $a2, 3($a0)
    a3 = 0x39 << 16;                                            // 0x00552770: lui $a3, 0x39
    a3 = 0x00397b5c;  // a3 + 0x7b5c                            // 0x00552774: addiu $a3, $a3, 0x7b5c
    a1 = a2 << 4;                                               // 0x00552778: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0055277c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00552780: sll $a1, $a1, 2
    a1 = a3 + a1;                                               // 0x00552784: addu $a1, $a3, $a1
    t0 = *(int32_t*)(a1);                                       // 0x00552788: lw $t0, 0($a1)
    if (t0 == 0) goto label_0x5527c4;                           // 0x0055278c: beqz $t0, 0x5527c4
    /* nop */                                                   // 0x00552790: nop 
    a1 = *(uint8_t*)((v1) + 0x115);                             // 0x00552794: lbu $a1, 0x115($v1)
    a1 = a1 & 1;                                                // 0x00552798: andi $a1, $a1, 1
    if (a1 != 0) goto label_0x5527c4;                           // 0x0055279c: bnez $a1, 0x5527c4
    /* nop */                                                   // 0x005527a0: nop 
    a2 = *(uint8_t*)((v1) + 8);                                 // 0x005527a4: lbu $a2, 8($v1)
    a1 = 2;                                                     // 0x005527a8: addiu $a1, $zero, 2
    if (a2 != a1) goto label_0x5527c4;                          // 0x005527ac: bne $a2, $a1, 0x5527c4
    /* nop */                                                   // 0x005527b0: nop 
    a2 = *(uint8_t*)((v1) + 9);                                 // 0x005527b4: lbu $a2, 9($v1)
    a1 = *(uint8_t*)((a0) + 0xb);                               // 0x005527b8: lbu $a1, 0xb($a0)
    if (a2 == a1) goto label_0x5527f4;                          // 0x005527bc: beq $a2, $a1, 0x5527f4
    /* nop */                                                   // 0x005527c0: nop 
label_0x5527c4:
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x005527c4: lbu $a2, 8($a0)
    a1 = 1;                                                     // 0x005527c8: addiu $a1, $zero, 1
    a2 = a2 + 1;                                                // 0x005527cc: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x005527d0: sb $a2, 8($a0)
    a2 = *(uint8_t*)((a0) + 0x115);                             // 0x005527d4: lbu $a2, 0x115($a0)
    a2 = a2 | 1;                                                // 0x005527d8: ori $a2, $a2, 1
    *(uint8_t*)((a0) + 0x115) = a2;                             // 0x005527dc: sb $a2, 0x115($a0)
    *(uint16_t*)((a0) + 0x12) = a1;                             // 0x005527e0: sh $a1, 0x12($a0)
    a0 = *(uint8_t*)((v1) + 0x115);                             // 0x005527e4: lbu $a0, 0x115($v1)
    a0 = a0 & 0xfe;                                             // 0x005527e8: andi $a0, $a0, 0xfe
    goto label_0x552850;                                        // 0x005527ec: b 0x552850
    *(uint8_t*)((v1) + 0x115) = a0;                             // 0x005527f0: sb $a0, 0x115($v1)
label_0x5527f4:
    FPU_F2 = *(float*)((t0) + 0x200);  // Load float            // 0x005527f4: lwc1 $f2, 0x200($t0)
    a2 = a0 + 0x50;                                             // 0x005527f8: addiu $a2, $a0, 0x50
    FPU_F1 = *(float*)((t0) + 0x204);  // Load float            // 0x005527fc: lwc1 $f1, 0x204($t0)
    a1 = 8;                                                     // 0x00552800: addiu $a1, $zero, 8
    FPU_F0 = *(float*)((t0) + 0x208);  // Load float            // 0x00552804: lwc1 $f0, 0x208($t0)
    *(float*)((a0) + 0x38) = FPU_F2;  // Store float            // 0x00552808: swc1 $f2, 0x38($a0)
    *(float*)((a0) + 0x3c) = FPU_F1;  // Store float            // 0x0055280c: swc1 $f1, 0x3c($a0)
    *(float*)((a0) + 0x40) = FPU_F0;  // Store float            // 0x00552810: swc1 $f0, 0x40($a0)
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x00552814: lbu $a0, 3($a0)
    v1 = a0 << 4;                                               // 0x00552818: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0055281c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00552820: sll $v1, $v1, 2
    v1 = a3 + v1;                                               // 0x00552824: addu $v1, $a3, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00552828: lw $v1, 0($v1)
    a3 = v1 + 0x1c0;                                            // 0x0055282c: addiu $a3, $v1, 0x1c0
label_0x552830:
    a0 = *(int32_t*)(a3);                                       // 0x00552830: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00552834: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00552838: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x0055283c: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00552840: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00552844: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x552830;                            // 0x00552848: bgtz $a1, 0x552830
    a2 = a2 + 8;                                                // 0x0055284c: addiu $a2, $a2, 8
label_0x552850:
    return;                                                     // 0x00552850: jr $ra
}