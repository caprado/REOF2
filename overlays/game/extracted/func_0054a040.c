void func_0054a040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x0054a040: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054a044: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054a048: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054a04c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054a050: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054a054: sq $s5, 0x60($sp)
    s6 = a3;                                                    // 0x0054a058: move $s6, $a3
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054a05c: sq $s4, 0x50($sp)
    s5 = 0;                                                     // 0x0054a060: move $s5, $zero
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054a064: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0054a068: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054a06c: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0054a070: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054a074: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0054a078: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054a07c: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054a080: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054a084: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054a088: swc1 $f20, 0($sp)
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0054a08c: mtc1 $zero, $f21
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x0054a090: sw $zero, 0xb0($sp)
    goto label_0x54a448;                                        // 0x0054a094: b 0x54a448
    FPU_F22 = FPU_F12;                                          // 0x0054a098: mov.s $f22, $f12
label_0x54a09c:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054a09c: lw $v0, 0xb0($sp)
    a0 = s4;                                                    // 0x0054a0a0: move $a0, $s4
    v1 = v0 << 2;                                               // 0x0054a0a4: sll $v1, $v0, 2
    v0 = 0x39 << 16;                                            // 0x0054a0a8: lui $v0, 0x39
    v0 = 0x00394e90;  // v0 + 0x4e90                            // 0x0054a0ac: addiu $v0, $v0, 0x4e90
    v0 = v0 + v1;                                               // 0x0054a0b0: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x0054a0b4: lw $s1, 0($v0)
    func_0054b2b0();  // 54b2b0                                 // 0x0054a0b8: jal 0x54b2b0
    a1 = s1;                                                    // 0x0054a0bc: move $a1, $s1
    if (v0 == 0) goto label_0x54a43c;                           // 0x0054a0c0: beqz $v0, 0x54a43c
    /* nop */                                                   // 0x0054a0c4: nop 
    v0 = *(int32_t*)((s1) + 0x1d8);                             // 0x0054a0c8: lw $v0, 0x1d8($s1)
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x0054a0cc: mtc1 $zero, $f20
    s7 = 0;                                                     // 0x0054a0d0: move $s7, $zero
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x0054a0d4: sw $v0, 0xe0($sp)
    fp = *(int32_t*)((s1) + 0x1dc);                             // 0x0054a0d8: lw $fp, 0x1dc($s1)
    goto label_0x54a2cc;                                        // 0x0054a0dc: b 0x54a2cc
    *(uint32_t*)((sp) + 0xd0) = 0;                              // 0x0054a0e0: sw $zero, 0xd0($sp)
label_0x54a0e4:
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a0e4: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x0054a0e8: lbu $v0, 0x16($v0)
    v0 = v0 & 0x20;                                             // 0x0054a0ec: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x54a11c;                           // 0x0054a0f0: beqz $v0, 0x54a11c
    v0 = 2 << 16;                                               // 0x0054a0f4: lui $v0, 2
    a0 = s3;                                                    // 0x0054a0f8: move $a0, $s3
    a1 = fp;                                                    // 0x0054a0fc: move $a1, $fp
    a3 = 0;                                                     // 0x0054a100: move $a3, $zero
    a2 = 0x0002ffff;  // v0 | 0xffff                            // 0x0054a104: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x0054a108: jal 0x549a00
    t0 = sp + 0x118;                                            // 0x0054a10c: addiu $t0, $sp, 0x118
    v1 = 1;                                                     // 0x0054a110: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x54a2b8;                          // 0x0054a114: beq $v0, $v1, 0x54a2b8
    /* nop */                                                   // 0x0054a118: nop 
label_0x54a11c:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054a11c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054a120: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x0054a124: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x54a158;                          // 0x0054a128: bc1t 0x54a158
    /* nop */                                                   // 0x0054a12c: nop 
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054a130: lw $v0, 0xe0($sp)
    a0 = s3;                                                    // 0x0054a134: move $a0, $s3
    a1 = s2;                                                    // 0x0054a138: move $a1, $s2
    a2 = fp;                                                    // 0x0054a13c: move $a2, $fp
    a3 = sp + 0x108;                                            // 0x0054a140: addiu $a3, $sp, 0x108
    FPU_F12 = *(float*)((v0) + 0xc);  // Load float             // 0x0054a144: lwc1 $f12, 0xc($v0)
    func_00549d50();  // 549d50                                 // 0x0054a148: jal 0x549d50
    FPU_F13 = FPU_F22;                                          // 0x0054a14c: mov.s $f13, $f22
    goto label_0x54a174;                                        // 0x0054a150: b 0x54a174
    /* nop */                                                   // 0x0054a154: nop 
label_0x54a158:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054a158: lw $v0, 0xe0($sp)
    a0 = s3;                                                    // 0x0054a15c: move $a0, $s3
    a1 = s2;                                                    // 0x0054a160: move $a1, $s2
    a2 = fp;                                                    // 0x0054a164: move $a2, $fp
    FPU_F12 = *(float*)((v0) + 0xc);  // Load float             // 0x0054a168: lwc1 $f12, 0xc($v0)
    func_00549bc0();  // 549bc0                                 // 0x0054a16c: jal 0x549bc0
    a3 = sp + 0x108;                                            // 0x0054a170: addiu $a3, $sp, 0x108
label_0x54a174:
    if (v0 == 0) goto label_0x54a2b8;                           // 0x0054a174: beqz $v0, 0x54a2b8
    a0 = s3;                                                    // 0x0054a178: move $a0, $s3
    func_00191ac0();  // 191ac0                                 // 0x0054a17c: jal 0x191ac0
    a1 = sp + 0x108;                                            // 0x0054a180: addiu $a1, $sp, 0x108
    func_00191e50();  // 191e50                                 // 0x0054a184: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0054a188: mov.s $f12, $f0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a18c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054a190: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054a194: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x54a234;                           // 0x0054a198: beqz $v0, 0x54a234
    /* nop */                                                   // 0x0054a19c: nop 
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x0054a1a0: lw $v0, 0xd0($sp)
    if (v0 != 0) goto label_0x54a1e4;                           // 0x0054a1a4: bnez $v0, 0x54a1e4
    /* nop */                                                   // 0x0054a1a8: nop 
    FPU_F20 = FPU_F0;                                           // 0x0054a1ac: mov.s $f20, $f0
    *(uint32_t*)((sp) + 0xcc) = s7;                             // 0x0054a1b0: sw $s7, 0xcc($sp)
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0054a1b4: lwc1 $f0, 0x108($sp)
    v0 = sp + 0x10c;                                            // 0x0054a1b8: addiu $v0, $sp, 0x10c
    s0 = s1;                                                    // 0x0054a1bc: move $s0, $s1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x0054a1c0: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a1c4: lwc1 $f0, 0($v0)
    v0 = sp + 0xfc;                                             // 0x0054a1c8: addiu $v0, $sp, 0xfc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a1cc: swc1 $f0, 0($v0)
    v0 = sp + 0x110;                                            // 0x0054a1d0: addiu $v0, $sp, 0x110
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a1d4: lwc1 $f0, 0($v0)
    v0 = sp + 0x100;                                            // 0x0054a1d8: addiu $v0, $sp, 0x100
    goto label_0x54a224;                                        // 0x0054a1dc: b 0x54a224
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a1e0: swc1 $f0, 0($v0)
label_0x54a1e4:
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0054a1e4: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x54a224;                         // 0x0054a1e8: bc1f 0x54a224
    /* nop */                                                   // 0x0054a1ec: nop 
    FPU_F20 = FPU_F0;                                           // 0x0054a1f0: mov.s $f20, $f0
    *(uint32_t*)((sp) + 0xcc) = s7;                             // 0x0054a1f4: sw $s7, 0xcc($sp)
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0054a1f8: lwc1 $f0, 0x108($sp)
    v0 = sp + 0x10c;                                            // 0x0054a1fc: addiu $v0, $sp, 0x10c
    s0 = s1;                                                    // 0x0054a200: move $s0, $s1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x0054a204: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a208: lwc1 $f0, 0($v0)
    v0 = sp + 0xfc;                                             // 0x0054a20c: addiu $v0, $sp, 0xfc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a210: swc1 $f0, 0($v0)
    v0 = sp + 0x110;                                            // 0x0054a214: addiu $v0, $sp, 0x110
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a218: lwc1 $f0, 0($v0)
    v0 = sp + 0x100;                                            // 0x0054a21c: addiu $v0, $sp, 0x100
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a220: swc1 $f0, 0($v0)
label_0x54a224:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x0054a224: lw $v0, 0xd0($sp)
    v0 = v0 + 1;                                                // 0x0054a228: addiu $v0, $v0, 1
    goto label_0x54a2b4;                                        // 0x0054a22c: b 0x54a2b4
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x0054a230: sw $v0, 0xd0($sp)
label_0x54a234:
    if (s5 != 0) goto label_0x54a274;                           // 0x0054a234: bnez $s5, 0x54a274
    /* nop */                                                   // 0x0054a238: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054a23c: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xcc) = s7;                             // 0x0054a240: sw $s7, 0xcc($sp)
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0054a244: lwc1 $f0, 0x108($sp)
    v0 = sp + 0x10c;                                            // 0x0054a248: addiu $v0, $sp, 0x10c
    s0 = s1;                                                    // 0x0054a24c: move $s0, $s1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x0054a250: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a254: lwc1 $f0, 0($v0)
    v0 = sp + 0xfc;                                             // 0x0054a258: addiu $v0, $sp, 0xfc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a25c: swc1 $f0, 0($v0)
    v0 = sp + 0x110;                                            // 0x0054a260: addiu $v0, $sp, 0x110
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a264: lwc1 $f0, 0($v0)
    v0 = sp + 0x100;                                            // 0x0054a268: addiu $v0, $sp, 0x100
    goto label_0x54a2b4;                                        // 0x0054a26c: b 0x54a2b4
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a270: swc1 $f0, 0($v0)
label_0x54a274:
    FPU_cond = (FPU_F0 < FPU_F21);                              // 0x0054a274: c.lt.s $f0, $f21
    if (!FPU_cond) goto label_0x54a2b4;                         // 0x0054a278: bc1f 0x54a2b4
    /* nop */                                                   // 0x0054a27c: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054a280: mov.s $f21, $f0
    *(uint32_t*)((sp) + 0xcc) = s7;                             // 0x0054a284: sw $s7, 0xcc($sp)
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0054a288: lwc1 $f0, 0x108($sp)
    v0 = sp + 0x10c;                                            // 0x0054a28c: addiu $v0, $sp, 0x10c
    s0 = s1;                                                    // 0x0054a290: move $s0, $s1
    *(float*)((sp) + 0xf8) = FPU_F0;  // Store float            // 0x0054a294: swc1 $f0, 0xf8($sp)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a298: lwc1 $f0, 0($v0)
    v0 = sp + 0xfc;                                             // 0x0054a29c: addiu $v0, $sp, 0xfc
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a2a0: swc1 $f0, 0($v0)
    v0 = sp + 0x110;                                            // 0x0054a2a4: addiu $v0, $sp, 0x110
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a2a8: lwc1 $f0, 0($v0)
    v0 = sp + 0x100;                                            // 0x0054a2ac: addiu $v0, $sp, 0x100
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0054a2b0: swc1 $f0, 0($v0)
label_0x54a2b4:
    s5 = s5 + 1;                                                // 0x0054a2b4: addiu $s5, $s5, 1
label_0x54a2b8:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x0054a2b8: lw $v0, 0xe0($sp)
    s7 = s7 + 1;                                                // 0x0054a2bc: addiu $s7, $s7, 1
    fp = fp + 0xc;                                              // 0x0054a2c0: addiu $fp, $fp, 0xc
    v0 = v0 + 0x14;                                             // 0x0054a2c4: addiu $v0, $v0, 0x14
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x0054a2c8: sw $v0, 0xe0($sp)
label_0x54a2cc:
    v0 = *(uint8_t*)((s1) + 0x1e0);                             // 0x0054a2cc: lbu $v0, 0x1e0($s1)
    v0 = ((unsigned)s7 < (unsigned)v0) ? 1 : 0;                 // 0x0054a2d0: sltu $v0, $s7, $v0
    if (v0 != 0) goto label_0x54a0e4;                           // 0x0054a2d4: bnez $v0, 0x54a0e4
    /* nop */                                                   // 0x0054a2d8: nop 
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x0054a2dc: lw $v0, 0xd0($sp)
    if (v0 == 0) goto label_0x54a43c;                           // 0x0054a2e0: beqz $v0, 0x54a43c
    /* nop */                                                   // 0x0054a2e4: nop 
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a2e8: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054a2ec: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054a2f0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x54a43c;                           // 0x0054a2f4: beqz $v0, 0x54a43c
    /* nop */                                                   // 0x0054a2f8: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0054a2fc: lbu $v0, 0x13f($s0)
    a0 = s0;                                                    // 0x0054a300: move $a0, $s0
    a1 = s4;                                                    // 0x0054a304: move $a1, $s4
    a2 = sp + 0x11f;                                            // 0x0054a308: addiu $a2, $sp, 0x11f
    v0 = v0 + 1;                                                // 0x0054a30c: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054a310: jal 0x54c600
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x0054a314: sb $v0, 0x13f($s0)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054a318: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s0) + 0x13c);                             // 0x0054a31c: lbu $v0, 0x13c($s0)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054a320: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054a324: slt $at, $v0, $v1
    if (at == 0) goto label_0x54a43c;                           // 0x0054a328: beqz $at, 0x54a43c
    FPU_F20 = FPU_F0;                                           // 0x0054a32c: mov.s $f20, $f0
    *(uint8_t*)((s0) + 0x13c) = v1;                             // 0x0054a330: sb $v1, 0x13c($s0)
    a0 = s0;                                                    // 0x0054a334: move $a0, $s0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a338: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054a33c: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054a340: lbu $v0, 0x13($v0)
    *(uint8_t*)((s0) + 0x142) = v0;                             // 0x0054a344: sb $v0, 0x142($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a348: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054a34c: lbu $v0, 0x17($v0)
    *(uint8_t*)((s0) + 0x143) = v0;                             // 0x0054a350: sb $v0, 0x143($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a354: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054a358: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054a35c: jal 0x548f20
    *(uint8_t*)((s0) + 0x151) = v0;                             // 0x0054a360: sb $v0, 0x151($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a364: lw $v0, 0x14($s4)
    a0 = s0;                                                    // 0x0054a368: move $a0, $s0
    a1 = s4;                                                    // 0x0054a36c: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054a370: lbu $v0, 4($v0)
    *(uint8_t*)((s0) + 0x13d) = v0;                             // 0x0054a374: sb $v0, 0x13d($s0)
    v0 = *(uint8_t*)((sp) + 0x11f);                             // 0x0054a378: lbu $v0, 0x11f($sp)
    *(uint8_t*)((s0) + 0x140) = v0;                             // 0x0054a37c: sb $v0, 0x140($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a380: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054a384: lbu $v0, 0x12($v0)
    *(uint8_t*)((s0) + 0x141) = v0;                             // 0x0054a388: sb $v0, 0x141($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a38c: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054a390: lbu $v0, 7($v0)
    *(uint8_t*)((s0) + 0x14c) = v0;                             // 0x0054a394: sb $v0, 0x14c($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a398: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054a39c: lbu $v0, 8($v0)
    func_00548fe0();  // 548fe0                                 // 0x0054a3a0: jal 0x548fe0
    *(uint8_t*)((s0) + 0x14d) = v0;                             // 0x0054a3a4: sb $v0, 0x14d($s0)
    v0 = sp + 0xf8;                                             // 0x0054a3a8: addiu $v0, $sp, 0xf8
    a0 = s0 + 0x12c;                                            // 0x0054a3ac: addiu $a0, $s0, 0x12c
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054a3b0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054a3b4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054a3b8: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x120) = FPU_F2;  // Store float           // 0x0054a3bc: swc1 $f2, 0x120($s0)
    *(float*)((s0) + 0x124) = FPU_F1;  // Store float           // 0x0054a3c0: swc1 $f1, 0x124($s0)
    *(float*)((s0) + 0x128) = FPU_F0;  // Store float           // 0x0054a3c4: swc1 $f0, 0x128($s0)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054a3c8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054a3cc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054a3d0: lwc1 $f0, 8($v0)
    *(float*)(s6) = FPU_F2;  // Store float                     // 0x0054a3d4: swc1 $f2, 0($s6)
    *(float*)((s6) + 4) = FPU_F1;  // Store float               // 0x0054a3d8: swc1 $f1, 4($s6)
    *(float*)((s6) + 8) = FPU_F0;  // Store float               // 0x0054a3dc: swc1 $f0, 8($s6)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x0054a3e0: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0054a3e4: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a3e8: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x12c) = FPU_F0;  // Store float           // 0x0054a3ec: swc1 $f0, 0x12c($s0)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0054a3f0: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0054a3f4: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a3f8: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x130) = FPU_F0;  // Store float           // 0x0054a3fc: swc1 $f0, 0x130($s0)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x0054a400: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0054a404: lwc1 $f0, 8($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a408: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054a40c: jal 0x191b30
    *(float*)((s0) + 0x134) = FPU_F0;  // Store float           // 0x0054a410: swc1 $f0, 0x134($s0)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x0054a414: lw $v0, 0xcc($sp)
    *(uint8_t*)((s0) + 0x13e) = v0;                             // 0x0054a418: sb $v0, 0x13e($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054a41c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054a420: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054a424: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054a428: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x54a43c;                          // 0x0054a42c: bc1t 0x54a43c
    a0 = s0;                                                    // 0x0054a430: move $a0, $s0
    func_00548f90();  // 548f90                                 // 0x0054a434: jal 0x548f90
    /* nop */                                                   // 0x0054a438: nop 
label_0x54a43c:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054a43c: lw $v0, 0xb0($sp)
    v0 = v0 + 1;                                                // 0x0054a440: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0054a444: sw $v0, 0xb0($sp)
label_0x54a448:
    v1 = g_0024afc0;  // Global at 0x0024afc0 (gp-0x6130)       // 0x0054a448: lhu $v1, -0x6130($gp)
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054a44c: lw $v0, 0xb0($sp)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0054a450: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x54a09c;                           // 0x0054a454: bnez $v0, 0x54a09c
    /* nop */                                                   // 0x0054a458: nop 
    if (s5 == 0) goto label_0x54a5c8;                           // 0x0054a45c: beqz $s5, 0x54a5c8
    /* nop */                                                   // 0x0054a460: nop 
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a464: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0xd);                               // 0x0054a468: lbu $v0, 0xd($v0)
    v0 = v0 & 1;                                                // 0x0054a46c: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54a5c8;                           // 0x0054a470: bnez $v0, 0x54a5c8
    /* nop */                                                   // 0x0054a474: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0054a478: lbu $v0, 0x13f($s0)
    a0 = s0;                                                    // 0x0054a47c: move $a0, $s0
    a1 = s4;                                                    // 0x0054a480: move $a1, $s4
    a2 = sp + 0x11f;                                            // 0x0054a484: addiu $a2, $sp, 0x11f
    v0 = v0 + 1;                                                // 0x0054a488: addiu $v0, $v0, 1
    func_0054c600();  // 54c600                                 // 0x0054a48c: jal 0x54c600
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x0054a490: sb $v0, 0x13f($s0)
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054a494: lw $v1, 0x14($s4)
    v0 = *(uint8_t*)((s0) + 0x13c);                             // 0x0054a498: lbu $v0, 0x13c($s0)
    v1 = *(uint8_t*)((v1) + 6);                                 // 0x0054a49c: lbu $v1, 6($v1)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0054a4a0: slt $at, $v0, $v1
    if (at == 0) goto label_0x54a5c8;                           // 0x0054a4a4: beqz $at, 0x54a5c8
    FPU_F20 = FPU_F0;                                           // 0x0054a4a8: mov.s $f20, $f0
    *(uint8_t*)((s0) + 0x13c) = v1;                             // 0x0054a4ac: sb $v1, 0x13c($s0)
    a0 = s0;                                                    // 0x0054a4b0: move $a0, $s0
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a4b4: lw $v0, 0x14($s4)
    a1 = s4;                                                    // 0x0054a4b8: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 0x13);                              // 0x0054a4bc: lbu $v0, 0x13($v0)
    *(uint8_t*)((s0) + 0x142) = v0;                             // 0x0054a4c0: sb $v0, 0x142($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a4c4: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x17);                              // 0x0054a4c8: lbu $v0, 0x17($v0)
    *(uint8_t*)((s0) + 0x143) = v0;                             // 0x0054a4cc: sb $v0, 0x143($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a4d0: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x1b);                              // 0x0054a4d4: lbu $v0, 0x1b($v0)
    func_00548f20();  // 548f20                                 // 0x0054a4d8: jal 0x548f20
    *(uint8_t*)((s0) + 0x151) = v0;                             // 0x0054a4dc: sb $v0, 0x151($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a4e0: lw $v0, 0x14($s4)
    a0 = s0;                                                    // 0x0054a4e4: move $a0, $s0
    a1 = s4;                                                    // 0x0054a4e8: move $a1, $s4
    v0 = *(uint8_t*)((v0) + 4);                                 // 0x0054a4ec: lbu $v0, 4($v0)
    *(uint8_t*)((s0) + 0x13d) = v0;                             // 0x0054a4f0: sb $v0, 0x13d($s0)
    v0 = *(uint8_t*)((sp) + 0x11f);                             // 0x0054a4f4: lbu $v0, 0x11f($sp)
    *(uint8_t*)((s0) + 0x140) = v0;                             // 0x0054a4f8: sb $v0, 0x140($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a4fc: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x12);                              // 0x0054a500: lbu $v0, 0x12($v0)
    *(uint8_t*)((s0) + 0x141) = v0;                             // 0x0054a504: sb $v0, 0x141($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a508: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 7);                                 // 0x0054a50c: lbu $v0, 7($v0)
    *(uint8_t*)((s0) + 0x14c) = v0;                             // 0x0054a510: sb $v0, 0x14c($s0)
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a514: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x0054a518: lbu $v0, 8($v0)
    *(uint8_t*)((s0) + 0x14d) = v0;                             // 0x0054a51c: sb $v0, 0x14d($s0)
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0054a520: lw $v0, 8($s4)
    *(uint32_t*)((s0) + 0x11c) = v0;                            // 0x0054a524: sw $v0, 0x11c($s0)
    v0 = *(int32_t*)((s4) + 0x2c);                              // 0x0054a528: lw $v0, 0x2c($s4)
    func_00548fe0();  // 548fe0                                 // 0x0054a52c: jal 0x548fe0
    *(uint32_t*)((s0) + 0x144) = v0;                            // 0x0054a530: sw $v0, 0x144($s0)
    v0 = sp + 0xf8;                                             // 0x0054a534: addiu $v0, $sp, 0xf8
    a0 = s0 + 0x12c;                                            // 0x0054a538: addiu $a0, $s0, 0x12c
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054a53c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054a540: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054a544: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x120) = FPU_F2;  // Store float           // 0x0054a548: swc1 $f2, 0x120($s0)
    *(float*)((s0) + 0x124) = FPU_F1;  // Store float           // 0x0054a54c: swc1 $f1, 0x124($s0)
    *(float*)((s0) + 0x128) = FPU_F0;  // Store float           // 0x0054a550: swc1 $f0, 0x128($s0)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0054a554: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0054a558: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0054a55c: lwc1 $f0, 8($v0)
    *(float*)(s6) = FPU_F2;  // Store float                     // 0x0054a560: swc1 $f2, 0($s6)
    *(float*)((s6) + 4) = FPU_F1;  // Store float               // 0x0054a564: swc1 $f1, 4($s6)
    *(float*)((s6) + 8) = FPU_F0;  // Store float               // 0x0054a568: swc1 $f0, 8($s6)
    FPU_F1 = *(float*)(s2);  // Load float                      // 0x0054a56c: lwc1 $f1, 0($s2)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x0054a570: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a574: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x12c) = FPU_F0;  // Store float           // 0x0054a578: swc1 $f0, 0x12c($s0)
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x0054a57c: lwc1 $f1, 4($s2)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x0054a580: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a584: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x130) = FPU_F0;  // Store float           // 0x0054a588: swc1 $f0, 0x130($s0)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x0054a58c: lwc1 $f1, 8($s2)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0054a590: lwc1 $f0, 8($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0054a594: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0054a598: jal 0x191b30
    *(float*)((s0) + 0x134) = FPU_F0;  // Store float           // 0x0054a59c: swc1 $f0, 0x134($s0)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x0054a5a0: lw $v0, 0xcc($sp)
    *(uint8_t*)((s0) + 0x13e) = v0;                             // 0x0054a5a4: sb $v0, 0x13e($s0)
    v0 = 0x3f80 << 16;                                          // 0x0054a5a8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054a5ac: mtc1 $v0, $f0
    /* nop */                                                   // 0x0054a5b0: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0054a5b4: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x54a5c8;                          // 0x0054a5b8: bc1t 0x54a5c8
    a0 = s0;                                                    // 0x0054a5bc: move $a0, $s0
    func_00548f90();  // 548f90                                 // 0x0054a5c0: jal 0x548f90
    /* nop */                                                   // 0x0054a5c4: nop 
label_0x54a5c8:
    if (s5 == 0) goto label_0x54a708;                           // 0x0054a5c8: beqz $s5, 0x54a708
    v0 = s5;                                                    // 0x0054a5cc: move $v0, $s5
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054a5d0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054a5d4: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x0054a5d8: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x54a704;                          // 0x0054a5dc: bc1t 0x54a704
    /* nop */                                                   // 0x0054a5e0: nop 
    v0 = *(int32_t*)((s4) + 0x14);                              // 0x0054a5e4: lw $v0, 0x14($s4)
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x0054a5e8: lbu $v0, 0x16($v0)
    v0 = v0 & 1;                                                // 0x0054a5ec: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x54a704;                           // 0x0054a5f0: bnez $v0, 0x54a704
    /* nop */                                                   // 0x0054a5f4: nop 
    if (s0 == 0) goto label_0x54a704;                           // 0x0054a5f8: beqz $s0, 0x54a704
    /* nop */                                                   // 0x0054a5fc: nop 
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0054a600: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x54a620;                           // 0x0054a604: bnez $v1, 0x54a620
    v0 = 2;                                                     // 0x0054a608: addiu $v0, $zero, 2
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0054a60c: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x0054a610: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x54a63c;                           // 0x0054a614: bnez $v0, 0x54a63c
    v0 = s5;                                                    // 0x0054a618: move $v0, $s5
    v0 = 2;                                                     // 0x0054a61c: addiu $v0, $zero, 2
label_0x54a620:
    if (v1 != v0) goto label_0x54a644;                          // 0x0054a620: bne $v1, $v0, 0x54a644
    at = 0x49 << 16;                                            // 0x0054a624: lui $at, 0x49
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0054a628: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x1000;                                           // 0x0054a62c: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x54a644;                           // 0x0054a630: beqz $v0, 0x54a644
    /* nop */                                                   // 0x0054a634: nop 
    v0 = s5;                                                    // 0x0054a638: move $v0, $s5
label_0x54a63c:
    goto label_0x54a70c;                                        // 0x0054a63c: b 0x54a70c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054a640: ld $ra, 0xa0($sp)
label_0x54a644:
    v0 = g_00491366;  // Global at 0x00491366                   // 0x0054a644: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x0054a648: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x54a698;                           // 0x0054a64c: beqz $v0, 0x54a698
    a1 = s2;                                                    // 0x0054a650: move $a1, $s2
    func_001afb40();  // 1afb40                                 // 0x0054a654: jal 0x1afb40
    /* nop */                                                   // 0x0054a658: nop 
    v1 = 1;                                                     // 0x0054a65c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x54a694;                          // 0x0054a660: bne $v0, $v1, 0x54a694
    /* nop */                                                   // 0x0054a664: nop 
    v1 = *(int32_t*)((s4) + 0x14);                              // 0x0054a668: lw $v1, 0x14($s4)
    v0 = 0xb;                                                   // 0x0054a66c: addiu $v0, $zero, 0xb
    v1 = *(uint8_t*)((v1) + 0x13);                              // 0x0054a670: lbu $v1, 0x13($v1)
    if (v1 == v0) goto label_0x54a68c;                          // 0x0054a674: beq $v1, $v0, 0x54a68c
    v0 = s5;                                                    // 0x0054a678: move $v0, $s5
    v0 = 0xf;                                                   // 0x0054a67c: addiu $v0, $zero, 0xf
    if (v1 != v0) goto label_0x54a694;                          // 0x0054a680: bne $v1, $v0, 0x54a694
    /* nop */                                                   // 0x0054a684: nop 
    v0 = s5;                                                    // 0x0054a688: move $v0, $s5
label_0x54a68c:
    goto label_0x54a708;                                        // 0x0054a68c: b 0x54a708
    /* nop */                                                   // 0x0054a690: nop 
label_0x54a694:
    a1 = s2;                                                    // 0x0054a694: move $a1, $s2
label_0x54a698:
    a2 = s3;                                                    // 0x0054a698: move $a2, $s3
    func_00343410();  // 343410                                 // 0x0054a69c: jal 0x343410
    a0 = sp + 0x108;                                            // 0x0054a6a0: addiu $a0, $sp, 0x108
    FPU_F0 = *(float*)((sp) + 0x108);  // Load float            // 0x0054a6a4: lwc1 $f0, 0x108($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0054a6a8: mtc1 $zero, $f1
    /* nop */                                                   // 0x0054a6ac: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a6b0: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a6f0;                         // 0x0054a6b4: bc1f 0x54a6f0
    a0 = sp + 0x108;                                            // 0x0054a6b8: addiu $a0, $sp, 0x108
    v0 = sp + 0x10c;                                            // 0x0054a6bc: addiu $v0, $sp, 0x10c
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a6c0: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a6c4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a6ec;                         // 0x0054a6c8: bc1f 0x54a6ec
    v0 = sp + 0x110;                                            // 0x0054a6cc: addiu $v0, $sp, 0x110
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054a6d0: lwc1 $f0, 0($v0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054a6d4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54a6ec;                         // 0x0054a6d8: bc1f 0x54a6ec
    /* nop */                                                   // 0x0054a6dc: nop 
    v0 = 0x3f80 << 16;                                          // 0x0054a6e0: lui $v0, 0x3f80
    goto label_0x54a6f8;                                        // 0x0054a6e4: b 0x54a6f8
    *(uint32_t*)((sp) + 0x108) = v0;                            // 0x0054a6e8: sw $v0, 0x108($sp)
label_0x54a6ec:
    a0 = sp + 0x108;                                            // 0x0054a6ec: addiu $a0, $sp, 0x108
label_0x54a6f0:
    func_00191b30();  // 191b30                                 // 0x0054a6f0: jal 0x191b30
    /* nop */                                                   // 0x0054a6f4: nop 
label_0x54a6f8:
    a0 = s6;                                                    // 0x0054a6f8: move $a0, $s6
    func_00544990();  // 544990                                 // 0x0054a6fc: jal 0x544990
    a1 = sp + 0x108;                                            // 0x0054a700: addiu $a1, $sp, 0x108
label_0x54a704:
    v0 = s5;                                                    // 0x0054a704: move $v0, $s5
label_0x54a708:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054a708: ld $ra, 0xa0($sp)
label_0x54a70c:
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054a70c: lwc1 $f22, 8($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054a710: lq $fp, 0x90($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054a714: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054a718: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054a71c: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054a720: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054a724: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054a728: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054a72c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054a730: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054a734: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054a738: lq $s0, 0x10($sp)
    return;                                                     // 0x0054a73c: jr $ra
    sp = sp + 0x120;                                            // 0x0054a740: addiu $sp, $sp, 0x120
}