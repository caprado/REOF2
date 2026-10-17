void func_0064cc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064cc50: addiu $sp, $sp, -0x20
    v1 = 1 << 16;                                               // 0x0064cc54: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064cc58: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064cc5c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0064cc60: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064cc64: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x0064cc68: move $s0, $a0
    a1 = a1 | 0xd;                                              // 0x0064cc6c: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0064cc70: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0064cc74: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x0064cc78: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0064cc7c: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0064cc80: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064cc84: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64cc94;                           // 0x0064cc88: beqz $v0, 0x64cc94
    /* nop */                                                   // 0x0064cc8c: nop 
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064cc90: sb $zero, 0xb($s0)
label_0x64cc94:
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0064cc94: lbu $a1, 0xb($s0)
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x0064cc98: sltiu $at, $a1, 9
    if (at == 0) goto label_0x64d190;                           // 0x0064cc9c: beqz $at, 0x64d190
    a0 = 0x75 << 16;                                            // 0x0064cca0: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0064cca4: sll $v1, $a1, 2
    a0 = 0x007534f0;  // a0 + 0x34f0                            // 0x0064cca8: addiu $a0, $a0, 0x34f0
    v1 = v1 + a0;                                               // 0x0064ccac: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0064ccb0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0064ccb4: jr $v1
    /* nop */                                                   // 0x0064ccb8: nop 
label_0x64ccbc:
    v0 = a1 + 1;                                                // 0x0064ccbc: addiu $v0, $a1, 1
    v1 = 0x38;                                                  // 0x0064ccc0: addiu $v1, $zero, 0x38
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064ccc4: sb $v0, 0xb($s0)
    a0 = s0;                                                    // 0x0064ccc8: move $a0, $s0
    v0 = 1;                                                     // 0x0064cccc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064ccd0: sb $v1, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0064ccd4: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064ccd8: sb $v0, 0xd14($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0064ccdc: lwc1 $f0, 0xabc($s0)
    a0 = s0;                                                    // 0x0064cce0: move $a0, $s0
    a1 = 0;                                                     // 0x0064cce4: move $a1, $zero
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0064cce8: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0064ccec: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064ccf0: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064ccf4: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0064ccf8: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0064ccfc: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0064cd00: sh $v0, 0xc5c($s0)
    func_00642cf0();  // 642cf0                                 // 0x0064cd04: jal 0x642cf0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064cd08: sb $zero, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064cd0c: lbu $v1, 0xaba($s0)
    if (v1 == 0) goto label_0x64cd2c;                           // 0x0064cd10: beqz $v1, 0x64cd2c
    /* nop */                                                   // 0x0064cd14: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0064cd18: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x64cd2c;                           // 0x0064cd1c: bnez $v1, 0x64cd2c
    /* nop */                                                   // 0x0064cd20: nop 
    func_001af880();  // 1af880                                 // 0x0064cd24: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0064cd28: lbu $a0, 3($s0)
label_0x64cd2c:
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064cd2c: lw $a1, 0xbb8($s0)
    a0 = 0x200 << 16;                                           // 0x0064cd30: lui $a0, 0x200
    v1 = 0x67;                                                  // 0x0064cd34: addiu $v1, $zero, 0x67
    a0 = a1 | a0;                                               // 0x0064cd38: or $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x0064cd3c: sw $a0, 0xbb8($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064cd40: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x64cd54;                          // 0x0064cd44: beq $a0, $v1, 0x64cd54
    /* nop */                                                   // 0x0064cd48: nop 
    goto label_0x64d194;                                        // 0x0064cd4c: b 0x64d194
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064cd50: ld $ra, 0x10($sp)
label_0x64cd54:
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x0064cd54: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x0064cd58: jal 0x543260
    a0 = s0;                                                    // 0x0064cd5c: move $a0, $s0
    goto label_0x64d190;                                        // 0x0064cd60: b 0x64d190
    /* nop */                                                   // 0x0064cd64: nop 
label_0x64cd68:
    a0 = s0;                                                    // 0x0064cd68: move $a0, $s0
    func_00642cf0();  // 642cf0                                 // 0x0064cd6c: jal 0x642cf0
    a1 = 0;                                                     // 0x0064cd70: move $a1, $zero
    if (v0 == 0) goto label_0x64d190;                           // 0x0064cd74: beqz $v0, 0x64d190
    a0 = 2;                                                     // 0x0064cd78: addiu $a0, $zero, 2
    v1 = 0xa;                                                   // 0x0064cd7c: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0xb) = a0;                               // 0x0064cd80: sb $a0, 0xb($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x0064cd84: sh $zero, 0xc($s0)
    goto label_0x64d190;                                        // 0x0064cd88: b 0x64d190
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064cd8c: sb $v1, 0x54b($s0)
label_0x64cd90:
    v1 = 0xa;                                                   // 0x0064cd90: addiu $v1, $zero, 0xa
    v0 = 0x3f80 << 16;                                          // 0x0064cd94: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064cd98: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064cd9c: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0064cda0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0064cda4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0064cda8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0064cdac: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064cdb0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064cdb4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xc5c);                             // 0x0064cdb8: lh $v1, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064cdbc: sh $v1, 0x92($s0)
    func_0055eff0();  // 55eff0                                 // 0x0064cdc0: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064cdc4: sw $v0, 0xbc0($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064cdc8: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x0064cdcc: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x0064cdd0: lwc1 $f0, 0xacc($s0)
    func_0055eff0();  // 55eff0                                 // 0x0064cdd4: jal 0x55eff0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0064cdd8: swc1 $f0, 0xc58($s0)
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0064cddc: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064cde0: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0064cde4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x64ce00;                          // 0x0064cde8: bne $v1, $v0, 0x64ce00
    v0 = 0xc100 << 16;                                          // 0x0064cdec: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0064cdf0: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064cdf4: mtc1 $v0, $f13
    goto label_0x64ce08;                                        // 0x0064cdf8: b 0x64ce08
    a0 = s0;                                                    // 0x0064cdfc: move $a0, $s0
label_0x64ce00:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ce00: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0064ce04: move $a0, $s0
label_0x64ce08:
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ce08: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064ce0c: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064ce10: jal 0x55efb0
    a0 = s0;                                                    // 0x0064ce14: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xb);                               // 0x0064ce18: lbu $a1, 0xb($s0)
    at = 0x31 << 16;                                            // 0x0064ce1c: lui $at, 0x31
    a0 = 0xf;                                                   // 0x0064ce20: addiu $a0, $zero, 0xf
    v1 = 0x1e;                                                  // 0x0064ce24: addiu $v1, $zero, 0x1e
    a1 = a1 + 1;                                                // 0x0064ce28: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xb) = a1;                               // 0x0064ce2c: sb $a1, 0xb($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064ce30: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x0064ce34: movz $a0, $v1, $a1
    goto label_0x64d190;                                        // 0x0064ce38: b 0x64d190
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x0064ce3c: sh $a0, 0xc($s0)
label_0x64ce40:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x0064ce40: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x64ce94;                           // 0x0064ce44: bnez $v0, 0x64ce94
    v1 = v0 + -1;                                               // 0x0064ce48: addiu $v1, $v0, -1
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x0064ce4c: lhu $v1, 0x92($s0)
    at = 0 | 0x8000;                                            // 0x0064ce50: ori $at, $zero, 0x8000
    v0 = *(uint16_t*)((s0) + 0xac8);                            // 0x0064ce54: lhu $v0, 0xac8($s0)
    v0 = v1 - v0;                                               // 0x0064ce58: subu $v0, $v1, $v0
    v0 = v0 + 0x4000;                                           // 0x0064ce5c: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x0064ce60: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x0064ce64: slt $at, $v0, $at
    if (at == 0) goto label_0x64ce7c;                           // 0x0064ce68: beqz $at, 0x64ce7c
    v0 = 6;                                                     // 0x0064ce6c: addiu $v0, $zero, 6
    v0 = 4;                                                     // 0x0064ce70: addiu $v0, $zero, 4
    goto label_0x64ce80;                                        // 0x0064ce74: b 0x64ce80
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064ce78: sb $v0, 0xb($s0)
label_0x64ce7c:
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064ce7c: sb $v0, 0xb($s0)
label_0x64ce80:
    a0 = s0;                                                    // 0x0064ce80: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0064ce84: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064ce88: sb $zero, 0xa($s0)
    goto label_0x64d190;                                        // 0x0064ce8c: b 0x64d190
    /* nop */                                                   // 0x0064ce90: nop 
label_0x64ce94:
    a0 = s0;                                                    // 0x0064ce94: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0064ce98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064ce9c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064cea0: jal 0x55eb00
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0064cea4: sh $v1, 0xc($s0)
    goto label_0x64d190;                                        // 0x0064cea8: b 0x64d190
    /* nop */                                                   // 0x0064ceac: nop 
label_0x64ceb0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0064ceb0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x64cf14;                           // 0x0064ceb4: bnez $v0, 0x64cf14
    a0 = s0;                                                    // 0x0064ceb8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064cebc: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x64cf10;                           // 0x0064cec0: beqz $v0, 0x64cf10
    /* nop */                                                   // 0x0064cec4: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x0064cec8: lbu $a0, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x0064cecc: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0064ced0: lh $v1, 0xc($s0)
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x0064ced4: addiu $v0, $v0, -0x6f84
    a0 = a0 << 4;                                               // 0x0064ced8: sll $a0, $a0, 4
    a0 = v0 + a0;                                               // 0x0064cedc: addu $a0, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0064cee0: mtc1 $v1, $f0
    v0 = v1 + 1;                                                // 0x0064cee4: addiu $v0, $v1, 1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0064cee8: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0064ceec: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0064cef0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x64cf10;                          // 0x0064cef4: bc1t 0x64cf10
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0064cef8: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0064cefc: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x0064cf00: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0064cf04: addiu $v0, $v0, 1
    func_0063d740();  // 63d740                                 // 0x0064cf08: jal 0x63d740
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064cf0c: sb $v0, 0xb($s0)
label_0x64cf10:
    a0 = s0;                                                    // 0x0064cf10: move $a0, $s0
label_0x64cf14:
    func_00641080();  // 641080                                 // 0x0064cf14: jal 0x641080
    /* nop */                                                   // 0x0064cf18: nop 
    v1 = 0xa;                                                   // 0x0064cf1c: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064cf20: sb $v1, 0x54b($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0064cf24: mtc1 $zero, $f0
    FPU_F2 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0064cf28: lwc1 $f2, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064cf2c: lwc1 $f1, 0xc58($s0)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0064cf30: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0064cf34: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x64d190;                         // 0x0064cf38: bc1f 0x64d190
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0064cf3c: swc1 $f1, 0xc58($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064cf40: lbu $v0, 0xaba($s0)
    if (v0 != 0) goto label_0x64cfb8;                           // 0x0064cf44: bnez $v0, 0x64cfb8
    v0 = 8;                                                     // 0x0064cf48: addiu $v0, $zero, 8
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064cf4c: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x0064cf50: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x0064cf54: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0064cf58: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0064cf5c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064cf60: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0064cf64: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0064cf68: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064cf6c: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064cf70: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0064cf74: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064cf78: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064cf7c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064cf80: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064cf84: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064cf88: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064cf8c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064cf90: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064cf94: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064cf98: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064cf9c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064cfa0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064cfa4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064cfa8: jal 0x55efb0
    a0 = s0;                                                    // 0x0064cfac: move $a0, $s0
    goto label_0x64d190;                                        // 0x0064cfb0: b 0x64d190
    /* nop */                                                   // 0x0064cfb4: nop 
label_0x64cfb8:
    at = 0x31 << 16;                                            // 0x0064cfb8: lui $at, 0x31
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064cfbc: sb $v0, 0xb($s0)
    a2 = 0xf;                                                   // 0x0064cfc0: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064cfc4: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x0064cfc8: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0064cfcc: move $a0, $s0
    a1 = 0xff;                                                  // 0x0064cfd0: addiu $a1, $zero, 0xff
    func_00639480();  // 639480                                 // 0x0064cfd4: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x0064cfd8: movz $a2, $v0, $v1
    goto label_0x64d190;                                        // 0x0064cfdc: b 0x64d190
    /* nop */                                                   // 0x0064cfe0: nop 
label_0x64cfe4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0064cfe4: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x64d048;                           // 0x0064cfe8: bnez $v0, 0x64d048
    a0 = s0;                                                    // 0x0064cfec: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064cff0: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x64d044;                           // 0x0064cff4: beqz $v0, 0x64d044
    /* nop */                                                   // 0x0064cff8: nop 
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x0064cffc: lbu $a0, 0xab9($s0)
    v0 = 0x73 << 16;                                            // 0x0064d000: lui $v0, 0x73
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0064d004: lh $v1, 0xc($s0)
    v0 = 0x0072907c;  // v0 + -0x6f84                           // 0x0064d008: addiu $v0, $v0, -0x6f84
    a0 = a0 << 4;                                               // 0x0064d00c: sll $a0, $a0, 4
    a0 = v0 + a0;                                               // 0x0064d010: addu $a0, $v0, $a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0064d014: mtc1 $v1, $f0
    v0 = v1 + 1;                                                // 0x0064d018: addiu $v0, $v1, 1
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0064d01c: lwc1 $f1, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0064d020: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0064d024: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x64d044;                          // 0x0064d028: bc1t 0x64d044
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0064d02c: sh $v0, 0xc($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x0064d030: lbu $v0, 0xb($s0)
    a0 = s0;                                                    // 0x0064d034: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0064d038: addiu $v0, $v0, 1
    func_0063d740();  // 63d740                                 // 0x0064d03c: jal 0x63d740
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064d040: sb $v0, 0xb($s0)
label_0x64d044:
    a0 = s0;                                                    // 0x0064d044: move $a0, $s0
label_0x64d048:
    func_00641790();  // 641790                                 // 0x0064d048: jal 0x641790
    /* nop */                                                   // 0x0064d04c: nop 
    v1 = 0xa;                                                   // 0x0064d050: addiu $v1, $zero, 0xa
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064d054: sb $v1, 0x54b($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0064d058: mtc1 $zero, $f0
    FPU_F2 = *(float*)((s0) + 0x4ec);  // Load float            // 0x0064d05c: lwc1 $f2, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d060: lwc1 $f1, 0xc58($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0064d064: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0064d068: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x64d190;                         // 0x0064d06c: bc1f 0x64d190
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0064d070: swc1 $f1, 0xc58($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x0064d074: lbu $v0, 0xaba($s0)
    if (v0 != 0) goto label_0x64d0ec;                           // 0x0064d078: bnez $v0, 0x64d0ec
    v0 = 8;                                                     // 0x0064d07c: addiu $v0, $zero, 8
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064d080: lw $a2, 0xbb8($s0)
    v0 = 0xfdff << 16;                                          // 0x0064d084: lui $v0, 0xfdff
    a1 = 0xfdffffff;  // v0 | 0xffff                            // 0x0064d088: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0064d08c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0064d090: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064d094: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0064d098: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0064d09c: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064d0a0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064d0a4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0064d0a8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064d0ac: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064d0b0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064d0b4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064d0b8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064d0bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064d0c0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064d0c4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064d0c8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d0cc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064d0d0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064d0d4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064d0d8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064d0dc: jal 0x55efb0
    a0 = s0;                                                    // 0x0064d0e0: move $a0, $s0
    goto label_0x64d190;                                        // 0x0064d0e4: b 0x64d190
    /* nop */                                                   // 0x0064d0e8: nop 
label_0x64d0ec:
    at = 0x31 << 16;                                            // 0x0064d0ec: lui $at, 0x31
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0064d0f0: sb $v0, 0xb($s0)
    a2 = 0xf;                                                   // 0x0064d0f4: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d0f8: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x0064d0fc: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0064d100: move $a0, $s0
    a1 = 0xff;                                                  // 0x0064d104: addiu $a1, $zero, 0xff
    func_00639480();  // 639480                                 // 0x0064d108: jal 0x639480
    if (v1 == 0) a2 = v0;                                       // 0x0064d10c: movz $a2, $v0, $v1
    goto label_0x64d190;                                        // 0x0064d110: b 0x64d190
    /* nop */                                                   // 0x0064d114: nop 
label_0x64d118:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0064d118: lbu $v1, 2($s0)
    a1 = 1;                                                     // 0x0064d11c: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x64d17c;                          // 0x0064d120: bne $v1, $a1, 0x64d17c
    /* nop */                                                   // 0x0064d124: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064d128: sb $zero, 0x54b($s0)
    v0 = -2;                                                    // 0x0064d12c: addiu $v0, $zero, -2
    v1 = *(int16_t*)((s0) + 0x544);                             // 0x0064d130: lh $v1, 0x544($s0)
    a0 = s0;                                                    // 0x0064d134: move $a0, $s0
    v0 = v1 & v0;                                               // 0x0064d138: and $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x544) = v0;                            // 0x0064d13c: sh $v0, 0x544($s0)
    *(uint8_t*)((s0) + 8) = a1;                                 // 0x0064d140: sb $a1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064d144: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0064d148: sb $a1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064d14c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064d150: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064d154: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064d158: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d15c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064d160: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064d164: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064d168: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064d16c: jal 0x55efb0
    a0 = s0;                                                    // 0x0064d170: move $a0, $s0
    goto label_0x64d190;                                        // 0x0064d174: b 0x64d190
    /* nop */                                                   // 0x0064d178: nop 
label_0x64d17c:
    v1 = *(int32_t*)((s0) + 0xcf8);                             // 0x0064d17c: lw $v1, 0xcf8($s0)
    if (v1 != 0) goto label_0x64d190;                           // 0x0064d180: bnez $v1, 0x64d190
    a0 = s0;                                                    // 0x0064d184: move $a0, $s0
    func_0063cf00();  // 63cf00                                 // 0x0064d188: jal 0x63cf00
    /* nop */                                                   // 0x0064d18c: nop 
label_0x64d190:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064d190: ld $ra, 0x10($sp)
label_0x64d194:
    s0 = *(vec128_t*)(sp);                                      // 0x0064d194: lq $s0, 0($sp)
    return;                                                     // 0x0064d198: jr $ra
    sp = sp + 0x20;                                             // 0x0064d19c: addiu $sp, $sp, 0x20
}