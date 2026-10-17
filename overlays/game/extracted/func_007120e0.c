void func_007120e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007120e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007120e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007120e8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007120ec: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007120f0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007120f4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007120f8: sq $s1, 0x10($sp)
    func_0058eb60();  // 58eb60                                 // 0x007120fc: jal 0x58eb60
    *(vec128_t*)(sp) = s0;                                      // 0x00712100: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x712118;                           // 0x00712104: beqz $v0, 0x712118
    v1 = 3;                                                     // 0x00712108: addiu $v1, $zero, 3
    v1 = 6;                                                     // 0x0071210c: addiu $v1, $zero, 6
    goto label_0x712120;                                        // 0x00712110: b 0x712120
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x00712114: sb $v1, 4($s4)
label_0x712118:
    at = 0x49 << 16;                                            // 0x00712118: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x0071211c: sb $v1, 0x1359($at)
label_0x712120:
    a0 = *(int32_t*)((s4) + 0x60);                              // 0x00712120: lw $a0, 0x60($s4)
    a1 = 0x49 << 16;                                            // 0x00712124: lui $a1, 0x49
    v1 = 1;                                                     // 0x00712128: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0071212c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x00712130: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x00712134: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x00712138: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x0071213c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00712140: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00712144: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x00712148: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x712168;                           // 0x0071214c: beqz $v1, 0x712168
    /* nop */                                                   // 0x00712150: nop 
    a0 = *(int8_t*)((s4) + 4);                                  // 0x00712154: lb $a0, 4($s4)
    v1 = 5;                                                     // 0x00712158: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x712168;                          // 0x0071215c: beq $a0, $v1, 0x712168
    v1 = 6;                                                     // 0x00712160: addiu $v1, $zero, 6
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x00712164: sb $v1, 4($s4)
label_0x712168:
    v1 = *(int8_t*)((s4) + 4);                                  // 0x00712168: lb $v1, 4($s4)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0071216c: sltiu $at, $v1, 7
    if (at == 0) goto label_0x712760;                           // 0x00712170: beqz $at, 0x712760
    s2 = s4 + 0x20;                                             // 0x00712174: addiu $s2, $s4, 0x20
    a0 = 0x75 << 16;                                            // 0x00712178: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0071217c: sll $v1, $v1, 2
    a0 = 0x00755810;  // a0 + 0x5810                            // 0x00712180: addiu $a0, $a0, 0x5810
    v1 = v1 + a0;                                               // 0x00712184: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00712188: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0071218c: jr $v1
    /* nop */                                                   // 0x00712190: nop 
label_0x712194:
    a0 = 1;                                                     // 0x00712194: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00712198: jal 0x1ae5c0
    *(uint8_t*)((s4) + 4) = a0;                                 // 0x0071219c: sb $a0, 4($s4)
    at = 0x49 << 16;                                            // 0x007121a0: lui $at, 0x49
    v0 = v0 & 0xffff;                                           // 0x007121a4: andi $v0, $v0, 0xffff
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x007121a8: lbu $v1, 0x135a($at)
    a0 = v0 & 1;                                                // 0x007121ac: andi $a0, $v0, 1
    v0 = 0x75 << 16;                                            // 0x007121b0: lui $v0, 0x75
    s3 = 0;                                                     // 0x007121b4: move $s3, $zero
    v0 = 0x00750d90;  // v0 + 0xd90                             // 0x007121b8: addiu $v0, $v0, 0xd90
    v1 = v1 << 1;                                               // 0x007121bc: sll $v1, $v1, 1
    a0 = v1 + a0;                                               // 0x007121c0: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x007121c4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x007121c8: addu $v1, $v1, $a0
    s1 = v0 + v1;                                               // 0x007121cc: addu $s1, $v0, $v1
    v1 = s3 << 1;                                               // 0x007121d0: sll $v1, $s3, 1
label_0x7121d4:
    v0 = s1 + s3;                                               // 0x007121d4: addu $v0, $s1, $s3
    a0 = s4 + v1;                                               // 0x007121d8: addu $a0, $s4, $v1
    v1 = *(uint8_t*)(v0);                                       // 0x007121dc: lbu $v1, 0($v0)
    *(uint16_t*)((a0) + 0x12) = v1;                             // 0x007121e0: sh $v1, 0x12($a0)
    v0 = 0xff;                                                  // 0x007121e4: addiu $v0, $zero, 0xff
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x007121e8: lh $v1, 0x12($a0)
    if (v1 == v0) goto label_0x712284;                          // 0x007121ec: beq $v1, $v0, 0x712284
    s0 = a0 + 0x12;                                             // 0x007121f0: addiu $s0, $a0, 0x12
    func_005abaa0();  // 5abaa0                                 // 0x007121f4: jal 0x5abaa0
    a0 = v1 & 0xff;                                             // 0x007121f8: andi $a0, $v1, 0xff
    v1 = *(int16_t*)(s0);                                       // 0x007121fc: lh $v1, 0($s0)
    v1 = v1 << 2;                                               // 0x00712200: sll $v1, $v1, 2
    v1 = s2 + v1;                                               // 0x00712204: addu $v1, $s2, $v1
    if (v0 == 0) goto label_0x712290;                           // 0x00712208: beqz $v0, 0x712290
    *(uint32_t*)(v1) = v0;                                      // 0x0071220c: sw $v0, 0($v1)
    at = 0x49 << 16;                                            // 0x00712210: lui $at, 0x49
    t0 = *(int16_t*)(s0);                                       // 0x00712214: lh $t0, 0($s0)
    a2 = g_004900fc;  // Global at 0x004900fc                   // 0x00712218: lw $a2, 0xfc($at)
    v1 = s3 << 1;                                               // 0x0071221c: sll $v1, $s3, 1
    v1 = v1 + s3;                                               // 0x00712220: addu $v1, $v1, $s3
    a0 = 0x75 << 16;                                            // 0x00712224: lui $a0, 0x75
    a1 = v1 << 2;                                               // 0x00712228: sll $a1, $v1, 2
    a0 = 0x00750dc0;  // a0 + 0xdc0                             // 0x0071222c: addiu $a0, $a0, 0xdc0
    a3 = 1;                                                     // 0x00712230: addiu $a3, $zero, 1
    a0 = a0 + a1;                                               // 0x00712234: addu $a0, $a0, $a1
    v1 = 0x3f80 << 16;                                          // 0x00712238: lui $v1, 0x3f80
    a1 = a3 << t0;                                              // 0x0071223c: sllv $a1, $a3, $t0
    a1 = a2 | a1;                                               // 0x00712240: or $a1, $a2, $a1
    at = 0x49 << 16;                                            // 0x00712244: lui $at, 0x49
    g_004900fc = a1;  // Global at 0x004900fc                   // 0x00712248: sw $a1, 0xfc($at)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x0071224c: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x00712250: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x00712254: lwc1 $f0, 8($a0)
    *(float*)((v0) + 0x44) = FPU_F2;  // Store float            // 0x00712258: swc1 $f2, 0x44($v0)
    *(float*)((v0) + 0x48) = FPU_F1;  // Store float            // 0x0071225c: swc1 $f1, 0x48($v0)
    *(float*)((v0) + 0x4c) = FPU_F0;  // Store float            // 0x00712260: swc1 $f0, 0x4c($v0)
    FPU_F2 = *(float*)((v0) + 0x44);  // Load float             // 0x00712264: lwc1 $f2, 0x44($v0)
    FPU_F1 = *(float*)((v0) + 0x48);  // Load float             // 0x00712268: lwc1 $f1, 0x48($v0)
    FPU_F0 = *(float*)((v0) + 0x4c);  // Load float             // 0x0071226c: lwc1 $f0, 0x4c($v0)
    *(float*)((v0) + 0x38) = FPU_F2;  // Store float            // 0x00712270: swc1 $f2, 0x38($v0)
    *(float*)((v0) + 0x3c) = FPU_F1;  // Store float            // 0x00712274: swc1 $f1, 0x3c($v0)
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x00712278: swc1 $f0, 0x40($v0)
    goto label_0x712290;                                        // 0x0071227c: b 0x712290
    *(uint32_t*)((v0) + 0x214) = v1;                            // 0x00712280: sw $v1, 0x214($v0)
label_0x712284:
    v0 = v1 << 2;                                               // 0x00712284: sll $v0, $v1, 2
    v0 = s2 + v0;                                               // 0x00712288: addu $v0, $s2, $v0
    *(uint32_t*)(v0) = 0;                                       // 0x0071228c: sw $zero, 0($v0)
label_0x712290:
    s3 = s3 + 1;                                                // 0x00712290: addiu $s3, $s3, 1
    v0 = (s3 < 5) ? 1 : 0;                                      // 0x00712294: slti $v0, $s3, 5
    if (v0 != 0) goto label_0x7121d4;                           // 0x00712298: bnez $v0, 0x7121d4
    v1 = s3 << 1;                                               // 0x0071229c: sll $v1, $s3, 1
    at = 0x49 << 16;                                            // 0x007122a0: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x007122a4: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007122a8: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x007122ac: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x007122b0: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x007122b4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007122b8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x007122bc: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x007122c0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x007122c4: addu $a0, $v0, $v1
    a0 = *(uint8_t*)((s4) + 0x68);                              // 0x007122c8: lbu $a0, 0x68($s4)
    func_005952d0();  // 5952d0                                 // 0x007122cc: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x007122d0: ori $a1, $zero, 0xffff
    a0 = s4;                                                    // 0x007122d4: move $a0, $s4
    func_005792d0();  // 5792d0                                 // 0x007122d8: jal 0x5792d0
    a1 = 1;                                                     // 0x007122dc: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s4) + 0x6c);                              // 0x007122e0: lw $a0, 0x6c($s4)
    func_00579010();  // 579010                                 // 0x007122e4: jal 0x579010
    a1 = 1;                                                     // 0x007122e8: addiu $a1, $zero, 1
    goto label_0x712764;                                        // 0x007122ec: b 0x712764
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007122f0: ld $ra, 0x50($sp)
label_0x7122f4:
    a0 = s4;                                                    // 0x007122f4: move $a0, $s4
    a1 = 2;                                                     // 0x007122f8: addiu $a1, $zero, 2
    func_00579330();  // 579330                                 // 0x007122fc: jal 0x579330
    a2 = 5;                                                     // 0x00712300: addiu $a2, $zero, 5
    a0 = *(int32_t*)((s4) + 0x6c);                              // 0x00712304: lw $a0, 0x6c($s4)
    func_00579010();  // 579010                                 // 0x00712308: jal 0x579010
    a1 = 1;                                                     // 0x0071230c: addiu $a1, $zero, 1
    a0 = *(int8_t*)((s4) + 4);                                  // 0x00712310: lb $a0, 4($s4)
    v1 = 2;                                                     // 0x00712314: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x712760;                          // 0x00712318: bne $a0, $v1, 0x712760
    a0 = 6;                                                     // 0x0071231c: addiu $a0, $zero, 6
    func_005abaa0();  // 5abaa0                                 // 0x00712320: jal 0x5abaa0
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x00712324: sh $zero, 0xc($s4)
    v1 = 0x75 << 16;                                            // 0x00712328: lui $v1, 0x75
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x0071232c: sw $v0, 0x20($s2)
    v1 = 0x00750e00;  // v1 + 0xe00                             // 0x00712330: addiu $v1, $v1, 0xe00
    at = 0x49 << 16;                                            // 0x00712334: lui $at, 0x49
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00712338: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0071233c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00712340: lwc1 $f0, 8($v1)
    *(float*)((v0) + 0x44) = FPU_F2;  // Store float            // 0x00712344: swc1 $f2, 0x44($v0)
    *(float*)((v0) + 0x48) = FPU_F1;  // Store float            // 0x00712348: swc1 $f1, 0x48($v0)
    *(float*)((v0) + 0x4c) = FPU_F0;  // Store float            // 0x0071234c: swc1 $f0, 0x4c($v0)
    FPU_F2 = *(float*)((v0) + 0x44);  // Load float             // 0x00712350: lwc1 $f2, 0x44($v0)
    FPU_F1 = *(float*)((v0) + 0x48);  // Load float             // 0x00712354: lwc1 $f1, 0x48($v0)
    FPU_F0 = *(float*)((v0) + 0x4c);  // Load float             // 0x00712358: lwc1 $f0, 0x4c($v0)
    *(float*)((v0) + 0x38) = FPU_F2;  // Store float            // 0x0071235c: swc1 $f2, 0x38($v0)
    *(float*)((v0) + 0x3c) = FPU_F1;  // Store float            // 0x00712360: swc1 $f1, 0x3c($v0)
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x00712364: swc1 $f0, 0x40($v0)
    v1 = g_004900fc;  // Global at 0x004900fc                   // 0x00712368: lw $v1, 0xfc($at)
    v1 = v1 | 0x40;                                             // 0x0071236c: ori $v1, $v1, 0x40
    at = 0x49 << 16;                                            // 0x00712370: lui $at, 0x49
    goto label_0x712760;                                        // 0x00712374: b 0x712760
    g_004900fc = v1;  // Global at 0x004900fc                   // 0x00712378: sw $v1, 0xfc($at)
label_0x71237c:
    at = 0x31 << 16;                                            // 0x0071237c: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x00712380: lw $v0, 0x35f0($at)
    v0 = v0 & 0xc;                                              // 0x00712384: andi $v0, $v0, 0xc
    if (v0 == 0) goto label_0x71239c;                           // 0x00712388: beqz $v0, 0x71239c
    s0 = *(int16_t*)((s4) + 0xc);                               // 0x0071238c: lh $s0, 0xc($s4)
    a0 = 0;                                                     // 0x00712390: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x00712394: jal 0x1b8170
    a1 = 0x8b;                                                  // 0x00712398: addiu $a1, $zero, 0x8b
label_0x71239c:
    at = 0x31 << 16;                                            // 0x0071239c: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x007123a0: lw $v1, 0x35f0($at)
    v0 = v1 & 4;                                                // 0x007123a4: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x7123c8;                           // 0x007123a8: beqz $v0, 0x7123c8
    v0 = v1 & 8;                                                // 0x007123ac: andi $v0, $v1, 8
    v0 = (0 < s0) ? 1 : 0;                                      // 0x007123b0: slt $v0, $zero, $s0
    if (v0 != 0) goto label_0x7123c0;                           // 0x007123b4: bnez $v0, 0x7123c0
    v0 = s0 + -1;                                               // 0x007123b8: addiu $v0, $s0, -1
    v0 = 4;                                                     // 0x007123bc: addiu $v0, $zero, 4
label_0x7123c0:
    goto label_0x71247c;                                        // 0x007123c0: b 0x71247c
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x007123c4: sh $v0, 0xc($s4)
label_0x7123c8:
    if (v0 == 0) goto label_0x7123e8;                           // 0x007123c8: beqz $v0, 0x7123e8
    at = 0x49 << 16;                                            // 0x007123cc: lui $at, 0x49
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x007123d0: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x7123e0;                           // 0x007123d4: bnez $v0, 0x7123e0
    v0 = s0 + 1;                                                // 0x007123d8: addiu $v0, $s0, 1
    v0 = 0;                                                     // 0x007123dc: move $v0, $zero
label_0x7123e0:
    goto label_0x71247c;                                        // 0x007123e0: b 0x71247c
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x007123e4: sh $v0, 0xc($s4)
label_0x7123e8:
    v1 = g_00491360;  // Global at 0x00491360                   // 0x007123e8: lw $v1, 0x1360($at)
    v0 = v1 & 0x20;                                             // 0x007123ec: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x71246c;                           // 0x007123f0: beqz $v0, 0x71246c
    v0 = v1 & 0x10;                                             // 0x007123f4: andi $v0, $v1, 0x10
    a0 = 0;                                                     // 0x007123f8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x007123fc: jal 0x1b8170
    a1 = 0x8a;                                                  // 0x00712400: addiu $a1, $zero, 0x8a
    a3 = 0;                                                     // 0x00712404: move $a3, $zero
    a2 = 0x75 << 16;                                            // 0x00712408: lui $a2, 0x75
    v1 = 3;                                                     // 0x0071240c: addiu $v1, $zero, 3
    a2 = 0x00750e40;  // a2 + 0xe40                             // 0x00712410: addiu $a2, $a2, 0xe40
    a0 = 0xff;                                                  // 0x00712414: addiu $a0, $zero, 0xff
label_0x712418:
    a1 = *(int16_t*)((s4) + 0xc);                               // 0x00712418: lh $a1, 0xc($s4)
    v0 = a1 << 2;                                               // 0x0071241c: sll $v0, $a1, 2
    v0 = v0 + a1;                                               // 0x00712420: addu $v0, $v0, $a1
    v0 = a2 + v0;                                               // 0x00712424: addu $v0, $a2, $v0
    v0 = a3 + v0;                                               // 0x00712428: addu $v0, $a3, $v0
    a1 = *(uint8_t*)(v0);                                       // 0x0071242c: lbu $a1, 0($v0)
    if (a1 == a0) goto label_0x712454;                          // 0x00712430: beq $a1, $a0, 0x712454
    v0 = a1 << 1;                                               // 0x00712434: sll $v0, $a1, 1
    v0 = s4 + v0;                                               // 0x00712438: addu $v0, $s4, $v0
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x0071243c: lh $v0, 0x12($v0)
    if (v0 != a0) goto label_0x712454;                          // 0x00712440: bne $v0, $a0, 0x712454
    /* nop */                                                   // 0x00712444: nop 
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x00712448: sb $v1, 4($s4)
    *(uint8_t*)((s4) + 5) = 0;                                  // 0x0071244c: sb $zero, 5($s4)
    *(uint16_t*)((s4) + 0xe) = a1;                              // 0x00712450: sh $a1, 0xe($s4)
label_0x712454:
    a3 = a3 + 1;                                                // 0x00712454: addiu $a3, $a3, 1
    v0 = (a3 < 5) ? 1 : 0;                                      // 0x00712458: slti $v0, $a3, 5
    if (v0 != 0) goto label_0x712418;                           // 0x0071245c: bnez $v0, 0x712418
    /* nop */                                                   // 0x00712460: nop 
    goto label_0x712480;                                        // 0x00712464: b 0x712480
    a0 = *(int16_t*)((s4) + 0xc);                               // 0x00712468: lh $a0, 0xc($s4)
label_0x71246c:
    if (v0 == 0) goto label_0x71247c;                           // 0x0071246c: beqz $v0, 0x71247c
    /* nop */                                                   // 0x00712470: nop 
    v0 = 6;                                                     // 0x00712474: addiu $v0, $zero, 6
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x00712478: sb $v0, 4($s4)
label_0x71247c:
    a0 = *(int16_t*)((s4) + 0xc);                               // 0x0071247c: lh $a0, 0xc($s4)
label_0x712480:
    v0 = 0x75 << 16;                                            // 0x00712480: lui $v0, 0x75
    v0 = 0x00750e00;  // v0 + 0xe00                             // 0x00712484: addiu $v0, $v0, 0xe00
    a2 = *(int32_t*)((s2) + 0x20);                              // 0x00712488: lw $a2, 0x20($s2)
    v1 = a0 << 1;                                               // 0x0071248c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00712490: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00712494: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00712498: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0071249c: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007124a0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007124a4: lwc1 $f0, 8($v0)
    *(float*)((a2) + 0x44) = FPU_F2;  // Store float            // 0x007124a8: swc1 $f2, 0x44($a2)
    *(float*)((a2) + 0x48) = FPU_F1;  // Store float            // 0x007124ac: swc1 $f1, 0x48($a2)
    *(float*)((a2) + 0x4c) = FPU_F0;  // Store float            // 0x007124b0: swc1 $f0, 0x4c($a2)
    FPU_F2 = *(float*)((a2) + 0x44);  // Load float             // 0x007124b4: lwc1 $f2, 0x44($a2)
    FPU_F1 = *(float*)((a2) + 0x48);  // Load float             // 0x007124b8: lwc1 $f1, 0x48($a2)
    FPU_F0 = *(float*)((a2) + 0x4c);  // Load float             // 0x007124bc: lwc1 $f0, 0x4c($a2)
    *(float*)((a2) + 0x38) = FPU_F2;  // Store float            // 0x007124c0: swc1 $f2, 0x38($a2)
    *(float*)((a2) + 0x3c) = FPU_F1;  // Store float            // 0x007124c4: swc1 $f1, 0x3c($a2)
    *(float*)((a2) + 0x40) = FPU_F0;  // Store float            // 0x007124c8: swc1 $f0, 0x40($a2)
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x007124cc: lw $a0, 0x70($s4)
    func_00579000();  // 579000                                 // 0x007124d0: jal 0x579000
    a1 = 1;                                                     // 0x007124d4: addiu $a1, $zero, 1
    goto label_0x712760;                                        // 0x007124d8: b 0x712760
    /* nop */                                                   // 0x007124dc: nop 
label_0x7124e0:
    v1 = *(int8_t*)((s4) + 5);                                  // 0x007124e0: lb $v1, 5($s4)
    a0 = 3;                                                     // 0x007124e4: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x712610;                          // 0x007124e8: beq $v1, $a0, 0x712610
    v0 = 2;                                                     // 0x007124ec: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7125c8;                          // 0x007124f0: beq $v1, $v0, 0x7125c8
    /* nop */                                                   // 0x007124f4: nop 
    v0 = 1;                                                     // 0x007124f8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x71254c;                          // 0x007124fc: beq $v1, $v0, 0x71254c
    /* nop */                                                   // 0x00712500: nop 
    if (v1 == 0) goto label_0x712514;                           // 0x00712504: beqz $v1, 0x712514
    /* nop */                                                   // 0x00712508: nop 
    goto label_0x712660;                                        // 0x0071250c: b 0x712660
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x00712510: lw $a0, 0x70($s4)
label_0x712514:
    *(uint8_t*)((s4) + 5) = v0;                                 // 0x00712514: sb $v0, 5($s4)
    v1 = 0xff;                                                  // 0x00712518: addiu $v1, $zero, 0xff
    a0 = *(int16_t*)((s4) + 0xc);                               // 0x0071251c: lh $a0, 0xc($s4)
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x00712520: lh $v0, 0xe($s4)
    a0 = a0 << 1;                                               // 0x00712524: sll $a0, $a0, 1
    a0 = a0 + s4;                                               // 0x00712528: addu $a0, $a0, $s4
    v0 = v0 << 1;                                               // 0x0071252c: sll $v0, $v0, 1
    a0 = *(int16_t*)((a0) + 0x12);                              // 0x00712530: lh $a0, 0x12($a0)
    v0 = v0 + s4;                                               // 0x00712534: addu $v0, $v0, $s4
    *(uint16_t*)((v0) + 0x12) = a0;                             // 0x00712538: sh $a0, 0x12($v0)
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x0071253c: lh $v0, 0xc($s4)
    v0 = v0 << 1;                                               // 0x00712540: sll $v0, $v0, 1
    v0 = v0 + s4;                                               // 0x00712544: addu $v0, $v0, $s4
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x00712548: sh $v1, 0x12($v0)
label_0x71254c:
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x0071254c: lh $v0, 0xe($s4)
    FPU_F1 = *(float*)((gp) + -0x7ec4);  // Load float          // 0x00712550: lwc1 $f1, -0x7ec4($gp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00712554: mtc1 $zero, $f0
    v0 = v0 << 1;                                               // 0x00712558: sll $v0, $v0, 1
    v0 = v0 + s4;                                               // 0x0071255c: addu $v0, $v0, $s4
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x00712560: lh $v0, 0x12($v0)
    v0 = v0 << 2;                                               // 0x00712564: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x00712568: addu $v0, $s2, $v0
    a1 = *(int32_t*)(v0);                                       // 0x0071256c: lw $a1, 0($v0)
    FPU_F2 = *(float*)((a1) + 0x214);  // Load float            // 0x00712570: lwc1 $f2, 0x214($a1)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00712574: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00712578: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x71265c;                         // 0x0071257c: bc1f 0x71265c
    *(float*)((a1) + 0x214) = FPU_F1;  // Store float           // 0x00712580: swc1 $f1, 0x214($a1)
    *(float*)((a1) + 0x214) = FPU_F0;  // Store float           // 0x00712584: swc1 $f0, 0x214($a1)
    v0 = 2;                                                     // 0x00712588: addiu $v0, $zero, 2
    *(uint8_t*)((s4) + 5) = v0;                                 // 0x0071258c: sb $v0, 5($s4)
    a0 = *(int16_t*)((s4) + 0xe);                               // 0x00712590: lh $a0, 0xe($s4)
    v0 = 0x75 << 16;                                            // 0x00712594: lui $v0, 0x75
    v0 = 0x00750dc0;  // v0 + 0xdc0                             // 0x00712598: addiu $v0, $v0, 0xdc0
    v1 = a0 << 1;                                               // 0x0071259c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007125a0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007125a4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007125a8: addu $v0, $v0, $v1
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x007125ac: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x007125b0: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x007125b4: lwc1 $f0, 8($v0)
    *(float*)((a1) + 0x38) = FPU_F2;  // Store float            // 0x007125b8: swc1 $f2, 0x38($a1)
    *(float*)((a1) + 0x3c) = FPU_F1;  // Store float            // 0x007125bc: swc1 $f1, 0x3c($a1)
    goto label_0x71265c;                                        // 0x007125c0: b 0x71265c
    *(float*)((a1) + 0x40) = FPU_F0;  // Store float            // 0x007125c4: swc1 $f0, 0x40($a1)
label_0x7125c8:
    v1 = *(int16_t*)((s4) + 0xe);                               // 0x007125c8: lh $v1, 0xe($s4)
    v0 = 0x3f80 << 16;                                          // 0x007125cc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007125d0: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7ec4);  // Load float          // 0x007125d4: lwc1 $f1, -0x7ec4($gp)
    v0 = v1 << 1;                                               // 0x007125d8: sll $v0, $v1, 1
    v0 = v0 + s4;                                               // 0x007125dc: addu $v0, $v0, $s4
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x007125e0: lh $v0, 0x12($v0)
    v0 = v0 << 2;                                               // 0x007125e4: sll $v0, $v0, 2
    v0 = s2 + v0;                                               // 0x007125e8: addu $v0, $s2, $v0
    v0 = *(int32_t*)(v0);                                       // 0x007125ec: lw $v0, 0($v0)
    FPU_F2 = *(float*)((v0) + 0x214);  // Load float            // 0x007125f0: lwc1 $f2, 0x214($v0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x007125f4: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x007125f8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x71265c;                          // 0x007125fc: bc1t 0x71265c
    *(float*)((v0) + 0x214) = FPU_F1;  // Store float           // 0x00712600: swc1 $f1, 0x214($v0)
    *(float*)((v0) + 0x214) = FPU_F0;  // Store float           // 0x00712604: swc1 $f0, 0x214($v0)
    goto label_0x71265c;                                        // 0x00712608: b 0x71265c
    *(uint8_t*)((s4) + 5) = a0;                                 // 0x0071260c: sb $a0, 5($s4)
label_0x712610:
    v1 = 0;                                                     // 0x00712610: move $v1, $zero
    a0 = 0;                                                     // 0x00712614: move $a0, $zero
    v0 = a0 << 1;                                               // 0x00712618: sll $v0, $a0, 1
label_0x71261c:
    v0 = s4 + v0;                                               // 0x0071261c: addu $v0, $s4, $v0
    v0 = *(int16_t*)((v0) + 0x12);                              // 0x00712620: lh $v0, 0x12($v0)
    if (v0 != a0) goto label_0x712630;                          // 0x00712624: bne $v0, $a0, 0x712630
    /* nop */                                                   // 0x00712628: nop 
    v1 = v1 + 1;                                                // 0x0071262c: addiu $v1, $v1, 1
label_0x712630:
    a0 = a0 + 1;                                                // 0x00712630: addiu $a0, $a0, 1
    v0 = (a0 < 5) ? 1 : 0;                                      // 0x00712634: slti $v0, $a0, 5
    if (v0 != 0) goto label_0x71261c;                           // 0x00712638: bnez $v0, 0x71261c
    v0 = a0 << 1;                                               // 0x0071263c: sll $v0, $a0, 1
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x00712640: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x712658;                           // 0x00712644: bnez $v0, 0x712658
    v0 = 2;                                                     // 0x00712648: addiu $v0, $zero, 2
    v0 = 4;                                                     // 0x0071264c: addiu $v0, $zero, 4
    goto label_0x71265c;                                        // 0x00712650: b 0x71265c
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x00712654: sb $v0, 4($s4)
label_0x712658:
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x00712658: sb $v0, 4($s4)
label_0x71265c:
    a0 = *(int32_t*)((s4) + 0x70);                              // 0x0071265c: lw $a0, 0x70($s4)
label_0x712660:
    func_00579000();  // 579000                                 // 0x00712660: jal 0x579000
    a1 = 1;                                                     // 0x00712664: addiu $a1, $zero, 1
    goto label_0x712760;                                        // 0x00712668: b 0x712760
    /* nop */                                                   // 0x0071266c: nop 
label_0x712670:
    v1 = 5;                                                     // 0x00712670: addiu $v1, $zero, 5
    v0 = 0x1e;                                                  // 0x00712674: addiu $v0, $zero, 0x1e
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x00712678: sb $v1, 4($s4)
    *(uint16_t*)((s4) + 0xc) = v0;                              // 0x0071267c: sh $v0, 0xc($s4)
    a0 = *(int32_t*)((s4) + 0x60);                              // 0x00712680: lw $a0, 0x60($s4)
    func_005433f0();  // 5433f0                                 // 0x00712684: jal 0x5433f0
    a1 = 1;                                                     // 0x00712688: addiu $a1, $zero, 1
    a0 = 0x92;                                                  // 0x0071268c: addiu $a0, $zero, 0x92
    func_006957f0();  // 6957f0                                 // 0x00712690: jal 0x6957f0
    a1 = 1;                                                     // 0x00712694: addiu $a1, $zero, 1
    goto label_0x712760;                                        // 0x00712698: b 0x712760
    /* nop */                                                   // 0x0071269c: nop 
label_0x7126a0:
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x007126a0: lh $v1, 0xc($s4)
    v1 = v1 + -1;                                               // 0x007126a4: addiu $v1, $v1, -1
    *(uint16_t*)((s4) + 0xc) = v1;                              // 0x007126a8: sh $v1, 0xc($s4)
    v1 = (int64_t)v1 << 0x30;                                   // 0x007126ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x007126b0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x712760;                            // 0x007126b4: bgtz $v1, 0x712760
    /* nop */                                                   // 0x007126b8: nop 
label_0x7126bc:
    v1 = *(int32_t*)((s4) + 0x64);                              // 0x007126bc: lw $v1, 0x64($s4)
    v0 = 0x49 << 16;                                            // 0x007126c0: lui $v0, 0x49
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x007126c4: addiu $v0, $v0, -0x190
    a0 = 1;                                                     // 0x007126c8: addiu $a0, $zero, 1
    at = 0x3b << 16;                                            // 0x007126cc: lui $at, 0x3b
    a1 = v1 & 0x1f;                                             // 0x007126d0: andi $a1, $v1, 0x1f
    v1 = (unsigned)v1 >> 5;                                     // 0x007126d4: srl $v1, $v1, 5
    a0 = a0 << a1;                                              // 0x007126d8: sllv $a0, $a0, $a1
    v1 = v1 << 2;                                               // 0x007126dc: sll $v1, $v1, 2
    a0 = ~(a0 | 0);                                             // 0x007126e0: nor $a0, $a0, $zero
    v1 = v0 + v1;                                               // 0x007126e4: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x007126e8: lw $v0, 0($v1)
    v0 = v0 & a0;                                               // 0x007126ec: and $v0, $v0, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x007126f0: sw $v0, 0($v1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x007126f4: lbu $v1, 0x31d5($at)
    v0 = *(int32_t*)((s4) + 0x68);                              // 0x007126f8: lw $v0, 0x68($s4)
    if (v1 != v0) goto label_0x712730;                          // 0x007126fc: bne $v1, $v0, 0x712730
    /* nop */                                                   // 0x00712700: nop 
    v0 = v1 << 4;                                               // 0x00712704: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00712708: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0071270c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00712710: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x00712714: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x00712718: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0071271c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00712720: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00712724: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00712728: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0071272c: sb $zero, 0($v0)
label_0x712730:
    at = 0x49 << 16;                                            // 0x00712730: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00712734: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00712738: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0071273c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x00712740: move $a1, $zero
    v1 = a0 << 4;                                               // 0x00712744: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00712748: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x0071274c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x00712750: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x00712754: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x00712758: jal 0x58e1a0
    a0 = s4;                                                    // 0x0071275c: move $a0, $s4
label_0x712760:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00712760: ld $ra, 0x50($sp)
label_0x712764:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00712764: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00712768: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0071276c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00712770: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712774: lq $s0, 0($sp)
    return;                                                     // 0x00712778: jr $ra
    sp = sp + 0x60;                                             // 0x0071277c: addiu $sp, $sp, 0x60
}