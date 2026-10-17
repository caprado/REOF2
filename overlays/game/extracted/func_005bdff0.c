void func_005bdff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x005bdff0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005bdff4: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005bdff8: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005bdffc: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005be000: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005be004: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005be008: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005be00c: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005be010: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005be014: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005be018: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005be01c: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005be020: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005be024: swc1 $f20, 0($sp)
    s4 = *(int32_t*)((a0) + 0x24);                              // 0x005be028: lw $s4, 0x24($a0)
    v0 = *(int8_t*)(s4);                                        // 0x005be02c: lb $v0, 0($s4)
    if (v0 == 0) goto label_0x5be044;                           // 0x005be030: beqz $v0, 0x5be044
    s2 = s5 + 0x114;                                            // 0x005be034: addiu $s2, $s5, 0x114
    v0 = *(int8_t*)((s4) + 1);                                  // 0x005be038: lb $v0, 1($s4)
    if (v0 != 0) goto label_0x5be054;                           // 0x005be03c: bnez $v0, 0x5be054
    /* nop */                                                   // 0x005be040: nop 
label_0x5be044:
    func_00626970();  // 626970                                 // 0x005be044: jal 0x626970
    a0 = s5;                                                    // 0x005be048: move $a0, $s5
    goto label_0x5be464;                                        // 0x005be04c: b 0x5be464
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005be050: ld $ra, 0xa0($sp)
label_0x5be054:
    a1 = *(uint8_t*)((s5) + 4);                                 // 0x005be054: lbu $a1, 4($s5)
    v0 = 0x72 << 16;                                            // 0x005be058: lui $v0, 0x72
    v0 = 0x0071a7f1;  // v0 + -0x580f                           // 0x005be05c: addiu $v0, $v0, -0x580f
    v1 = *(uint8_t*)((s5) + 8);                                 // 0x005be060: lbu $v1, 8($s5)
    a1 = a1 << 1;                                               // 0x005be064: sll $a1, $a1, 1
    v0 = v0 + a1;                                               // 0x005be068: addu $v0, $v0, $a1
    v0 = *(int8_t*)(v0);                                        // 0x005be06c: lb $v0, 0($v0)
    if (v1 != 0) goto label_0x5be0cc;                           // 0x005be070: bnez $v1, 0x5be0cc
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x005be074: sw $v0, 0xc0($sp)
    at = 0x49 << 16;                                            // 0x005be078: lui $at, 0x49
    v0 = g_0049010a;  // Global at 0x0049010a                   // 0x005be07c: lhu $v0, 0x10a($at)
    v0 = v0 & 1;                                                // 0x005be080: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x5be09c;                           // 0x005be084: bnez $v0, 0x5be09c
    /* nop */                                                   // 0x005be088: nop 
    func_00626970();  // 626970                                 // 0x005be08c: jal 0x626970
    /* nop */                                                   // 0x005be090: nop 
    goto label_0x5be460;                                        // 0x005be094: b 0x5be460
    /* nop */                                                   // 0x005be098: nop 
label_0x5be09c:
    a0 = 0;                                                     // 0x005be09c: move $a0, $zero
    goto label_0x5be0b4;                                        // 0x005be0a0: b 0x5be0b4
    v1 = 1;                                                     // 0x005be0a4: addiu $v1, $zero, 1
label_0x5be0a8:
    v0 = s2 + a0;                                               // 0x005be0a8: addu $v0, $s2, $a0
    *(uint8_t*)((v0) + 0x8f) = v1;                              // 0x005be0ac: sb $v1, 0x8f($v0)
    a0 = a0 + 1;                                                // 0x005be0b0: addiu $a0, $a0, 1
label_0x5be0b4:
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x005be0b4: lw $v0, 0xc0($sp)
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005be0b8: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5be0a8;                           // 0x005be0bc: bnez $v0, 0x5be0a8
    /* nop */                                                   // 0x005be0c0: nop 
    v0 = 1;                                                     // 0x005be0c4: addiu $v0, $zero, 1
    *(uint8_t*)((s5) + 8) = v0;                                 // 0x005be0c8: sb $v0, 8($s5)
label_0x5be0cc:
    FPU_F3 = *(float*)((s4) + 0x38);  // Load float             // 0x005be0cc: lwc1 $f3, 0x38($s4)
    v0 = 0x4348 << 16;                                          // 0x005be0d0: lui $v0, 0x4348
    FPU_F2 = *(float*)((s4) + 0x3c);  // Load float             // 0x005be0d4: lwc1 $f2, 0x3c($s4)
    a0 = sp + 0xe0;                                             // 0x005be0d8: addiu $a0, $sp, 0xe0
    FPU_F1 = *(float*)((s4) + 0x40);  // Load float             // 0x005be0dc: lwc1 $f1, 0x40($s4)
    s7 = sp + 0xe4;                                             // 0x005be0e0: addiu $s7, $sp, 0xe4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005be0e4: mtc1 $v0, $f0
    a1 = sp + 0xef;                                             // 0x005be0e8: addiu $a1, $sp, 0xef
    a2 = 0x81;                                                  // 0x005be0ec: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005be0f0: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005be0f4: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005be0f8: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x005be0fc: lwc1 $f1, 0($s7)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005be100: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005be104: jal 0x5f2b60
    *(float*)(s7) = FPU_F0;  // Store float                     // 0x005be108: swc1 $f0, 0($s7)
    a0 = *(uint8_t*)((sp) + 0xef);                              // 0x005be10c: lbu $a0, 0xef($sp)
    v1 = 0x81;                                                  // 0x005be110: addiu $v1, $zero, 0x81
    if (a0 != v1) goto label_0x5be460;                          // 0x005be114: bne $a0, $v1, 0x5be460
    FPU_F21 = FPU_F0;                                           // 0x005be118: mov.s $f21, $f0
    a2 = *(uint8_t*)((s5) + 4);                                 // 0x005be11c: lbu $a2, 4($s5)
    v1 = 0x4040 << 16;                                          // 0x005be120: lui $v1, 0x4040
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005be124: mtc1 $v1, $f0
    a1 = 0x72 << 16;                                            // 0x005be128: lui $a1, 0x72
    a0 = 0x72 << 16;                                            // 0x005be12c: lui $a0, 0x72
    a1 = 0x0071a7f0;  // a1 + -0x5810                           // 0x005be130: addiu $a1, $a1, -0x5810
    FPU_F20 = FPU_F0 + FPU_F21;                                 // 0x005be134: add.s $f20, $f0, $f21
    a0 = 0x0071a370;  // a0 + -0x5c90                           // 0x005be138: addiu $a0, $a0, -0x5c90
    s0 = 0;                                                     // 0x005be13c: move $s0, $zero
    v1 = a2 << 1;                                               // 0x005be140: sll $v1, $a2, 1
    v1 = a1 + v1;                                               // 0x005be144: addu $v1, $a1, $v1
    a1 = *(int8_t*)(v1);                                        // 0x005be148: lb $a1, 0($v1)
    v1 = a1 << 1;                                               // 0x005be14c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005be150: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x005be154: sll $v1, $v1, 3
    goto label_0x5be450;                                        // 0x005be158: b 0x5be450
    s3 = a0 + v1;                                               // 0x005be15c: addu $s3, $a0, $v1
label_0x5be160:
    a1 = *(int32_t*)(s3);                                       // 0x005be160: lw $a1, 0($s3)
    a2 = s2 + s0;                                               // 0x005be164: addu $a2, $s2, $s0
    a0 = *(int32_t*)((s4) + 0x34);                              // 0x005be168: lw $a0, 0x34($s4)
    v1 = sp + 0xe0;                                             // 0x005be16c: addiu $v1, $sp, 0xe0
    s1 = 0;                                                     // 0x005be170: move $s1, $zero
    fp = a2 + 0x84;                                             // 0x005be174: addiu $fp, $a2, 0x84
    a1 = a1 << 2;                                               // 0x005be178: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005be17c: addu $a0, $a0, $a1
    s6 = *(int32_t*)((a0) + 0x820);                             // 0x005be180: lw $s6, 0x820($a0)
    FPU_F2 = *(float*)((s6) + 0x30);  // Load float             // 0x005be184: lwc1 $f2, 0x30($s6)
    FPU_F1 = *(float*)((s6) + 0x34);  // Load float             // 0x005be188: lwc1 $f1, 0x34($s6)
    FPU_F0 = *(float*)((s6) + 0x38);  // Load float             // 0x005be18c: lwc1 $f0, 0x38($s6)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005be190: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005be194: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005be198: swc1 $f0, 8($v1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005be19c: lwc1 $f1, 4($s3)
    v1 = *(int8_t*)((a2) + 0x84);                               // 0x005be1a0: lb $v1, 0x84($a2)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005be1a4: lwc1 $f0, 8($s3)
    FPU_F1 = FPU_F21 + FPU_F1;                                  // 0x005be1a8: add.s $f1, $f21, $f1
    if (v1 < 0) goto label_0x5be1bc;                            // 0x005be1ac: bltz $v1, 0x5be1bc
    FPU_F2 = FPU_F21 + FPU_F0;                                  // 0x005be1b0: add.s $f2, $f21, $f0
    v1 = v1 + -1;                                               // 0x005be1b4: addiu $v1, $v1, -1
    *(uint8_t*)(fp) = v1;                                       // 0x005be1b8: sb $v1, 0($fp)
label_0x5be1bc:
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005be1bc: lwc1 $f0, 0($s7)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005be1c0: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5be1ec;                          // 0x005be1c4: bc1t 0x5be1ec
    v1 = a2 + 0x8f;                                             // 0x005be1c8: addiu $v1, $a2, 0x8f
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005be1cc: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x5be1e8;                         // 0x005be1d0: bc1f 0x5be1e8
    /* nop */                                                   // 0x005be1d4: nop 
    v1 = *(int8_t*)(fp);                                        // 0x005be1d8: lb $v1, 0($fp)
    if (v1 >= 0) goto label_0x5be1e8;                           // 0x005be1dc: bgez $v1, 0x5be1e8
    s1 = 4;                                                     // 0x005be1e0: addiu $s1, $zero, 4
    s1 = s1 | 1;                                                // 0x005be1e4: ori $s1, $s1, 1
label_0x5be1e8:
    v1 = a2 + 0x8f;                                             // 0x005be1e8: addiu $v1, $a2, 0x8f
label_0x5be1ec:
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x005be1ec: sw $v1, 0xb0($sp)
    v1 = *(int8_t*)((a2) + 0x8f);                               // 0x005be1f0: lb $v1, 0x8f($a2)
    if (v1 < 0) goto label_0x5be204;                            // 0x005be1f4: bltz $v1, 0x5be204
    a0 = v1 + -1;                                               // 0x005be1f8: addiu $a0, $v1, -1
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x005be1fc: lw $v1, 0xb0($sp)
    *(uint8_t*)(v1) = a0;                                       // 0x005be200: sb $a0, 0($v1)
label_0x5be204:
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x005be204: lw $v1, 0xb0($sp)
    v1 = *(int8_t*)(v1);                                        // 0x005be208: lb $v1, 0($v1)
    if (v1 >= 0) goto label_0x5be2bc;                           // 0x005be20c: bgez $v1, 0x5be2bc
    a0 = sp + 0xe0;                                             // 0x005be210: addiu $a0, $sp, 0xe0
    v1 = s0 << 1;                                               // 0x005be214: sll $v1, $s0, 1
    v1 = v1 + s0;                                               // 0x005be218: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x005be21c: sll $v1, $v1, 2
    a0 = s2 + v1;                                               // 0x005be220: addu $a0, $s2, $v1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005be224: lwc1 $f1, 4($a0)
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x005be228: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x5be244;                         // 0x005be22c: bc1f 0x5be244
    /* nop */                                                   // 0x005be230: nop 
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005be234: lwc1 $f0, 0($s7)
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x005be238: c.le.s $f0, $f2
    if (!FPU_cond) goto label_0x5be260;                         // 0x005be23c: bc1f 0x5be260
    /* nop */                                                   // 0x005be240: nop 
label_0x5be244:
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x005be244: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x5be26c;                          // 0x005be248: bc1t 0x5be26c
    v1 = s1 & 4;                                                // 0x005be24c: andi $v1, $s1, 4
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x005be250: lwc1 $f0, 0($s7)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x005be254: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x5be268;                         // 0x005be258: bc1f 0x5be268
    /* nop */                                                   // 0x005be25c: nop 
label_0x5be260:
    goto label_0x5be2b8;                                        // 0x005be260: b 0x5be2b8
    s1 = s1 | 2;                                                // 0x005be264: ori $s1, $s1, 2
label_0x5be268:
    v1 = s1 & 4;                                                // 0x005be268: andi $v1, $s1, 4
label_0x5be26c:
    if (v1 == 0) goto label_0x5be2b8;                           // 0x005be26c: beqz $v1, 0x5be2b8
    /* nop */                                                   // 0x005be270: nop 
    v0 = sp + 0xe8;                                             // 0x005be274: addiu $v0, $sp, 0xe8
    FPU_F3 = *(float*)((sp) + 0xe0);  // Load float             // 0x005be278: lwc1 $f3, 0xe0($sp)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005be27c: lwc1 $f2, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005be280: lwc1 $f0, 8($a0)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005be284: lwc1 $f1, 0($v0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005be288: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005be28c: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x005be290: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x005be294: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x005be298: madd.s $f12, $f0, $f0
    v1 = 0x4100 << 16;                                          // 0x005be29c: lui $v1, 0x4100
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005be2a0: mtc1 $v1, $f1
    /* nop */                                                   // 0x005be2a4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005be2a8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5be2b8;                          // 0x005be2ac: bc1t 0x5be2b8
    /* nop */                                                   // 0x005be2b0: nop 
    s1 = s1 | 2;                                                // 0x005be2b4: ori $s1, $s1, 2
label_0x5be2b8:
    a0 = sp + 0xe0;                                             // 0x005be2b8: addiu $a0, $sp, 0xe0
label_0x5be2bc:
    v1 = s0 << 1;                                               // 0x005be2bc: sll $v1, $s0, 1
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005be2c0: lwc1 $f2, 0($a0)
    v1 = v1 + s0;                                               // 0x005be2c4: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x005be2c8: lwc1 $f1, 4($a0)
    a3 = v1 << 2;                                               // 0x005be2cc: sll $a3, $v1, 2
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x005be2d0: lwc1 $f0, 8($a0)
    a1 = s2 + a3;                                               // 0x005be2d4: addu $a1, $s2, $a3
    v1 = s1 & 3;                                                // 0x005be2d8: andi $v1, $s1, 3
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x005be2dc: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005be2e0: swc1 $f1, 4($a1)
    if (v1 == 0) goto label_0x5be448;                           // 0x005be2e4: beqz $v1, 0x5be448
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005be2e8: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x005be2ec: lwc1 $f0, 0xe0($sp)
    v0 = sp + 0xd4;                                             // 0x005be2f0: addiu $v0, $sp, 0xd4
    v1 = 1;                                                     // 0x005be2f4: addiu $v1, $zero, 1
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x005be2f8: swc1 $f0, 0xd0($sp)
    *(float*)(v0) = FPU_F20;  // Store float                    // 0x005be2fc: swc1 $f20, 0($v0)
    v0 = sp + 0xe8;                                             // 0x005be300: addiu $v0, $sp, 0xe8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005be304: lwc1 $f0, 0($v0)
    v0 = sp + 0xd8;                                             // 0x005be308: addiu $v0, $sp, 0xd8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005be30c: swc1 $f0, 0($v0)
    v0 = *(uint8_t*)((s5) + 4);                                 // 0x005be310: lbu $v0, 4($s5)
    if (v0 != v1) goto label_0x5be358;                          // 0x005be314: bne $v0, $v1, 0x5be358
    v0 = 0x72 << 16;                                            // 0x005be318: lui $v0, 0x72
    a2 = s6;                                                    // 0x005be31c: move $a2, $s6
    v0 = 0x0071a790;  // v0 + -0x5870                           // 0x005be320: addiu $v0, $v0, -0x5870
    func_00191780();  // 191780                                 // 0x005be324: jal 0x191780
    a1 = v0 + a3;                                               // 0x005be328: addu $a1, $v0, $a3
    FPU_F1 = *(float*)((sp) + 0xd0);  // Load float             // 0x005be32c: lwc1 $f1, 0xd0($sp)
    v0 = sp + 0xd8;                                             // 0x005be330: addiu $v0, $sp, 0xd8
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x005be334: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005be338: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x005be33c: swc1 $f0, 0xd0($sp)
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x005be340: lwc1 $f1, 0($v0)
    v0 = sp + 0xe8;                                             // 0x005be344: addiu $v0, $sp, 0xe8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005be348: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005be34c: add.s $f0, $f1, $f0
    v0 = sp + 0xd8;                                             // 0x005be350: addiu $v0, $sp, 0xd8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005be354: swc1 $f0, 0($v0)
label_0x5be358:
    func_001ae5c0();  // 1ae5c0                                 // 0x005be358: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005be35c: addiu $a0, $zero, 1
    s6 = (int64_t)v0 << 0x30;                                   // 0x005be360: dsll32 $s6, $v0, 0x10
    v1 = s1 & 1;                                                // 0x005be364: andi $v1, $s1, 1
    if (v1 == 0) goto label_0x5be3d8;                           // 0x005be368: beqz $v1, 0x5be3d8
    s6 = (int64_t)s6 >> 0x30;                                   // 0x005be36c: dsra32 $s6, $s6, 0x10
    at = 0x72 << 16;                                            // 0x005be370: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005be374: lui $v0, 1
    a2 = g_0071f576;  // Global at 0x0071f576                   // 0x005be378: lbu $a2, -0xa8a($at)
    t2 = 0x63 << 16;                                            // 0x005be37c: lui $t2, 0x63
    a0 = 0;                                                     // 0x005be380: move $a0, $zero
    a1 = sp + 0xd0;                                             // 0x005be384: addiu $a1, $sp, 0xd0
    a3 = 0x36;                                                  // 0x005be388: addiu $a3, $zero, 0x36
    t0 = 0;                                                     // 0x005be38c: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005be390: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005be394: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005be398: addiu $t2, $t2, -0x78e0
    a0 = v0;                                                    // 0x005be39c: move $a0, $v0
    if (a0 == 0) goto label_0x5be3dc;                           // 0x005be3a0: beqz $a0, 0x5be3dc
    v1 = s1 & 2;                                                // 0x005be3a4: andi $v1, $s1, 2
    FPU_F2 = *(float*)((s3) + 0xc);  // Load float              // 0x005be3a8: lwc1 $f2, 0xc($s3)
    v0 = 6;                                                     // 0x005be3ac: addiu $v0, $zero, 6
    FPU_F1 = *(float*)((s3) + 0x10);  // Load float             // 0x005be3b0: lwc1 $f1, 0x10($s3)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005be3b4: lwc1 $f0, 0x14($s3)
    *(float*)((a0) + 0xb4) = FPU_F2;  // Store float            // 0x005be3b8: swc1 $f2, 0xb4($a0)
    *(float*)((a0) + 0xb8) = FPU_F1;  // Store float            // 0x005be3bc: swc1 $f1, 0xb8($a0)
    *(float*)((a0) + 0xbc) = FPU_F0;  // Store float            // 0x005be3c0: swc1 $f0, 0xbc($a0)
    *(uint16_t*)((a0) + 0x92) = s6;                             // 0x005be3c4: sh $s6, 0x92($a0)
    func_005be8a0();  // 5be8a0                                 // 0x005be3c8: jal 0x5be8a0
    *(uint16_t*)((a0) + 0x23e) = v0;                            // 0x005be3cc: sh $v0, 0x23e($a0)
    v1 = 0xa;                                                   // 0x005be3d0: addiu $v1, $zero, 0xa
    *(uint8_t*)(fp) = v1;                                       // 0x005be3d4: sb $v1, 0($fp)
label_0x5be3d8:
    v1 = s1 & 2;                                                // 0x005be3d8: andi $v1, $s1, 2
label_0x5be3dc:
    if (v1 == 0) goto label_0x5be448;                           // 0x005be3dc: beqz $v1, 0x5be448
    at = 0x72 << 16;                                            // 0x005be3e0: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005be3e4: lui $v0, 1
    a2 = g_0071f573;  // Global at 0x0071f573                   // 0x005be3e8: lbu $a2, -0xa8d($at)
    t2 = 0x63 << 16;                                            // 0x005be3ec: lui $t2, 0x63
    a0 = 0;                                                     // 0x005be3f0: move $a0, $zero
    a1 = sp + 0xd0;                                             // 0x005be3f4: addiu $a1, $sp, 0xd0
    a3 = 0x33;                                                  // 0x005be3f8: addiu $a3, $zero, 0x33
    t0 = 0;                                                     // 0x005be3fc: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005be400: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005be404: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005be408: addiu $t2, $t2, -0x78e0
    a0 = v0;                                                    // 0x005be40c: move $a0, $v0
    if (a0 == 0) goto label_0x5be448;                           // 0x005be410: beqz $a0, 0x5be448
    /* nop */                                                   // 0x005be414: nop 
    FPU_F2 = *(float*)((s3) + 0xc);  // Load float              // 0x005be418: lwc1 $f2, 0xc($s3)
    v0 = 4;                                                     // 0x005be41c: addiu $v0, $zero, 4
    FPU_F1 = *(float*)((s3) + 0x10);  // Load float             // 0x005be420: lwc1 $f1, 0x10($s3)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005be424: lwc1 $f0, 0x14($s3)
    *(float*)((a0) + 0xb4) = FPU_F2;  // Store float            // 0x005be428: swc1 $f2, 0xb4($a0)
    *(float*)((a0) + 0xb8) = FPU_F1;  // Store float            // 0x005be42c: swc1 $f1, 0xb8($a0)
    *(float*)((a0) + 0xbc) = FPU_F0;  // Store float            // 0x005be430: swc1 $f0, 0xbc($a0)
    func_005be8a0();  // 5be8a0                                 // 0x005be434: jal 0x5be8a0
    *(uint16_t*)((a0) + 0x23e) = v0;                            // 0x005be438: sh $v0, 0x23e($a0)
    v1 = *(int32_t*)((sp) + 0xb0);                              // 0x005be43c: lw $v1, 0xb0($sp)
    a0 = 0xf;                                                   // 0x005be440: addiu $a0, $zero, 0xf
    *(uint8_t*)(v1) = a0;                                       // 0x005be444: sb $a0, 0($v1)
label_0x5be448:
    s3 = s3 + 0x18;                                             // 0x005be448: addiu $s3, $s3, 0x18
    s0 = s0 + 1;                                                // 0x005be44c: addiu $s0, $s0, 1
label_0x5be450:
    v1 = *(int32_t*)((sp) + 0xc0);                              // 0x005be450: lw $v1, 0xc0($sp)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005be454: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5be160;                           // 0x005be458: bnez $v1, 0x5be160
    /* nop */                                                   // 0x005be45c: nop 
label_0x5be460:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005be460: ld $ra, 0xa0($sp)
label_0x5be464:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005be464: lwc1 $f21, 4($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005be468: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005be46c: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005be470: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005be474: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005be478: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005be47c: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005be480: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005be484: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005be488: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005be48c: lq $s0, 0x10($sp)
    return;                                                     // 0x005be490: jr $ra
    sp = sp + 0xf0;                                             // 0x005be494: addiu $sp, $sp, 0xf0
}