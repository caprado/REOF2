void func_005fe090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005fe090: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005fe094: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005fe098: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005fe09c: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005fe0a0: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005fe0a4: swc1 $f20, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xc56);                             // 0x005fe0a8: lbu $v0, 0xc56($a0)
    v0 = v0 & 1;                                                // 0x005fe0ac: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5fe0c0;                           // 0x005fe0b0: beqz $v0, 0x5fe0c0
    s0 = 0;                                                     // 0x005fe0b4: move $s0, $zero
    goto label_0x5fe34c;                                        // 0x005fe0b8: b 0x5fe34c
    v0 = 0;                                                     // 0x005fe0bc: move $v0, $zero
label_0x5fe0c0:
    func_00191a70();  // 191a70                                 // 0x005fe0c0: jal 0x191a70
    a0 = s1 + 0xc0;                                             // 0x005fe0c4: addiu $a0, $s1, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005fe0c8: mtc1 $zero, $f1
    /* nop */                                                   // 0x005fe0cc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005fe0d0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5fe0e4;                         // 0x005fe0d4: bc1f 0x5fe0e4
    v0 = 0;                                                     // 0x005fe0d8: move $v0, $zero
    goto label_0x5fe350;                                        // 0x005fe0dc: b 0x5fe350
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005fe0e0: ld $ra, 0x30($sp)
label_0x5fe0e4:
    FPU_F2 = *(float*)((s1) + 0xbc);  // Load float             // 0x005fe0e4: lwc1 $f2, 0xbc($s1)
    v0 = 0x42ca << 16;                                          // 0x005fe0e8: lui $v0, 0x42ca
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x005fe0ec: mtc1 $v0, $f3
    a0 = sp + 0x80;                                             // 0x005fe0f0: addiu $a0, $sp, 0x80
    a1 = s1 + 0xc0;                                             // 0x005fe0f4: addiu $a1, $s1, 0xc0
    v0 = 0x4000 << 16;                                          // 0x005fe0f8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005fe0fc: mtc1 $v0, $f1
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x005fe100: mul.s $f2, $f3, $f2
    FPU_F20 = FPU_F1 * FPU_F2;                                  // 0x005fe104: mul.s $f20, $f1, $f2
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x005fe108: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x005fe10c: nop 
    /* nop */                                                   // 0x005fe110: nop 
    func_003435d0();  // 3435d0                                 // 0x005fe114: jal 0x3435d0
    /* nop */                                                   // 0x005fe118: nop 
    a0 = sp + 0x80;                                             // 0x005fe11c: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x005fe120: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x005fe124: jal 0x3434f0
    a1 = a0;                                                    // 0x005fe128: move $a1, $a0
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x005fe12c: lwc1 $f2, 0xd18($s1)
    v0 = 0x41a0 << 16;                                          // 0x005fe130: lui $v0, 0x41a0
    FPU_F4 = v0;  // move to FPU (bit copy)                     // 0x005fe134: mtc1 $v0, $f4
    a0 = sp + 0x84;                                             // 0x005fe138: addiu $a0, $sp, 0x84
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005fe13c: lwc1 $f3, 0x38($s1)
    FPU_F1 = *(float*)((sp) + 0x80);  // Load float             // 0x005fe140: lwc1 $f1, 0x80($sp)
    v0 = 1;                                                     // 0x005fe144: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x88);  // Load float             // 0x005fe148: lwc1 $f0, 0x88($sp)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x005fe14c: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fe150: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x50) = FPU_F2;  // Store float            // 0x005fe154: swc1 $f2, 0x50($sp)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005fe158: lwc1 $f2, 0x3c($s1)
    *(float*)((sp) + 0x54) = FPU_F2;  // Store float            // 0x005fe15c: swc1 $f2, 0x54($sp)
    FPU_F2 = *(float*)((s1) + 0xd20);  // Load float            // 0x005fe160: lwc1 $f2, 0xd20($s1)
    FPU_F3 = *(float*)((s1) + 0x40);  // Load float             // 0x005fe164: lwc1 $f3, 0x40($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x005fe168: mul.s $f2, $f2, $f4
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x005fe16c: sub.s $f2, $f3, $f2
    *(float*)((sp) + 0x58) = FPU_F2;  // Store float            // 0x005fe170: swc1 $f2, 0x58($sp)
    FPU_F2 = *(float*)((s1) + 0xd18);  // Load float            // 0x005fe174: lwc1 $f2, 0xd18($s1)
    FPU_F2 = FPU_F2 * FPU_F4;                                   // 0x005fe178: mul.s $f2, $f2, $f4
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x005fe17c: sub.s $f1, $f1, $f2
    *(float*)((sp) + 0x40) = FPU_F1;  // Store float            // 0x005fe180: swc1 $f1, 0x40($sp)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x005fe184: lwc1 $f2, 0($a0)
    *(float*)((sp) + 0x44) = FPU_F2;  // Store float            // 0x005fe188: swc1 $f2, 0x44($sp)
    FPU_F1 = *(float*)((s1) + 0xd20);  // Load float            // 0x005fe18c: lwc1 $f1, 0xd20($s1)
    FPU_F1 = FPU_F1 * FPU_F4;                                   // 0x005fe190: mul.s $f1, $f1, $f4
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005fe194: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x005fe198: swc1 $f0, 0x48($sp)
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x005fe19c: lbu $v1, 0xbbb($s1)
    if (v1 != v0) goto label_0x5fe1ec;                          // 0x005fe1a0: bne $v1, $v0, 0x5fe1ec
    /* nop */                                                   // 0x005fe1a4: nop 
    FPU_F0 = *(float*)((s1) + 0xd44);  // Load float            // 0x005fe1a8: lwc1 $f0, 0xd44($s1)
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x005fe1ac: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x5fe1ec;                         // 0x005fe1b0: bc1f 0x5fe1ec
    /* nop */                                                   // 0x005fe1b4: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005fe1b8: lwc1 $f2, 0x38($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x005fe1bc: dsll32 $s0, $v0, 0x18
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005fe1c0: lwc1 $f1, 0x3c($s1)
    v0 = sp + 0x80;                                             // 0x005fe1c4: addiu $v0, $sp, 0x80
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005fe1c8: lwc1 $f0, 0x40($s1)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005fe1cc: dsra32 $s0, $s0, 0x18
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005fe1d0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005fe1d4: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005fe1d8: swc1 $f0, 8($v0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005fe1dc: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x005fe1e0: sub.s $f0, $f0, $f20
    goto label_0x5fe308;                                        // 0x005fe1e4: b 0x5fe308
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005fe1e8: swc1 $f0, 0($a0)
label_0x5fe1ec:
    v0 = 1;                                                     // 0x005fe1ec: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5fe23c;                          // 0x005fe1f0: bne $v1, $v0, 0x5fe23c
    /* nop */                                                   // 0x005fe1f4: nop 
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x005fe1f8: lwc1 $f0, 0xd40($s1)
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x005fe1fc: c.le.s $f2, $f0
    if (FPU_cond) goto label_0x5fe23c;                          // 0x005fe200: bc1t 0x5fe23c
    /* nop */                                                   // 0x005fe204: nop 
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x005fe208: lwc1 $f2, 0x38($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x005fe20c: dsll32 $s0, $v0, 0x18
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x005fe210: lwc1 $f1, 0x3c($s1)
    v0 = sp + 0x80;                                             // 0x005fe214: addiu $v0, $sp, 0x80
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x005fe218: lwc1 $f0, 0x40($s1)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005fe21c: dsra32 $s0, $s0, 0x18
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005fe220: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005fe224: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005fe228: swc1 $f0, 8($v0)
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x005fe22c: lwc1 $f0, 0($a0)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x005fe230: add.s $f0, $f0, $f20
    goto label_0x5fe308;                                        // 0x005fe234: b 0x5fe308
    *(float*)(a0) = FPU_F0;  // Store float                     // 0x005fe238: swc1 $f0, 0($a0)
label_0x5fe23c:
    a0 = s1 + 0x38;                                             // 0x005fe23c: addiu $a0, $s1, 0x38
    a1 = sp + 0x80;                                             // 0x005fe240: addiu $a1, $sp, 0x80
    a2 = sp + 0x70;                                             // 0x005fe244: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x005fe248: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x005fe24c: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fe250: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fe254: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x005fe258: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x5fe2a8;                           // 0x005fe25c: beqz $v0, 0x5fe2a8
    a0 = sp + 0x40;                                             // 0x005fe260: addiu $a0, $sp, 0x40
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x005fe264: lw $v1, 0x8c($sp)
    v0 = v1 & 1;                                                // 0x005fe268: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fe2a4;                           // 0x005fe26c: beqz $v0, 0x5fe2a4
    v0 = 0x10 << 16;                                            // 0x005fe270: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fe274: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fe2a4;                           // 0x005fe278: beqz $v0, 0x5fe2a4
    FPU_F12 = -FPU_F20;                                         // 0x005fe27c: neg.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x005fe280: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x005fe284: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x005fe288: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x005fe28c: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x005fe290: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x005fe294: jal 0x3434f0
    a1 = a0;                                                    // 0x005fe298: move $a1, $a0
    goto label_0x5fe308;                                        // 0x005fe29c: b 0x5fe308
    s0 = 1;                                                     // 0x005fe2a0: addiu $s0, $zero, 1
label_0x5fe2a4:
    a0 = sp + 0x40;                                             // 0x005fe2a4: addiu $a0, $sp, 0x40
label_0x5fe2a8:
    a1 = sp + 0x50;                                             // 0x005fe2a8: addiu $a1, $sp, 0x50
    a2 = sp + 0x70;                                             // 0x005fe2ac: addiu $a2, $sp, 0x70
    a3 = sp + 0x60;                                             // 0x005fe2b0: addiu $a3, $sp, 0x60
    t0 = -1;                                                    // 0x005fe2b4: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x005fe2b8: move $t1, $zero
    func_00549660();  // 549660                                 // 0x005fe2bc: jal 0x549660
    t2 = sp + 0x8c;                                             // 0x005fe2c0: addiu $t2, $sp, 0x8c
    if (v0 == 0) goto label_0x5fe308;                           // 0x005fe2c4: beqz $v0, 0x5fe308
    /* nop */                                                   // 0x005fe2c8: nop 
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x005fe2cc: lw $v1, 0x8c($sp)
    v0 = v1 & 1;                                                // 0x005fe2d0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x5fe308;                           // 0x005fe2d4: beqz $v0, 0x5fe308
    v0 = 0x10 << 16;                                            // 0x005fe2d8: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x005fe2dc: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5fe308;                           // 0x005fe2e0: beqz $v0, 0x5fe308
    FPU_F12 = FPU_F20;                                          // 0x005fe2e4: mov.s $f12, $f20
    a0 = sp + 0x80;                                             // 0x005fe2e8: addiu $a0, $sp, 0x80
    func_003435d0();  // 3435d0                                 // 0x005fe2ec: jal 0x3435d0
    a1 = sp + 0x60;                                             // 0x005fe2f0: addiu $a1, $sp, 0x60
    a0 = sp + 0x80;                                             // 0x005fe2f4: addiu $a0, $sp, 0x80
    a2 = s1 + 0x38;                                             // 0x005fe2f8: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x005fe2fc: jal 0x3434f0
    a1 = a0;                                                    // 0x005fe300: move $a1, $a0
    s0 = 1;                                                     // 0x005fe304: addiu $s0, $zero, 1
label_0x5fe308:
    if (s0 == 0) goto label_0x5fe34c;                           // 0x005fe308: beqz $s0, 0x5fe34c
    v0 = s0;                                                    // 0x005fe30c: move $v0, $s0
    a0 = s1;                                                    // 0x005fe310: move $a0, $s1
    func_005ff800();  // 5ff800                                 // 0x005fe314: jal 0x5ff800
    a1 = sp + 0x80;                                             // 0x005fe318: addiu $a1, $sp, 0x80
    v1 = (int64_t)v0 << 0x30;                                   // 0x005fe31c: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s1) + 0xbf6);                             // 0x005fe320: lh $a1, 0xbf6($s1)
    v0 = *(int16_t*)((s1) + 0x92);                              // 0x005fe324: lh $v0, 0x92($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005fe328: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005fe32c: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005fe330: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005fe334: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005fe338: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005fe33c: lh $v1, 0x92($s1)
    v0 = v1 + v0;                                               // 0x005fe340: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x005fe344: sh $v0, 0x92($s1)
    v0 = s0;                                                    // 0x005fe348: move $v0, $s0
label_0x5fe34c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005fe34c: ld $ra, 0x30($sp)
label_0x5fe350:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005fe350: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005fe354: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005fe358: lq $s0, 0x10($sp)
    return;                                                     // 0x005fe35c: jr $ra
    sp = sp + 0x90;                                             // 0x005fe360: addiu $sp, $sp, 0x90
}