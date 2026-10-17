void func_0059b180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0059b180: addiu $sp, $sp, -0xf0
    a2 = 0x72 << 16;                                            // 0x0059b184: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0059b188: sd $ra, 0x50($sp)
    a2 = 0x00718e60;  // a2 + -0x71a0                           // 0x0059b18c: addiu $a2, $a2, -0x71a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059b190: sq $s4, 0x40($sp)
    a1 = sp + 0xa0;                                             // 0x0059b194: addiu $a1, $sp, 0xa0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059b198: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b19c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b1a0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059b1a4: sq $s0, 0($sp)
    v1 = g_00718e60;  // Global at 0x00718e60                   // 0x0059b1a8: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0059b1ac: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0059b1b0: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0059b1b4: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x0059b1b8: lw $s0, 0x34($a0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0059b1bc: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x59ba7c;                           // 0x0059b1c0: bnez $v1, 0x59ba7c
    s1 = a0;                                                    // 0x0059b1c4: move $s1, $a0
    func_001afb10();  // 1afb10                                 // 0x0059b1c8: jal 0x1afb10
    /* nop */                                                   // 0x0059b1cc: nop 
    v1 = 1;                                                     // 0x0059b1d0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x59b1e0;                          // 0x0059b1d4: bne $v0, $v1, 0x59b1e0
    s3 = 0;                                                     // 0x0059b1d8: move $s3, $zero
    s3 = *(uint8_t*)((s0) + 3);                                 // 0x0059b1dc: lbu $s3, 3($s0)
label_0x59b1e0:
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b1e0: lw $a1, 0x48($s1)
    a0 = 0;                                                     // 0x0059b1e4: move $a0, $zero
    a2 = 0;                                                     // 0x0059b1e8: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059b1ec: jal 0x343310
    a3 = sp + 0x60;                                             // 0x0059b1f0: addiu $a3, $sp, 0x60
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b1f4: lw $v1, 0x78($s1)
    v0 = 0x47 << 16;                                            // 0x0059b1f8: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b1fc: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xc0;                                             // 0x0059b200: addiu $a0, $sp, 0xc0
    v1 = v1 << 6;                                               // 0x0059b204: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059b208: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059b20c: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059b210: addiu $a1, $v0, 0xb20
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x0059b214: lw $v1, 0x4c($s1)
    a0 = 0x22;                                                  // 0x0059b218: addiu $a0, $zero, 0x22
    if (v1 == a0) goto label_0x59b8fc;                          // 0x0059b21c: beq $v1, $a0, 0x59b8fc
    a0 = 0x21;                                                  // 0x0059b220: addiu $a0, $zero, 0x21
    if (v1 == a0) goto label_0x59b7a8;                          // 0x0059b224: beq $v1, $a0, 0x59b7a8
    /* nop */                                                   // 0x0059b228: nop 
    a0 = 0x1f;                                                  // 0x0059b22c: addiu $a0, $zero, 0x1f
    if (v1 == a0) goto label_0x59b758;                          // 0x0059b230: beq $v1, $a0, 0x59b758
    a0 = 0x1b;                                                  // 0x0059b234: addiu $a0, $zero, 0x1b
    if (v1 == a0) goto label_0x59b6e4;                          // 0x0059b238: beq $v1, $a0, 0x59b6e4
    /* nop */                                                   // 0x0059b23c: nop 
    a0 = 0x1a;                                                  // 0x0059b240: addiu $a0, $zero, 0x1a
    if (v1 == a0) goto label_0x59b6e4;                          // 0x0059b244: beq $v1, $a0, 0x59b6e4
    a0 = 0xc;                                                   // 0x0059b248: addiu $a0, $zero, 0xc
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b24c: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b250: nop 
    a0 = 0xb;                                                   // 0x0059b254: addiu $a0, $zero, 0xb
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b258: beq $v1, $a0, 0x59ba70
    a0 = 0xa;                                                   // 0x0059b25c: addiu $a0, $zero, 0xa
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b260: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b264: nop 
    a0 = 9;                                                     // 0x0059b268: addiu $a0, $zero, 9
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b26c: beq $v1, $a0, 0x59ba70
    a0 = 8;                                                     // 0x0059b270: addiu $a0, $zero, 8
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b274: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b278: nop 
    a0 = 7;                                                     // 0x0059b27c: addiu $a0, $zero, 7
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b280: beq $v1, $a0, 0x59ba70
    a0 = 6;                                                     // 0x0059b284: addiu $a0, $zero, 6
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b288: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b28c: nop 
    a0 = 5;                                                     // 0x0059b290: addiu $a0, $zero, 5
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b294: beq $v1, $a0, 0x59ba70
    a0 = 1;                                                     // 0x0059b298: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b29c: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b2a0: nop 
    a0 = 0x10;                                                  // 0x0059b2a4: addiu $a0, $zero, 0x10
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b2a8: beq $v1, $a0, 0x59ba70
    a0 = 0xf;                                                   // 0x0059b2ac: addiu $a0, $zero, 0xf
    if (v1 == a0) goto label_0x59ba70;                          // 0x0059b2b0: beq $v1, $a0, 0x59ba70
    /* nop */                                                   // 0x0059b2b4: nop 
    a0 = 0xd;                                                   // 0x0059b2b8: addiu $a0, $zero, 0xd
    if (v1 == a0) goto label_0x59b5c8;                          // 0x0059b2bc: beq $v1, $a0, 0x59b5c8
    a0 = s0;                                                    // 0x0059b2c0: move $a0, $s0
    a0 = 0xe;                                                   // 0x0059b2c4: addiu $a0, $zero, 0xe
    if (v1 == a0) goto label_0x59b4ac;                          // 0x0059b2c8: beq $v1, $a0, 0x59b4ac
    a0 = s0;                                                    // 0x0059b2cc: move $a0, $s0
    a0 = 4;                                                     // 0x0059b2d0: addiu $a0, $zero, 4
    if (v1 == a0) goto label_0x59b424;                          // 0x0059b2d4: beq $v1, $a0, 0x59b424
    a0 = 3;                                                     // 0x0059b2d8: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x59b39c;                          // 0x0059b2dc: beq $v1, $a0, 0x59b39c
    /* nop */                                                   // 0x0059b2e0: nop 
    a0 = 2;                                                     // 0x0059b2e4: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x59b2f8;                          // 0x0059b2e8: beq $v1, $a0, 0x59b2f8
    /* nop */                                                   // 0x0059b2ec: nop 
    goto label_0x59ba68;                                        // 0x0059b2f0: b 0x59ba68
    /* nop */                                                   // 0x0059b2f4: nop 
label_0x59b2f8:
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b2f8: lw $v1, 0x48($s1)
    v0 = 0x72 << 16;                                            // 0x0059b2fc: lui $v0, 0x72
    v0 = 0x00719730;  // v0 + -0x68d0                           // 0x0059b300: addiu $v0, $v0, -0x68d0
    a0 = sp + 0xe0;                                             // 0x0059b304: addiu $a0, $sp, 0xe0
    a2 = sp + 0x60;                                             // 0x0059b308: addiu $a2, $sp, 0x60
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b30c: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b310: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b314: sb $v1, 0xabb($s0)
    a1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059b318: lbu $a1, 0xbb1($s0)
    v1 = a1 << 1;                                               // 0x0059b31c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0059b320: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0059b324: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x0059b328: jal 0x191780
    a1 = v0 + v1;                                               // 0x0059b32c: addu $a1, $v0, $v1
    a0 = sp + 0xb0;                                             // 0x0059b330: addiu $a0, $sp, 0xb0
    a1 = sp + 0xc0;                                             // 0x0059b334: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b338: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b33c: addiu $a2, $sp, 0xe0
    func_00191b30();  // 191b30                                 // 0x0059b340: jal 0x191b30
    a0 = sp + 0xe0;                                             // 0x0059b344: addiu $a0, $sp, 0xe0
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0059b348: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0059b34c: move $a0, $zero
    a2 = 0;                                                     // 0x0059b350: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059b354: jal 0x343310
    a3 = sp + 0x60;                                             // 0x0059b358: addiu $a3, $sp, 0x60
    a0 = sp + 0xd0;                                             // 0x0059b35c: addiu $a0, $sp, 0xd0
    a1 = sp + 0xa0;                                             // 0x0059b360: addiu $a1, $sp, 0xa0
    func_00191780();  // 191780                                 // 0x0059b364: jal 0x191780
    a2 = sp + 0x60;                                             // 0x0059b368: addiu $a2, $sp, 0x60
    a0 = sp + 0xe0;                                             // 0x0059b36c: addiu $a0, $sp, 0xe0
    func_00191ba0();  // 191ba0                                 // 0x0059b370: jal 0x191ba0
    a1 = sp + 0xd0;                                             // 0x0059b374: addiu $a1, $sp, 0xd0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059b378: mtc1 $zero, $f1
    /* nop */                                                   // 0x0059b37c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0059b380: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x59ba7c;                         // 0x0059b384: bc1f 0x59ba7c
    a0 = s0 + 0xabc;                                            // 0x0059b388: addiu $a0, $s0, 0xabc
    func_00191c80();  // 191c80                                 // 0x0059b38c: jal 0x191c80
    a1 = sp + 0xb0;                                             // 0x0059b390: addiu $a1, $sp, 0xb0
    goto label_0x59ba74;                                        // 0x0059b394: b 0x59ba74
    a1 = *(uint8_t*)((s1) + 0x4c);                              // 0x0059b398: lbu $a1, 0x4c($s1)
label_0x59b39c:
    s4 = *(int32_t*)((s1) + 0x54);                              // 0x0059b39c: lw $s4, 0x54($s1)
    v0 = s3 << 4;                                               // 0x0059b3a0: sll $v0, $s3, 4
    a0 = v0 + s3;                                               // 0x0059b3a4: addu $a0, $v0, $s3
    a1 = 0;                                                     // 0x0059b3a8: move $a1, $zero
    v1 = a0 << 2;                                               // 0x0059b3ac: sll $v1, $a0, 2
    v0 = 0x39 << 16;                                            // 0x0059b3b0: lui $v0, 0x39
    v1 = a0 + v1;                                               // 0x0059b3b4: addu $v1, $a0, $v1
    v0 = 0x00388df0;  // v0 + -0x7210                           // 0x0059b3b8: addiu $v0, $v0, -0x7210
    s2 = v1 << 5;                                               // 0x0059b3bc: sll $s2, $v1, 5
    a2 = 0x110;                                                 // 0x0059b3c0: addiu $a2, $zero, 0x110
    v0 = v0 + s2;                                               // 0x0059b3c4: addu $v0, $v0, $s2
    v1 = s4 << 4;                                               // 0x0059b3c8: sll $v1, $s4, 4
    v1 = v1 + s4;                                               // 0x0059b3cc: addu $v1, $v1, $s4
    s3 = v1 << 4;                                               // 0x0059b3d0: sll $s3, $v1, 4
    func_00107c70();  // 107c70                                 // 0x0059b3d4: jal 0x107c70
    a0 = s3 + v0;                                               // 0x0059b3d8: addu $a0, $s3, $v0
    at = 0x72 << 16;                                            // 0x0059b3dc: lui $at, 0x72
    a3 = *(uint8_t*)((s0) + 3);                                 // 0x0059b3e0: lbu $a3, 3($s0)
    a2 = g_00718810;  // Global at 0x00718810                   // 0x0059b3e4: lw $a2, -0x77f0($at)
    a0 = s4 & 0xff;                                             // 0x0059b3e8: andi $a0, $s4, 0xff
    func_0058e0a0();  // 58e0a0                                 // 0x0059b3ec: jal 0x58e0a0
    a1 = 4;                                                     // 0x0059b3f0: addiu $a1, $zero, 4
    v1 = 0x39 << 16;                                            // 0x0059b3f4: lui $v1, 0x39
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b3f8: lw $a1, 0x50($s1)
    v1 = 0x00388e50;  // v1 + -0x71b0                           // 0x0059b3fc: addiu $v1, $v1, -0x71b0
    a0 = v1 + s2;                                               // 0x0059b400: addu $a0, $v1, $s2
    v1 = 0x39 << 16;                                            // 0x0059b404: lui $v1, 0x39
    a0 = s3 + a0;                                               // 0x0059b408: addu $a0, $s3, $a0
    v1 = 0x00388e54;  // v1 + -0x71ac                           // 0x0059b40c: addiu $v1, $v1, -0x71ac
    v1 = v1 + s2;                                               // 0x0059b410: addu $v1, $v1, $s2
    v1 = s3 + v1;                                               // 0x0059b414: addu $v1, $s3, $v1
    *(uint32_t*)(a0) = a1;                                      // 0x0059b418: sw $a1, 0($a0)
    goto label_0x59ba7c;                                        // 0x0059b41c: b 0x59ba7c
    *(uint32_t*)(v1) = s1;                                      // 0x0059b420: sw $s1, 0($v1)
label_0x59b424:
    s2 = *(int32_t*)((s1) + 0x54);                              // 0x0059b424: lw $s2, 0x54($s1)
    v0 = s3 << 4;                                               // 0x0059b428: sll $v0, $s3, 4
    a0 = v0 + s3;                                               // 0x0059b42c: addu $a0, $v0, $s3
    a1 = 0;                                                     // 0x0059b430: move $a1, $zero
    v1 = a0 << 2;                                               // 0x0059b434: sll $v1, $a0, 2
    v0 = 0x39 << 16;                                            // 0x0059b438: lui $v0, 0x39
    v1 = a0 + v1;                                               // 0x0059b43c: addu $v1, $a0, $v1
    v0 = 0x00388df0;  // v0 + -0x7210                           // 0x0059b440: addiu $v0, $v0, -0x7210
    s3 = v1 << 5;                                               // 0x0059b444: sll $s3, $v1, 5
    a2 = 0x110;                                                 // 0x0059b448: addiu $a2, $zero, 0x110
    v0 = v0 + s3;                                               // 0x0059b44c: addu $v0, $v0, $s3
    v1 = s2 << 4;                                               // 0x0059b450: sll $v1, $s2, 4
    v1 = v1 + s2;                                               // 0x0059b454: addu $v1, $v1, $s2
    s4 = v1 << 4;                                               // 0x0059b458: sll $s4, $v1, 4
    func_00107c70();  // 107c70                                 // 0x0059b45c: jal 0x107c70
    a0 = s4 + v0;                                               // 0x0059b460: addu $a0, $s4, $v0
    at = 0x72 << 16;                                            // 0x0059b464: lui $at, 0x72
    a3 = *(uint8_t*)((s0) + 3);                                 // 0x0059b468: lbu $a3, 3($s0)
    a2 = g_0071880c;  // Global at 0x0071880c                   // 0x0059b46c: lw $a2, -0x77f4($at)
    a0 = s2 & 0xff;                                             // 0x0059b470: andi $a0, $s2, 0xff
    func_0058e0a0();  // 58e0a0                                 // 0x0059b474: jal 0x58e0a0
    a1 = 3;                                                     // 0x0059b478: addiu $a1, $zero, 3
    v1 = 0x39 << 16;                                            // 0x0059b47c: lui $v1, 0x39
    a1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b480: lw $a1, 0x50($s1)
    v1 = 0x00388e50;  // v1 + -0x71b0                           // 0x0059b484: addiu $v1, $v1, -0x71b0
    a0 = v1 + s3;                                               // 0x0059b488: addu $a0, $v1, $s3
    v1 = 0x39 << 16;                                            // 0x0059b48c: lui $v1, 0x39
    a0 = s4 + a0;                                               // 0x0059b490: addu $a0, $s4, $a0
    v1 = 0x00388e54;  // v1 + -0x71ac                           // 0x0059b494: addiu $v1, $v1, -0x71ac
    v1 = v1 + s3;                                               // 0x0059b498: addu $v1, $v1, $s3
    v1 = s4 + v1;                                               // 0x0059b49c: addu $v1, $s4, $v1
    *(uint32_t*)(a0) = a1;                                      // 0x0059b4a0: sw $a1, 0($a0)
    goto label_0x59ba7c;                                        // 0x0059b4a4: b 0x59ba7c
    *(uint32_t*)(v1) = s1;                                      // 0x0059b4a8: sw $s1, 0($v1)
label_0x59b4ac:
    func_0059b090();  // 59b090                                 // 0x0059b4ac: jal 0x59b090
    a1 = s1 + 0x50;                                             // 0x0059b4b0: addiu $a1, $s1, 0x50
    if (v0 == 0) goto label_0x59ba7c;                           // 0x0059b4b4: beqz $v0, 0x59ba7c
    /* nop */                                                   // 0x0059b4b8: nop 
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b4bc: lw $v1, 0x48($s1)
    a1 = 0x72 << 16;                                            // 0x0059b4c0: lui $a1, 0x72
    v0 = 0x13;                                                  // 0x0059b4c4: addiu $v0, $zero, 0x13
    a0 = sp + 0xe0;                                             // 0x0059b4c8: addiu $a0, $sp, 0xe0
    a1 = 0x00719760;  // a1 + -0x68a0                           // 0x0059b4cc: addiu $a1, $a1, -0x68a0
    a2 = sp + 0x60;                                             // 0x0059b4d0: addiu $a2, $sp, 0x60
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b4d4: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b4d8: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b4dc: sb $v1, 0xabb($s0)
    func_00191780();  // 191780                                 // 0x0059b4e0: jal 0x191780
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059b4e4: sb $v0, 0xab9($s0)
    a0 = s0 + 0xabc;                                            // 0x0059b4e8: addiu $a0, $s0, 0xabc
    a1 = sp + 0xc0;                                             // 0x0059b4ec: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b4f0: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b4f4: addiu $a2, $sp, 0xe0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b4f8: lw $v1, 0x50($s1)
    v0 = 2;                                                     // 0x0059b4fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b528;                          // 0x0059b500: beq $v1, $v0, 0x59b528
    a1 = 1;                                                     // 0x0059b504: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b518;                          // 0x0059b508: beq $v1, $a1, 0x59b518
    /* nop */                                                   // 0x0059b50c: nop 
    goto label_0x59b560;                                        // 0x0059b510: b 0x59b560
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b514: lw $v1, 0x58($s1)
label_0x59b518:
    func_005433f0();  // 5433f0                                 // 0x0059b518: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b51c: lw $a0, 0x54($s1)
    goto label_0x59b55c;                                        // 0x0059b520: b 0x59b55c
    /* nop */                                                   // 0x0059b524: nop 
label_0x59b528:
    func_001afb10();  // 1afb10                                 // 0x0059b528: jal 0x1afb10
    /* nop */                                                   // 0x0059b52c: nop 
    a1 = 1;                                                     // 0x0059b530: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b550;                          // 0x0059b534: bne $v0, $a1, 0x59b550
    /* nop */                                                   // 0x0059b538: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b53c: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b540: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b544: lw $a0, 0x54($s1)
    goto label_0x59b55c;                                        // 0x0059b548: b 0x59b55c
    /* nop */                                                   // 0x0059b54c: nop 
label_0x59b550:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b550: lw $a0, 0x54($s1)
    func_00543620();  // 543620                                 // 0x0059b554: jal 0x543620
    a2 = 0;                                                     // 0x0059b558: move $a2, $zero
label_0x59b55c:
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b55c: lw $v1, 0x58($s1)
label_0x59b560:
    v0 = 2;                                                     // 0x0059b560: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b58c;                          // 0x0059b564: beq $v1, $v0, 0x59b58c
    a1 = 1;                                                     // 0x0059b568: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b57c;                          // 0x0059b56c: beq $v1, $a1, 0x59b57c
    /* nop */                                                   // 0x0059b570: nop 
    goto label_0x59ba70;                                        // 0x0059b574: b 0x59ba70
    /* nop */                                                   // 0x0059b578: nop 
label_0x59b57c:
    func_005433f0();  // 5433f0                                 // 0x0059b57c: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b580: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b584: b 0x59ba70
    /* nop */                                                   // 0x0059b588: nop 
label_0x59b58c:
    func_001afb10();  // 1afb10                                 // 0x0059b58c: jal 0x1afb10
    /* nop */                                                   // 0x0059b590: nop 
    a1 = 1;                                                     // 0x0059b594: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b5b4;                          // 0x0059b598: bne $v0, $a1, 0x59b5b4
    /* nop */                                                   // 0x0059b59c: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b5a0: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b5a4: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b5a8: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b5ac: b 0x59ba70
    /* nop */                                                   // 0x0059b5b0: nop 
label_0x59b5b4:
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b5b4: lw $a0, 0x5c($s1)
    func_00543620();  // 543620                                 // 0x0059b5b8: jal 0x543620
    a2 = 0;                                                     // 0x0059b5bc: move $a2, $zero
    goto label_0x59ba70;                                        // 0x0059b5c0: b 0x59ba70
    /* nop */                                                   // 0x0059b5c4: nop 
label_0x59b5c8:
    func_0059b090();  // 59b090                                 // 0x0059b5c8: jal 0x59b090
    a1 = s1 + 0x50;                                             // 0x0059b5cc: addiu $a1, $s1, 0x50
    if (v0 == 0) goto label_0x59ba7c;                           // 0x0059b5d0: beqz $v0, 0x59ba7c
    /* nop */                                                   // 0x0059b5d4: nop 
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b5d8: lw $v1, 0x48($s1)
    a1 = 0x72 << 16;                                            // 0x0059b5dc: lui $a1, 0x72
    v0 = 0x13;                                                  // 0x0059b5e0: addiu $v0, $zero, 0x13
    a0 = sp + 0xe0;                                             // 0x0059b5e4: addiu $a0, $sp, 0xe0
    a1 = 0x00719780;  // a1 + -0x6880                           // 0x0059b5e8: addiu $a1, $a1, -0x6880
    a2 = sp + 0x60;                                             // 0x0059b5ec: addiu $a2, $sp, 0x60
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b5f0: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b5f4: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b5f8: sb $v1, 0xabb($s0)
    func_00191780();  // 191780                                 // 0x0059b5fc: jal 0x191780
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059b600: sb $v0, 0xab9($s0)
    a0 = s0 + 0xabc;                                            // 0x0059b604: addiu $a0, $s0, 0xabc
    a1 = sp + 0xc0;                                             // 0x0059b608: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b60c: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b610: addiu $a2, $sp, 0xe0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b614: lw $v1, 0x50($s1)
    v0 = 2;                                                     // 0x0059b618: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b644;                          // 0x0059b61c: beq $v1, $v0, 0x59b644
    a1 = 1;                                                     // 0x0059b620: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b634;                          // 0x0059b624: beq $v1, $a1, 0x59b634
    /* nop */                                                   // 0x0059b628: nop 
    goto label_0x59b67c;                                        // 0x0059b62c: b 0x59b67c
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b630: lw $v1, 0x58($s1)
label_0x59b634:
    func_005433f0();  // 5433f0                                 // 0x0059b634: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b638: lw $a0, 0x54($s1)
    goto label_0x59b678;                                        // 0x0059b63c: b 0x59b678
    /* nop */                                                   // 0x0059b640: nop 
label_0x59b644:
    func_001afb10();  // 1afb10                                 // 0x0059b644: jal 0x1afb10
    /* nop */                                                   // 0x0059b648: nop 
    a1 = 1;                                                     // 0x0059b64c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b66c;                          // 0x0059b650: bne $v0, $a1, 0x59b66c
    /* nop */                                                   // 0x0059b654: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b658: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b65c: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b660: lw $a0, 0x54($s1)
    goto label_0x59b678;                                        // 0x0059b664: b 0x59b678
    /* nop */                                                   // 0x0059b668: nop 
label_0x59b66c:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b66c: lw $a0, 0x54($s1)
    func_00543620();  // 543620                                 // 0x0059b670: jal 0x543620
    a2 = 0;                                                     // 0x0059b674: move $a2, $zero
label_0x59b678:
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b678: lw $v1, 0x58($s1)
label_0x59b67c:
    v0 = 2;                                                     // 0x0059b67c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b6a8;                          // 0x0059b680: beq $v1, $v0, 0x59b6a8
    a1 = 1;                                                     // 0x0059b684: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b698;                          // 0x0059b688: beq $v1, $a1, 0x59b698
    /* nop */                                                   // 0x0059b68c: nop 
    goto label_0x59ba70;                                        // 0x0059b690: b 0x59ba70
    /* nop */                                                   // 0x0059b694: nop 
label_0x59b698:
    func_005433f0();  // 5433f0                                 // 0x0059b698: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b69c: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b6a0: b 0x59ba70
    /* nop */                                                   // 0x0059b6a4: nop 
label_0x59b6a8:
    func_001afb10();  // 1afb10                                 // 0x0059b6a8: jal 0x1afb10
    /* nop */                                                   // 0x0059b6ac: nop 
    a1 = 1;                                                     // 0x0059b6b0: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b6d0;                          // 0x0059b6b4: bne $v0, $a1, 0x59b6d0
    /* nop */                                                   // 0x0059b6b8: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b6bc: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b6c0: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b6c4: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b6c8: b 0x59ba70
    /* nop */                                                   // 0x0059b6cc: nop 
label_0x59b6d0:
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b6d0: lw $a0, 0x5c($s1)
    func_00543620();  // 543620                                 // 0x0059b6d4: jal 0x543620
    a2 = 0;                                                     // 0x0059b6d8: move $a2, $zero
    goto label_0x59ba70;                                        // 0x0059b6dc: b 0x59ba70
    /* nop */                                                   // 0x0059b6e0: nop 
label_0x59b6e4:
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b6e4: lw $v1, 0x48($s1)
    v0 = 0x47 << 16;                                            // 0x0059b6e8: lui $v0, 0x47
    a1 = 0x72 << 16;                                            // 0x0059b6ec: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b6f0: addiu $v0, $v0, 0x47e0
    a1 = 0x007197a0;  // a1 + -0x6860                           // 0x0059b6f4: addiu $a1, $a1, -0x6860
    a0 = sp + 0xe0;                                             // 0x0059b6f8: addiu $a0, $sp, 0xe0
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b6fc: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b700: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b704: sb $v1, 0xabb($s0)
    a2 = *(int32_t*)((s1) + 0x4c);                              // 0x0059b708: lw $a2, 0x4c($s1)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b70c: lw $v1, 0x78($s1)
    a3 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059b710: lbu $a3, 0xbb1($s0)
    a2 = a2 + -0x1a;                                            // 0x0059b714: addiu $a2, $a2, -0x1a
    a2 = a2 << 1;                                               // 0x0059b718: sll $a2, $a2, 1
    v1 = v1 << 6;                                               // 0x0059b71c: sll $v1, $v1, 6
    a3 = a3 + a2;                                               // 0x0059b720: addu $a3, $a3, $a2
    v0 = v0 + v1;                                               // 0x0059b724: addu $v0, $v0, $v1
    a2 = v0 + 0xb20;                                            // 0x0059b728: addiu $a2, $v0, 0xb20
    v0 = a3 << 1;                                               // 0x0059b72c: sll $v0, $a3, 1
    v0 = v0 + a3;                                               // 0x0059b730: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x0059b734: sll $v0, $v0, 2
    func_00191780();  // 191780                                 // 0x0059b738: jal 0x191780
    a1 = a1 + v0;                                               // 0x0059b73c: addu $a1, $a1, $v0
    a0 = s0 + 0xabc;                                            // 0x0059b740: addiu $a0, $s0, 0xabc
    a1 = sp + 0xc0;                                             // 0x0059b744: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b748: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b74c: addiu $a2, $sp, 0xe0
    goto label_0x59ba70;                                        // 0x0059b750: b 0x59ba70
    /* nop */                                                   // 0x0059b754: nop 
label_0x59b758:
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b758: lw $v1, 0x48($s1)
    v0 = 0x47 << 16;                                            // 0x0059b75c: lui $v0, 0x47
    a1 = 0x72 << 16;                                            // 0x0059b760: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b764: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xe0;                                             // 0x0059b768: addiu $a0, $sp, 0xe0
    a1 = 0x007197d0;  // a1 + -0x6830                           // 0x0059b76c: addiu $a1, $a1, -0x6830
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b770: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b774: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b778: sb $v1, 0xabb($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b77c: lw $v1, 0x78($s1)
    v1 = v1 << 6;                                               // 0x0059b780: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059b784: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x0059b788: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059b78c: addiu $a2, $v0, 0xb20
    a0 = s0 + 0xabc;                                            // 0x0059b790: addiu $a0, $s0, 0xabc
    a1 = sp + 0xc0;                                             // 0x0059b794: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b798: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b79c: addiu $a2, $sp, 0xe0
    goto label_0x59ba70;                                        // 0x0059b7a0: b 0x59ba70
    /* nop */                                                   // 0x0059b7a4: nop 
label_0x59b7a8:
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b7a8: lw $a1, 0x48($s1)
    v0 = 0x47 << 16;                                            // 0x0059b7ac: lui $v0, 0x47
    v1 = 0x2e;                                                  // 0x0059b7b0: addiu $v1, $zero, 0x2e
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b7b4: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xc0;                                             // 0x0059b7b8: addiu $a0, $sp, 0xc0
    *(uint32_t*)((s0) + 0xac8) = a1;                            // 0x0059b7bc: sw $a1, 0xac8($s0)
    a1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b7c0: lw $a1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = a1;                             // 0x0059b7c4: sb $a1, 0xabb($s0)
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059b7c8: sb $v1, 0xab9($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b7cc: lw $v1, 0x78($s1)
    v1 = v1 << 6;                                               // 0x0059b7d0: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059b7d4: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059b7d8: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059b7dc: addiu $a1, $v0, 0xb20
    a3 = *(int32_t*)((s1) + 0x44);                              // 0x0059b7e0: lw $a3, 0x44($s1)
    v0 = 0x47 << 16;                                            // 0x0059b7e4: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b7e8: lw $v1, 0x78($s1)
    a1 = 0x72 << 16;                                            // 0x0059b7ec: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b7f0: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x0059b7f4: addiu $a1, $a1, -0x6b10
    a0 = sp + 0xe0;                                             // 0x0059b7f8: addiu $a0, $sp, 0xe0
    a2 = a3 << 1;                                               // 0x0059b7fc: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x0059b800: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0059b804: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059b808: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0059b80c: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x0059b810: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0059b814: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059b818: addiu $a2, $v0, 0xb20
    a0 = s0 + 0xabc;                                            // 0x0059b81c: addiu $a0, $s0, 0xabc
    a1 = sp + 0xc0;                                             // 0x0059b820: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b824: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b828: addiu $a2, $sp, 0xe0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b82c: lw $v1, 0x50($s1)
    v0 = 2;                                                     // 0x0059b830: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b85c;                          // 0x0059b834: beq $v1, $v0, 0x59b85c
    a1 = 1;                                                     // 0x0059b838: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b84c;                          // 0x0059b83c: beq $v1, $a1, 0x59b84c
    /* nop */                                                   // 0x0059b840: nop 
    goto label_0x59b894;                                        // 0x0059b844: b 0x59b894
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b848: lw $v1, 0x58($s1)
label_0x59b84c:
    func_005433f0();  // 5433f0                                 // 0x0059b84c: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b850: lw $a0, 0x54($s1)
    goto label_0x59b890;                                        // 0x0059b854: b 0x59b890
    /* nop */                                                   // 0x0059b858: nop 
label_0x59b85c:
    func_001afb10();  // 1afb10                                 // 0x0059b85c: jal 0x1afb10
    /* nop */                                                   // 0x0059b860: nop 
    a1 = 1;                                                     // 0x0059b864: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b884;                          // 0x0059b868: bne $v0, $a1, 0x59b884
    /* nop */                                                   // 0x0059b86c: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b870: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b874: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b878: lw $a0, 0x54($s1)
    goto label_0x59b890;                                        // 0x0059b87c: b 0x59b890
    /* nop */                                                   // 0x0059b880: nop 
label_0x59b884:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b884: lw $a0, 0x54($s1)
    func_00543620();  // 543620                                 // 0x0059b888: jal 0x543620
    a2 = 0;                                                     // 0x0059b88c: move $a2, $zero
label_0x59b890:
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b890: lw $v1, 0x58($s1)
label_0x59b894:
    v0 = 2;                                                     // 0x0059b894: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b8c0;                          // 0x0059b898: beq $v1, $v0, 0x59b8c0
    a1 = 1;                                                     // 0x0059b89c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b8b0;                          // 0x0059b8a0: beq $v1, $a1, 0x59b8b0
    /* nop */                                                   // 0x0059b8a4: nop 
    goto label_0x59ba70;                                        // 0x0059b8a8: b 0x59ba70
    /* nop */                                                   // 0x0059b8ac: nop 
label_0x59b8b0:
    func_005433f0();  // 5433f0                                 // 0x0059b8b0: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b8b4: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b8b8: b 0x59ba70
    /* nop */                                                   // 0x0059b8bc: nop 
label_0x59b8c0:
    func_001afb10();  // 1afb10                                 // 0x0059b8c0: jal 0x1afb10
    /* nop */                                                   // 0x0059b8c4: nop 
    a1 = 1;                                                     // 0x0059b8c8: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b8e8;                          // 0x0059b8cc: bne $v0, $a1, 0x59b8e8
    /* nop */                                                   // 0x0059b8d0: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b8d4: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b8d8: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b8dc: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059b8e0: b 0x59ba70
    /* nop */                                                   // 0x0059b8e4: nop 
label_0x59b8e8:
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059b8e8: lw $a0, 0x5c($s1)
    func_00543620();  // 543620                                 // 0x0059b8ec: jal 0x543620
    a2 = 0;                                                     // 0x0059b8f0: move $a2, $zero
    goto label_0x59ba70;                                        // 0x0059b8f4: b 0x59ba70
    /* nop */                                                   // 0x0059b8f8: nop 
label_0x59b8fc:
    v1 = *(int32_t*)((s1) + 0x48);                              // 0x0059b8fc: lw $v1, 0x48($s1)
    v0 = 0x47 << 16;                                            // 0x0059b900: lui $v0, 0x47
    a1 = 0x72 << 16;                                            // 0x0059b904: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059b908: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xe0;                                             // 0x0059b90c: addiu $a0, $sp, 0xe0
    a1 = 0x007197e0;  // a1 + -0x6820                           // 0x0059b910: addiu $a1, $a1, -0x6820
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x0059b914: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b918: lw $v1, 0x78($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x0059b91c: sb $v1, 0xabb($s0)
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x0059b920: lw $v1, 0x78($s1)
    v1 = v1 << 6;                                               // 0x0059b924: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059b928: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x0059b92c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059b930: addiu $a2, $v0, 0xb20
    a0 = sp + 0xb0;                                             // 0x0059b934: addiu $a0, $sp, 0xb0
    a1 = sp + 0xc0;                                             // 0x0059b938: addiu $a1, $sp, 0xc0
    func_003434f0();  // 3434f0                                 // 0x0059b93c: jal 0x3434f0
    a2 = sp + 0xe0;                                             // 0x0059b940: addiu $a2, $sp, 0xe0
    func_00191b30();  // 191b30                                 // 0x0059b944: jal 0x191b30
    a0 = sp + 0xe0;                                             // 0x0059b948: addiu $a0, $sp, 0xe0
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0059b94c: lh $a1, 0x92($s0)
    a0 = 0;                                                     // 0x0059b950: move $a0, $zero
    a2 = 0;                                                     // 0x0059b954: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0059b958: jal 0x343310
    a3 = sp + 0x60;                                             // 0x0059b95c: addiu $a3, $sp, 0x60
    a0 = sp + 0xd0;                                             // 0x0059b960: addiu $a0, $sp, 0xd0
    a1 = sp + 0xa0;                                             // 0x0059b964: addiu $a1, $sp, 0xa0
    func_00191780();  // 191780                                 // 0x0059b968: jal 0x191780
    a2 = sp + 0x60;                                             // 0x0059b96c: addiu $a2, $sp, 0x60
    a0 = sp + 0xe0;                                             // 0x0059b970: addiu $a0, $sp, 0xe0
    func_00191ba0();  // 191ba0                                 // 0x0059b974: jal 0x191ba0
    a1 = sp + 0xd0;                                             // 0x0059b978: addiu $a1, $sp, 0xd0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0059b97c: mtc1 $zero, $f1
    /* nop */                                                   // 0x0059b980: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0059b984: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x59ba7c;                         // 0x0059b988: bc1f 0x59ba7c
    a0 = s0 + 0xabc;                                            // 0x0059b98c: addiu $a0, $s0, 0xabc
    func_00191c80();  // 191c80                                 // 0x0059b990: jal 0x191c80
    a1 = sp + 0xb0;                                             // 0x0059b994: addiu $a1, $sp, 0xb0
    v1 = *(int32_t*)((s1) + 0x50);                              // 0x0059b998: lw $v1, 0x50($s1)
    v0 = 2;                                                     // 0x0059b99c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59b9c8;                          // 0x0059b9a0: beq $v1, $v0, 0x59b9c8
    a1 = 1;                                                     // 0x0059b9a4: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59b9b8;                          // 0x0059b9a8: beq $v1, $a1, 0x59b9b8
    /* nop */                                                   // 0x0059b9ac: nop 
    goto label_0x59ba00;                                        // 0x0059b9b0: b 0x59ba00
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b9b4: lw $v1, 0x58($s1)
label_0x59b9b8:
    func_005433f0();  // 5433f0                                 // 0x0059b9b8: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b9bc: lw $a0, 0x54($s1)
    goto label_0x59b9fc;                                        // 0x0059b9c0: b 0x59b9fc
    /* nop */                                                   // 0x0059b9c4: nop 
label_0x59b9c8:
    func_001afb10();  // 1afb10                                 // 0x0059b9c8: jal 0x1afb10
    /* nop */                                                   // 0x0059b9cc: nop 
    a1 = 1;                                                     // 0x0059b9d0: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59b9f0;                          // 0x0059b9d4: bne $v0, $a1, 0x59b9f0
    /* nop */                                                   // 0x0059b9d8: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059b9dc: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059b9e0: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b9e4: lw $a0, 0x54($s1)
    goto label_0x59b9fc;                                        // 0x0059b9e8: b 0x59b9fc
    /* nop */                                                   // 0x0059b9ec: nop 
label_0x59b9f0:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x0059b9f0: lw $a0, 0x54($s1)
    func_00543620();  // 543620                                 // 0x0059b9f4: jal 0x543620
    a2 = 0;                                                     // 0x0059b9f8: move $a2, $zero
label_0x59b9fc:
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x0059b9fc: lw $v1, 0x58($s1)
label_0x59ba00:
    v0 = 2;                                                     // 0x0059ba00: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x59ba2c;                          // 0x0059ba04: beq $v1, $v0, 0x59ba2c
    a1 = 1;                                                     // 0x0059ba08: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x59ba1c;                          // 0x0059ba0c: beq $v1, $a1, 0x59ba1c
    /* nop */                                                   // 0x0059ba10: nop 
    goto label_0x59ba70;                                        // 0x0059ba14: b 0x59ba70
    /* nop */                                                   // 0x0059ba18: nop 
label_0x59ba1c:
    func_005433f0();  // 5433f0                                 // 0x0059ba1c: jal 0x5433f0
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059ba20: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059ba24: b 0x59ba70
    /* nop */                                                   // 0x0059ba28: nop 
label_0x59ba2c:
    func_001afb10();  // 1afb10                                 // 0x0059ba2c: jal 0x1afb10
    /* nop */                                                   // 0x0059ba30: nop 
    a1 = 1;                                                     // 0x0059ba34: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59ba54;                          // 0x0059ba38: bne $v0, $a1, 0x59ba54
    /* nop */                                                   // 0x0059ba3c: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059ba40: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059ba44: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059ba48: lw $a0, 0x5c($s1)
    goto label_0x59ba70;                                        // 0x0059ba4c: b 0x59ba70
    /* nop */                                                   // 0x0059ba50: nop 
label_0x59ba54:
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059ba54: lw $a0, 0x5c($s1)
    func_00543620();  // 543620                                 // 0x0059ba58: jal 0x543620
    a2 = 0;                                                     // 0x0059ba5c: move $a2, $zero
    goto label_0x59ba70;                                        // 0x0059ba60: b 0x59ba70
    /* nop */                                                   // 0x0059ba64: nop 
label_0x59ba68:
    goto label_0x59ba80;                                        // 0x0059ba68: b 0x59ba80
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059ba6c: ld $ra, 0x50($sp)
label_0x59ba70:
    a1 = *(uint8_t*)((s1) + 0x4c);                              // 0x0059ba70: lbu $a1, 0x4c($s1)
label_0x59ba74:
    func_00543dc0();  // 543dc0                                 // 0x0059ba74: jal 0x543dc0
    a0 = s0;                                                    // 0x0059ba78: move $a0, $s0
label_0x59ba7c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0059ba7c: ld $ra, 0x50($sp)
label_0x59ba80:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059ba80: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059ba84: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059ba88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059ba8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059ba90: lq $s0, 0($sp)
    return;                                                     // 0x0059ba94: jr $ra
    sp = sp + 0xf0;                                             // 0x0059ba98: addiu $sp, $sp, 0xf0
}