void func_0065a670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint8_t*)((a0) + 5);                                 // 0x0065a670: lbu $a3, 5($a0)
    v1 = 2;                                                     // 0x0065a674: addiu $v1, $zero, 2
    if (a3 == v1) goto label_0x65a7d0;                          // 0x0065a678: beq $a3, $v1, 0x65a7d0
    sp = sp + -0x10;                                            // 0x0065a67c: addiu $sp, $sp, -0x10
    if (a3 != 0) goto label_0x65a698;                           // 0x0065a680: bnez $a3, 0x65a698
    t7 = (int64_t)a1 << 0x38;                                   // 0x0065a684: dsll32 $t7, $a1, 0x18
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x0065a688: lbu $a2, 4($a0)
    v1 = 1;                                                     // 0x0065a68c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x65a7d0;                          // 0x0065a690: beq $a2, $v1, 0x65a7d0
    /* nop */                                                   // 0x0065a694: nop 
label_0x65a698:
    t7 = (int64_t)t7 >> 0x38;                                   // 0x0065a698: dsra32 $t7, $t7, 0x18
    if (a3 == t7) goto label_0x65a7d0;                          // 0x0065a69c: beq $a3, $t7, 0x65a7d0
    /* nop */                                                   // 0x0065a6a0: nop 
    FPU_F0 = *(float*)((gp) + -0x73f8);  // Load float          // 0x0065a6a4: lwc1 $f0, -0x73f8($gp)
    a3 = g_00249cfc;  // Global at 0x00249cfc (gp-0x73f4)       // 0x0065a6a8: lh $a3, -0x73f4($gp)
    v1 = 0x72 << 16;                                            // 0x0065a6ac: lui $v1, 0x72
    t6 = sp + 8;                                                // 0x0065a6b0: addiu $t6, $sp, 8
    t0 = t7 << 2;                                               // 0x0065a6b4: sll $t0, $t7, 2
    v1 = 0x007209f0;  // v1 + 0x9f0                             // 0x0065a6b8: addiu $v1, $v1, 0x9f0
    t2 = v1 + t0;                                               // 0x0065a6bc: addu $t2, $v1, $t0
    a2 = 0x72 << 16;                                            // 0x0065a6c0: lui $a2, 0x72
    v1 = 0x72 << 16;                                            // 0x0065a6c4: lui $v1, 0x72
    a2 = 0x00720940;  // a2 + 0x940                             // 0x0065a6c8: addiu $a2, $a2, 0x940
    v1 = 0x00720a40;  // v1 + 0xa40                             // 0x0065a6cc: addiu $v1, $v1, 0xa40
    t3 = a2 + t0;                                               // 0x0065a6d0: addu $t3, $a2, $t0
    t1 = v1 + t0;                                               // 0x0065a6d4: addu $t1, $v1, $t0
    t4 = 0x76 << 16;                                            // 0x0065a6d8: lui $t4, 0x76
    *(float*)(t6) = FPU_F0;  // Store float                     // 0x0065a6dc: swc1 $f0, 0($t6)
    v1 = 0x72 << 16;                                            // 0x0065a6e0: lui $v1, 0x72
    *(uint16_t*)((t6) + 4) = a3;                                // 0x0065a6e4: sh $a3, 4($t6)
    t5 = a1 & 0xff;                                             // 0x0065a6e8: andi $t5, $a1, 0xff
    *(uint8_t*)((a0) + 5) = a1;                                 // 0x0065a6ec: sb $a1, 5($a0)
    a2 = t7 << 3;                                               // 0x0065a6f0: sll $a2, $t7, 3
    v1 = 0x00720210;  // v1 + 0x210                             // 0x0065a6f4: addiu $v1, $v1, 0x210
    *(uint16_t*)((a0) + 0xbd2) = t5;                            // 0x0065a6f8: sh $t5, 0xbd2($a0)
    t0 = v1 + a2;                                               // 0x0065a6fc: addu $t0, $v1, $a2
    t5 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0065a700: lbu $t5, 0xbb0($a0)
    v1 = 0x72 << 16;                                            // 0x0065a704: lui $v1, 0x72
    t4 = 0x00760633;  // t4 + 0x633                             // 0x0065a708: addiu $t4, $t4, 0x633
    v1 = 0x00720214;  // v1 + 0x214                             // 0x0065a70c: addiu $v1, $v1, 0x214
    a3 = v1 + a2;                                               // 0x0065a710: addu $a3, $v1, $a2
    v1 = t7 << 1;                                               // 0x0065a714: sll $v1, $t7, 1
    v1 = v1 + t7;                                               // 0x0065a718: addu $v1, $v1, $t7
    a2 = v1 + sp;                                               // 0x0065a71c: addu $a2, $v1, $sp
    v1 = t5 << 1;                                               // 0x0065a720: sll $v1, $t5, 1
    v1 = v1 + t5;                                               // 0x0065a724: addu $v1, $v1, $t5
    v1 = v1 << 5;                                               // 0x0065a728: sll $v1, $v1, 5
    v1 = t4 + v1;                                               // 0x0065a72c: addu $v1, $t4, $v1
    *(uint8_t*)(v1) = a1;                                       // 0x0065a730: sb $a1, 0($v1)
    v1 = *(int32_t*)(t3);                                       // 0x0065a734: lw $v1, 0($t3)
    *(uint32_t*)((a0) + 0x1a8) = v1;                            // 0x0065a738: sw $v1, 0x1a8($a0)
    v1 = *(int32_t*)(t2);                                       // 0x0065a73c: lw $v1, 0($t2)
    *(uint32_t*)((a0) + 0x1d8) = v1;                            // 0x0065a740: sw $v1, 0x1d8($a0)
    v1 = *(int32_t*)(t1);                                       // 0x0065a744: lw $v1, 0($t1)
    FPU_F3 = *(float*)(v1);  // Load float                      // 0x0065a748: lwc1 $f3, 0($v1)
    FPU_F2 = *(float*)((v1) + 4);  // Load float                // 0x0065a74c: lwc1 $f2, 4($v1)
    FPU_F1 = *(float*)((v1) + 8);  // Load float                // 0x0065a750: lwc1 $f1, 8($v1)
    FPU_F0 = *(float*)((v1) + 0xc);  // Load float              // 0x0065a754: lwc1 $f0, 0xc($v1)
    *(float*)((a0) + 0xc8c) = FPU_F3;  // Store float           // 0x0065a758: swc1 $f3, 0xc8c($a0)
    *(float*)((a0) + 0xc90) = FPU_F2;  // Store float           // 0x0065a75c: swc1 $f2, 0xc90($a0)
    *(float*)((a0) + 0xc94) = FPU_F1;  // Store float           // 0x0065a760: swc1 $f1, 0xc94($a0)
    *(float*)((a0) + 0xc98) = FPU_F0;  // Store float           // 0x0065a764: swc1 $f0, 0xc98($a0)
    FPU_F3 = *(float*)((a0) + 0xc8c);  // Load float            // 0x0065a768: lwc1 $f3, 0xc8c($a0)
    FPU_F2 = *(float*)((a0) + 0xc90);  // Load float            // 0x0065a76c: lwc1 $f2, 0xc90($a0)
    FPU_F1 = *(float*)((a0) + 0xc94);  // Load float            // 0x0065a770: lwc1 $f1, 0xc94($a0)
    FPU_F0 = *(float*)((a0) + 0xc98);  // Load float            // 0x0065a774: lwc1 $f0, 0xc98($a0)
    *(float*)((a0) + 0x1ac) = FPU_F3;  // Store float           // 0x0065a778: swc1 $f3, 0x1ac($a0)
    *(float*)((a0) + 0x1b0) = FPU_F2;  // Store float           // 0x0065a77c: swc1 $f2, 0x1b0($a0)
    *(float*)((a0) + 0x1b4) = FPU_F1;  // Store float           // 0x0065a780: swc1 $f1, 0x1b4($a0)
    *(float*)((a0) + 0x1b8) = FPU_F0;  // Store float           // 0x0065a784: swc1 $f0, 0x1b8($a0)
    FPU_F3 = *(float*)((a0) + 0x1ac);  // Load float            // 0x0065a788: lwc1 $f3, 0x1ac($a0)
    FPU_F2 = *(float*)((a0) + 0x1b0);  // Load float            // 0x0065a78c: lwc1 $f2, 0x1b0($a0)
    FPU_F1 = *(float*)((a0) + 0x1b4);  // Load float            // 0x0065a790: lwc1 $f1, 0x1b4($a0)
    FPU_F0 = *(float*)((a0) + 0x1b8);  // Load float            // 0x0065a794: lwc1 $f0, 0x1b8($a0)
    *(float*)((a0) + 0x1bc) = FPU_F3;  // Store float           // 0x0065a798: swc1 $f3, 0x1bc($a0)
    *(float*)((a0) + 0x1c0) = FPU_F2;  // Store float           // 0x0065a79c: swc1 $f2, 0x1c0($a0)
    *(float*)((a0) + 0x1c4) = FPU_F1;  // Store float           // 0x0065a7a0: swc1 $f1, 0x1c4($a0)
    *(float*)((a0) + 0x1c8) = FPU_F0;  // Store float           // 0x0065a7a4: swc1 $f0, 0x1c8($a0)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x0065a7a8: lwc1 $f0, 0($t0)
    *(float*)((a0) + 0xbd4) = FPU_F0;  // Store float           // 0x0065a7ac: swc1 $f0, 0xbd4($a0)
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0065a7b0: lwc1 $f0, 0($a3)
    *(float*)((a0) + 0xbd8) = FPU_F0;  // Store float           // 0x0065a7b4: swc1 $f0, 0xbd8($a0)
    v1 = *(uint8_t*)((a2) + 8);                                 // 0x0065a7b8: lbu $v1, 8($a2)
    *(uint8_t*)((a0) + 0xce4) = v1;                             // 0x0065a7bc: sb $v1, 0xce4($a0)
    v1 = *(uint8_t*)((a2) + 9);                                 // 0x0065a7c0: lbu $v1, 9($a2)
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x0065a7c4: sb $v1, 0xce5($a0)
    v1 = *(uint8_t*)((a2) + 0xa);                               // 0x0065a7c8: lbu $v1, 0xa($a2)
    *(uint8_t*)((a0) + 0xce6) = v1;                             // 0x0065a7cc: sb $v1, 0xce6($a0)
label_0x65a7d0:
    return;                                                     // 0x0065a7d0: jr $ra
    sp = sp + 0x10;                                             // 0x0065a7d4: addiu $sp, $sp, 0x10
}