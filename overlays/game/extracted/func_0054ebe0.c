void func_0054ebe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x0054ebe0: addiu $sp, $sp, -0x100
    v1 = 1;                                                     // 0x0054ebe4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0054ebe8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0054ebec: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0054ebf0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0054ebf4: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054ebf8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0054ebfc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0054ec00: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0054ec04: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ec08: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ec0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ec10: sq $s0, 0($sp)
    s3 = *(int32_t*)((a0) + 0x24);                              // 0x0054ec14: lw $s3, 0x24($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0054ec18: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x54ec58;                          // 0x0054ec1c: beq $a0, $v1, 0x54ec58
    /* nop */                                                   // 0x0054ec20: nop 
    if (a0 == 0) goto label_0x54ec34;                           // 0x0054ec24: beqz $a0, 0x54ec34
    v1 = a0 + 1;                                                // 0x0054ec28: addiu $v1, $a0, 1
    goto label_0x54f094;                                        // 0x0054ec2c: b 0x54f094
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054ec30: ld $ra, 0x90($sp)
label_0x54ec34:
    *(uint8_t*)((s5) + 8) = v1;                                 // 0x0054ec34: sb $v1, 8($s5)
    a0 = 5;                                                     // 0x0054ec38: addiu $a0, $zero, 5
    *(uint8_t*)((s5) + 1) = 0;                                  // 0x0054ec3c: sb $zero, 1($s5)
    v1 = 0xa;                                                   // 0x0054ec40: addiu $v1, $zero, 0xa
    a1 = *(int32_t*)((s5) + 0x1f4);                             // 0x0054ec44: lw $a1, 0x1f4($s5)
    a1 = *(int32_t*)((a1) + 0x18);                              // 0x0054ec48: lw $a1, 0x18($a1)
    *(uint32_t*)((s5) + 0x1f8) = a1;                            // 0x0054ec4c: sw $a1, 0x1f8($s5)
    *(uint16_t*)((s5) + 0xc) = a0;                              // 0x0054ec50: sh $a0, 0xc($s5)
    *(uint16_t*)((s5) + 0x12) = v1;                             // 0x0054ec54: sh $v1, 0x12($s5)
label_0x54ec58:
    a1 = *(uint8_t*)((s5) + 9);                                 // 0x0054ec58: lbu $a1, 9($s5)
    v1 = 2;                                                     // 0x0054ec5c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x54eef4;                          // 0x0054ec60: beq $a1, $v1, 0x54eef4
    v1 = 3;                                                     // 0x0054ec64: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x54ecfc;                          // 0x0054ec68: beq $a1, $v1, 0x54ecfc
    a0 = 1;                                                     // 0x0054ec6c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x54ecd0;                          // 0x0054ec70: beq $a1, $a0, 0x54ecd0
    /* nop */                                                   // 0x0054ec74: nop 
    if (a1 == 0) goto label_0x54ec88;                           // 0x0054ec78: beqz $a1, 0x54ec88
    /* nop */                                                   // 0x0054ec7c: nop 
    goto label_0x54f090;                                        // 0x0054ec80: b 0x54f090
    /* nop */                                                   // 0x0054ec84: nop 
label_0x54ec88:
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x0054ec88: lh $v1, 0xc($s5)
    v1 = v1 + -1;                                               // 0x0054ec8c: addiu $v1, $v1, -1
    *(uint16_t*)((s5) + 0xc) = v1;                              // 0x0054ec90: sh $v1, 0xc($s5)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054ec94: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054ec98: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x54f090;                           // 0x0054ec9c: bgez $v1, 0x54f090
    /* nop */                                                   // 0x0054eca0: nop 
    *(uint16_t*)((s5) + 0xc) = 0;                               // 0x0054eca4: sh $zero, 0xc($s5)
    *(uint8_t*)((s5) + 1) = a0;                                 // 0x0054eca8: sb $a0, 1($s5)
    v1 = *(uint8_t*)((s5) + 9);                                 // 0x0054ecac: lbu $v1, 9($s5)
    v1 = v1 + 1;                                                // 0x0054ecb0: addiu $v1, $v1, 1
    *(uint8_t*)((s5) + 9) = v1;                                 // 0x0054ecb4: sb $v1, 9($s5)
    FPU_F0 = *(float*)((s5) + 0x44);  // Load float             // 0x0054ecb8: lwc1 $f0, 0x44($s5)
    *(float*)((s5) + 0x38) = FPU_F0;  // Store float            // 0x0054ecbc: swc1 $f0, 0x38($s5)
    FPU_F0 = *(float*)((s5) + 0x48);  // Load float             // 0x0054ecc0: lwc1 $f0, 0x48($s5)
    *(float*)((s5) + 0x3c) = FPU_F0;  // Store float            // 0x0054ecc4: swc1 $f0, 0x3c($s5)
    FPU_F0 = *(float*)((s5) + 0x4c);  // Load float             // 0x0054ecc8: lwc1 $f0, 0x4c($s5)
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x0054eccc: swc1 $f0, 0x40($s5)
label_0x54ecd0:
    v1 = *(int16_t*)((s5) + 0x12);                              // 0x0054ecd0: lh $v1, 0x12($s5)
    v1 = v1 + -1;                                               // 0x0054ecd4: addiu $v1, $v1, -1
    *(uint16_t*)((s5) + 0x12) = v1;                             // 0x0054ecd8: sh $v1, 0x12($s5)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054ecdc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054ece0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x54ed20;                           // 0x0054ece4: bgez $v1, 0x54ed20
    /* nop */                                                   // 0x0054ece8: nop 
    v1 = *(uint8_t*)((s5) + 9);                                 // 0x0054ecec: lbu $v1, 9($s5)
    v1 = v1 + 1;                                                // 0x0054ecf0: addiu $v1, $v1, 1
    goto label_0x54ed20;                                        // 0x0054ecf4: b 0x54ed20
    *(uint8_t*)((s5) + 9) = v1;                                 // 0x0054ecf8: sb $v1, 9($s5)
label_0x54ecfc:
    v1 = *(int16_t*)((s5) + 0xe);                               // 0x0054ecfc: lh $v1, 0xe($s5)
    if (v1 >= 0) goto label_0x54ed20;                           // 0x0054ed00: bgez $v1, 0x54ed20
    a0 = s5;                                                    // 0x0054ed04: move $a0, $s5
    func_00627920();  // 627920                                 // 0x0054ed08: jal 0x627920
    /* nop */                                                   // 0x0054ed0c: nop 
    func_00626970();  // 626970                                 // 0x0054ed10: jal 0x626970
    a0 = s5;                                                    // 0x0054ed14: move $a0, $s5
    goto label_0x54f090;                                        // 0x0054ed18: b 0x54f090
    /* nop */                                                   // 0x0054ed1c: nop 
label_0x54ed20:
    v1 = *(int16_t*)((s5) + 0xe);                               // 0x0054ed20: lh $v1, 0xe($s5)
label_0x54ed24:
    s2 = s5 + 0x114;                                            // 0x0054ed24: addiu $s2, $s5, 0x114
    s4 = 0;                                                     // 0x0054ed28: move $s4, $zero
    s6 = sp + 0xc8;                                             // 0x0054ed2c: addiu $s6, $sp, 0xc8
    fp = sp + 0xc4;                                             // 0x0054ed30: addiu $fp, $sp, 0xc4
    s7 = sp + 0xcc;                                             // 0x0054ed34: addiu $s7, $sp, 0xcc
    s0 = sp + 0xd8;                                             // 0x0054ed38: addiu $s0, $sp, 0xd8
    v1 = v1 + -1;                                               // 0x0054ed3c: addiu $v1, $v1, -1
    goto label_0x54eed4;                                        // 0x0054ed40: b 0x54eed4
    *(uint16_t*)((s5) + 0xe) = v1;                              // 0x0054ed44: sh $v1, 0xe($s5)
label_0x54ed48:
    v1 = s2 + v1;                                               // 0x0054ed48: addu $v1, $s2, $v1
    if (s2 == 0) goto label_0x54eed0;                           // 0x0054ed4c: beqz $s2, 0x54eed0
    s1 = *(int32_t*)((v1) + 0x20);                              // 0x0054ed50: lw $s1, 0x20($v1)
    *(uint32_t*)(s6) = 0;                                       // 0x0054ed54: sw $zero, 0($s6)
    v0 = s4 << 1;                                               // 0x0054ed58: sll $v0, $s4, 1
    *(uint32_t*)(fp) = 0;                                       // 0x0054ed5c: sw $zero, 0($fp)
    v1 = s2 + v0;                                               // 0x0054ed60: addu $v1, $s2, $v0
    a2 = 0x3f80 << 16;                                          // 0x0054ed64: lui $a2, 0x3f80
    *(uint32_t*)((sp) + 0xc0) = 0;                              // 0x0054ed68: sw $zero, 0xc0($sp)
    v0 = sp + 0xd4;                                             // 0x0054ed6c: addiu $v0, $sp, 0xd4
    a0 = s5;                                                    // 0x0054ed70: move $a0, $s5
    *(uint32_t*)(v0) = a2;                                      // 0x0054ed74: sw $a2, 0($v0)
    a1 = sp + 0xc0;                                             // 0x0054ed78: addiu $a1, $sp, 0xc0
    v0 = sp + 0xd0;                                             // 0x0054ed7c: addiu $v0, $sp, 0xd0
    *(uint32_t*)(v0) = a2;                                      // 0x0054ed80: sw $a2, 0($v0)
    *(uint32_t*)(s7) = a2;                                      // 0x0054ed84: sw $a2, 0($s7)
    v0 = sp + 0xdc;                                             // 0x0054ed88: addiu $v0, $sp, 0xdc
    *(uint16_t*)(v0) = 0;                                       // 0x0054ed8c: sh $zero, 0($v0)
    v0 = sp + 0xda;                                             // 0x0054ed90: addiu $v0, $sp, 0xda
    *(uint16_t*)(v0) = 0;                                       // 0x0054ed94: sh $zero, 0($v0)
    *(uint16_t*)(s0) = 0;                                       // 0x0054ed98: sh $zero, 0($s0)
    v0 = *(int16_t*)(v1);                                       // 0x0054ed9c: lh $v0, 0($v1)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x0054eda0: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x0054eda4: jal 0x5641b0
    a3 = v0 + -1;                                               // 0x0054eda8: addiu $a3, $v0, -1
    a0 = s5;                                                    // 0x0054edac: move $a0, $s5
    func_00564560();  // 564560                                 // 0x0054edb0: jal 0x564560
    a1 = s1;                                                    // 0x0054edb4: move $a1, $s1
    v1 = *(int32_t*)((s5) + 0x1f0);                             // 0x0054edb8: lw $v1, 0x1f0($s5)
    if (v1 == 0) goto label_0x54ee04;                           // 0x0054edbc: beqz $v1, 0x54ee04
    /* nop */                                                   // 0x0054edc0: nop 
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x0054edc4: lwc1 $f1, 0xd8($s5)
    a0 = sp + 0xf0;                                             // 0x0054edc8: addiu $a0, $sp, 0xf0
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x0054edcc: lwc1 $f0, 0xc0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054edd0: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xc0) = FPU_F0;  // Store float            // 0x0054edd4: swc1 $f0, 0xc0($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0054edd8: lwc1 $f0, 0x3c($s3)
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0054eddc: swc1 $f0, 0($fp)
    FPU_F1 = *(float*)((s5) + 0xe0);  // Load float             // 0x0054ede0: lwc1 $f1, 0xe0($s5)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x0054ede4: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ede8: add.s $f0, $f0, $f1
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0054edec: swc1 $f0, 0($s6)
    a2 = *(int32_t*)((s5) + 0x1f0);                             // 0x0054edf0: lw $a2, 0x1f0($s5)
    func_00191780();  // 191780                                 // 0x0054edf4: jal 0x191780
    a1 = sp + 0xc0;                                             // 0x0054edf8: addiu $a1, $sp, 0xc0
    goto label_0x54ee40;                                        // 0x0054edfc: b 0x54ee40
    FPU_F2 = *(float*)((s5) + 0x44);  // Load float             // 0x0054ee00: lwc1 $f2, 0x44($s5)
label_0x54ee04:
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x0054ee04: lwc1 $f1, 0xd8($s5)
    v1 = sp + 0xf4;                                             // 0x0054ee08: addiu $v1, $sp, 0xf4
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x0054ee0c: lwc1 $f0, 0xc0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ee10: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x0054ee14: swc1 $f0, 0xf0($sp)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x0054ee18: lwc1 $f1, 0($fp)
    FPU_F0 = *(float*)((s5) + 0xdc);  // Load float             // 0x0054ee1c: lwc1 $f0, 0xdc($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054ee20: add.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0054ee24: swc1 $f0, 0($v1)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x0054ee28: lwc1 $f1, 0($s6)
    v1 = sp + 0xf8;                                             // 0x0054ee2c: addiu $v1, $sp, 0xf8
    FPU_F0 = *(float*)((s5) + 0xe0);  // Load float             // 0x0054ee30: lwc1 $f0, 0xe0($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054ee34: add.s $f0, $f1, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x0054ee38: swc1 $f0, 0($v1)
    FPU_F2 = *(float*)((s5) + 0x44);  // Load float             // 0x0054ee3c: lwc1 $f2, 0x44($s5)
label_0x54ee40:
    v1 = 0x4220 << 16;                                          // 0x0054ee40: lui $v1, 0x4220
    FPU_F1 = *(float*)((sp) + 0xf0);  // Load float             // 0x0054ee44: lwc1 $f1, 0xf0($sp)
    a0 = 0x3f80 << 16;                                          // 0x0054ee48: lui $a0, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054ee4c: mtc1 $v1, $f0
    v1 = sp + 0xf4;                                             // 0x0054ee50: addiu $v1, $sp, 0xf4
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0054ee54: add.s $f1, $f2, $f1
    *(float*)((s1) + 0x24) = FPU_F1;  // Store float            // 0x0054ee58: swc1 $f1, 0x24($s1)
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0054ee5c: lwc1 $f1, 0($v1)
    FPU_F2 = *(float*)((s5) + 0x48);  // Load float             // 0x0054ee60: lwc1 $f2, 0x48($s5)
    v1 = sp + 0xf8;                                             // 0x0054ee64: addiu $v1, $sp, 0xf8
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x0054ee68: add.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ee6c: add.s $f0, $f0, $f1
    *(float*)((s1) + 0x28) = FPU_F0;  // Store float            // 0x0054ee70: swc1 $f0, 0x28($s1)
    FPU_F1 = *(float*)((s5) + 0x4c);  // Load float             // 0x0054ee74: lwc1 $f1, 0x4c($s5)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0054ee78: lwc1 $f0, 0($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054ee7c: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x2c) = FPU_F0;  // Store float            // 0x0054ee80: swc1 $f0, 0x2c($s1)
    a3 = *(int16_t*)(s0);                                       // 0x0054ee84: lh $a3, 0($s0)
    a2 = *(int16_t*)((s0) + 2);                                 // 0x0054ee88: lh $a2, 2($s0)
    a1 = *(int16_t*)((s0) + 4);                                 // 0x0054ee8c: lh $a1, 4($s0)
    v1 = *(int16_t*)((s0) + 6);                                 // 0x0054ee90: lh $v1, 6($s0)
    *(uint16_t*)((s1) + 0x30) = a3;                             // 0x0054ee94: sh $a3, 0x30($s1)
    *(uint16_t*)((s1) + 0x32) = a2;                             // 0x0054ee98: sh $a2, 0x32($s1)
    *(uint16_t*)((s1) + 0x34) = a1;                             // 0x0054ee9c: sh $a1, 0x34($s1)
    *(uint16_t*)((s1) + 0x36) = v1;                             // 0x0054eea0: sh $v1, 0x36($s1)
    FPU_F2 = *(float*)(s7);  // Load float                      // 0x0054eea4: lwc1 $f2, 0($s7)
    FPU_F1 = *(float*)((s7) + 4);  // Load float                // 0x0054eea8: lwc1 $f1, 4($s7)
    FPU_F0 = *(float*)((s7) + 8);  // Load float                // 0x0054eeac: lwc1 $f0, 8($s7)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x0054eeb0: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x0054eeb4: swc1 $f1, 0x3c($s1)
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0054eeb8: swc1 $f0, 0x40($s1)
    *(uint32_t*)((s1) + 0x14) = a0;                             // 0x0054eebc: sw $a0, 0x14($s1)
    *(uint32_t*)((s1) + 0x10) = a0;                             // 0x0054eec0: sw $a0, 0x10($s1)
    *(uint32_t*)((s1) + 0xc) = a0;                              // 0x0054eec4: sw $a0, 0xc($s1)
    *(uint32_t*)((s1) + 0x20) = 0;                              // 0x0054eec8: sw $zero, 0x20($s1)
    *(uint32_t*)((s1) + 0x1c) = 0;                              // 0x0054eecc: sw $zero, 0x1c($s1)
label_0x54eed0:
    s4 = s4 + 1;                                                // 0x0054eed0: addiu $s4, $s4, 1
label_0x54eed4:
    v1 = *(uint8_t*)((s5) + 0x31);                              // 0x0054eed4: lbu $v1, 0x31($s5)
    v1 = (s4 < v1) ? 1 : 0;                                     // 0x0054eed8: slt $v1, $s4, $v1
    if (v1 != 0) goto label_0x54ed48;                           // 0x0054eedc: bnez $v1, 0x54ed48
    v1 = s4 << 2;                                               // 0x0054eee0: sll $v1, $s4, 2
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x0054eee4: lh $v1, 0x10($s5)
    v1 = v1 + 2;                                                // 0x0054eee8: addiu $v1, $v1, 2
    goto label_0x54f090;                                        // 0x0054eeec: b 0x54f090
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x0054eef0: sh $v1, 0x10($s5)
label_0x54eef4:
    v1 = *(int8_t*)(s3);                                        // 0x0054eef4: lb $v1, 0($s3)
    if (v1 != 0) goto label_0x54ef20;                           // 0x0054eef8: bnez $v1, 0x54ef20
    s2 = s5 + 0x114;                                            // 0x0054eefc: addiu $s2, $s5, 0x114
    v0 = a1 + 1;                                                // 0x0054ef00: addiu $v0, $a1, 1
    a0 = s5;                                                    // 0x0054ef04: move $a0, $s5
    *(uint8_t*)((s5) + 9) = v0;                                 // 0x0054ef08: sb $v0, 9($s5)
    *(uint32_t*)((s5) + 0xd0) = 0;                              // 0x0054ef0c: sw $zero, 0xd0($s5)
    func_0054eac0();  // 54eac0                                 // 0x0054ef10: jal 0x54eac0
    *(uint32_t*)((s5) + 0xdc) = 0;                              // 0x0054ef14: sw $zero, 0xdc($s5)
    goto label_0x54ed24;                                        // 0x0054ef18: b 0x54ed24
    v1 = *(int16_t*)((s5) + 0xe);                               // 0x0054ef1c: lh $v1, 0xe($s5)
label_0x54ef20:
    s1 = 0;                                                     // 0x0054ef20: move $s1, $zero
    s4 = sp + 0xa8;                                             // 0x0054ef24: addiu $s4, $sp, 0xa8
    s6 = sp + 0xa4;                                             // 0x0054ef28: addiu $s6, $sp, 0xa4
    s7 = sp + 0xe4;                                             // 0x0054ef2c: addiu $s7, $sp, 0xe4
    goto label_0x54f074;                                        // 0x0054ef30: b 0x54f074
    fp = sp + 0xe8;                                             // 0x0054ef34: addiu $fp, $sp, 0xe8
label_0x54ef38:
    v0 = s1 << 2;                                               // 0x0054ef38: sll $v0, $s1, 2
    a2 = 0x3f80 << 16;                                          // 0x0054ef3c: lui $a2, 0x3f80
    v1 = s2 + v0;                                               // 0x0054ef40: addu $v1, $s2, $v0
    a0 = s5;                                                    // 0x0054ef44: move $a0, $s5
    s0 = *(int32_t*)((v1) + 0x20);                              // 0x0054ef48: lw $s0, 0x20($v1)
    v0 = s1 << 1;                                               // 0x0054ef4c: sll $v0, $s1, 1
    a1 = sp + 0xa0;                                             // 0x0054ef50: addiu $a1, $sp, 0xa0
    *(uint32_t*)(s4) = 0;                                       // 0x0054ef54: sw $zero, 0($s4)
    v1 = s2 + v0;                                               // 0x0054ef58: addu $v1, $s2, $v0
    *(uint32_t*)(s6) = 0;                                       // 0x0054ef5c: sw $zero, 0($s6)
    v0 = sp + 0xb4;                                             // 0x0054ef60: addiu $v0, $sp, 0xb4
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x0054ef64: sw $zero, 0xa0($sp)
    *(uint32_t*)(v0) = a2;                                      // 0x0054ef68: sw $a2, 0($v0)
    v0 = sp + 0xb0;                                             // 0x0054ef6c: addiu $v0, $sp, 0xb0
    *(uint32_t*)(v0) = a2;                                      // 0x0054ef70: sw $a2, 0($v0)
    v0 = sp + 0xac;                                             // 0x0054ef74: addiu $v0, $sp, 0xac
    *(uint32_t*)(v0) = a2;                                      // 0x0054ef78: sw $a2, 0($v0)
    v0 = sp + 0xbc;                                             // 0x0054ef7c: addiu $v0, $sp, 0xbc
    *(uint16_t*)(v0) = 0;                                       // 0x0054ef80: sh $zero, 0($v0)
    v0 = sp + 0xba;                                             // 0x0054ef84: addiu $v0, $sp, 0xba
    *(uint16_t*)(v0) = 0;                                       // 0x0054ef88: sh $zero, 0($v0)
    v0 = sp + 0xb8;                                             // 0x0054ef8c: addiu $v0, $sp, 0xb8
    *(uint16_t*)(v0) = 0;                                       // 0x0054ef90: sh $zero, 0($v0)
    v0 = *(int16_t*)(v1);                                       // 0x0054ef94: lh $v0, 0($v1)
    a2 = *(uint16_t*)((s5) + 0x206);                            // 0x0054ef98: lhu $a2, 0x206($s5)
    func_005641b0();  // 5641b0                                 // 0x0054ef9c: jal 0x5641b0
    a3 = v0 + -1;                                               // 0x0054efa0: addiu $a3, $v0, -1
    a0 = s5;                                                    // 0x0054efa4: move $a0, $s5
    func_00564560();  // 564560                                 // 0x0054efa8: jal 0x564560
    a1 = s0;                                                    // 0x0054efac: move $a1, $s0
    v0 = *(int32_t*)((s5) + 0x1f0);                             // 0x0054efb0: lw $v0, 0x1f0($s5)
    if (v0 == 0) goto label_0x54effc;                           // 0x0054efb4: beqz $v0, 0x54effc
    /* nop */                                                   // 0x0054efb8: nop 
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x0054efbc: lwc1 $f1, 0xd8($s5)
    a0 = sp + 0xe0;                                             // 0x0054efc0: addiu $a0, $sp, 0xe0
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0054efc4: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054efc8: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x0054efcc: swc1 $f0, 0xa0($sp)
    FPU_F0 = *(float*)((s3) + 0x3c);  // Load float             // 0x0054efd0: lwc1 $f0, 0x3c($s3)
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0054efd4: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((s5) + 0xe0);  // Load float             // 0x0054efd8: lwc1 $f1, 0xe0($s5)
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x0054efdc: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054efe0: add.s $f0, $f0, $f1
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0054efe4: swc1 $f0, 0($s4)
    a2 = *(int32_t*)((s5) + 0x1f0);                             // 0x0054efe8: lw $a2, 0x1f0($s5)
    func_00191780();  // 191780                                 // 0x0054efec: jal 0x191780
    a1 = sp + 0xa0;                                             // 0x0054eff0: addiu $a1, $sp, 0xa0
    goto label_0x54f030;                                        // 0x0054eff4: b 0x54f030
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x0054eff8: lwc1 $f1, 0x44($s5)
label_0x54effc:
    FPU_F1 = *(float*)((s5) + 0xd8);  // Load float             // 0x0054effc: lwc1 $f1, 0xd8($s5)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x0054f000: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054f004: add.s $f0, $f0, $f1
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x0054f008: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x0054f00c: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((s5) + 0xdc);  // Load float             // 0x0054f010: lwc1 $f0, 0xdc($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054f014: add.s $f0, $f1, $f0
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x0054f018: swc1 $f0, 0($s7)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x0054f01c: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((s5) + 0xe0);  // Load float             // 0x0054f020: lwc1 $f0, 0xe0($s5)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054f024: add.s $f0, $f1, $f0
    *(float*)(fp) = FPU_F0;  // Store float                     // 0x0054f028: swc1 $f0, 0($fp)
    FPU_F1 = *(float*)((s5) + 0x44);  // Load float             // 0x0054f02c: lwc1 $f1, 0x44($s5)
label_0x54f030:
    v0 = 0x4170 << 16;                                          // 0x0054f030: lui $v0, 0x4170
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x0054f034: lwc1 $f0, 0xe0($sp)
    a0 = s5;                                                    // 0x0054f038: move $a0, $s5
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0054f03c: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x0054f040: move $a1, $s0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054f044: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x24) = FPU_F0;  // Store float            // 0x0054f048: swc1 $f0, 0x24($s0)
    FPU_F1 = *(float*)((s5) + 0x48);  // Load float             // 0x0054f04c: lwc1 $f1, 0x48($s5)
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x0054f050: lwc1 $f0, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054f054: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x28) = FPU_F0;  // Store float            // 0x0054f058: swc1 $f0, 0x28($s0)
    FPU_F1 = *(float*)((s5) + 0x4c);  // Load float             // 0x0054f05c: lwc1 $f1, 0x4c($s5)
    FPU_F0 = *(float*)(fp);  // Load float                      // 0x0054f060: lwc1 $f0, 0($fp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054f064: add.s $f0, $f1, $f0
    func_006278a0();  // 6278a0                                 // 0x0054f068: jal 0x6278a0
    *(float*)((s0) + 0x2c) = FPU_F0;  // Store float            // 0x0054f06c: swc1 $f0, 0x2c($s0)
    s1 = s1 + 1;                                                // 0x0054f070: addiu $s1, $s1, 1
label_0x54f074:
    v1 = *(uint8_t*)((s5) + 0x31);                              // 0x0054f074: lbu $v1, 0x31($s5)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x0054f078: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x54ef38;                           // 0x0054f07c: bnez $v1, 0x54ef38
    /* nop */                                                   // 0x0054f080: nop 
    v1 = *(int16_t*)((s5) + 0x10);                              // 0x0054f084: lh $v1, 0x10($s5)
    v1 = v1 + 2;                                                // 0x0054f088: addiu $v1, $v1, 2
    *(uint16_t*)((s5) + 0x10) = v1;                             // 0x0054f08c: sh $v1, 0x10($s5)
label_0x54f090:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054f090: ld $ra, 0x90($sp)
label_0x54f094:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0054f094: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0054f098: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054f09c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054f0a0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0054f0a4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f0a8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f0ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f0b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054f0b4: lq $s0, 0($sp)
    return;                                                     // 0x0054f0b8: jr $ra
    sp = sp + 0x100;                                            // 0x0054f0bc: addiu $sp, $sp, 0x100
}