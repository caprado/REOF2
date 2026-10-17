void func_0059c120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x0059c120: addiu $sp, $sp, -0x130
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0059c124: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0059c128: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0059c12c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0059c130: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x0059c134: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0059c138: sq $s3, 0x40($sp)
    a0 = 0;                                                     // 0x0059c13c: move $a0, $zero
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0059c140: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0059c144: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0059c148: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0059c14c: swc1 $f21, 4($sp)
    func_00597420();  // 597420                                 // 0x0059c150: jal 0x597420
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0059c154: swc1 $f20, 0($sp)
    s4 = v0;                                                    // 0x0059c158: move $s4, $v0
    if (s4 != 0) goto label_0x59c16c;                           // 0x0059c15c: bnez $s4, 0x59c16c
    /* nop */                                                   // 0x0059c160: nop 
    goto label_0x59c4c0;                                        // 0x0059c164: b 0x59c4c0
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059c168: ld $ra, 0x80($sp)
label_0x59c16c:
    v0 = 0x84;                                                  // 0x0059c16c: addiu $v0, $zero, 0x84
    v1 = 1;                                                     // 0x0059c170: addiu $v1, $zero, 1
    *(uint8_t*)((s4) + 0x30) = v0;                              // 0x0059c174: sb $v0, 0x30($s4)
    a0 = sp + 0x120;                                            // 0x0059c178: addiu $a0, $sp, 0x120
    *(uint8_t*)((s4) + 0x31) = v1;                              // 0x0059c17c: sb $v1, 0x31($s4)
    v0 = 0x47 << 16;                                            // 0x0059c180: lui $v0, 0x47
    *(uint8_t*)((s4) + 0x3d) = 0;                               // 0x0059c184: sb $zero, 0x3d($s4)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c188: addiu $v0, $v0, 0x47e0
    v1 = *(uint8_t*)((s5) + 0x32);                              // 0x0059c18c: lbu $v1, 0x32($s5)
    *(uint8_t*)((s4) + 0x32) = v1;                              // 0x0059c190: sb $v1, 0x32($s4)
    v1 = *(int32_t*)((s5) + 0x4c);                              // 0x0059c194: lw $v1, 0x4c($s5)
    v1 = v1 << 6;                                               // 0x0059c198: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c19c: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059c1a0: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059c1a4: addiu $a1, $v0, 0xb20
    v1 = *(int32_t*)((s5) + 0x4c);                              // 0x0059c1a8: lw $v1, 0x4c($s5)
    v0 = 0x47 << 16;                                            // 0x0059c1ac: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c1b0: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x90;                                             // 0x0059c1b4: addiu $a0, $sp, 0x90
    v1 = v1 << 6;                                               // 0x0059c1b8: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c1bc: addu $v0, $v0, $v1
    func_001911e0();  // 1911e0                                 // 0x0059c1c0: jal 0x1911e0
    a1 = v0 + 0xb20;                                            // 0x0059c1c4: addiu $a1, $v0, 0xb20
    s2 = 0;                                                     // 0x0059c1c8: move $s2, $zero
    s1 = sp + 0x114;                                            // 0x0059c1cc: addiu $s1, $sp, 0x114
    s0 = sp + 0x118;                                            // 0x0059c1d0: addiu $s0, $sp, 0x118
label_0x59c1d4:
    v0 = s2 << 3;                                               // 0x0059c1d4: sll $v0, $s2, 3
    a0 = sp + 0x110;                                            // 0x0059c1d8: addiu $a0, $sp, 0x110
    v0 = s5 + v0;                                               // 0x0059c1dc: addu $v0, $s5, $v0
    a1 = a0;                                                    // 0x0059c1e0: move $a1, $a0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0059c1e4: lwc1 $f0, 0($v0)
    a2 = sp + 0x120;                                            // 0x0059c1e8: addiu $a2, $sp, 0x120
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059c1ec: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x110) = FPU_F0;  // Store float           // 0x0059c1f0: swc1 $f0, 0x110($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x0059c1f4: sw $zero, 0($s1)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x0059c1f8: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059c1fc: cvt.s.w $f0, $f0
    func_00343560();  // 343560                                 // 0x0059c200: jal 0x343560
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x0059c204: swc1 $f0, 0($s0)
    a0 = sp + 0x100;                                            // 0x0059c208: addiu $a0, $sp, 0x100
    a1 = sp + 0x110;                                            // 0x0059c20c: addiu $a1, $sp, 0x110
    func_00191780();  // 191780                                 // 0x0059c210: jal 0x191780
    a2 = sp + 0x90;                                             // 0x0059c214: addiu $a2, $sp, 0x90
    v0 = sp + 0x100;                                            // 0x0059c218: addiu $v0, $sp, 0x100
    v1 = s2 << 1;                                               // 0x0059c21c: sll $v1, $s2, 1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0059c220: lwc1 $f2, 0($v0)
    v1 = v1 + s2;                                               // 0x0059c224: addu $v1, $v1, $s2
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0059c228: lwc1 $f1, 4($v0)
    v1 = v1 << 2;                                               // 0x0059c22c: sll $v1, $v1, 2
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0059c230: lwc1 $f0, 8($v0)
    v1 = v1 + sp;                                               // 0x0059c234: addu $v1, $v1, $sp
    v1 = v1 + 0xd0;                                             // 0x0059c238: addiu $v1, $v1, 0xd0
    s2 = s2 + 1;                                                // 0x0059c23c: addiu $s2, $s2, 1
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0059c240: swc1 $f2, 0($v1)
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x0059c244: sltiu $v0, $s2, 4
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0059c248: swc1 $f1, 4($v1)
    if (v0 != 0) goto label_0x59c1d4;                           // 0x0059c24c: bnez $v0, 0x59c1d4
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0059c250: swc1 $f0, 8($v1)
    v0 = 0x2710;                                                // 0x0059c254: addiu $v0, $zero, 0x2710
    s1 = 0xff;                                                  // 0x0059c258: daddiu $s1, $zero, 0xff
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059c25c: mtc1 $v0, $f0
    s0 = s1;                                                    // 0x0059c260: move $s0, $s1
    s2 = 0;                                                     // 0x0059c264: move $s2, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0059c268: cvt.s.w $f20, $f0
    v0 = s0 & 0xff;                                             // 0x0059c26c: andi $v0, $s0, 0xff
label_0x59c270:
    if (v0 == s2) goto label_0x59c2a0;                          // 0x0059c270: beq $v0, $s2, 0x59c2a0
    v0 = s2 << 1;                                               // 0x0059c274: sll $v0, $s2, 1
    v0 = v0 + s2;                                               // 0x0059c278: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x0059c27c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0059c280: addu $v0, $v0, $sp
    func_00191e50();  // 191e50                                 // 0x0059c284: jal 0x191e50
    FPU_F12 = *(float*)((v0) + 0xd8);  // Load float            // 0x0059c288: lwc1 $f12, 0xd8($v0)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0059c28c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x59c2a0;                          // 0x0059c290: bc1t 0x59c2a0
    /* nop */                                                   // 0x0059c294: nop 
    FPU_F20 = FPU_F0;                                           // 0x0059c298: mov.s $f20, $f0
    s0 = s2 & 0xff;                                             // 0x0059c29c: andi $s0, $s2, 0xff
label_0x59c2a0:
    s2 = s2 + 1;                                                // 0x0059c2a0: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x0059c2a4: sltiu $v0, $s2, 4
    if (v0 != 0) goto label_0x59c270;                           // 0x0059c2a8: bnez $v0, 0x59c270
    v0 = s0 & 0xff;                                             // 0x0059c2ac: andi $v0, $s0, 0xff
    v0 = 0x2710;                                                // 0x0059c2b0: addiu $v0, $zero, 0x2710
    s2 = 0;                                                     // 0x0059c2b4: move $s2, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059c2b8: mtc1 $v0, $f0
    s3 = s0 & 0xff;                                             // 0x0059c2bc: andi $s3, $s0, 0xff
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0059c2c0: cvt.s.w $f20, $f0
label_0x59c2c4:
    if (s3 == s2) goto label_0x59c300;                          // 0x0059c2c4: beq $s3, $s2, 0x59c300
    v0 = s1 & 0xff;                                             // 0x0059c2c8: andi $v0, $s1, 0xff
    if (v0 == s2) goto label_0x59c300;                          // 0x0059c2cc: beq $v0, $s2, 0x59c300
    /* nop */                                                   // 0x0059c2d0: nop 
    v0 = s2 << 1;                                               // 0x0059c2d4: sll $v0, $s2, 1
    v0 = v0 + s2;                                               // 0x0059c2d8: addu $v0, $v0, $s2
    v0 = v0 << 2;                                               // 0x0059c2dc: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0059c2e0: addu $v0, $v0, $sp
    func_00191e50();  // 191e50                                 // 0x0059c2e4: jal 0x191e50
    FPU_F12 = *(float*)((v0) + 0xd8);  // Load float            // 0x0059c2e8: lwc1 $f12, 0xd8($v0)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0059c2ec: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x59c300;                          // 0x0059c2f0: bc1t 0x59c300
    /* nop */                                                   // 0x0059c2f4: nop 
    FPU_F20 = FPU_F0;                                           // 0x0059c2f8: mov.s $f20, $f0
    s1 = s2 & 0xff;                                             // 0x0059c2fc: andi $s1, $s2, 0xff
label_0x59c300:
    s2 = s2 + 1;                                                // 0x0059c300: addiu $s2, $s2, 1
    v0 = ((unsigned)s2 < (unsigned)4) ? 1 : 0;                  // 0x0059c304: sltiu $v0, $s2, 4
    if (v0 != 0) goto label_0x59c2c4;                           // 0x0059c308: bnez $v0, 0x59c2c4
    v0 = 0x4220 << 16;                                          // 0x0059c30c: lui $v0, 0x4220
    s2 = s1 & 0xff;                                             // 0x0059c310: andi $s2, $s1, 0xff
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0059c314: mtc1 $v0, $f3
    a0 = 0;                                                     // 0x0059c318: move $a0, $zero
    goto label_0x59c380;                                        // 0x0059c31c: b 0x59c380
    v1 = sp + 0x100;                                            // 0x0059c320: addiu $v1, $sp, 0x100
label_0x59c324:
    v0 = v0 + a0;                                               // 0x0059c324: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x0059c328: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0059c32c: addu $v0, $v0, $sp
    v0 = v0 + 0xd0;                                             // 0x0059c330: addiu $v0, $v0, 0xd0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0059c334: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0059c338: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0059c33c: lwc1 $f0, 8($v0)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x0059c340: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0059c344: swc1 $f1, 4($v1)
    if (s3 == a0) goto label_0x59c37c;                          // 0x0059c348: beq $s3, $a0, 0x59c37c
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x0059c34c: swc1 $f0, 8($v1)
    if (s2 == a0) goto label_0x59c37c;                          // 0x0059c350: beq $s2, $a0, 0x59c37c
    /* nop */                                                   // 0x0059c354: nop 
    v1 = s0 & 0xff;                                             // 0x0059c358: andi $v1, $s0, 0xff
    v0 = v1 << 1;                                               // 0x0059c35c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0059c360: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0059c364: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x0059c368: addu $v0, $v0, $sp
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0059c36c: lwc1 $f0, 0x108($sp)
    FPU_F1 = *(float*)((v0) + 0xd8);  // Load float             // 0x0059c370: lwc1 $f1, 0xd8($v0)
    goto label_0x59c38c;                                        // 0x0059c374: b 0x59c38c
    FPU_F3 = FPU_F0 - FPU_F1;                                   // 0x0059c378: sub.s $f3, $f0, $f1
label_0x59c37c:
    a0 = a0 + 1;                                                // 0x0059c37c: addiu $a0, $a0, 1
label_0x59c380:
    v0 = ((unsigned)a0 < (unsigned)4) ? 1 : 0;                  // 0x0059c380: sltiu $v0, $a0, 4
    if (v0 != 0) goto label_0x59c324;                           // 0x0059c384: bnez $v0, 0x59c324
    v0 = a0 << 1;                                               // 0x0059c388: sll $v0, $a0, 1
label_0x59c38c:
    a0 = s0 & 0xff;                                             // 0x0059c38c: andi $a0, $s0, 0xff
    v1 = 0xc080 << 16;                                          // 0x0059c390: lui $v1, 0xc080
    v0 = a0 << 1;                                               // 0x0059c394: sll $v0, $a0, 1
    s0 = 0;                                                     // 0x0059c398: move $s0, $zero
    v0 = v0 + a0;                                               // 0x0059c39c: addu $v0, $v0, $a0
    s6 = sp + 0x108;                                            // 0x0059c3a0: addiu $s6, $sp, 0x108
    a0 = v0 << 2;                                               // 0x0059c3a4: sll $a0, $v0, 2
    v0 = 0x3f00 << 16;                                          // 0x0059c3a8: lui $v0, 0x3f00
    a0 = a0 + sp;                                               // 0x0059c3ac: addu $a0, $a0, $sp
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0059c3b0: mtc1 $v1, $f1
    s1 = a0 + 0xd8;                                             // 0x0059c3b4: addiu $s1, $a0, 0xd8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059c3b8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0059c3bc: nop 
    FPU_F21 = FPU_F1 * FPU_F3;                                  // 0x0059c3c0: mul.s $f21, $f1, $f3
    FPU_F20 = FPU_F0 * FPU_F3;                                  // 0x0059c3c4: mul.s $f20, $f0, $f3
label_0x59c3c8:
    v1 = s0 << 1;                                               // 0x0059c3c8: sll $v1, $s0, 1
    v0 = sp + 0x100;                                            // 0x0059c3cc: addiu $v0, $sp, 0x100
    v1 = v1 + s0;                                               // 0x0059c3d0: addu $v1, $v1, $s0
    v1 = v1 << 2;                                               // 0x0059c3d4: sll $v1, $v1, 2
    v1 = v1 + sp;                                               // 0x0059c3d8: addu $v1, $v1, $sp
    v1 = v1 + 0xd0;                                             // 0x0059c3dc: addiu $v1, $v1, 0xd0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0059c3e0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0059c3e4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0059c3e8: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0059c3ec: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0059c3f0: swc1 $f1, 4($v0)
    if (s3 == s0) goto label_0x59c414;                          // 0x0059c3f4: beq $s3, $s0, 0x59c414
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0059c3f8: swc1 $f0, 8($v0)
    if (s2 == s0) goto label_0x59c414;                          // 0x0059c3fc: beq $s2, $s0, 0x59c414
    /* nop */                                                   // 0x0059c400: nop 
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0059c404: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F21 + FPU_F0;                                  // 0x0059c408: add.s $f0, $f21, $f0
    goto label_0x59c420;                                        // 0x0059c40c: b 0x59c420
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0059c410: swc1 $f0, 0($s6)
label_0x59c414:
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0059c414: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F20 + FPU_F0;                                  // 0x0059c418: add.s $f0, $f20, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0059c41c: swc1 $f0, 0($s6)
label_0x59c420:
    v1 = *(int32_t*)((s5) + 0x4c);                              // 0x0059c420: lw $v1, 0x4c($s5)
    v0 = 0x47 << 16;                                            // 0x0059c424: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c428: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x110;                                            // 0x0059c42c: addiu $a0, $sp, 0x110
    a1 = sp + 0x100;                                            // 0x0059c430: addiu $a1, $sp, 0x100
    v1 = v1 << 6;                                               // 0x0059c434: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c438: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x0059c43c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059c440: addiu $a2, $v0, 0xb20
    a0 = sp + 0x100;                                            // 0x0059c444: addiu $a0, $sp, 0x100
    a1 = sp + 0x120;                                            // 0x0059c448: addiu $a1, $sp, 0x120
    func_003434f0();  // 3434f0                                 // 0x0059c44c: jal 0x3434f0
    a2 = sp + 0x110;                                            // 0x0059c450: addiu $a2, $sp, 0x110
    FPU_F0 = *(float*)((sp) + 0x100);  // Load float            // 0x0059c454: lwc1 $f0, 0x100($sp)
    v0 = s0 << 3;                                               // 0x0059c458: sll $v0, $s0, 3
    a0 = s4 + v0;                                               // 0x0059c45c: addu $a0, $s4, $v0
    s0 = s0 + 1;                                                // 0x0059c460: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)4) ? 1 : 0;                  // 0x0059c464: sltiu $v0, $s0, 4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059c468: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059c46c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0059c470: nop 
    *(uint32_t*)(a0) = v1;                                      // 0x0059c474: sw $v1, 0($a0)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x0059c478: lwc1 $f0, 0($s6)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059c47c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059c480: mfc1 $v1, $f0
    if (v0 != 0) goto label_0x59c3c8;                           // 0x0059c484: bnez $v0, 0x59c3c8
    *(uint32_t*)((a0) + 4) = v1;                                // 0x0059c488: sw $v1, 4($a0)
    v0 = *(int32_t*)((s5) + 0x20);                              // 0x0059c48c: lw $v0, 0x20($s5)
    a0 = s4 + 0x40;                                             // 0x0059c490: addiu $a0, $s4, 0x40
    a1 = 0;                                                     // 0x0059c494: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c498: addiu $a2, $zero, 0x80
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x0059c49c: sw $v0, 0x20($s4)
    v0 = *(int32_t*)((s5) + 0x24);                              // 0x0059c4a0: lw $v0, 0x24($s5)
    func_00107c70();  // 107c70                                 // 0x0059c4a4: jal 0x107c70
    *(uint32_t*)((s4) + 0x24) = v0;                             // 0x0059c4a8: sw $v0, 0x24($s4)
    *(uint32_t*)((s4) + 0x40) = s5;                             // 0x0059c4ac: sw $s5, 0x40($s4)
    v0 = 1;                                                     // 0x0059c4b0: addiu $v0, $zero, 1
    *(uint8_t*)((s4) + 0x3c) = v0;                              // 0x0059c4b4: sb $v0, 0x3c($s4)
    v0 = s4;                                                    // 0x0059c4b8: move $v0, $s4
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059c4bc: ld $ra, 0x80($sp)
label_0x59c4c0:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0059c4c0: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0059c4c4: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0059c4c8: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0059c4cc: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0059c4d0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c4d4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c4d8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c4dc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c4e0: lq $s0, 0x10($sp)
    return;                                                     // 0x0059c4e4: jr $ra
    sp = sp + 0x130;                                            // 0x0059c4e8: addiu $sp, $sp, 0x130
}