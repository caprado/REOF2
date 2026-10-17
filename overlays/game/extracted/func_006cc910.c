void func_006cc910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006cc910: addiu $sp, $sp, -0xa0
    v1 = 0xc;                                                   // 0x006cc914: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006cc918: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006cc91c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006cc920: sq $s4, 0x40($sp)
    s5 = a3;                                                    // 0x006cc924: move $s5, $a3
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006cc928: sq $s3, 0x30($sp)
    s4 = t1;                                                    // 0x006cc92c: move $s4, $t1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006cc930: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cc934: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006cc938: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006cc93c: sq $s0, 0($sp)
    a0 = sp + 0x90;                                             // 0x006cc940: addiu $a0, $sp, 0x90
    if (a0 == 0) goto label_0x6cc968;                           // 0x006cc944: beqz $a0, 0x6cc968
    s0 = a1;                                                    // 0x006cc948: move $s0, $a1
label_0x6cc94c:
    *(uint8_t*)(a0) = 0;                                        // 0x006cc94c: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006cc950: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006cc954: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006cc958: nop 
    /* nop */                                                   // 0x006cc95c: nop 
    if (v1 != 0) goto label_0x6cc94c;                           // 0x006cc960: bnez $v1, 0x6cc94c
    /* nop */                                                   // 0x006cc964: nop 
label_0x6cc968:
    a0 = sp + 0x80;                                             // 0x006cc968: addiu $a0, $sp, 0x80
    if (a0 == 0) goto label_0x6cc990;                           // 0x006cc96c: beqz $a0, 0x6cc990
    v1 = 0xc;                                                   // 0x006cc970: addiu $v1, $zero, 0xc
label_0x6cc974:
    *(uint8_t*)(a0) = 0;                                        // 0x006cc974: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006cc978: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006cc97c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006cc980: nop 
    /* nop */                                                   // 0x006cc984: nop 
    if (v1 != 0) goto label_0x6cc974;                           // 0x006cc988: bnez $v1, 0x6cc974
    /* nop */                                                   // 0x006cc98c: nop 
label_0x6cc990:
    s3 = a2 & 0xff;                                             // 0x006cc990: andi $s3, $a2, 0xff
    a0 = 0xff;                                                  // 0x006cc994: addiu $a0, $zero, 0xff
    if (s3 != a0) goto label_0x6cc9c4;                          // 0x006cc998: bne $s3, $a0, 0x6cc9c4
    v1 = s5 & 0xff;                                             // 0x006cc99c: andi $v1, $s5, 0xff
    if (v1 != a0) goto label_0x6cc9c4;                          // 0x006cc9a0: bne $v1, $a0, 0x6cc9c4
    /* nop */                                                   // 0x006cc9a4: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x006cc9a8: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x006cc9ac: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x006cc9b0: lwc1 $f0, 0x40($s1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x006cc9b4: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x006cc9b8: swc1 $f1, 4($s0)
    goto label_0x6ccb0c;                                        // 0x006cc9bc: b 0x6ccb0c
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006cc9c0: swc1 $f0, 8($s0)
label_0x6cc9c4:
    v0 = 0xff;                                                  // 0x006cc9c4: addiu $v0, $zero, 0xff
    if (s3 == v0) goto label_0x6cca3c;                          // 0x006cc9c8: beq $s3, $v0, 0x6cca3c
    v1 = s5 & 0xff;                                             // 0x006cc9cc: andi $v1, $s5, 0xff
    v0 = a2 & 0xff;                                             // 0x006cc9d0: andi $v0, $a2, 0xff
    a1 = t0;                                                    // 0x006cc9d4: move $a1, $t0
    s2 = v0 << 2;                                               // 0x006cc9d8: sll $s2, $v0, 2
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006cc9dc: lw $v0, 0x34($s1)
    v0 = v0 + s2;                                               // 0x006cc9e0: addu $v0, $v0, $s2
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x006cc9e4: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x006cc9e8: jal 0x191780
    a0 = sp + 0x90;                                             // 0x006cc9ec: addiu $a0, $sp, 0x90
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006cc9f0: lw $v0, 0x34($s1)
    a0 = sp + 0x90;                                             // 0x006cc9f4: addiu $a0, $sp, 0x90
    a1 = a0;                                                    // 0x006cc9f8: move $a1, $a0
    v0 = s2 + v0;                                               // 0x006cc9fc: addu $v0, $s2, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006cca00: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x006cca04: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x006cca08: addiu $a2, $v0, 0x30
    a0 = s5 & 0xff;                                             // 0x006cca0c: andi $a0, $s5, 0xff
    v1 = 0xff;                                                  // 0x006cca10: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6cca38;                          // 0x006cca14: bne $a0, $v1, 0x6cca38
    v1 = sp + 0x90;                                             // 0x006cca18: addiu $v1, $sp, 0x90
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006cca1c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006cca20: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006cca24: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x006cca28: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x006cca2c: swc1 $f1, 4($s0)
    goto label_0x6ccb0c;                                        // 0x006cca30: b 0x6ccb0c
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006cca34: swc1 $f0, 8($s0)
label_0x6cca38:
    v1 = s5 & 0xff;                                             // 0x006cca38: andi $v1, $s5, 0xff
label_0x6cca3c:
    v0 = 0xff;                                                  // 0x006cca3c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6ccaa8;                          // 0x006cca40: beq $v1, $v0, 0x6ccaa8
    /* nop */                                                   // 0x006cca44: nop 
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006cca48: lw $v0, 0x34($s1)
    s2 = v1 << 2;                                               // 0x006cca4c: sll $s2, $v1, 2
    a1 = s4;                                                    // 0x006cca50: move $a1, $s4
    v0 = v0 + s2;                                               // 0x006cca54: addu $v0, $v0, $s2
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x006cca58: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x006cca5c: jal 0x191780
    a0 = sp + 0x80;                                             // 0x006cca60: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x006cca64: lw $v0, 0x34($s1)
    a0 = sp + 0x80;                                             // 0x006cca68: addiu $a0, $sp, 0x80
    a1 = a0;                                                    // 0x006cca6c: move $a1, $a0
    v0 = s2 + v0;                                               // 0x006cca70: addu $v0, $s2, $v0
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x006cca74: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x006cca78: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x006cca7c: addiu $a2, $v0, 0x30
    v1 = 0xff;                                                  // 0x006cca80: addiu $v1, $zero, 0xff
    if (s3 != v1) goto label_0x6ccaa8;                          // 0x006cca84: bne $s3, $v1, 0x6ccaa8
    v1 = sp + 0x80;                                             // 0x006cca88: addiu $v1, $sp, 0x80
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006cca8c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006cca90: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006cca94: lwc1 $f0, 8($v1)
    *(float*)(s0) = FPU_F2;  // Store float                     // 0x006cca98: swc1 $f2, 0($s0)
    *(float*)((s0) + 4) = FPU_F1;  // Store float               // 0x006cca9c: swc1 $f1, 4($s0)
    goto label_0x6ccb0c;                                        // 0x006ccaa0: b 0x6ccb0c
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006ccaa4: swc1 $f0, 8($s0)
label_0x6ccaa8:
    FPU_F1 = *(float*)((sp) + 0x90);  // Load float             // 0x006ccaa8: lwc1 $f1, 0x90($sp)
    v0 = 0x3f00 << 16;                                          // 0x006ccaac: lui $v0, 0x3f00
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x006ccab0: lwc1 $f0, 0x80($sp)
    a0 = sp + 0x70;                                             // 0x006ccab4: addiu $a0, $sp, 0x70
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006ccab8: mtc1 $v0, $f2
    a1 = s1 + 0x38;                                             // 0x006ccabc: addiu $a1, $s1, 0x38
    a2 = s1 + 0x44;                                             // 0x006ccac0: addiu $a2, $s1, 0x44
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccac4: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ccac8: mul.s $f0, $f2, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006ccacc: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0x94);  // Load float             // 0x006ccad0: lwc1 $f1, 0x94($sp)
    FPU_F0 = *(float*)((sp) + 0x84);  // Load float             // 0x006ccad4: lwc1 $f0, 0x84($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccad8: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ccadc: mul.s $f0, $f2, $f0
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x006ccae0: swc1 $f0, 4($s0)
    FPU_F1 = *(float*)((sp) + 0x98);  // Load float             // 0x006ccae4: lwc1 $f1, 0x98($sp)
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x006ccae8: lwc1 $f0, 0x88($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006ccaec: add.s $f0, $f1, $f0
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x006ccaf0: mul.s $f0, $f2, $f0
    func_00343560();  // 343560                                 // 0x006ccaf4: jal 0x343560
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006ccaf8: swc1 $f0, 8($s0)
    a0 = s0;                                                    // 0x006ccafc: move $a0, $s0
    a1 = s0;                                                    // 0x006ccb00: move $a1, $s0
    func_003434f0();  // 3434f0                                 // 0x006ccb04: jal 0x3434f0
    a2 = sp + 0x70;                                             // 0x006ccb08: addiu $a2, $sp, 0x70
label_0x6ccb0c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006ccb0c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006ccb10: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006ccb14: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ccb18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ccb1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ccb20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ccb24: lq $s0, 0($sp)
    return;                                                     // 0x006ccb28: jr $ra
    sp = sp + 0xa0;                                             // 0x006ccb2c: addiu $sp, $sp, 0xa0
}