/** @category game/entity @status complete @author caprado */
void func_0063eaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063eaf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063eaf4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063eaf8: sq $s1, 0x10($sp)
    func_001afb10();  // 1afb10                                 // 0x0063eafc: jal 0x1afb10
    *(vec128_t*)(sp) = s0;                                      // 0x0063eb00: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x0063eb04: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63eb1c;                          // 0x0063eb08: bne $v0, $v1, 0x63eb1c
    s1 = 0;                                                     // 0x0063eb0c: move $s1, $zero
    func_007e9620();  // 7e9620                                 // 0x0063eb10: jal 0x7e9620
    /* nop */                                                   // 0x0063eb14: nop 
    s1 = 0;                                                     // 0x0063eb18: move $s1, $zero
label_0x63eb1c:
    a0 = s1 & 0xff;                                             // 0x0063eb1c: andi $a0, $s1, 0xff
label_0x63eb20:
    v0 = 0x48 << 16;                                            // 0x0063eb20: lui $v0, 0x48
    v1 = a0 << 4;                                               // 0x0063eb24: sll $v1, $a0, 4
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063eb28: addiu $v0, $v0, -0x42d0
    v1 = v1 + a0;                                               // 0x0063eb2c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0063eb30: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x0063eb34: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0063eb38: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x63ef40;                           // 0x0063eb3c: beqz $v0, 0x63ef40
    v0 = s1 + 1;                                                // 0x0063eb40: addiu $v0, $s1, 1
    v0 = 1 << 16;                                               // 0x0063eb44: lui $v0, 1
    g_0024b164 = 0;  // Global at 0x0024b164 (gp-0x5f8c)        // 0x0063eb48: sh $zero, -0x5f8c($gp)
    v0 = 0x0001ffff;  // v0 | 0xffff                            // 0x0063eb4c: ori $v0, $v0, 0xffff
    a2 = -3;                                                    // 0x0063eb50: addiu $a2, $zero, -3
    *(uint32_t*)((s0) + 0x190) = v0;                            // 0x0063eb54: sw $v0, 0x190($s0)
    a0 = -0x41;                                                 // 0x0063eb58: addiu $a0, $zero, -0x41
    *(uint32_t*)((s0) + 0x194) = 0;                             // 0x0063eb5c: sw $zero, 0x194($s0)
    v0 = 0xfbff << 16;                                          // 0x0063eb60: lui $v0, 0xfbff
    *(uint8_t*)((s0) + 0xc92) = 0;                              // 0x0063eb64: sb $zero, 0xc92($s0)
    a1 = 0xfbff77ff;  // v0 | 0x77ff                            // 0x0063eb68: ori $a1, $v0, 0x77ff
    *(uint16_t*)((s0) + 0xd96) = 0;                             // 0x0063eb6c: sh $zero, 0xd96($s0)
    v1 = 1;                                                     // 0x0063eb70: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbb6) = 0;                              // 0x0063eb74: sb $zero, 0xbb6($s0)
    v0 = 0xff;                                                  // 0x0063eb78: addiu $v0, $zero, 0xff
    *(uint16_t*)((s0) + 0x546) = 0;                             // 0x0063eb7c: sh $zero, 0x546($s0)
    *(uint16_t*)((s0) + 0xbf4) = 0;                             // 0x0063eb80: sh $zero, 0xbf4($s0)
    *(uint16_t*)((s0) + 0xbf6) = 0;                             // 0x0063eb84: sh $zero, 0xbf6($s0)
    a3 = *(int16_t*)((s0) + 0x544);                             // 0x0063eb88: lh $a3, 0x544($s0)
    a2 = a3 & a2;                                               // 0x0063eb8c: and $a2, $a3, $a2
    *(uint16_t*)((s0) + 0x544) = a2;                            // 0x0063eb90: sh $a2, 0x544($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063eb94: lw $a2, 0xbb8($s0)
    a1 = a2 & a1;                                               // 0x0063eb98: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0063eb9c: sw $a1, 0xbb8($s0)
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063eba0: lw $a1, 0xbbc($s0)
    a0 = a1 & a0;                                               // 0x0063eba4: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbbc) = a0;                            // 0x0063eba8: sw $a0, 0xbbc($s0)
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x0063ebac: sb $v1, 0x54f($s0)
    *(uint8_t*)((s0) + 0xcbd) = 0;                              // 0x0063ebb0: sb $zero, 0xcbd($s0)
    *(uint8_t*)((s0) + 0xfbb) = 0;                              // 0x0063ebb4: sb $zero, 0xfbb($s0)
    v1 = *(uint8_t*)((s0) + 0x32);                              // 0x0063ebb8: lbu $v1, 0x32($s0)
    if (v1 != v0) goto label_0x63ebc8;                          // 0x0063ebbc: bne $v1, $v0, 0x63ebc8
    /* nop */                                                   // 0x0063ebc0: nop 
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x0063ebc4: sb $zero, 0x32($s0)
label_0x63ebc8:
    func_001afb10();  // 1afb10                                 // 0x0063ebc8: jal 0x1afb10
    /* nop */                                                   // 0x0063ebcc: nop 
    v1 = 1;                                                     // 0x0063ebd0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ebfc;                          // 0x0063ebd4: bne $v0, $v1, 0x63ebfc
    /* nop */                                                   // 0x0063ebd8: nop 
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x0063ebdc: lbu $v0, 3($s0)
    at = 0x49 << 16;                                            // 0x0063ebe0: lui $at, 0x49
    g_004912bd = v0;  // Global at 0x004912bd                   // 0x0063ebe4: sb $v0, 0x12bd($at)
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063ebe8: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x63ebfc;                           // 0x0063ebec: beqz $v0, 0x63ebfc
    /* nop */                                                   // 0x0063ebf0: nop 
    func_007e99d0();  // 7e99d0                                 // 0x0063ebf4: jal 0x7e99d0
    a0 = s0;                                                    // 0x0063ebf8: move $a0, $s0
label_0x63ebfc:
    at = 0x49 << 16;                                            // 0x0063ebfc: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x0063ec00: lb $v0, 0x12c8($at)
    if (v0 != 0) goto label_0x63ec94;                           // 0x0063ec04: bnez $v0, 0x63ec94
    a0 = s0;                                                    // 0x0063ec08: move $a0, $s0
    at = 0x31 << 16;                                            // 0x0063ec0c: lui $at, 0x31
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063ec10: lhu $v1, 0x1e2($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063ec14: lhu $v0, 0x37bc($at)
    if (v1 == v0) goto label_0x63ec7c;                          // 0x0063ec18: beq $v1, $v0, 0x63ec7c
    /* nop */                                                   // 0x0063ec1c: nop 
    func_001afb10();  // 1afb10                                 // 0x0063ec20: jal 0x1afb10
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0063ec24: sb $zero, 1($s0)
    v1 = 1;                                                     // 0x0063ec28: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ec3c;                          // 0x0063ec2c: bne $v0, $v1, 0x63ec3c
    a0 = s0;                                                    // 0x0063ec30: move $a0, $s0
    func_0063d6f0();  // 63d6f0                                 // 0x0063ec34: jal 0x63d6f0
    /* nop */                                                   // 0x0063ec38: nop 
label_0x63ec3c:
    *(uint8_t*)((s0) + 0xc63) = 0;                              // 0x0063ec3c: sb $zero, 0xc63($s0)
    v0 = 0xfeff << 16;                                          // 0x0063ec40: lui $v0, 0xfeff
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ec44: lw $a1, 0xbb8($s0)
    a0 = -0x2001;                                               // 0x0063ec48: addiu $a0, $zero, -0x2001
    v1 = 0xfeffffff;  // v0 | 0xffff                            // 0x0063ec4c: ori $v1, $v0, 0xffff
    v0 = 0xfa9c << 16;                                          // 0x0063ec50: lui $v0, 0xfa9c
    v0 = 0xfa9cfeff;  // v0 | 0xfeff                            // 0x0063ec54: ori $v0, $v0, 0xfeff
    a0 = a1 & a0;                                               // 0x0063ec58: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x0063ec5c: sw $a0, 0xbb8($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ec60: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x0063ec64: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063ec68: sw $v1, 0xbb8($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063ec6c: lw $v1, 0xbbc($s0)
    v0 = v1 & v0;                                               // 0x0063ec70: and $v0, $v1, $v0
    goto label_0x63ef3c;                                        // 0x0063ec74: b 0x63ef3c
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0063ec78: sw $v0, 0xbbc($s0)
label_0x63ec7c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ec7c: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x100;                                            // 0x0063ec80: andi $v0, $v0, 0x100
    if (v0 != 0) goto label_0x63ec90;                           // 0x0063ec84: bnez $v0, 0x63ec90
    v0 = 1;                                                     // 0x0063ec88: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0063ec8c: sb $v0, 1($s0)
label_0x63ec90:
    a0 = s0;                                                    // 0x0063ec90: move $a0, $s0
label_0x63ec94:
    func_005f6330();  // 5f6330                                 // 0x0063ec94: jal 0x5f6330
    /* nop */                                                   // 0x0063ec98: nop 
    func_001b08b0();  // 1b08b0                                 // 0x0063ec9c: jal 0x1b08b0
    a0 = s0;                                                    // 0x0063eca0: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063eca4: lw $v1, 0xbbc($s0)
    v0 = 0xfa9d << 16;                                          // 0x0063eca8: lui $v0, 0xfa9d
    v0 = 0xfa9dffff;  // v0 | 0xffff                            // 0x0063ecac: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0063ecb0: and $v0, $v1, $v0
    func_001afb50();  // 1afb50                                 // 0x0063ecb4: jal 0x1afb50
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0063ecb8: sw $v0, 0xbbc($s0)
    v1 = 1;                                                     // 0x0063ecbc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ecec;                          // 0x0063ecc0: bne $v0, $v1, 0x63ecec
    a0 = s0;                                                    // 0x0063ecc4: move $a0, $s0
    at = 0x49 << 16;                                            // 0x0063ecc8: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063eccc: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063ecd0: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x63ece8;                          // 0x0063ecd4: beq $v1, $v0, 0x63ece8
    a0 = s0 + 0xf88;                                            // 0x0063ecd8: addiu $a0, $s0, 0xf88
    a1 = 0;                                                     // 0x0063ecdc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0063ece0: jal 0x107c70
    a2 = 0x30;                                                  // 0x0063ece4: addiu $a2, $zero, 0x30
label_0x63ece8:
    a0 = s0;                                                    // 0x0063ece8: move $a0, $s0
label_0x63ecec:
    func_0063d780();  // 63d780                                 // 0x0063ecec: jal 0x63d780
    /* nop */                                                   // 0x0063ecf0: nop 
    func_00640410();  // 640410                                 // 0x0063ecf4: jal 0x640410
    a0 = s0;                                                    // 0x0063ecf8: move $a0, $s0
    func_00638990();  // 638990                                 // 0x0063ecfc: jal 0x638990
    a0 = s0;                                                    // 0x0063ed00: move $a0, $s0
    if (v0 == 0) goto label_0x63ed24;                           // 0x0063ed04: beqz $v0, 0x63ed24
    a0 = s0;                                                    // 0x0063ed08: move $a0, $s0
    func_006319e0();  // 6319e0                                 // 0x0063ed0c: jal 0x6319e0
    a0 = s0;                                                    // 0x0063ed10: move $a0, $s0
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063ed14: lhu $v0, 0x546($s0)
    v0 = v0 | 4;                                                // 0x0063ed18: ori $v0, $v0, 4
    goto label_0x63ed34;                                        // 0x0063ed1c: b 0x63ed34
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0063ed20: sh $v0, 0x546($s0)
label_0x63ed24:
    func_006318e0();  // 6318e0                                 // 0x0063ed24: jal 0x6318e0
    /* nop */                                                   // 0x0063ed28: nop 
    func_006319e0();  // 6319e0                                 // 0x0063ed2c: jal 0x6319e0
    a0 = s0;                                                    // 0x0063ed30: move $a0, $s0
label_0x63ed34:
    func_00631bb0();  // 631bb0                                 // 0x0063ed34: jal 0x631bb0
    a0 = s0;                                                    // 0x0063ed38: move $a0, $s0
    func_00631b00();  // 631b00                                 // 0x0063ed3c: jal 0x631b00
    a0 = s0;                                                    // 0x0063ed40: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063ed44: lw $v1, 0xbbc($s0)
    v0 = 0x800 << 16;                                           // 0x0063ed48: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x0063ed4c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63ed74;                           // 0x0063ed50: beqz $v0, 0x63ed74
    a0 = s0;                                                    // 0x0063ed54: move $a0, $s0
    v0 = 0xf7ff << 16;                                          // 0x0063ed58: lui $v0, 0xf7ff
    a0 = s0;                                                    // 0x0063ed5c: move $a0, $s0
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0063ed60: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0063ed64: and $v0, $v1, $v0
    func_00349e10();  // 349e10                                 // 0x0063ed68: jal 0x349e10
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0063ed6c: sw $v0, 0xbbc($s0)
    a0 = s0;                                                    // 0x0063ed70: move $a0, $s0
label_0x63ed74:
    func_0063e970();  // 63e970                                 // 0x0063ed74: jal 0x63e970
    /* nop */                                                   // 0x0063ed78: nop 
    a0 = sp + 0x3f;                                             // 0x0063ed7c: addiu $a0, $sp, 0x3f
    func_0068b150();  // 68b150                                 // 0x0063ed80: jal 0x68b150
    a1 = s0 + 0x38;                                             // 0x0063ed84: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x63ee30;                           // 0x0063ed88: beqz $v0, 0x63ee30
    /* nop */                                                   // 0x0063ed8c: nop 
    func_0068b270();  // 68b270                                 // 0x0063ed90: jal 0x68b270
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063ed94: lbu $a0, 0xcc0($s0)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x0063ed98: lwc1 $f1, 0x170($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063ed9c: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x0063eda0: swc1 $f0, 0x170($s0)
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063eda4: lhu $v0, 0x546($s0)
    v0 = v0 | 1;                                                // 0x0063eda8: ori $v0, $v0, 1
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x0063edac: sh $v0, 0x546($s0)
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063edb0: lw $a1, 0xbb8($s0)
    v0 = a1 & 0x100;                                            // 0x0063edb4: andi $v0, $a1, 0x100
    if (v0 == 0) goto label_0x63ee24;                           // 0x0063edb8: beqz $v0, 0x63ee24
    v0 = 0x100 << 16;                                           // 0x0063edbc: lui $v0, 0x100
    v0 = 0xfeff << 16;                                          // 0x0063edc0: lui $v0, 0xfeff
    v1 = 0x39 << 16;                                            // 0x0063edc4: lui $v1, 0x39
    a0 = 0xfeffffff;  // v0 | 0xffff                            // 0x0063edc8: ori $a0, $v0, 0xffff
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0063edcc: addiu $v1, $v1, 0x6e10
    a0 = a1 & a0;                                               // 0x0063edd0: and $a0, $a1, $a0
    v0 = 1;                                                     // 0x0063edd4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x0063edd8: sw $a0, 0xbb8($s0)
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063eddc: lbu $a0, 0xcc0($s0)
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0063ede0: lbu $a1, 3($s0)
    a2 = a0 << 6;                                               // 0x0063ede4: sll $a2, $a0, 6
    a2 = v1 + a2;                                               // 0x0063ede8: addu $a2, $v1, $a2
    v1 = a1 & 3;                                                // 0x0063edec: andi $v1, $a1, 3
    v0 = v0 << v1;                                              // 0x0063edf0: sllv $v0, $v0, $v1
    v1 = *(uint8_t*)((a2) + 0x19);                              // 0x0063edf4: lbu $v1, 0x19($a2)
    v0 = v0 & v1;                                               // 0x0063edf8: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x63eeb4;                           // 0x0063edfc: beqz $v0, 0x63eeb4
    /* nop */                                                   // 0x0063ee00: nop 
    func_0068aa90();  // 68aa90                                 // 0x0063ee04: jal 0x68aa90
    /* nop */                                                   // 0x0063ee08: nop 
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063ee0c: lbu $a2, 0xcc0($s0)
    a0 = s0;                                                    // 0x0063ee10: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x0063ee14: jal 0x65f360
    a1 = 6;                                                     // 0x0063ee18: addiu $a1, $zero, 6
    goto label_0x63eeb8;                                        // 0x0063ee1c: b 0x63eeb8
    a0 = s0;                                                    // 0x0063ee20: move $a0, $s0
label_0x63ee24:
    v0 = a1 | v0;                                               // 0x0063ee24: or $v0, $a1, $v0
    goto label_0x63eeb4;                                        // 0x0063ee28: b 0x63eeb4
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063ee2c: sw $v0, 0xbb8($s0)
label_0x63ee30:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ee30: lw $v1, 0xbb8($s0)
    v0 = 0x100 << 16;                                           // 0x0063ee34: lui $v0, 0x100
    v0 = v1 & v0;                                               // 0x0063ee38: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63eeb4;                           // 0x0063ee3c: beqz $v0, 0x63eeb4
    /* nop */                                                   // 0x0063ee40: nop 
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x0063ee44: lhu $v0, 0x546($s0)
    v0 = v0 & 2;                                                // 0x0063ee48: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x63eeb4;                           // 0x0063ee4c: bnez $v0, 0x63eeb4
    /* nop */                                                   // 0x0063ee50: nop 
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063ee54: lbu $a0, 0xcc0($s0)
    v1 = 0x39 << 16;                                            // 0x0063ee58: lui $v1, 0x39
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0063ee5c: lbu $a1, 3($s0)
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0063ee60: addiu $v1, $v1, 0x6e10
    v0 = 1;                                                     // 0x0063ee64: addiu $v0, $zero, 1
    a2 = a0 << 6;                                               // 0x0063ee68: sll $a2, $a0, 6
    a2 = v1 + a2;                                               // 0x0063ee6c: addu $a2, $v1, $a2
    v1 = a1 & 3;                                                // 0x0063ee70: andi $v1, $a1, 3
    v0 = v0 << v1;                                              // 0x0063ee74: sllv $v0, $v0, $v1
    v1 = *(uint8_t*)((a2) + 0x19);                              // 0x0063ee78: lbu $v1, 0x19($a2)
    v0 = v0 & v1;                                               // 0x0063ee7c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x63eea0;                           // 0x0063ee80: beqz $v0, 0x63eea0
    /* nop */                                                   // 0x0063ee84: nop 
    func_0068aa90();  // 68aa90                                 // 0x0063ee88: jal 0x68aa90
    /* nop */                                                   // 0x0063ee8c: nop 
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0063ee90: lbu $a2, 0xcc0($s0)
    a0 = s0;                                                    // 0x0063ee94: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x0063ee98: jal 0x65f360
    a1 = 6;                                                     // 0x0063ee9c: addiu $a1, $zero, 6
label_0x63eea0:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063eea0: lw $v1, 0xbb8($s0)
    v0 = 0xfeff << 16;                                          // 0x0063eea4: lui $v0, 0xfeff
    v0 = 0xfeffffff;  // v0 | 0xffff                            // 0x0063eea8: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0063eeac: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063eeb0: sw $v0, 0xbb8($s0)
label_0x63eeb4:
    a0 = s0;                                                    // 0x0063eeb4: move $a0, $s0
label_0x63eeb8:
    func_00639340();  // 639340                                 // 0x0063eeb8: jal 0x639340
    /* nop */                                                   // 0x0063eebc: nop 
    v0 = *(uint16_t*)((s0) + 0xd96);                            // 0x0063eec0: lhu $v0, 0xd96($s0)
    if (v0 == 0) goto label_0x63eed8;                           // 0x0063eec4: beqz $v0, 0x63eed8
    a0 = s0;                                                    // 0x0063eec8: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0063eecc: jal 0x65d140
    a1 = 7;                                                     // 0x0063eed0: addiu $a1, $zero, 7
    *(uint16_t*)((s0) + 0xd96) = 0;                             // 0x0063eed4: sh $zero, 0xd96($s0)
label_0x63eed8:
    *(uint8_t*)((s0) + 0xc63) = 0;                              // 0x0063eed8: sb $zero, 0xc63($s0)
    a0 = 8;                                                     // 0x0063eedc: addiu $a0, $zero, 8
    func_001b7a70();  // 1b7a70                                 // 0x0063eee0: jal 0x1b7a70
    *(uint8_t*)((s0) + 0x10d1) = 0;                             // 0x0063eee4: sb $zero, 0x10d1($s0)
    if (v0 == 0) goto label_0x63ef04;                           // 0x0063eee8: beqz $v0, 0x63ef04
    /* nop */                                                   // 0x0063eeec: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063eef0: lw $v1, 0xbb8($s0)
    v0 = 0x1000 << 16;                                          // 0x0063eef4: lui $v0, 0x1000
    v0 = v1 | v0;                                               // 0x0063eef8: or $v0, $v1, $v0
    goto label_0x63ef18;                                        // 0x0063eefc: b 0x63ef18
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063ef00: sw $v0, 0xbb8($s0)
label_0x63ef04:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ef04: lw $v1, 0xbb8($s0)
    v0 = 0xefff << 16;                                          // 0x0063ef08: lui $v0, 0xefff
    v0 = 0xefffffff;  // v0 | 0xffff                            // 0x0063ef0c: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x0063ef10: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0063ef14: sw $v0, 0xbb8($s0)
label_0x63ef18:
    a0 = s0;                                                    // 0x0063ef18: move $a0, $s0
    func_0063e070();  // 63e070                                 // 0x0063ef1c: jal 0x63e070
    a1 = 0;                                                     // 0x0063ef20: move $a1, $zero
    at = 0x49 << 16;                                            // 0x0063ef24: lui $at, 0x49
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x0063ef28: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063ef2c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x63ef3c;                          // 0x0063ef30: bne $v1, $v0, 0x63ef3c
    at = 0x49 << 16;                                            // 0x0063ef34: lui $at, 0x49
    g_00491359 = 0;  // Global at 0x00491359                    // 0x0063ef38: sb $zero, 0x1359($at)
label_0x63ef3c:
    v0 = s1 + 1;                                                // 0x0063ef3c: addiu $v0, $s1, 1
label_0x63ef40:
    s1 = v0 & 0xff;                                             // 0x0063ef40: andi $s1, $v0, 0xff
    v0 = (s1 < 8) ? 1 : 0;                                      // 0x0063ef44: slti $v0, $s1, 8
    if (v0 != 0) goto label_0x63eb20;                           // 0x0063ef48: bnez $v0, 0x63eb20
    a0 = s1 & 0xff;                                             // 0x0063ef4c: andi $a0, $s1, 0xff
    func_001afb10();  // 1afb10                                 // 0x0063ef50: jal 0x1afb10
    /* nop */                                                   // 0x0063ef54: nop 
    v1 = 1;                                                     // 0x0063ef58: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ef68;                          // 0x0063ef5c: bne $v0, $v1, 0x63ef68
    at = 0x49 << 16;                                            // 0x0063ef60: lui $at, 0x49
    g_004912bd = 0;  // Global at 0x004912bd                    // 0x0063ef64: sb $zero, 0x12bd($at)
label_0x63ef68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063ef68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063ef6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063ef70: lq $s0, 0($sp)
    return;                                                     // 0x0063ef74: jr $ra
    sp = sp + 0x40;                                             // 0x0063ef78: addiu $sp, $sp, 0x40
}