void func_0063f040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063f040: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063f044: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063f048: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063f04c: sq $s0, 0($sp)
    s0 = 0;                                                     // 0x0063f050: move $s0, $zero
    v1 = s0 << 4;                                               // 0x0063f054: sll $v1, $s0, 4
label_0x63f058:
    v0 = 0x48 << 16;                                            // 0x0063f058: lui $v0, 0x48
    v1 = v1 + s0;                                               // 0x0063f05c: addu $v1, $v1, $s0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0063f060: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0063f064: sll $v1, $v1, 8
    s1 = v0 + v1;                                               // 0x0063f068: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x0063f06c: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x63f3b8;                           // 0x0063f070: beqz $v0, 0x63f3b8
    /* nop */                                                   // 0x0063f074: nop 
    func_001afb10();  // 1afb10                                 // 0x0063f078: jal 0x1afb10
    /* nop */                                                   // 0x0063f07c: nop 
    v1 = 1;                                                     // 0x0063f080: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63f098;                          // 0x0063f084: bne $v0, $v1, 0x63f098
    /* nop */                                                   // 0x0063f088: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x0063f08c: lbu $v0, 3($s1)
    at = 0x49 << 16;                                            // 0x0063f090: lui $at, 0x49
    g_004912bd = v0;  // Global at 0x004912bd                   // 0x0063f094: sb $v0, 0x12bd($at)
label_0x63f098:
    a0 = *(int32_t*)((s1) + 0xbbc);                             // 0x0063f098: lw $a0, 0xbbc($s1)
    v1 = -0x81;                                                 // 0x0063f09c: addiu $v1, $zero, -0x81
    v0 = 0x8000 << 16;                                          // 0x0063f0a0: lui $v0, 0x8000
    v1 = a0 & v1;                                               // 0x0063f0a4: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbbc) = v1;                            // 0x0063f0a8: sw $v1, 0xbbc($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063f0ac: lw $v1, 0xbb8($s1)
    v0 = v1 & v0;                                               // 0x0063f0b0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x63f0c4;                           // 0x0063f0b4: beqz $v0, 0x63f0c4
    /* nop */                                                   // 0x0063f0b8: nop 
    func_006322f0();  // 6322f0                                 // 0x0063f0bc: jal 0x6322f0
    a0 = s1;                                                    // 0x0063f0c0: move $a0, $s1
label_0x63f0c4:
    at = 0x31 << 16;                                            // 0x0063f0c4: lui $at, 0x31
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0063f0c8: lhu $v1, 0x1e2($s1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0063f0cc: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x63f3b8;                          // 0x0063f0d0: bne $v1, $v0, 0x63f3b8
    /* nop */                                                   // 0x0063f0d4: nop 
    func_005507d0();  // 5507d0                                 // 0x0063f0d8: jal 0x5507d0
    a0 = s1;                                                    // 0x0063f0dc: move $a0, $s1
    func_00639f40();  // 639f40                                 // 0x0063f0e0: jal 0x639f40
    a0 = s1;                                                    // 0x0063f0e4: move $a0, $s1
    at = 0x49 << 16;                                            // 0x0063f0e8: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0063f0ec: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063f0f0: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x63f114;                          // 0x0063f0f4: bne $v1, $v0, 0x63f114
    /* nop */                                                   // 0x0063f0f8: nop 
    v0 = 0x4248 << 16;                                          // 0x0063f0fc: lui $v0, 0x4248
    a0 = s1 + 0x38;                                             // 0x0063f100: addiu $a0, $s1, 0x38
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0063f104: mtc1 $v0, $f12
    a1 = s1;                                                    // 0x0063f108: move $a1, $s1
    func_005ae270();  // 5ae270                                 // 0x0063f10c: jal 0x5ae270
    a2 = 1;                                                     // 0x0063f110: addiu $a2, $zero, 1
label_0x63f114:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0063f114: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x63f228;                           // 0x0063f118: bnez $v0, 0x63f228
    a0 = s1;                                                    // 0x0063f11c: move $a0, $s1
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x0063f120: lbu $v0, 8($s1)
    a1 = 1;                                                     // 0x0063f124: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x63f21c;                          // 0x0063f128: bne $v0, $a1, 0x63f21c
    a0 = s1;                                                    // 0x0063f12c: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063f130: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x20;                                             // 0x0063f134: andi $v0, $v0, 0x20
    if (v0 != 0) goto label_0x63f218;                           // 0x0063f138: bnez $v0, 0x63f218
    /* nop */                                                   // 0x0063f13c: nop 
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063f140: lbu $v1, 0x54b($s1)
    v0 = 2;                                                     // 0x0063f144: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63f1b8;                          // 0x0063f148: beq $v1, $v0, 0x63f1b8
    /* nop */                                                   // 0x0063f14c: nop 
    v0 = 3;                                                     // 0x0063f150: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x63f1a8;                          // 0x0063f154: beq $v1, $v0, 0x63f1a8
    a0 = s1;                                                    // 0x0063f158: move $a0, $s1
    if (v1 == a1) goto label_0x63f1a4;                          // 0x0063f15c: beq $v1, $a1, 0x63f1a4
    /* nop */                                                   // 0x0063f160: nop 
    if (v1 == 0) goto label_0x63f174;                           // 0x0063f164: beqz $v1, 0x63f174
    /* nop */                                                   // 0x0063f168: nop 
    goto label_0x63f208;                                        // 0x0063f16c: b 0x63f208
    a0 = s1;                                                    // 0x0063f170: move $a0, $s1
label_0x63f174:
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x0063f174: lbu $v0, 9($s1)
    if (v0 == 0) goto label_0x63f194;                           // 0x0063f178: beqz $v0, 0x63f194
    a0 = s1;                                                    // 0x0063f17c: move $a0, $s1
    func_00635240();  // 635240                                 // 0x0063f180: jal 0x635240
    a0 = s1;                                                    // 0x0063f184: move $a0, $s1
    goto label_0x63f224;                                        // 0x0063f188: b 0x63f224
    /* nop */                                                   // 0x0063f18c: nop 
    a0 = s1;                                                    // 0x0063f190: move $a0, $s1
label_0x63f194:
    func_00635270();  // 635270                                 // 0x0063f194: jal 0x635270
    /* nop */                                                   // 0x0063f198: nop 
    goto label_0x63f224;                                        // 0x0063f19c: b 0x63f224
    /* nop */                                                   // 0x0063f1a0: nop 
label_0x63f1a4:
    a0 = s1;                                                    // 0x0063f1a4: move $a0, $s1
label_0x63f1a8:
    func_00635270();  // 635270                                 // 0x0063f1a8: jal 0x635270
    a1 = 1;                                                     // 0x0063f1ac: addiu $a1, $zero, 1
    goto label_0x63f224;                                        // 0x0063f1b0: b 0x63f224
    /* nop */                                                   // 0x0063f1b4: nop 
label_0x63f1b8:
    v1 = *(int16_t*)((s1) + 0x520);                             // 0x0063f1b8: lh $v1, 0x520($s1)
    v0 = 0x2014;                                                // 0x0063f1bc: addiu $v0, $zero, 0x2014
    if (v1 == v0) goto label_0x63f1e0;                          // 0x0063f1c0: beq $v1, $v0, 0x63f1e0
    a0 = s1;                                                    // 0x0063f1c4: move $a0, $s1
    v0 = 0x2011;                                                // 0x0063f1c8: addiu $v0, $zero, 0x2011
    if (v1 == v0) goto label_0x63f1dc;                          // 0x0063f1cc: beq $v1, $v0, 0x63f1dc
    /* nop */                                                   // 0x0063f1d0: nop 
    goto label_0x63f1f4;                                        // 0x0063f1d4: b 0x63f1f4
    a0 = s1;                                                    // 0x0063f1d8: move $a0, $s1
label_0x63f1dc:
    a0 = s1;                                                    // 0x0063f1dc: move $a0, $s1
label_0x63f1e0:
    func_00635240();  // 635240                                 // 0x0063f1e0: jal 0x635240
    /* nop */                                                   // 0x0063f1e4: nop 
    goto label_0x63f224;                                        // 0x0063f1e8: b 0x63f224
    /* nop */                                                   // 0x0063f1ec: nop 
    a0 = s1;                                                    // 0x0063f1f0: move $a0, $s1
label_0x63f1f4:
    func_00635270();  // 635270                                 // 0x0063f1f4: jal 0x635270
    /* nop */                                                   // 0x0063f1f8: nop 
    goto label_0x63f224;                                        // 0x0063f1fc: b 0x63f224
    /* nop */                                                   // 0x0063f200: nop 
    a0 = s1;                                                    // 0x0063f204: move $a0, $s1
label_0x63f208:
    func_00635240();  // 635240                                 // 0x0063f208: jal 0x635240
    /* nop */                                                   // 0x0063f20c: nop 
    goto label_0x63f224;                                        // 0x0063f210: b 0x63f224
    /* nop */                                                   // 0x0063f214: nop 
label_0x63f218:
    a0 = s1;                                                    // 0x0063f218: move $a0, $s1
label_0x63f21c:
    func_00635240();  // 635240                                 // 0x0063f21c: jal 0x635240
    /* nop */                                                   // 0x0063f220: nop 
label_0x63f224:
    a0 = s1;                                                    // 0x0063f224: move $a0, $s1
label_0x63f228:
    func_005f64a0();  // 5f64a0                                 // 0x0063f228: jal 0x5f64a0
    /* nop */                                                   // 0x0063f22c: nop 
    func_001afb80();  // 1afb80                                 // 0x0063f230: jal 0x1afb80
    a0 = s1;                                                    // 0x0063f234: move $a0, $s1
    v1 = 1;                                                     // 0x0063f238: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63f3b8;                          // 0x0063f23c: bne $v0, $v1, 0x63f3b8
    /* nop */                                                   // 0x0063f240: nop 
    v0 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063f244: lw $v0, 0xbb8($s1)
    v0 = v0 & 0x200;                                            // 0x0063f248: andi $v0, $v0, 0x200
    if (v0 != 0) goto label_0x63f3b8;                           // 0x0063f24c: bnez $v0, 0x63f3b8
    /* nop */                                                   // 0x0063f250: nop 
    func_00191a70();  // 191a70                                 // 0x0063f254: jal 0x191a70
    a0 = s1 + 0x4e4;                                            // 0x0063f258: addiu $a0, $s1, 0x4e4
    v0 = 0x41a0 << 16;                                          // 0x0063f25c: lui $v0, 0x41a0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063f260: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063f264: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063f268: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63f278;                          // 0x0063f26c: bc1t 0x63f278
    /* nop */                                                   // 0x0063f270: nop 
    FPU_F0 = FPU_F1;                                            // 0x0063f274: mov.s $f0, $f1
label_0x63f278:
    at = 0x39 << 16;                                            // 0x0063f278: lui $at, 0x39
    FPU_F1 = *(float*)((at) + -0x5230);  // Load float          // 0x0063f27c: lwc1 $f1, -0x5230($at)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063f280: cvt.s.w $f1, $f1
    at = 0x39 << 16;                                            // 0x0063f284: lui $at, 0x39
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063f288: add.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0063f28c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0063f290: mfc1 $v0, $f0
    /* nop */                                                   // 0x0063f294: nop 
    g_0038add0 = v0;  // Global at 0x0038add0                   // 0x0063f298: sw $v0, -0x5230($at)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0063f29c: lw $v1, 0xbb8($s1)
    v0 = v1 & 1;                                                // 0x0063f2a0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x63f2c8;                           // 0x0063f2a4: beqz $v0, 0x63f2c8
    v0 = v1 & 2;                                                // 0x0063f2a8: andi $v0, $v1, 2
    at = 0x39 << 16;                                            // 0x0063f2ac: lui $at, 0x39
    v0 = g_0038adf4;  // Global at 0x0038adf4                   // 0x0063f2b0: lw $v0, -0x520c($at)
    v0 = v0 + 1;                                                // 0x0063f2b4: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f2b8: lui $at, 0x39
    goto label_0x63f3b8;                                        // 0x0063f2bc: b 0x63f3b8
    g_0038adf4 = v0;  // Global at 0x0038adf4                   // 0x0063f2c0: sw $v0, -0x520c($at)
    v0 = v1 & 2;                                                // 0x0063f2c4: andi $v0, $v1, 2
label_0x63f2c8:
    if (v0 == 0) goto label_0x63f2e8;                           // 0x0063f2c8: beqz $v0, 0x63f2e8
    /* nop */                                                   // 0x0063f2cc: nop 
    at = 0x39 << 16;                                            // 0x0063f2d0: lui $at, 0x39
    v0 = g_0038adf8;  // Global at 0x0038adf8                   // 0x0063f2d4: lw $v0, -0x5208($at)
    v0 = v0 + 1;                                                // 0x0063f2d8: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f2dc: lui $at, 0x39
    goto label_0x63f3b8;                                        // 0x0063f2e0: b 0x63f3b8
    g_0038adf8 = v0;  // Global at 0x0038adf8                   // 0x0063f2e4: sw $v0, -0x5208($at)
label_0x63f2e8:
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x0063f2e8: lh $v1, 0x540($s1)
    a0 = *(int16_t*)((s1) + 0x542);                             // 0x0063f2ec: lh $a0, 0x542($s1)
    v0 = (a0 < v1) ? 1 : 0;                                     // 0x0063f2f0: slt $v0, $a0, $v1
    if (v0 != 0) a0 = v1;                                       // 0x0063f2f4: movn $a0, $v1, $v0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0063f2f8: mtc1 $a0, $f1
    v0 = 0x3f40 << 16;                                          // 0x0063f2fc: lui $v0, 0x3f40
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063f300: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063f304: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063f308: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063f30c: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0063f310: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0063f314: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063f318: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063f31c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063f320: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63f348;                          // 0x0063f324: bc1t 0x63f348
    v0 = 0x3f00 << 16;                                          // 0x0063f328: lui $v0, 0x3f00
    at = 0x39 << 16;                                            // 0x0063f32c: lui $at, 0x39
    v0 = g_0038ade8;  // Global at 0x0038ade8                   // 0x0063f330: lw $v0, -0x5218($at)
    v0 = v0 + 1;                                                // 0x0063f334: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f338: lui $at, 0x39
    goto label_0x63f3b8;                                        // 0x0063f33c: b 0x63f3b8
    g_0038ade8 = v0;  // Global at 0x0038ade8                   // 0x0063f340: sw $v0, -0x5218($at)
    v0 = 0x3f00 << 16;                                          // 0x0063f344: lui $v0, 0x3f00
label_0x63f348:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063f348: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063f34c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063f350: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63f378;                          // 0x0063f354: bc1t 0x63f378
    v0 = 0x3e80 << 16;                                          // 0x0063f358: lui $v0, 0x3e80
    at = 0x39 << 16;                                            // 0x0063f35c: lui $at, 0x39
    v0 = g_0038adec;  // Global at 0x0038adec                   // 0x0063f360: lw $v0, -0x5214($at)
    v0 = v0 + 1;                                                // 0x0063f364: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f368: lui $at, 0x39
    goto label_0x63f3b8;                                        // 0x0063f36c: b 0x63f3b8
    g_0038adec = v0;  // Global at 0x0038adec                   // 0x0063f370: sw $v0, -0x5214($at)
    v0 = 0x3e80 << 16;                                          // 0x0063f374: lui $v0, 0x3e80
label_0x63f378:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063f378: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063f37c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0063f380: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x63f3a4;                          // 0x0063f384: bc1t 0x63f3a4
    /* nop */                                                   // 0x0063f388: nop 
    at = 0x39 << 16;                                            // 0x0063f38c: lui $at, 0x39
    v0 = g_0038adec;  // Global at 0x0038adec                   // 0x0063f390: lw $v0, -0x5214($at)
    v0 = v0 + 1;                                                // 0x0063f394: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f398: lui $at, 0x39
    goto label_0x63f3b8;                                        // 0x0063f39c: b 0x63f3b8
    g_0038adec = v0;  // Global at 0x0038adec                   // 0x0063f3a0: sw $v0, -0x5214($at)
label_0x63f3a4:
    at = 0x39 << 16;                                            // 0x0063f3a4: lui $at, 0x39
    v0 = g_0038adf0;  // Global at 0x0038adf0                   // 0x0063f3a8: lw $v0, -0x5210($at)
    v0 = v0 + 1;                                                // 0x0063f3ac: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x0063f3b0: lui $at, 0x39
    g_0038adf0 = v0;  // Global at 0x0038adf0                   // 0x0063f3b4: sw $v0, -0x5210($at)
label_0x63f3b8:
    s0 = s0 + 1;                                                // 0x0063f3b8: addiu $s0, $s0, 1
    v0 = ((unsigned)s0 < (unsigned)8) ? 1 : 0;                  // 0x0063f3bc: sltiu $v0, $s0, 8
    if (v0 != 0) goto label_0x63f058;                           // 0x0063f3c0: bnez $v0, 0x63f058
    v1 = s0 << 4;                                               // 0x0063f3c4: sll $v1, $s0, 4
    func_001afb10();  // 1afb10                                 // 0x0063f3c8: jal 0x1afb10
    /* nop */                                                   // 0x0063f3cc: nop 
    v1 = 1;                                                     // 0x0063f3d0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63f3e4;                          // 0x0063f3d4: bne $v0, $v1, 0x63f3e4
    /* nop */                                                   // 0x0063f3d8: nop 
    at = 0x49 << 16;                                            // 0x0063f3dc: lui $at, 0x49
    g_004912bd = 0;  // Global at 0x004912bd                    // 0x0063f3e0: sb $zero, 0x12bd($at)
label_0x63f3e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063f3e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063f3e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063f3ec: lq $s0, 0($sp)
    return;                                                     // 0x0063f3f0: jr $ra
    sp = sp + 0x30;                                             // 0x0063f3f4: addiu $sp, $sp, 0x30
}