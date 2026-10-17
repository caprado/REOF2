void func_0060eaf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060eaf0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060eaf4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060eaf8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060eafc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060eb00: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060eb04: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x0060eb08: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060eb0c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060eb10: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060eb14: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60eb24;                           // 0x0060eb18: beqz $v0, 0x60eb24
    /* nop */                                                   // 0x0060eb1c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060eb20: sb $zero, 0xa($s0)
label_0x60eb24:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0060eb24: lbu $v1, 0xa($s0)
    v0 = 2;                                                     // 0x0060eb28: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x60ec34;                          // 0x0060eb2c: beq $v1, $v0, 0x60ec34
    a1 = 1;                                                     // 0x0060eb30: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x60ebb8;                          // 0x0060eb34: beq $v1, $a1, 0x60ebb8
    v0 = v1 + 1;                                                // 0x0060eb38: addiu $v0, $v1, 1
    if (v1 == 0) goto label_0x60eb4c;                           // 0x0060eb3c: beqz $v1, 0x60eb4c
    v0 = 0x38;                                                  // 0x0060eb40: addiu $v0, $zero, 0x38
    goto label_0x60eb98;                                        // 0x0060eb44: b 0x60eb98
    a0 = s0;                                                    // 0x0060eb48: move $a0, $s0
label_0x60eb4c:
    a0 = s0;                                                    // 0x0060eb4c: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060eb50: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060eb54: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0060eb58: sb $a1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060eb5c: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0060eb60: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060eb64: sw $v0, 0xbc0($s0)
    a1 = 1;                                                     // 0x0060eb68: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060eb6c: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060eb70: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0060eb74: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060eb78: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060eb7c: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060eb80: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060eb84: lw $v0, 0xac8($s0)
    func_00642cf0();  // 642cf0                                 // 0x0060eb88: jal 0x642cf0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060eb8c: sh $v0, 0xc5c($s0)
    goto label_0x60ed44;                                        // 0x0060eb90: b 0x60ed44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060eb94: ld $ra, 0x10($sp)
label_0x60eb98:
    func_00642cf0();  // 642cf0                                 // 0x0060eb98: jal 0x642cf0
    /* nop */                                                   // 0x0060eb9c: nop 
    if (v0 == 0) goto label_0x60ed40;                           // 0x0060eba0: beqz $v0, 0x60ed40
    a0 = 1;                                                     // 0x0060eba4: addiu $a0, $zero, 1
    v1 = 0xa;                                                   // 0x0060eba8: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0060ebac: sb $a0, 0xa($s0)
    goto label_0x60ed40;                                        // 0x0060ebb0: b 0x60ed40
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060ebb4: sb $v1, 0x54b($s0)
label_0x60ebb8:
    a0 = s0;                                                    // 0x0060ebb8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ebbc: sb $v0, 0xa($s0)
    v1 = 0xa;                                                   // 0x0060ebc0: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060ebc4: sb $v1, 0x54b($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060ebc8: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060ebcc: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060ebd0: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060ebd4: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0060ebd8: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0060ebdc: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0060ebe0: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x0060ebe4: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0060ebe8: sh $v1, 0x92($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060ebec: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060ebf0: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x0060ebf4: lbu $v1, 0xab9($s0)
    v0 = 0x33;                                                  // 0x0060ebf8: addiu $v0, $zero, 0x33
    if (v1 != v0) goto label_0x60ec08;                          // 0x0060ebfc: bne $v1, $v0, 0x60ec08
    v0 = 0x202e;                                                // 0x0060ec00: addiu $v0, $zero, 0x202e
    v0 = 0x202d;                                                // 0x0060ec04: addiu $v0, $zero, 0x202d
label_0x60ec08:
    a1 = (int64_t)v0 << 0x30;                                   // 0x0060ec08: dsll32 $a1, $v0, 0x10
    a0 = s0;                                                    // 0x0060ec0c: move $a0, $s0
    v0 = 0xc120 << 16;                                          // 0x0060ec10: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ec14: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ec18: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ec1c: jal 0x5a4bf0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0060ec20: dsra32 $a1, $a1, 0x10
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060ec24: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060ec28: sw $zero, 0x4e8($s0)
    goto label_0x60ed40;                                        // 0x0060ec2c: b 0x60ed40
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060ec30: sw $zero, 0x4ec($s0)
label_0x60ec34:
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060ec34: lwc1 $f13, 0xbc0($s0)
    a0 = s0;                                                    // 0x0060ec38: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ec3c: mtc1 $zero, $f12
    func_00545580();  // 545580                                 // 0x0060ec40: jal 0x545580
    a1 = 0;                                                     // 0x0060ec44: move $a1, $zero
    if (v0 == 0) goto label_0x60ec5c;                           // 0x0060ec48: beqz $v0, 0x60ec5c
    /* nop */                                                   // 0x0060ec4c: nop 
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x0060ec50: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0060ec54: jal 0x543260
    a0 = s0;                                                    // 0x0060ec58: move $a0, $s0
label_0x60ec5c:
    FPU_F13 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060ec5c: lwc1 $f13, 0xbc0($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ec60: lui $v0, 0x4120
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060ec64: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x0060ec68: move $a0, $s0
    func_00545580();  // 545580                                 // 0x0060ec6c: jal 0x545580
    a1 = 0;                                                     // 0x0060ec70: move $a1, $zero
    if (v0 == 0) goto label_0x60ed34;                           // 0x0060ec74: beqz $v0, 0x60ed34
    /* nop */                                                   // 0x0060ec78: nop 
    *(uint32_t*)((s0) + 0x11c) = 0;                             // 0x0060ec7c: sw $zero, 0x11c($s0)
    v0 = 0xff;                                                  // 0x0060ec80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x148) = v0;                             // 0x0060ec84: sb $v0, 0x148($s0)
    a2 = 1;                                                     // 0x0060ec88: addiu $a2, $zero, 1
    *(uint8_t*)((s0) + 0x149) = v0;                             // 0x0060ec8c: sb $v0, 0x149($s0)
    a1 = 0xb;                                                   // 0x0060ec90: addiu $a1, $zero, 0xb
    *(uint8_t*)((s0) + 0x14a) = v0;                             // 0x0060ec94: sb $v0, 0x14a($s0)
    v1 = 0xbf80 << 16;                                          // 0x0060ec98: lui $v1, 0xbf80
    *(uint8_t*)((s0) + 0x14b) = v0;                             // 0x0060ec9c: sb $v0, 0x14b($s0)
    a0 = s0 + 0x12c;                                            // 0x0060eca0: addiu $a0, $s0, 0x12c
    *(uint32_t*)((s0) + 0x138) = 0;                             // 0x0060eca4: sw $zero, 0x138($s0)
    v0 = 0x4780 << 16;                                          // 0x0060eca8: lui $v0, 0x4780
    *(uint8_t*)((s0) + 0x13d) = 0;                              // 0x0060ecac: sb $zero, 0x13d($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060ecb0: mtc1 $v0, $f0
    *(uint8_t*)((s0) + 0x140) = a2;                             // 0x0060ecb4: sb $a2, 0x140($s0)
    *(uint8_t*)((s0) + 0x13e) = a1;                             // 0x0060ecb8: sb $a1, 0x13e($s0)
    *(uint8_t*)((s0) + 0x141) = 0;                              // 0x0060ecbc: sb $zero, 0x141($s0)
    *(uint8_t*)((s0) + 0x143) = 0;                              // 0x0060ecc0: sb $zero, 0x143($s0)
    *(uint32_t*)((s0) + 0x12c) = 0;                             // 0x0060ecc4: sw $zero, 0x12c($s0)
    *(uint32_t*)((s0) + 0x130) = 0;                             // 0x0060ecc8: sw $zero, 0x130($s0)
    *(uint32_t*)((s0) + 0x134) = v1;                            // 0x0060eccc: sw $v1, 0x134($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060ecd0: lh $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0060ecd4: lwc1 $f1, -0x7f3c($gp)
    v0 = v0 + 0x7fff;                                           // 0x0060ecd8: addiu $v0, $v0, 0x7fff
    v0 = v0 + 1;                                                // 0x0060ecdc: addiu $v0, $v0, 1
    v0 = v0 & 0xffff;                                           // 0x0060ece0: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0060ece4: mtc1 $v0, $f2
    /* nop */                                                   // 0x0060ece8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0060ecec: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060ecf0: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0060ecf4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0060ecf8: nop 
    /* nop */                                                   // 0x0060ecfc: nop 
    func_00191970();  // 191970                                 // 0x0060ed00: jal 0x191970
    /* nop */                                                   // 0x0060ed04: nop 
    a0 = s0;                                                    // 0x0060ed08: move $a0, $s0
    func_006399e0();  // 6399e0                                 // 0x0060ed0c: jal 0x6399e0
    a1 = 3;                                                     // 0x0060ed10: addiu $a1, $zero, 3
    v0 = 3;                                                     // 0x0060ed14: addiu $v0, $zero, 3
    a0 = s0;                                                    // 0x0060ed18: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060ed1c: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0x13d);                             // 0x0060ed20: lbu $v0, 0x13d($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0060ed24: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060ed28: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ed2c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ed30: sb $zero, 0xb($s0)
label_0x60ed34:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060ed34: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060ed38: jal 0x55eb00
    a0 = s0;                                                    // 0x0060ed3c: move $a0, $s0
label_0x60ed40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ed40: ld $ra, 0x10($sp)
label_0x60ed44:
    s0 = *(vec128_t*)(sp);                                      // 0x0060ed44: lq $s0, 0($sp)
    return;                                                     // 0x0060ed48: jr $ra
    sp = sp + 0x20;                                             // 0x0060ed4c: addiu $sp, $sp, 0x20
}