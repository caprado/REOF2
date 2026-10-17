void func_0068a170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0068a170: addiu $sp, $sp, -0x40
    v1 = 0x3fa0 << 16;                                          // 0x0068a174: lui $v1, 0x3fa0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0068a178: sd $ra, 0x30($sp)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068a17c: mtc1 $v1, $f1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0068a180: sq $s1, 0x20($sp)
    t2 = 0;                                                     // 0x0068a184: move $t2, $zero
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068a188: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0068a18c: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068a190: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x0068a194: move $s0, $a1
    t1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068a198: lw $t1, -0x6124($gp)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0068a19c: mtc1 $zero, $f20
    a1 = 0x48 << 16;                                            // 0x0068a1a0: lui $a1, 0x48
    a0 = 0x73 << 16;                                            // 0x0068a1a4: lui $a0, 0x73
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x0068a1a8: addiu $a1, $a1, -0x42d0
    a0 = 0x00729410;  // a0 + -0x6bf0                           // 0x0068a1ac: addiu $a0, $a0, -0x6bf0
    FPU_F2 = FPU_F20;                                           // 0x0068a1b0: mov.s $f2, $f20
    a2 = 0x4020 << 16;                                          // 0x0068a1b4: lui $a2, 0x4020
    goto label_0x68a210;                                        // 0x0068a1b8: b 0x68a210
    a3 = 1;                                                     // 0x0068a1bc: addiu $a3, $zero, 1
label_0x68a1c0:
    t0 = *(uint8_t*)((s0) + 0x27);                              // 0x0068a1c0: lbu $t0, 0x27($s0)
    v1 = a3 << t2;                                              // 0x0068a1c4: sllv $v1, $a3, $t2
    v1 = t0 & v1;                                               // 0x0068a1c8: and $v1, $t0, $v1
    if (v1 == 0) goto label_0x68a20c;                           // 0x0068a1cc: beqz $v1, 0x68a20c
    /* nop */                                                   // 0x0068a1d0: nop 
    FPU_cond = (FPU_F2 == FPU_F20);                             // 0x0068a1d4: c.eq.s $f2, $f20
    if (FPU_cond) goto label_0x68a1ec;                          // 0x0068a1d8: bc1t 0x68a1ec
    v1 = t2 << 4;                                               // 0x0068a1dc: sll $v1, $t2, 4
    FPU_F20 = a2;  // move to FPU (bit copy)                    // 0x0068a1e0: mtc1 $a2, $f20
    goto label_0x68a210;                                        // 0x0068a1e4: b 0x68a210
    t2 = t2 + 1;                                                // 0x0068a1e8: addiu $t2, $t2, 1
label_0x68a1ec:
    v1 = v1 + t2;                                               // 0x0068a1ec: addu $v1, $v1, $t2
    v1 = v1 << 8;                                               // 0x0068a1f0: sll $v1, $v1, 8
    v1 = a1 + v1;                                               // 0x0068a1f4: addu $v1, $a1, $v1
    v1 = *(uint8_t*)((v1) + 0xbb0);                             // 0x0068a1f8: lbu $v1, 0xbb0($v1)
    v1 = v1 << 2;                                               // 0x0068a1fc: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0068a200: addu $v1, $a0, $v1
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0068a204: lwc1 $f0, 0($v1)
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x0068a208: mul.s $f20, $f1, $f0
label_0x68a20c:
    t2 = t2 + 1;                                                // 0x0068a20c: addiu $t2, $t2, 1
label_0x68a210:
    v1 = ((unsigned)t2 < (unsigned)t1) ? 1 : 0;                 // 0x0068a210: sltu $v1, $t2, $t1
    if (v1 != 0) goto label_0x68a1c0;                           // 0x0068a214: bnez $v1, 0x68a1c0
    /* nop */                                                   // 0x0068a218: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068a21c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0068a220: nop 
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x0068a224: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x68a234;                         // 0x0068a228: bc1f 0x68a234
    v1 = 0x3f80 << 16;                                          // 0x0068a22c: lui $v1, 0x3f80
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x0068a230: mtc1 $v1, $f20
label_0x68a234:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0068a234: lbu $a0, 8($s1)
    v1 = 1;                                                     // 0x0068a238: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x68a2c8;                          // 0x0068a23c: beq $a0, $v1, 0x68a2c8
    /* nop */                                                   // 0x0068a240: nop 
    if (a0 == 0) goto label_0x68a254;                           // 0x0068a244: beqz $a0, 0x68a254
    v0 = 0x4248 << 16;                                          // 0x0068a248: lui $v0, 0x4248
    goto label_0x68a390;                                        // 0x0068a24c: b 0x68a390
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0068a250: lbu $a0, 3($s0)
label_0x68a254:
    v1 = a0 + 1;                                                // 0x0068a254: addiu $v1, $a0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068a258: mtc1 $v0, $f0
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0068a25c: sb $v1, 8($s1)
    FPU_F1 = FPU_F0 / FPU_F20;                                  // 0x0068a260: div.s $f1, $f0, $f20
    v0 = 0x4f00 << 16;                                          // 0x0068a264: lui $v0, 0x4f00
    /* nop */                                                   // 0x0068a268: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068a26c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068a270: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0068a274: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x68a290;                          // 0x0068a278: bc1t 0x68a290
    /* nop */                                                   // 0x0068a27c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0068a280: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0068a284: mfc1 $v1, $f1
    goto label_0x68a2ac;                                        // 0x0068a288: b 0x68a2ac
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0068a28c: sh $v1, 0xc($s1)
label_0x68a290:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0068a290: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0068a294: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0068a298: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0068a29c: mfc1 $v1, $f1
    /* nop */                                                   // 0x0068a2a0: nop 
    v1 = v1 | v0;                                               // 0x0068a2a4: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0068a2a8: sh $v1, 0xc($s1)
label_0x68a2ac:
    *(uint32_t*)((s1) + 0x218) = 0;                             // 0x0068a2ac: sw $zero, 0x218($s1)
    func_0068c420();  // 68c420                                 // 0x0068a2b0: jal 0x68c420
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0068a2b4: lbu $a0, 3($s0)
    a0 = s0 + 8;                                                // 0x0068a2b8: addiu $a0, $s0, 8
    a2 = v0 & 0xff;                                             // 0x0068a2bc: andi $a2, $v0, 0xff
    func_001b8200();  // 1b8200                                 // 0x0068a2c0: jal 0x1b8200
    a1 = 0x1b;                                                  // 0x0068a2c4: addiu $a1, $zero, 0x1b
label_0x68a2c8:
    a0 = *(uint8_t*)((s1) + 5);                                 // 0x0068a2c8: lbu $a0, 5($s1)
    v1 = 8;                                                     // 0x0068a2cc: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x68a32c;                          // 0x0068a2d0: beq $a0, $v1, 0x68a32c
    v1 = 4;                                                     // 0x0068a2d4: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x68a31c;                          // 0x0068a2d8: beq $a0, $v1, 0x68a31c
    /* nop */                                                   // 0x0068a2dc: nop 
    v1 = 2;                                                     // 0x0068a2e0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x68a30c;                          // 0x0068a2e4: beq $a0, $v1, 0x68a30c
    v1 = 1;                                                     // 0x0068a2e8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x68a2fc;                          // 0x0068a2ec: beq $a0, $v1, 0x68a2fc
    /* nop */                                                   // 0x0068a2f0: nop 
    goto label_0x68a33c;                                        // 0x0068a2f4: b 0x68a33c
    FPU_F0 = *(float*)((s1) + 0x218);  // Load float            // 0x0068a2f8: lwc1 $f0, 0x218($s1)
label_0x68a2fc:
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x0068a2fc: lwc1 $f0, 0x208($s1)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0068a300: add.s $f0, $f0, $f20
    goto label_0x68a338;                                        // 0x0068a304: b 0x68a338
    *(float*)((s1) + 0x208) = FPU_F0;  // Store float           // 0x0068a308: swc1 $f0, 0x208($s1)
label_0x68a30c:
    FPU_F0 = *(float*)((s1) + 0x200);  // Load float            // 0x0068a30c: lwc1 $f0, 0x200($s1)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0068a310: add.s $f0, $f0, $f20
    goto label_0x68a338;                                        // 0x0068a314: b 0x68a338
    *(float*)((s1) + 0x200) = FPU_F0;  // Store float           // 0x0068a318: swc1 $f0, 0x200($s1)
label_0x68a31c:
    FPU_F0 = *(float*)((s1) + 0x208);  // Load float            // 0x0068a31c: lwc1 $f0, 0x208($s1)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0068a320: sub.s $f0, $f0, $f20
    goto label_0x68a338;                                        // 0x0068a324: b 0x68a338
    *(float*)((s1) + 0x208) = FPU_F0;  // Store float           // 0x0068a328: swc1 $f0, 0x208($s1)
label_0x68a32c:
    FPU_F0 = *(float*)((s1) + 0x200);  // Load float            // 0x0068a32c: lwc1 $f0, 0x200($s1)
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0068a330: sub.s $f0, $f0, $f20
    *(float*)((s1) + 0x200) = FPU_F0;  // Store float           // 0x0068a334: swc1 $f0, 0x200($s1)
label_0x68a338:
    FPU_F0 = *(float*)((s1) + 0x218);  // Load float            // 0x0068a338: lwc1 $f0, 0x218($s1)
label_0x68a33c:
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0068a33c: add.s $f0, $f0, $f20
    *(float*)((s1) + 0x218) = FPU_F0;  // Store float           // 0x0068a340: swc1 $f0, 0x218($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0068a344: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x0068a348: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0068a34c: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068a350: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0068a354: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x68a370;                            // 0x0068a358: bgtz $v1, 0x68a370
    v1 = 0x4248 << 16;                                          // 0x0068a35c: lui $v1, 0x4248
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0068a360: lbu $v1, 8($s1)
    v1 = v1 + 1;                                                // 0x0068a364: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0068a368: sb $v1, 8($s1)
    v1 = 0x4248 << 16;                                          // 0x0068a36c: lui $v1, 0x4248
label_0x68a370:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068a370: mtc1 $v1, $f0
    FPU_F1 = *(float*)((s1) + 0x218);  // Load float            // 0x0068a374: lwc1 $f1, 0x218($s1)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0068a378: add.s $f0, $f0, $f20
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0068a37c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x68a398;                          // 0x0068a380: bc1t 0x68a398
    v1 = 0xff;                                                  // 0x0068a384: addiu $v1, $zero, 0xff
    goto label_0x68a398;                                        // 0x0068a388: b 0x68a398
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0068a38c: sb $v1, 8($s1)
label_0x68a390:
    func_0068be60();  // 68be60                                 // 0x0068a390: jal 0x68be60
    /* nop */                                                   // 0x0068a394: nop 
label_0x68a398:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0068a398: ld $ra, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068a39c: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0068a3a0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068a3a4: lq $s0, 0x10($sp)
    return;                                                     // 0x0068a3a8: jr $ra
    sp = sp + 0x40;                                             // 0x0068a3ac: addiu $sp, $sp, 0x40
}