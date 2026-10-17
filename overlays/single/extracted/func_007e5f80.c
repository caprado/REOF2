void func_007e5f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x007e5f80: addiu $sp, $sp, -0xc0
    v0 = 0x200 << 16;                                           // 0x007e5f84: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007e5f88: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x007e5f8c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x007e5f90: sq $s6, 0x70($sp)
    s7 = 0xff;                                                  // 0x007e5f94: daddiu $s7, $zero, 0xff
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x007e5f98: sq $s5, 0x60($sp)
    s6 = a1;                                                    // 0x007e5f9c: move $s6, $a1
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x007e5fa0: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x007e5fa4: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x007e5fa8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007e5fac: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x007e5fb0: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007e5fb4: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e5fb8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e5fbc: swc1 $f20, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e5fc0: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e5fc4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e5fd8;                           // 0x007e5fc8: beqz $v0, 0x7e5fd8
    s2 = 0;                                                     // 0x007e5fcc: move $s2, $zero
    goto label_0x7e638c;                                        // 0x007e5fd0: b 0x7e638c
    v0 = 0;                                                     // 0x007e5fd4: move $v0, $zero
label_0x7e5fd8:
    v0 = *(uint16_t*)((s5) + 0x10ba);                           // 0x007e5fd8: lhu $v0, 0x10ba($s5)
    v0 = v0 & 4;                                                // 0x007e5fdc: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x7e5ff0;                           // 0x007e5fe0: beqz $v0, 0x7e5ff0
    v0 = 0;                                                     // 0x007e5fe4: move $v0, $zero
    goto label_0x7e6390;                                        // 0x007e5fe8: b 0x7e6390
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e5fec: ld $ra, 0x90($sp)
label_0x7e5ff0:
    v0 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e5ff0: lbu $v0, 0xc8c($s5)
    func_007e63c0();  // 7e63c0                                 // 0x007e5ff4: jal 0x7e63c0
    *(uint8_t*)(s6) = v0;                                       // 0x007e5ff8: sb $v0, 0($s6)
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e5ffc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e6000: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e6014;                           // 0x007e6004: beqz $v0, 0x7e6014
    a0 = s5;                                                    // 0x007e6008: move $a0, $s5
    goto label_0x7e638c;                                        // 0x007e600c: b 0x7e638c
    v0 = 1;                                                     // 0x007e6010: addiu $v0, $zero, 1
label_0x7e6014:
    a1 = sp + 0xb8;                                             // 0x007e6014: addiu $a1, $sp, 0xb8
    func_007e8870();  // 7e8870                                 // 0x007e6018: jal 0x7e8870
    a2 = 8;                                                     // 0x007e601c: addiu $a2, $zero, 8
    v1 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e6020: lbu $v1, 0xbb0($s5)
    if (v1 == 0) goto label_0x7e6038;                           // 0x007e6024: beqz $v1, 0x7e6038
    s4 = v0;                                                    // 0x007e6028: move $s4, $v0
    v0 = 1;                                                     // 0x007e602c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e6054;                          // 0x007e6030: bne $v1, $v0, 0x7e6054
    v0 = 4;                                                     // 0x007e6034: addiu $v0, $zero, 4
label_0x7e6038:
    v1 = *(uint8_t*)((s5) + 0xc98);                             // 0x007e6038: lbu $v1, 0xc98($s5)
    if (v1 == 0) goto label_0x7e60b0;                           // 0x007e603c: beqz $v1, 0x7e60b0
    s0 = 0;                                                     // 0x007e6040: move $s0, $zero
    v0 = s4 + sp;                                               // 0x007e6044: addu $v0, $s4, $sp
    *(uint8_t*)((v0) + 0xb8) = v1;                              // 0x007e6048: sb $v1, 0xb8($v0)
    goto label_0x7e60ac;                                        // 0x007e604c: b 0x7e60ac
    s4 = s4 + 1;                                                // 0x007e6050: addiu $s4, $s4, 1
label_0x7e6054:
    if (v1 != v0) goto label_0x7e60ac;                          // 0x007e6054: bne $v1, $v0, 0x7e60ac
    a2 = 0;                                                     // 0x007e6058: move $a2, $zero
    a0 = 0x39 << 16;                                            // 0x007e605c: lui $a0, 0x39
    v1 = 0x197;                                                 // 0x007e6060: addiu $v1, $zero, 0x197
    a0 = 0x00397b40;  // a0 + 0x7b40                            // 0x007e6064: addiu $a0, $a0, 0x7b40
    v0 = s5 + a2;                                               // 0x007e6068: addu $v0, $s5, $a2
label_0x7e606c:
    a1 = *(uint8_t*)((v0) + 0xc99);                             // 0x007e606c: lbu $a1, 0xc99($v0)
    if (a1 == 0) goto label_0x7e609c;                           // 0x007e6070: beqz $a1, 0x7e609c
    v0 = a1 << 4;                                               // 0x007e6074: sll $v0, $a1, 4
    v0 = v0 - a1;                                               // 0x007e6078: subu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x007e607c: sll $v0, $v0, 2
    v0 = a0 + v0;                                               // 0x007e6080: addu $v0, $a0, $v0
    v0 = *(uint16_t*)((v0) + 6);                                // 0x007e6084: lhu $v0, 6($v0)
    if (v0 != v1) goto label_0x7e609c;                          // 0x007e6088: bne $v0, $v1, 0x7e609c
    /* nop */                                                   // 0x007e608c: nop 
    v0 = s4 + sp;                                               // 0x007e6090: addu $v0, $s4, $sp
    *(uint8_t*)((v0) + 0xb8) = a1;                              // 0x007e6094: sb $a1, 0xb8($v0)
    s4 = s4 + 1;                                                // 0x007e6098: addiu $s4, $s4, 1
label_0x7e609c:
    a2 = a2 + 1;                                                // 0x007e609c: addiu $a2, $a2, 1
    v0 = (a2 < 4) ? 1 : 0;                                      // 0x007e60a0: slti $v0, $a2, 4
    if (v0 != 0) goto label_0x7e606c;                           // 0x007e60a4: bnez $v0, 0x7e606c
    v0 = s5 + a2;                                               // 0x007e60a8: addu $v0, $s5, $a2
label_0x7e60ac:
    s0 = 0;                                                     // 0x007e60ac: move $s0, $zero
label_0x7e60b0:
    goto label_0x7e616c;                                        // 0x007e60b0: b 0x7e616c
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x007e60b4: slt $v0, $s0, $s4
label_0x7e60b8:
    s1 = v0 + 0xb8;                                             // 0x007e60b8: addiu $s1, $v0, 0xb8
    a0 = *(uint8_t*)(s1);                                       // 0x007e60bc: lbu $a0, 0($s1)
    if (a0 == 0) goto label_0x7e6164;                           // 0x007e60c0: beqz $a0, 0x7e6164
    a1 = 1;                                                     // 0x007e60c4: addiu $a1, $zero, 1
    func_00588d30();  // 588d30                                 // 0x007e60c8: jal 0x588d30
    /* nop */                                                   // 0x007e60cc: nop 
    if (v0 == 0) goto label_0x7e6164;                           // 0x007e60d0: beqz $v0, 0x7e6164
    /* nop */                                                   // 0x007e60d4: nop 
    a1 = *(uint8_t*)(s1);                                       // 0x007e60d8: lbu $a1, 0($s1)
    v1 = 0x39 << 16;                                            // 0x007e60dc: lui $v1, 0x39
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007e60e0: addiu $v1, $v1, 0x7b40
    v0 = 0x135;                                                 // 0x007e60e4: addiu $v0, $zero, 0x135
    a0 = a1 << 4;                                               // 0x007e60e8: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x007e60ec: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x007e60f0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007e60f4: addu $v1, $v1, $a0
    v1 = *(uint16_t*)((v1) + 6);                                // 0x007e60f8: lhu $v1, 6($v1)
    if (v1 == v0) goto label_0x7e6164;                          // 0x007e60fc: beq $v1, $v0, 0x7e6164
    v0 = 0x13;                                                  // 0x007e6100: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x7e6164;                          // 0x007e6104: beq $v1, $v0, 0x7e6164
    /* nop */                                                   // 0x007e6108: nop 
    v0 = 0x6c;                                                  // 0x007e610c: addiu $v0, $zero, 0x6c
    if (v1 == v0) goto label_0x7e6164;                          // 0x007e6110: beq $v1, $v0, 0x7e6164
    v0 = (v1 < 0xf) ? 1 : 0;                                    // 0x007e6114: slti $v0, $v1, 0xf
    if (v0 != 0) goto label_0x7e613c;                           // 0x007e6118: bnez $v0, 0x7e613c
    a0 = s5;                                                    // 0x007e611c: move $a0, $s5
    at = (v1 < 0x13) ? 1 : 0;                                   // 0x007e6120: slti $at, $v1, 0x13
    if (at == 0) goto label_0x7e613c;                           // 0x007e6124: beqz $at, 0x7e613c
    /* nop */                                                   // 0x007e6128: nop 
    func_007e8930();  // 7e8930                                 // 0x007e612c: jal 0x7e8930
    a0 = s5;                                                    // 0x007e6130: move $a0, $s5
    goto label_0x7e6148;                                        // 0x007e6134: b 0x7e6148
    v0 = v0 & 0xff;                                             // 0x007e6138: andi $v0, $v0, 0xff
label_0x7e613c:
    func_007e7be0();  // 7e7be0                                 // 0x007e613c: jal 0x7e7be0
    /* nop */                                                   // 0x007e6140: nop 
    v0 = v0 & 0xff;                                             // 0x007e6144: andi $v0, $v0, 0xff
label_0x7e6148:
    v1 = v0 & 0xff;                                             // 0x007e6148: andi $v1, $v0, 0xff
    v0 = s7 & 0xff;                                             // 0x007e614c: andi $v0, $s7, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e6150: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e6164;                           // 0x007e6154: beqz $at, 0x7e6164
    /* nop */                                                   // 0x007e6158: nop 
    s2 = *(uint8_t*)(s1);                                       // 0x007e615c: lbu $s2, 0($s1)
    s7 = v1;                                                    // 0x007e6160: move $s7, $v1
label_0x7e6164:
    s0 = s0 + 1;                                                // 0x007e6164: addiu $s0, $s0, 1
    v0 = (s0 < s4) ? 1 : 0;                                     // 0x007e6168: slt $v0, $s0, $s4
label_0x7e616c:
    if (v0 != 0) goto label_0x7e60b8;                           // 0x007e616c: bnez $v0, 0x7e60b8
    v0 = s0 + sp;                                               // 0x007e6170: addu $v0, $s0, $sp
    s0 = s2 & 0xff;                                             // 0x007e6174: andi $s0, $s2, 0xff
    if (s0 != 0) goto label_0x7e6188;                           // 0x007e6178: bnez $s0, 0x7e6188
    v1 = s0 << 4;                                               // 0x007e617c: sll $v1, $s0, 4
    goto label_0x7e638c;                                        // 0x007e6180: b 0x7e638c
    v0 = 0;                                                     // 0x007e6184: move $v0, $zero
label_0x7e6188:
    v0 = 0x39 << 16;                                            // 0x007e6188: lui $v0, 0x39
    v1 = v1 - s0;                                               // 0x007e618c: subu $v1, $v1, $s0
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x007e6190: addiu $v0, $v0, 0x7b64
    v1 = v1 << 2;                                               // 0x007e6194: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e6198: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e619c: lh $v0, 0($v0)
    if (v0 > 0) goto label_0x7e6378;                            // 0x007e61a0: bgtz $v0, 0x7e6378
    a0 = s2;                                                    // 0x007e61a4: move $a0, $s2
    func_00589630();  // 589630                                 // 0x007e61a8: jal 0x589630
    /* nop */                                                   // 0x007e61ac: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e61b0: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e61b4: dsra32 $a0, $a0, 0x18
    if (a0 == 0) goto label_0x7e6378;                           // 0x007e61b8: beqz $a0, 0x7e6378
    v1 = a0 << 4;                                               // 0x007e61bc: sll $v1, $a0, 4
    v0 = 0x72 << 16;                                            // 0x007e61c0: lui $v0, 0x72
    v1 = v1 + a0;                                               // 0x007e61c4: addu $v1, $v1, $a0
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007e61c8: addiu $v0, $v0, 0x6f90
    v1 = v1 << 2;                                               // 0x007e61cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e61d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007e61d4: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007e61d8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7e6378;                           // 0x007e61dc: beqz $v0, 0x7e6378
    /* nop */                                                   // 0x007e61e0: nop 
    v1 = 0x2710;                                                // 0x007e61e4: addiu $v1, $zero, 0x2710
    v0 = 0x7f << 16;                                            // 0x007e61e8: lui $v0, 0x7f
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e61ec: mtc1 $v1, $f0
    v0 = 0x007effd0;  // v0 + -0x30                             // 0x007e61f0: addiu $v0, $v0, -0x30
    a0 = sp + 0xa0;                                             // 0x007e61f4: addiu $a0, $sp, 0xa0
    v1 = g_007effd0;  // Global at 0x007effd0                   // 0x007e61f8: lq $v1, 0($v0)
    *(vec128_t*)(a0) = v1;                                      // 0x007e61fc: sq $v1, 0($a0)
    v0 = 0xff;                                                  // 0x007e6200: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)((s5) + 0x108a);                            // 0x007e6204: lbu $v1, 0x108a($s5)
    if (v1 == v0) goto label_0x7e6240;                          // 0x007e6208: beq $v1, $v0, 0x7e6240
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007e620c: cvt.s.w $f20, $f0
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x007e6210: lbu $a1, 3($s5)
    v0 = v1 << 3;                                               // 0x007e6214: sll $v0, $v1, 3
    v1 = 0x38 << 16;                                            // 0x007e6218: lui $v1, 0x38
    v1 = 0x00386c10;  // v1 + 0x6c10                            // 0x007e621c: addiu $v1, $v1, 0x6c10
    a0 = a1 << 2;                                               // 0x007e6220: sll $a0, $a1, 2
    a1 = a0 + a1;                                               // 0x007e6224: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x007e6228: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x007e622c: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x007e6230: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x007e6234: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x007e6238: addu $v0, $v0, $v1
    FPU_F20 = *(float*)(v0);  // Load float                     // 0x007e623c: lwc1 $f20, 0($v0)
label_0x7e6240:
    a0 = s5;                                                    // 0x007e6240: move $a0, $s5
    func_007e7e50();  // 7e7e50                                 // 0x007e6244: jal 0x7e7e50
    a1 = s2;                                                    // 0x007e6248: move $a1, $s2
    v0 = (int64_t)v0 << 0x30;                                   // 0x007e624c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007e6250: dsra32 $v0, $v0, 0x10
    at = (v0 < 3) ? 1 : 0;                                      // 0x007e6254: slti $at, $v0, 3
    if (at == 0) goto label_0x7e6268;                           // 0x007e6258: beqz $at, 0x7e6268
    /* nop */                                                   // 0x007e625c: nop 
    goto label_0x7e6270;                                        // 0x007e6260: b 0x7e6270
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e6264: dsll32 $v1, $v0, 0x18
label_0x7e6268:
    v0 = 3;                                                     // 0x007e6268: addiu $v0, $zero, 3
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e626c: dsll32 $v1, $v0, 0x18
label_0x7e6270:
    v0 = 0x2710;                                                // 0x007e6270: addiu $v0, $zero, 0x2710
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e6274: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e6278: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e627c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x007e6280: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x7e62a4;                         // 0x007e6284: bc1f 0x7e62a4
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e6288: dsra32 $v1, $v1, 0x18
    v0 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e628c: lbu $v0, 0xbb0($s5)
    v0 = v0 << 2;                                               // 0x007e6290: sll $v0, $v0, 2
    v0 = v0 + 3;                                                // 0x007e6294: addiu $v0, $v0, 3
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e6298: dsll32 $v0, $v0, 0x18
    goto label_0x7e6310;                                        // 0x007e629c: b 0x7e6310
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e62a0: dsra32 $v0, $v0, 0x18
label_0x7e62a4:
    v0 = 0x43fa << 16;                                          // 0x007e62a4: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e62a8: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e62ac: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007e62b0: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x7e62d4;                          // 0x007e62b4: bc1t 0x7e62d4
    v0 = 0x4348 << 16;                                          // 0x007e62b8: lui $v0, 0x4348
    v0 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e62bc: lbu $v0, 0xbb0($s5)
    v0 = v0 << 2;                                               // 0x007e62c0: sll $v0, $v0, 2
    v0 = v0 + 2;                                                // 0x007e62c4: addiu $v0, $v0, 2
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e62c8: dsll32 $v0, $v0, 0x18
    goto label_0x7e6310;                                        // 0x007e62cc: b 0x7e6310
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e62d0: dsra32 $v0, $v0, 0x18
label_0x7e62d4:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e62d4: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e62d8: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007e62dc: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x7e6300;                          // 0x007e62e0: bc1t 0x7e6300
    /* nop */                                                   // 0x007e62e4: nop 
    v0 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e62e8: lbu $v0, 0xbb0($s5)
    v0 = v0 << 2;                                               // 0x007e62ec: sll $v0, $v0, 2
    v0 = v0 + 1;                                                // 0x007e62f0: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e62f4: dsll32 $v0, $v0, 0x18
    goto label_0x7e6310;                                        // 0x007e62f8: b 0x7e6310
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e62fc: dsra32 $v0, $v0, 0x18
label_0x7e6300:
    v0 = *(uint8_t*)((s5) + 0xbb0);                             // 0x007e6300: lbu $v0, 0xbb0($s5)
    v0 = v0 << 2;                                               // 0x007e6304: sll $v0, $v0, 2
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e6308: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e630c: dsra32 $v0, $v0, 0x18
label_0x7e6310:
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e6310: dsll32 $a0, $v0, 0x18
    v0 = (int64_t)v1 << 0x38;                                   // 0x007e6314: dsll32 $v0, $v1, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e6318: dsra32 $a0, $a0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e631c: dsra32 $v0, $v0, 0x18
    v1 = 1;                                                     // 0x007e6320: addiu $v1, $zero, 1
    v0 = v0 << 2;                                               // 0x007e6324: sll $v0, $v0, 2
    v1 = v1 << a0;                                              // 0x007e6328: sllv $v1, $v1, $a0
    v0 = v0 + sp;                                               // 0x007e632c: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0xa0);                              // 0x007e6330: lw $v0, 0xa0($v0)
    v0 = v1 & v0;                                               // 0x007e6334: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6344;                           // 0x007e6338: beqz $v0, 0x7e6344
    /* nop */                                                   // 0x007e633c: nop 
    s3 = 2;                                                     // 0x007e6340: addiu $s3, $zero, 2
label_0x7e6344:
    v1 = (int64_t)s3 << 0x38;                                   // 0x007e6344: dsll32 $v1, $s3, 0x18
    v0 = 2;                                                     // 0x007e6348: addiu $v0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e634c: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x7e6364;                          // 0x007e6350: bne $v1, $v0, 0x7e6364
    /* nop */                                                   // 0x007e6354: nop 
    v1 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e6358: lbu $v1, 0xc8c($s5)
    goto label_0x7e638c;                                        // 0x007e635c: b 0x7e638c
    if (v1 == 0) v0 = 0;                                        // 0x007e6360: movz $v0, $zero, $v1
label_0x7e6364:
    v0 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e6364: lbu $v0, 0xc8c($s5)
    if (v0 != 0) goto label_0x7e6378;                           // 0x007e6368: bnez $v0, 0x7e6378
    v0 = 0;                                                     // 0x007e636c: move $v0, $zero
    goto label_0x7e638c;                                        // 0x007e6370: b 0x7e638c
    /* nop */                                                   // 0x007e6374: nop 
label_0x7e6378:
    v0 = *(uint8_t*)((s5) + 0xc8c);                             // 0x007e6378: lbu $v0, 0xc8c($s5)
    if (v0 == s0) goto label_0x7e638c;                          // 0x007e637c: beq $v0, $s0, 0x7e638c
    v0 = s3;                                                    // 0x007e6380: move $v0, $s3
    *(uint8_t*)(s6) = s2;                                       // 0x007e6384: sb $s2, 0($s6)
    v0 = 1;                                                     // 0x007e6388: addiu $v0, $zero, 1
label_0x7e638c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007e638c: ld $ra, 0x90($sp)
label_0x7e6390:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e6390: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x007e6394: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x007e6398: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x007e639c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x007e63a0: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x007e63a4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007e63a8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007e63ac: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e63b0: lq $s0, 0x10($sp)
    return;                                                     // 0x007e63b4: jr $ra
    sp = sp + 0xc0;                                             // 0x007e63b8: addiu $sp, $sp, 0xc0
}