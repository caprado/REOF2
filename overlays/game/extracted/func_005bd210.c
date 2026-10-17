void func_005bd210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005bd210: addiu $sp, $sp, -0x90
    v0 = 0x72 << 16;                                            // 0x005bd214: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bd218: sd $ra, 0x40($sp)
    v0 = 0x0071a320;  // v0 + -0x5ce0                           // 0x005bd21c: addiu $v0, $v0, -0x5ce0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bd220: sq $s3, 0x30($sp)
    v1 = sp + 0x50;                                             // 0x005bd224: addiu $v1, $sp, 0x50
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd228: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005bd22c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd230: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bd234: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x24);                              // 0x005bd238: lw $s1, 0x24($a0)
    v0 = *(vec128_t*)(v0);                                      // 0x005bd23c: lq $v0, 0($v0)
    if (s1 != 0) goto label_0x5bd250;                           // 0x005bd240: bnez $s1, 0x5bd250
    *(vec128_t*)(v1) = v0;                                      // 0x005bd244: sq $v0, 0($v1)
    goto label_0x5bd59c;                                        // 0x005bd248: b 0x5bd59c
    v0 = 0;                                                     // 0x005bd24c: move $v0, $zero
label_0x5bd250:
    v0 = *(uint8_t*)((s3) + 0xd24);                             // 0x005bd250: lbu $v0, 0xd24($s3)
    if (v0 > 0) goto label_0x5bd264;                            // 0x005bd254: bgtz $v0, 0x5bd264
    v0 = 0;                                                     // 0x005bd258: move $v0, $zero
    goto label_0x5bd5a0;                                        // 0x005bd25c: b 0x5bd5a0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bd260: ld $ra, 0x40($sp)
label_0x5bd264:
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005bd264: lbu $v1, 0xd25($s3)
    v0 = 0x72 << 16;                                            // 0x005bd268: lui $v0, 0x72
    v0 = 0x0071a220;  // v0 + -0x5de0                           // 0x005bd26c: addiu $v0, $v0, -0x5de0
    v1 = v1 << 4;                                               // 0x005bd270: sll $v1, $v1, 4
    *(uint16_t*)((s3) + 0x90) = 0;                              // 0x005bd274: sh $zero, 0x90($s3)
    s2 = v0 + v1;                                               // 0x005bd278: addu $s2, $v0, $v1
    v0 = *(uint8_t*)((s3) + 0xd25);                             // 0x005bd27c: lbu $v0, 0xd25($s3)
    at = (v0 < 6) ? 1 : 0;                                      // 0x005bd280: slti $at, $v0, 6
    if (at == 0) goto label_0x5bd3ec;                           // 0x005bd284: beqz $at, 0x5bd3ec
    /* nop */                                                   // 0x005bd288: nop 
    FPU_F12 = *(float*)((s1) + 0xbc);  // Load float            // 0x005bd28c: lwc1 $f12, 0xbc($s1)
    a0 = sp + 0x80;                                             // 0x005bd290: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x005bd294: jal 0x3435d0
    a1 = s2 + 4;                                                // 0x005bd298: addiu $a1, $s2, 4
    v1 = *(int32_t*)(s2);                                       // 0x005bd29c: lw $v1, 0($s2)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005bd2a0: lw $v0, 0x34($s1)
    v1 = v1 << 2;                                               // 0x005bd2a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bd2a8: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 0x820);                             // 0x005bd2ac: lw $a1, 0x820($v0)
    func_001917f0();  // 1917f0                                 // 0x005bd2b0: jal 0x1917f0
    a0 = sp + 0x80;                                             // 0x005bd2b4: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)(s2);                                       // 0x005bd2b8: lw $v0, 0($s2)
    a0 = s3 + 0x38;                                             // 0x005bd2bc: addiu $a0, $s3, 0x38
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x005bd2c0: lw $v1, 0x34($s1)
    a1 = sp + 0x80;                                             // 0x005bd2c4: addiu $a1, $sp, 0x80
    v0 = v0 << 2;                                               // 0x005bd2c8: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005bd2cc: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x005bd2d0: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x005bd2d4: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x005bd2d8: addiu $a2, $v0, 0x30
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005bd2dc: lbu $v1, 0xd25($s3)
    v0 = 3;                                                     // 0x005bd2e0: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5bd2f4;                          // 0x005bd2e4: beq $v1, $v0, 0x5bd2f4
    v0 = 4;                                                     // 0x005bd2e8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5bd588;                          // 0x005bd2ec: bne $v1, $v0, 0x5bd588
    /* nop */                                                   // 0x005bd2f0: nop 
label_0x5bd2f4:
    v0 = *(int32_t*)(s2);                                       // 0x005bd2f4: lw $v0, 0($s2)
    a0 = sp + 0x70;                                             // 0x005bd2f8: addiu $a0, $sp, 0x70
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005bd2fc: lw $a1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x005bd300: sll $v0, $v0, 2
    v1 = v0 + a1;                                               // 0x005bd304: addu $v1, $v0, $a1
    v0 = *(int32_t*)((a1) + 0x848);                             // 0x005bd308: lw $v0, 0x848($a1)
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x005bd30c: lw $v1, 0x820($v1)
    a2 = v0 + 0x30;                                             // 0x005bd310: addiu $a2, $v0, 0x30
    func_00343410();  // 343410                                 // 0x005bd314: jal 0x343410
    a1 = v1 + 0x30;                                             // 0x005bd318: addiu $a1, $v1, 0x30
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005bd31c: lh $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005bd320: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bd324: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x005bd328: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005bd32c: lwc1 $f1, -0x7e64($gp)
    v0 = -v1;                                                   // 0x005bd330: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005bd334: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005bd338: mtc1 $v0, $f2
    /* nop */                                                   // 0x005bd33c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005bd340: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005bd344: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005bd348: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005bd34c: nop 
    /* nop */                                                   // 0x005bd350: nop 
    func_00191970();  // 191970                                 // 0x005bd354: jal 0x191970
    /* nop */                                                   // 0x005bd358: nop 
    s0 = sp + 0x74;                                             // 0x005bd35c: addiu $s0, $sp, 0x74
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005bd360: lwc1 $f0, 0($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005bd364: mtc1 $zero, $f1
    /* nop */                                                   // 0x005bd368: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005bd36c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5bd588;                          // 0x005bd370: bc1t 0x5bd588
    s2 = sp + 0x78;                                             // 0x005bd374: addiu $s2, $sp, 0x78
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005bd378: lwc1 $f0, 0($s2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005bd37c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5bd588;                          // 0x005bd380: bc1t 0x5bd588
    /* nop */                                                   // 0x005bd384: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005bd388: swc1 $f1, 0x70($sp)
    func_00191b30();  // 191b30                                 // 0x005bd38c: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x005bd390: addiu $a0, $sp, 0x70
    FPU_F13 = *(float*)(s2);  // Load float                     // 0x005bd394: lwc1 $f13, 0($s2)
    func_00191f30();  // 191f30                                 // 0x005bd398: jal 0x191f30
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x005bd39c: lwc1 $f12, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x005bd3a0: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005bd3a4: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005bd3a8: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005bd3ac: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x005bd3b0: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005bd3b4: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bd3b8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bd3bc: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bd3c0: add.s $f0, $f1, $f0
    v0 = 0x4000;                                                // 0x005bd3c4: addiu $v0, $zero, 0x4000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005bd3c8: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005bd3cc: mfc1 $v1, $f0
    /* nop */                                                   // 0x005bd3d0: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005bd3d4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005bd3d8: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005bd3dc: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x005bd3e0: subu $v0, $v0, $v1
    goto label_0x5bd588;                                        // 0x005bd3e4: b 0x5bd588
    *(uint16_t*)((s3) + 0x90) = v0;                             // 0x005bd3e8: sh $v0, 0x90($s3)
label_0x5bd3ec:
    v1 = *(int32_t*)(s2);                                       // 0x005bd3ec: lw $v1, 0($s2)
    a0 = sp + 0x80;                                             // 0x005bd3f0: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x005bd3f4: lw $v0, 0x34($s1)
    v1 = v1 << 2;                                               // 0x005bd3f8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bd3fc: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x820);                             // 0x005bd400: lw $a2, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005bd404: jal 0x191780
    a1 = s2 + 4;                                                // 0x005bd408: addiu $a1, $s2, 4
    v1 = *(uint8_t*)((s3) + 0xd25);                             // 0x005bd40c: lbu $v1, 0xd25($s3)
    s0 = sp + 0x38;                                             // 0x005bd410: addiu $s0, $sp, 0x38
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005bd414: lw $a1, 0x34($s1)
    a0 = sp + 0x60;                                             // 0x005bd418: addiu $a0, $sp, 0x60
    v0 = *(int32_t*)(s2);                                       // 0x005bd41c: lw $v0, 0($s2)
    v1 = v1 << 2;                                               // 0x005bd420: sll $v1, $v1, 2
    v1 = s0 + v1;                                               // 0x005bd424: addu $v1, $s0, $v1
    a1 = a1 + 0x820;                                            // 0x005bd428: addiu $a1, $a1, 0x820
    v0 = v0 << 2;                                               // 0x005bd42c: sll $v0, $v0, 2
    v1 = *(int32_t*)(v1);                                       // 0x005bd430: lw $v1, 0($v1)
    v0 = a1 + v0;                                               // 0x005bd434: addu $v0, $a1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005bd438: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x005bd43c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x005bd440: addu $v1, $a1, $v1
    a2 = v0 + 0x30;                                             // 0x005bd444: addiu $a2, $v0, 0x30
    v0 = *(int32_t*)(v1);                                       // 0x005bd448: lw $v0, 0($v1)
    func_003434f0();  // 3434f0                                 // 0x005bd44c: jal 0x3434f0
    a1 = v0 + 0x30;                                             // 0x005bd450: addiu $a1, $v0, 0x30
    v0 = 0x3f00 << 16;                                          // 0x005bd454: lui $v0, 0x3f00
    a0 = sp + 0x60;                                             // 0x005bd458: addiu $a0, $sp, 0x60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005bd45c: mtc1 $v0, $f12
    func_003435d0();  // 3435d0                                 // 0x005bd460: jal 0x3435d0
    a1 = a0;                                                    // 0x005bd464: move $a1, $a0
    a0 = s3 + 0x38;                                             // 0x005bd468: addiu $a0, $s3, 0x38
    a1 = sp + 0x80;                                             // 0x005bd46c: addiu $a1, $sp, 0x80
    func_003434f0();  // 3434f0                                 // 0x005bd470: jal 0x3434f0
    a2 = sp + 0x60;                                             // 0x005bd474: addiu $a2, $sp, 0x60
    v0 = *(uint8_t*)((s3) + 0xd25);                             // 0x005bd478: lbu $v0, 0xd25($s3)
    a0 = sp + 0x70;                                             // 0x005bd47c: addiu $a0, $sp, 0x70
    v1 = *(int32_t*)(s2);                                       // 0x005bd480: lw $v1, 0($s2)
    a1 = *(int32_t*)((s1) + 0x34);                              // 0x005bd484: lw $a1, 0x34($s1)
    v0 = v0 << 2;                                               // 0x005bd488: sll $v0, $v0, 2
    v0 = s0 + v0;                                               // 0x005bd48c: addu $v0, $s0, $v0
    v1 = v1 << 2;                                               // 0x005bd490: sll $v1, $v1, 2
    v0 = *(int32_t*)(v0);                                       // 0x005bd494: lw $v0, 0($v0)
    a2 = a1 + 0x820;                                            // 0x005bd498: addiu $a2, $a1, 0x820
    v1 = a2 + v1;                                               // 0x005bd49c: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005bd4a0: lw $v1, 0($v1)
    v0 = v0 << 2;                                               // 0x005bd4a4: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x005bd4a8: addu $v0, $a2, $v0
    v0 = *(int32_t*)(v0);                                       // 0x005bd4ac: lw $v0, 0($v0)
    a1 = v1 + 0x30;                                             // 0x005bd4b0: addiu $a1, $v1, 0x30
    func_00343410();  // 343410                                 // 0x005bd4b4: jal 0x343410
    a2 = v0 + 0x30;                                             // 0x005bd4b8: addiu $a2, $v0, 0x30
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005bd4bc: lh $v1, 0x92($s1)
    v0 = 0x4780 << 16;                                          // 0x005bd4c0: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bd4c4: mtc1 $v0, $f0
    a0 = sp + 0x70;                                             // 0x005bd4c8: addiu $a0, $sp, 0x70
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005bd4cc: lwc1 $f1, -0x7e64($gp)
    v0 = -v1;                                                   // 0x005bd4d0: negu $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x005bd4d4: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005bd4d8: mtc1 $v0, $f2
    /* nop */                                                   // 0x005bd4dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005bd4e0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005bd4e4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005bd4e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005bd4ec: nop 
    /* nop */                                                   // 0x005bd4f0: nop 
    func_00191970();  // 191970                                 // 0x005bd4f4: jal 0x191970
    /* nop */                                                   // 0x005bd4f8: nop 
    s0 = sp + 0x74;                                             // 0x005bd4fc: addiu $s0, $sp, 0x74
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005bd500: lwc1 $f0, 0($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005bd504: mtc1 $zero, $f1
    /* nop */                                                   // 0x005bd508: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005bd50c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5bd588;                          // 0x005bd510: bc1t 0x5bd588
    s2 = sp + 0x78;                                             // 0x005bd514: addiu $s2, $sp, 0x78
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005bd518: lwc1 $f0, 0($s2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005bd51c: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5bd588;                          // 0x005bd520: bc1t 0x5bd588
    /* nop */                                                   // 0x005bd524: nop 
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005bd528: swc1 $f1, 0x70($sp)
    func_00191b30();  // 191b30                                 // 0x005bd52c: jal 0x191b30
    a0 = sp + 0x70;                                             // 0x005bd530: addiu $a0, $sp, 0x70
    FPU_F13 = *(float*)(s2);  // Load float                     // 0x005bd534: lwc1 $f13, 0($s2)
    func_00191f30();  // 191f30                                 // 0x005bd538: jal 0x191f30
    FPU_F12 = *(float*)(s0);  // Load float                     // 0x005bd53c: lwc1 $f12, 0($s0)
    v0 = 0x4780 << 16;                                          // 0x005bd540: lui $v0, 0x4780
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005bd544: mtc1 $v0, $f3
    FPU_F2 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005bd548: lwc1 $f2, -0x7e64($gp)
    FPU_F0 = FPU_F3 * FPU_F0;                                   // 0x005bd54c: mul.s $f0, $f3, $f0
    v0 = 0x3f00 << 16;                                          // 0x005bd550: lui $v0, 0x3f00
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x005bd554: div.s $f0, $f0, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005bd558: mtc1 $v0, $f1
    /* nop */                                                   // 0x005bd55c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bd560: add.s $f0, $f1, $f0
    v0 = 0x4000;                                                // 0x005bd564: addiu $v0, $zero, 0x4000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005bd568: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005bd56c: mfc1 $v1, $f0
    /* nop */                                                   // 0x005bd570: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x005bd574: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005bd578: dsra32 $v1, $v1, 0x10
    v1 = v1 & 0xffff;                                           // 0x005bd57c: andi $v1, $v1, 0xffff
    v0 = v0 - v1;                                               // 0x005bd580: subu $v0, $v0, $v1
    *(uint16_t*)((s3) + 0x90) = v0;                             // 0x005bd584: sh $v0, 0x90($s3)
label_0x5bd588:
    a1 = *(int8_t*)((s1) + 3);                                  // 0x005bd588: lb $a1, 3($s1)
    func_0057df80();  // 57df80                                 // 0x005bd58c: jal 0x57df80
    a0 = s3;                                                    // 0x005bd590: move $a0, $s3
    *(uint16_t*)((s3) + 0x92) = v0;                             // 0x005bd594: sh $v0, 0x92($s3)
    v0 = 1;                                                     // 0x005bd598: addiu $v0, $zero, 1
label_0x5bd59c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bd59c: ld $ra, 0x40($sp)
label_0x5bd5a0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bd5a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd5a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd5a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd5ac: lq $s0, 0($sp)
    return;                                                     // 0x005bd5b0: jr $ra
    sp = sp + 0x90;                                             // 0x005bd5b4: addiu $sp, $sp, 0x90
}