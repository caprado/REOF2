void func_00638990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00638990: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00638994: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00638998: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063899c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006389a0: move $s2, $a0
    func_001afb50();  // 1afb50                                 // 0x006389a4: jal 0x1afb50
    *(vec128_t*)(sp) = s0;                                      // 0x006389a8: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6389bc;                           // 0x006389ac: bnez $v0, 0x6389bc
    /* nop */                                                   // 0x006389b0: nop 
    goto label_0x638b98;                                        // 0x006389b4: b 0x638b98
    v0 = 0;                                                     // 0x006389b8: move $v0, $zero
label_0x6389bc:
    func_001afb10();  // 1afb10                                 // 0x006389bc: jal 0x1afb10
    /* nop */                                                   // 0x006389c0: nop 
    v1 = 1;                                                     // 0x006389c4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6389d8;                          // 0x006389c8: bne $v0, $v1, 0x6389d8
    /* nop */                                                   // 0x006389cc: nop 
    goto label_0x638b98;                                        // 0x006389d0: b 0x638b98
    v0 = 0;                                                     // 0x006389d4: move $v0, $zero
label_0x6389d8:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x006389d8: lbu $v0, 2($s2)
    if (v0 == 0) goto label_0x6389ec;                           // 0x006389dc: beqz $v0, 0x6389ec
    at = 0x49 << 16;                                            // 0x006389e0: lui $at, 0x49
    goto label_0x638b98;                                        // 0x006389e4: b 0x638b98
    v0 = 0;                                                     // 0x006389e8: move $v0, $zero
label_0x6389ec:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x006389ec: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x006389f0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x638a04;                          // 0x006389f4: bne $v1, $v0, 0x638a04
    v0 = 0;                                                     // 0x006389f8: move $v0, $zero
    goto label_0x638b9c;                                        // 0x006389fc: b 0x638b9c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00638a00: ld $ra, 0x30($sp)
label_0x638a04:
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x00638a04: lhu $v0, 0x546($s2)
    v0 = v0 & 0x4000;                                           // 0x00638a08: andi $v0, $v0, 0x4000
    if (v0 != 0) goto label_0x638a40;                           // 0x00638a0c: bnez $v0, 0x638a40
    a0 = s2;                                                    // 0x00638a10: move $a0, $s2
    func_00638bb0();  // 638bb0                                 // 0x00638a14: jal 0x638bb0
    /* nop */                                                   // 0x00638a18: nop 
    if (v0 == 0) goto label_0x638a34;                           // 0x00638a1c: beqz $v0, 0x638a34
    /* nop */                                                   // 0x00638a20: nop 
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x00638a24: lhu $v0, 0x546($s2)
    v0 = v0 & 0xbfff;                                           // 0x00638a28: andi $v0, $v0, 0xbfff
    goto label_0x638a40;                                        // 0x00638a2c: b 0x638a40
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x00638a30: sh $v0, 0x546($s2)
label_0x638a34:
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x00638a34: lhu $v0, 0x546($s2)
    v0 = v0 | 0x4000;                                           // 0x00638a38: ori $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x546) = v0;                            // 0x00638a3c: sh $v0, 0x546($s2)
label_0x638a40:
    v0 = *(uint16_t*)((s2) + 0x546);                            // 0x00638a40: lhu $v0, 0x546($s2)
    v0 = v0 & 0x4000;                                           // 0x00638a44: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x638a6c;                           // 0x00638a48: beqz $v0, 0x638a6c
    a0 = s2;                                                    // 0x00638a4c: move $a0, $s2
    *(uint16_t*)((s2) + 0xd94) = 0;                             // 0x00638a50: sh $zero, 0xd94($s2)
    v0 = 0;                                                     // 0x00638a54: move $v0, $zero
    *(uint32_t*)((s2) + 0xd84) = 0;                             // 0x00638a58: sw $zero, 0xd84($s2)
    *(uint32_t*)((s2) + 0xd88) = 0;                             // 0x00638a5c: sw $zero, 0xd88($s2)
    *(uint32_t*)((s2) + 0xd8c) = 0;                             // 0x00638a60: sw $zero, 0xd8c($s2)
    goto label_0x638b98;                                        // 0x00638a64: b 0x638b98
    *(uint16_t*)((s2) + 0xd92) = 0;                             // 0x00638a68: sh $zero, 0xd92($s2)
label_0x638a6c:
    func_00638bb0();  // 638bb0                                 // 0x00638a6c: jal 0x638bb0
    /* nop */                                                   // 0x00638a70: nop 
    if (v0 != 0) goto label_0x638ac8;                           // 0x00638a74: bnez $v0, 0x638ac8
    a0 = s2;                                                    // 0x00638a78: move $a0, $s2
    v0 = *(uint16_t*)((s2) + 0xd94);                            // 0x00638a7c: lhu $v0, 0xd94($s2)
    if (v0 == 0) goto label_0x638ac0;                           // 0x00638a80: beqz $v0, 0x638ac0
    v0 = 0;                                                     // 0x00638a84: move $v0, $zero
    FPU_F2 = *(float*)((s2) + 0xd78);  // Load float            // 0x00638a88: lwc1 $f2, 0xd78($s2)
    FPU_F1 = *(float*)((s2) + 0xd7c);  // Load float            // 0x00638a8c: lwc1 $f1, 0xd7c($s2)
    FPU_F0 = *(float*)((s2) + 0xd80);  // Load float            // 0x00638a90: lwc1 $f0, 0xd80($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x00638a94: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00638a98: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00638a9c: swc1 $f0, 0x40($s2)
    v0 = *(int16_t*)((s2) + 0xd90);                             // 0x00638aa0: lh $v0, 0xd90($s2)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00638aa4: sh $v0, 0x92($s2)
    *(uint16_t*)((s2) + 0xd94) = 0;                             // 0x00638aa8: sh $zero, 0xd94($s2)
    *(uint32_t*)((s2) + 0xd84) = 0;                             // 0x00638aac: sw $zero, 0xd84($s2)
    *(uint32_t*)((s2) + 0xd88) = 0;                             // 0x00638ab0: sw $zero, 0xd88($s2)
    *(uint32_t*)((s2) + 0xd8c) = 0;                             // 0x00638ab4: sw $zero, 0xd8c($s2)
    *(uint16_t*)((s2) + 0xd92) = 0;                             // 0x00638ab8: sh $zero, 0xd92($s2)
    v0 = 0;                                                     // 0x00638abc: move $v0, $zero
label_0x638ac0:
    goto label_0x638b98;                                        // 0x00638ac0: b 0x638b98
    /* nop */                                                   // 0x00638ac4: nop 
label_0x638ac8:
    func_00637b90();  // 637b90                                 // 0x00638ac8: jal 0x637b90
    /* nop */                                                   // 0x00638acc: nop 
    FPU_F1 = *(float*)((s2) + 0xd84);  // Load float            // 0x00638ad0: lwc1 $f1, 0xd84($s2)
    a0 = s2;                                                    // 0x00638ad4: move $a0, $s2
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00638ad8: lwc1 $f0, 0x38($s2)
    s1 = s2 + 0xd88;                                            // 0x00638adc: addiu $s1, $s2, 0xd88
    s0 = s2 + 0xd8c;                                            // 0x00638ae0: addiu $s0, $s2, 0xd8c
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00638ae4: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00638ae8: swc1 $f0, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00638aec: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0xd88);  // Load float            // 0x00638af0: lwc1 $f0, 0xd88($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00638af4: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x00638af8: swc1 $f0, 0x3c($s2)
    FPU_F1 = *(float*)((s2) + 0x40);  // Load float             // 0x00638afc: lwc1 $f1, 0x40($s2)
    FPU_F0 = *(float*)((s2) + 0xd8c);  // Load float            // 0x00638b00: lwc1 $f0, 0xd8c($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00638b04: add.s $f0, $f1, $f0
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00638b08: swc1 $f0, 0x40($s2)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00638b0c: lh $v1, 0x92($s2)
    v0 = *(int16_t*)((s2) + 0xd92);                             // 0x00638b10: lh $v0, 0xd92($s2)
    v0 = v1 + v0;                                               // 0x00638b14: addu $v0, $v1, $v0
    func_00637be0();  // 637be0                                 // 0x00638b18: jal 0x637be0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00638b1c: sh $v0, 0x92($s2)
    v0 = *(uint16_t*)((s2) + 0xd94);                            // 0x00638b20: lhu $v0, 0xd94($s2)
    if (v0 != 0) goto label_0x638b34;                           // 0x00638b24: bnez $v0, 0x638b34
    /* nop */                                                   // 0x00638b28: nop 
    goto label_0x638b98;                                        // 0x00638b2c: b 0x638b98
    v0 = 0;                                                     // 0x00638b30: move $v0, $zero
label_0x638b34:
    v0 = v0 + -1;                                               // 0x00638b34: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xd94) = v0;                            // 0x00638b38: sh $v0, 0xd94($s2)
    v0 = v0 & 0xffff;                                           // 0x00638b3c: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x638b5c;                           // 0x00638b40: beqz $v0, 0x638b5c
    /* nop */                                                   // 0x00638b44: nop 
    v1 = *(uint16_t*)((s2) + 0x546);                            // 0x00638b48: lhu $v1, 0x546($s2)
    v0 = 2;                                                     // 0x00638b4c: addiu $v0, $zero, 2
    v1 = v1 | 1;                                                // 0x00638b50: ori $v1, $v1, 1
    goto label_0x638b98;                                        // 0x00638b54: b 0x638b98
    *(uint16_t*)((s2) + 0x546) = v1;                            // 0x00638b58: sh $v1, 0x546($s2)
label_0x638b5c:
    FPU_F2 = *(float*)((s2) + 0xd78);  // Load float            // 0x00638b5c: lwc1 $f2, 0xd78($s2)
    FPU_F1 = *(float*)((s2) + 0xd7c);  // Load float            // 0x00638b60: lwc1 $f1, 0xd7c($s2)
    FPU_F0 = *(float*)((s2) + 0xd80);  // Load float            // 0x00638b64: lwc1 $f0, 0xd80($s2)
    *(float*)((s2) + 0x38) = FPU_F2;  // Store float            // 0x00638b68: swc1 $f2, 0x38($s2)
    *(float*)((s2) + 0x3c) = FPU_F1;  // Store float            // 0x00638b6c: swc1 $f1, 0x3c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00638b70: swc1 $f0, 0x40($s2)
    v0 = *(int16_t*)((s2) + 0xd90);                             // 0x00638b74: lh $v0, 0xd90($s2)
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x00638b78: sh $v0, 0x92($s2)
    v0 = *(uint16_t*)((s2) + 0xd94);                            // 0x00638b7c: lhu $v0, 0xd94($s2)
    if (v0 != 0) goto label_0x638b98;                           // 0x00638b80: bnez $v0, 0x638b98
    v0 = 1;                                                     // 0x00638b84: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 0xd84) = 0;                             // 0x00638b88: sw $zero, 0xd84($s2)
    *(uint32_t*)(s1) = 0;                                       // 0x00638b8c: sw $zero, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x00638b90: sw $zero, 0($s0)
    *(uint16_t*)((s2) + 0xd92) = 0;                             // 0x00638b94: sh $zero, 0xd92($s2)
label_0x638b98:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00638b98: ld $ra, 0x30($sp)
label_0x638b9c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00638b9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00638ba0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00638ba4: lq $s0, 0($sp)
    return;                                                     // 0x00638ba8: jr $ra
    sp = sp + 0x40;                                             // 0x00638bac: addiu $sp, $sp, 0x40
}