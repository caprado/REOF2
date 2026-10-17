void func_0055cd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055cd70: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0055cd74: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055cd78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055cd7c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055cd80: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0055cd84: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055cd88: lhu $v1, 0x546($a0)
    v1 = v1 | 0x1f;                                             // 0x0055cd8c: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055cd90: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0055cd94: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055cd98: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x55cdfc;                           // 0x0055cd9c: beqz $v0, 0x55cdfc
    /* nop */                                                   // 0x0055cda0: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055cda4: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055cda8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055cdac: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055cdb0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055cdb4: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055cdb8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055cdbc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055cdc0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055cdc4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055cdc8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055cdcc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055cdd0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055cdd4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055cdd8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055cddc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cde0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055cde4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055cde8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055cdec: jal 0x55efb0
    a0 = s0;                                                    // 0x0055cdf0: move $a0, $s0
    goto label_0x55d248;                                        // 0x0055cdf4: b 0x55d248
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055cdf8: ld $ra, 0x20($sp)
label_0x55cdfc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055cdfc: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0055ce00: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x55d1e0;                          // 0x0055ce04: beq $a0, $v1, 0x55d1e0
    v1 = 7;                                                     // 0x0055ce08: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x55d1e0;                          // 0x0055ce0c: beq $a0, $v1, 0x55d1e0
    /* nop */                                                   // 0x0055ce10: nop 
    v1 = 6;                                                     // 0x0055ce14: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x55d1b8;                          // 0x0055ce18: beq $a0, $v1, 0x55d1b8
    v1 = 5;                                                     // 0x0055ce1c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x55d180;                          // 0x0055ce20: beq $a0, $v1, 0x55d180
    /* nop */                                                   // 0x0055ce24: nop 
    v1 = 4;                                                     // 0x0055ce28: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x55d150;                          // 0x0055ce2c: beq $a0, $v1, 0x55d150
    v1 = 3;                                                     // 0x0055ce30: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55d0fc;                          // 0x0055ce34: beq $a0, $v1, 0x55d0fc
    /* nop */                                                   // 0x0055ce38: nop 
    v1 = 2;                                                     // 0x0055ce3c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d010;                          // 0x0055ce40: beq $a0, $v1, 0x55d010
    v1 = 1;                                                     // 0x0055ce44: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55cf7c;                          // 0x0055ce48: beq $a0, $v1, 0x55cf7c
    v0 = a0 + 1;                                                // 0x0055ce4c: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x55ce60;                           // 0x0055ce50: beqz $a0, 0x55ce60
    v0 = 0x30;                                                  // 0x0055ce54: addiu $v0, $zero, 0x30
    goto label_0x55cf64;                                        // 0x0055ce58: b 0x55cf64
    a0 = s0;                                                    // 0x0055ce5c: move $a0, $s0
label_0x55ce60:
    a0 = s0;                                                    // 0x0055ce60: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055ce64: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055ce68: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055ce6c: sb $v1, 0xd14($s0)
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055ce70: lw $a2, 0xbb8($s0)
    v0 = 0x4780 << 16;                                          // 0x0055ce74: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055ce78: mtc1 $v0, $f0
    a1 = 0x800 << 16;                                           // 0x0055ce7c: lui $a1, 0x800
    v1 = 0x4120 << 16;                                          // 0x0055ce80: lui $v1, 0x4120
    a0 = sp + 0x30;                                             // 0x0055ce84: addiu $a0, $sp, 0x30
    v0 = a2 | a1;                                               // 0x0055ce88: or $v0, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0055ce8c: sw $v0, 0xbb8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055ce90: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055ce94: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055ce98: sw $zero, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xabc);  // Load float            // 0x0055ce9c: lwc1 $f1, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F1;  // Store float           // 0x0055cea0: swc1 $f1, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xac4);  // Load float            // 0x0055cea4: lwc1 $f1, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F1;  // Store float           // 0x0055cea8: swc1 $f1, 0xc4c($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055ceac: lwc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F1;  // Store float           // 0x0055ceb0: swc1 $f1, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0055ceb4: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0055ceb8: sh $v0, 0xc5c($s0)
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x0055cebc: sw $v1, 0x30($sp)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055cec0: lwc1 $f1, -0x7f3c($gp)
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x0055cec4: sw $zero, 0x34($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x0055cec8: sw $zero, 0x38($sp)
    v0 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0055cecc: lhu $v0, 0xc5c($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0055ced0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0055ced4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055ced8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055cedc: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055cee0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055cee4: nop 
    /* nop */                                                   // 0x0055cee8: nop 
    func_00191970();  // 191970                                 // 0x0055ceec: jal 0x191970
    /* nop */                                                   // 0x0055cef0: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055cef4: lwc1 $f1, 0xc44($s0)
    a0 = s0 + 0xc44;                                            // 0x0055cef8: addiu $a0, $s0, 0xc44
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0055cefc: lwc1 $f0, 0x30($sp)
    a1 = s0 + 0x38;                                             // 0x0055cf00: addiu $a1, $s0, 0x38
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055cf04: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0055cf08: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0055cf0c: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055cf10: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055cf14: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0055cf18: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0055cf1c: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055cf20: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055cf24: add.s $f0, $f0, $f1
    func_00191ac0();  // 191ac0                                 // 0x0055cf28: jal 0x191ac0
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0055cf2c: swc1 $f0, 0xc4c($s0)
    v1 = 0x4220 << 16;                                          // 0x0055cf30: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055cf34: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055cf38: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055cf3c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x55cf54;                         // 0x0055cf40: bc1f 0x55cf54
    a0 = s0;                                                    // 0x0055cf44: move $a0, $s0
    v1 = 1;                                                     // 0x0055cf48: addiu $v1, $zero, 1
    goto label_0x55d244;                                        // 0x0055cf4c: b 0x55d244
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055cf50: sb $v1, 0xa($s0)
label_0x55cf54:
    func_00642cf0();  // 642cf0                                 // 0x0055cf54: jal 0x642cf0
    a1 = 0;                                                     // 0x0055cf58: move $a1, $zero
    goto label_0x55d244;                                        // 0x0055cf5c: b 0x55d244
    /* nop */                                                   // 0x0055cf60: nop 
label_0x55cf64:
    func_00642cf0();  // 642cf0                                 // 0x0055cf64: jal 0x642cf0
    a1 = 0;                                                     // 0x0055cf68: move $a1, $zero
    if (v0 == 0) goto label_0x55d244;                           // 0x0055cf6c: beqz $v0, 0x55d244
    v1 = 1;                                                     // 0x0055cf70: addiu $v1, $zero, 1
    goto label_0x55d244;                                        // 0x0055cf74: b 0x55d244
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055cf78: sb $v1, 0xa($s0)
label_0x55cf7c:
    at = 0x31 << 16;                                            // 0x0055cf7c: lui $at, 0x31
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055cf80: sb $v0, 0xa($s0)
    v1 = 0x96;                                                  // 0x0055cf84: addiu $v1, $zero, 0x96
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055cf88: lbu $a1, 0x37ac($at)
    v0 = 0x12c;                                                 // 0x0055cf8c: addiu $v0, $zero, 0x12c
    a0 = s0;                                                    // 0x0055cf90: move $a0, $s0
    if (a1 == 0) v1 = v0;                                       // 0x0055cf94: movz $v1, $v0, $a1
    func_0055eff0();  // 55eff0                                 // 0x0055cf98: jal 0x55eff0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055cf9c: sh $v1, 0xc($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0055cfa0: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055cfa4: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0055cfa8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x55cfc4;                          // 0x0055cfac: bne $v1, $v0, 0x55cfc4
    v0 = 0xc100 << 16;                                          // 0x0055cfb0: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0055cfb4: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cfb8: mtc1 $v0, $f13
    goto label_0x55cfcc;                                        // 0x0055cfbc: b 0x55cfcc
    a0 = s0;                                                    // 0x0055cfc0: move $a0, $s0
label_0x55cfc4:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055cfc4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0055cfc8: move $a0, $s0
label_0x55cfcc:
    func_005a4bf0();  // 5a4bf0                                 // 0x0055cfcc: jal 0x5a4bf0
    a1 = 0x2001;                                                // 0x0055cfd0: addiu $a1, $zero, 0x2001
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0055cfd4: lwc1 $f2, 0x38($s0)
    at = 0x31 << 16;                                            // 0x0055cfd8: lui $at, 0x31
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055cfdc: lwc1 $f1, 0x3c($s0)
    a0 = 0xa;                                                   // 0x0055cfe0: addiu $a0, $zero, 0xa
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0055cfe4: lwc1 $f0, 0x40($s0)
    v1 = 0x14;                                                  // 0x0055cfe8: addiu $v1, $zero, 0x14
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0055cfec: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0055cff0: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0055cff4: swc1 $f0, 0xc58($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0055cff8: lh $a1, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = a1;                            // 0x0055cffc: sh $a1, 0xc5e($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0055d000: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x0055d004: movz $a0, $v1, $a1
    goto label_0x55d244;                                        // 0x0055d008: b 0x55d244
    *(uint16_t*)((s0) + 0x12) = a0;                             // 0x0055d00c: sh $a0, 0x12($s0)
label_0x55d010:
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0055d010: lh $v1, 0x12($s0)
    if (v1 == 0) goto label_0x55d0c0;                           // 0x0055d014: beqz $v1, 0x55d0c0
    at = 0x31 << 16;                                            // 0x0055d018: lui $at, 0x31
    v0 = v1 + -1;                                               // 0x0055d01c: addiu $v0, $v1, -1
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055d020: lbu $t0, 0x37ac($at)
    a3 = 0xa;                                                   // 0x0055d024: addiu $a3, $zero, 0xa
    v1 = 0x14;                                                  // 0x0055d028: addiu $v1, $zero, 0x14
    a0 = s0 + 0x38;                                             // 0x0055d02c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0055d030: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0055d034: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0055d038: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0055d03c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0055d040: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055d044: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0055d048: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055d04c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0055d050: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055d054: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0055d058: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055d05c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0055d060: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0055d064: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0055d068: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0055d06c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0055d070: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055d074: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055d078: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055d07c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0055d080: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0055d084: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d088: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d08c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d090: sw $zero, 0x4ec($s0)
    v1 = *(int16_t*)((s0) + 0x12);                              // 0x0055d094: lh $v1, 0x12($s0)
    if (v1 != 0) goto label_0x55d0c0;                           // 0x0055d098: bnez $v1, 0x55d0c0
    /* nop */                                                   // 0x0055d09c: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055d0a0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055d0a4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055d0a8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055d0ac: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055d0b0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055d0b4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055d0b8: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0055d0bc: sh $v1, 0x92($s0)
label_0x55d0c0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0055d0c0: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0055d0c4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0055d0c8: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055d0cc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055d0d0: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55d0e4;                           // 0x0055d0d4: bnez $v1, 0x55d0e4
    v1 = 0xff;                                                  // 0x0055d0d8: addiu $v1, $zero, 0xff
    goto label_0x55d244;                                        // 0x0055d0dc: b 0x55d244
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d0e0: sb $v1, 0xa($s0)
label_0x55d0e4:
    v0 = 0x3f80 << 16;                                          // 0x0055d0e4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d0e8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d0ec: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d0f0: move $a0, $s0
    goto label_0x55d244;                                        // 0x0055d0f4: b 0x55d244
    /* nop */                                                   // 0x0055d0f8: nop 
label_0x55d0fc:
    v0 = a0 + 1;                                                // 0x0055d0fc: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d100: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d104: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0055d108: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0055d10c: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0055d110: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0055d114: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0055d118: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0055d11c: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0055d120: lh $v0, 0xc5c($s0)
    func_0055eff0();  // 55eff0                                 // 0x0055d124: jal 0x55eff0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0055d128: sh $v0, 0x92($s0)
    v0 = 0x4120 << 16;                                          // 0x0055d12c: lui $v0, 0x4120
    a1 = 0x71 << 16;                                            // 0x0055d130: lui $a1, 0x71
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d134: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0055d138: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d13c: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d140: jal 0x5a4ff0
    a1 = 0x00717978;  // a1 + 0x7978                            // 0x0055d144: addiu $a1, $a1, 0x7978
    goto label_0x55d244;                                        // 0x0055d148: b 0x55d244
    /* nop */                                                   // 0x0055d14c: nop 
label_0x55d150:
    v0 = 0x3f80 << 16;                                          // 0x0055d150: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d154: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d158: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d15c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055d160: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055d164: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x55d244;                           // 0x0055d168: blez $v1, 0x55d244
    /* nop */                                                   // 0x0055d16c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d170: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055d174: addiu $v1, $v1, 1
    goto label_0x55d244;                                        // 0x0055d178: b 0x55d244
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d17c: sb $v1, 0xa($s0)
label_0x55d180:
    v0 = a0 + 1;                                                // 0x0055d180: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x0055d184: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0055d188: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d18c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d190: mtc1 $zero, $f12
    a1 = 0x71 << 16;                                            // 0x0055d194: lui $a1, 0x71
    a0 = s0;                                                    // 0x0055d198: move $a0, $s0
    a1 = 0x00717990;  // a1 + 0x7990                            // 0x0055d19c: addiu $a1, $a1, 0x7990
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d1a0: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x0055d1a4: mov.s $f13, $f12
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0055d1a8: lh $v1, 0x92($s0)
    v1 = v1 + -0x4000;                                          // 0x0055d1ac: addiu $v1, $v1, -0x4000
    goto label_0x55d244;                                        // 0x0055d1b0: b 0x55d244
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0055d1b4: sh $v1, 0x92($s0)
label_0x55d1b8:
    v0 = 0x3f80 << 16;                                          // 0x0055d1b8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d1bc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d1c0: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d1c4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0055d1c8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0055d1cc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x55d244;                           // 0x0055d1d0: blez $v1, 0x55d244
    v1 = 0xff;                                                  // 0x0055d1d4: addiu $v1, $zero, 0xff
    goto label_0x55d244;                                        // 0x0055d1d8: b 0x55d244
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d1dc: sb $v1, 0xa($s0)
label_0x55d1e0:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0055d1e0: lw $a2, 0xbb8($s0)
    v0 = 0xf7ff << 16;                                          // 0x0055d1e4: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0055d1e8: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0055d1ec: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0055d1f0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055d1f4: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0055d1f8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0055d1fc: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055d200: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055d204: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0055d208: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055d20c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055d210: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055d214: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d218: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055d21c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055d220: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055d224: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055d228: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d22c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d230: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055d234: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055d238: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055d23c: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d240: move $a0, $s0
label_0x55d244:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055d244: ld $ra, 0x20($sp)
label_0x55d248:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055d248: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055d24c: lq $s0, 0x10($sp)
    return;                                                     // 0x0055d250: jr $ra
    sp = sp + 0x40;                                             // 0x0055d254: addiu $sp, $sp, 0x40
}