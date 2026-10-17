void func_00557110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00557110: addiu $sp, $sp, -0xe0
    a3 = 0;                                                     // 0x00557114: move $a3, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00557118: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0055711c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00557120: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00557124: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00557128: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055712c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00557130: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557134: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557138: sq $s0, 0($sp)
    s0 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x0055713c: lw $s0, -0x6070($gp)
    s1 = *(int32_t*)((s0) + 4);                                 // 0x00557140: lw $s1, 4($s0)
    v0 = 0x3f80 << 16;                                          // 0x00557144: lui $v0, 0x3f80
    v1 = 2;                                                     // 0x00557148: addiu $v1, $zero, 2
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x0055714c: mtc1 $v0, $f3
    a0 = 1;                                                     // 0x00557150: addiu $a0, $zero, 1
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00557154: mtc1 $zero, $f1
    v0 = a3 << 2;                                               // 0x00557158: sll $v0, $a3, 2
label_0x55715c:
    a1 = s0 + v0;                                               // 0x0055715c: addu $a1, $s0, $v0
    v0 = *(int32_t*)((a1) + 0x7a34);                            // 0x00557160: lw $v0, 0x7a34($a1)
    if (v0 != a0) goto label_0x557194;                          // 0x00557164: bne $v0, $a0, 0x557194
    a2 = a1 + 0x7a34;                                           // 0x00557168: addiu $a2, $a1, 0x7a34
    FPU_F2 = *(float*)((a1) + 0x7a54);  // Load float           // 0x0055716c: lwc1 $f2, 0x7a54($a1)
    FPU_cond = (FPU_F2 < FPU_F3);                               // 0x00557170: c.lt.s $f2, $f3
    if (!FPU_cond) goto label_0x557194;                         // 0x00557174: bc1f 0x557194
    v0 = a1 + 0x7a54;                                           // 0x00557178: addiu $v0, $a1, 0x7a54
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x0055717c: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00557180: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x00557184: c.lt.s $f0, $f3
    if (FPU_cond) goto label_0x557194;                          // 0x00557188: bc1t 0x557194
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x0055718c: swc1 $f0, 0($v0)
    *(float*)(v0) = FPU_F3;  // Store float                     // 0x00557190: swc1 $f3, 0($v0)
label_0x557194:
    v0 = *(int32_t*)(a2);                                       // 0x00557194: lw $v0, 0($a2)
    if (v0 != v1) goto label_0x5571c8;                          // 0x00557198: bne $v0, $v1, 0x5571c8
    /* nop */                                                   // 0x0055719c: nop 
    FPU_F2 = *(float*)((a1) + 0x7a54);  // Load float           // 0x005571a0: lwc1 $f2, 0x7a54($a1)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x005571a4: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x5571c8;                          // 0x005571a8: bc1t 0x5571c8
    v0 = a1 + 0x7a54;                                           // 0x005571ac: addiu $v0, $a1, 0x7a54
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x005571b0: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x005571b4: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005571b8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5571c8;                         // 0x005571bc: bc1f 0x5571c8
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005571c0: swc1 $f0, 0($v0)
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005571c4: swc1 $f1, 0($v0)
label_0x5571c8:
    a3 = a3 + 1;                                                // 0x005571c8: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x005571cc: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x55715c;                           // 0x005571d0: bnez $v0, 0x55715c
    v0 = a3 << 2;                                               // 0x005571d4: sll $v0, $a3, 2
    v0 = *(int32_t*)((s0) + 0x7a74);                            // 0x005571d8: lw $v0, 0x7a74($s0)
    v0 = v0 + -1;                                               // 0x005571dc: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 0x7a74) = v0;                           // 0x005571e0: sw $v0, 0x7a74($s0)
    v0 = *(int32_t*)((s0) + 0x7a74);                            // 0x005571e4: lw $v0, 0x7a74($s0)
    if (v0 >= 0) goto label_0x5571f8;                           // 0x005571e8: bgez $v0, 0x5571f8
    s4 = s0 + 0x5198;                                           // 0x005571ec: addiu $s4, $s0, 0x5198
    v0 = v0 + 0x20;                                             // 0x005571f0: addiu $v0, $v0, 0x20
    *(uint32_t*)((s0) + 0x7a74) = v0;                           // 0x005571f4: sw $v0, 0x7a74($s0)
label_0x5571f8:
    s2 = 0;                                                     // 0x005571f8: move $s2, $zero
    s3 = sp + 0xc0;                                             // 0x005571fc: addiu $s3, $sp, 0xc0
label_0x557200:
    at = 0x31 << 16;                                            // 0x00557200: lui $at, 0x31
    v0 = g_00308080;  // Global at 0x00308080                   // 0x00557204: lh $v0, -0x7f80($at)
    if (v0 == 0) goto label_0x557218;                           // 0x00557208: beqz $v0, 0x557218
    /* nop */                                                   // 0x0055720c: nop 
    if (s2 == 0) goto label_0x557290;                           // 0x00557210: beqz $s2, 0x557290
    /* nop */                                                   // 0x00557214: nop 
label_0x557218:
    v0 = *(int16_t*)((s4) + 2);                                 // 0x00557218: lh $v0, 2($s4)
    if (v0 == 0) goto label_0x557290;                           // 0x0055721c: beqz $v0, 0x557290
    /* nop */                                                   // 0x00557220: nop 
    if (s2 != 0) goto label_0x557284;                           // 0x00557224: bnez $s2, 0x557284
    a0 = s0;                                                    // 0x00557228: move $a0, $s0
    a1 = sp + 0x90;                                             // 0x0055722c: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557230: addiu $a0, $zero, 9
    a2 = s4;                                                    // 0x00557234: move $a2, $s4
label_0x557238:
    v1 = *(int32_t*)(a2);                                       // 0x00557238: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055723c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557240: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557244: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557248: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0055724c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557238;                            // 0x00557250: bgtz $a0, 0x557238
    a1 = a1 + 8;                                                // 0x00557254: addiu $a1, $a1, 8
    at = 0x31 << 16;                                            // 0x00557258: lui $at, 0x31
    v0 = *(int32_t*)(s3);                                       // 0x0055725c: lw $v0, 0($s3)
    v1 = g_00308078;  // Global at 0x00308078                   // 0x00557260: lbu $v1, -0x7f88($at)
    a0 = s0;                                                    // 0x00557264: move $a0, $s0
    a1 = sp + 0x90;                                             // 0x00557268: addiu $a1, $sp, 0x90
    a2 = 1;                                                     // 0x0055726c: addiu $a2, $zero, 1
    v0 = v0 + v1;                                               // 0x00557270: addu $v0, $v0, $v1
    func_00559a80();  // 559a80                                 // 0x00557274: jal 0x559a80
    *(uint32_t*)(s3) = v0;                                      // 0x00557278: sw $v0, 0($s3)
    goto label_0x557294;                                        // 0x0055727c: b 0x557294
    s2 = s2 + 1;                                                // 0x00557280: addiu $s2, $s2, 1
label_0x557284:
    a1 = s4;                                                    // 0x00557284: move $a1, $s4
    func_00559a80();  // 559a80                                 // 0x00557288: jal 0x559a80
    a2 = 1;                                                     // 0x0055728c: addiu $a2, $zero, 1
label_0x557290:
    s2 = s2 + 1;                                                // 0x00557290: addiu $s2, $s2, 1
label_0x557294:
    v0 = (s2 < 5) ? 1 : 0;                                      // 0x00557294: slti $v0, $s2, 5
    if (v0 != 0) goto label_0x557200;                           // 0x00557298: bnez $v0, 0x557200
    s4 = s4 + 0x48;                                             // 0x0055729c: addiu $s4, $s4, 0x48
    s6 = 0x57 << 16;                                            // 0x005572a0: lui $s6, 0x57
    s2 = s0 + 0x5588;                                           // 0x005572a4: addiu $s2, $s0, 0x5588
    s6 = 0x00569cbc;  // s6 + -0x6344                           // 0x005572a8: addiu $s6, $s6, -0x6344
    s3 = 0xe;                                                   // 0x005572ac: addiu $s3, $zero, 0xe
    s5 = sp + 0x92;                                             // 0x005572b0: addiu $s5, $sp, 0x92
    s7 = sp + 0xd4;                                             // 0x005572b4: addiu $s7, $sp, 0xd4
    s4 = sp + 0xd0;                                             // 0x005572b8: addiu $s4, $sp, 0xd0
label_0x5572bc:
    v1 = s3 + -0xe;                                             // 0x005572bc: addiu $v1, $s3, -0xe
    v0 = 1;                                                     // 0x005572c0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5572d8;                          // 0x005572c4: beq $v1, $v0, 0x5572d8
    a1 = s6;                                                    // 0x005572c8: move $a1, $s6
    v0 = 2;                                                     // 0x005572cc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x557390;                          // 0x005572d0: bne $v1, $v0, 0x557390
    /* nop */                                                   // 0x005572d4: nop 
label_0x5572d8:
    a0 = s2;                                                    // 0x005572d8: move $a0, $s2
    a2 = -1;                                                    // 0x005572dc: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x005572e0: jal 0x5518f0
    s6 = a1 + 0x14;                                             // 0x005572e4: addiu $s6, $a1, 0x14
    a1 = sp + 0x90;                                             // 0x005572e8: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x005572ec: addiu $a0, $zero, 9
    a2 = s2;                                                    // 0x005572f0: move $a2, $s2
label_0x5572f4:
    v1 = *(int32_t*)(a2);                                       // 0x005572f4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005572f8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005572fc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557300: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557304: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557308: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5572f4;                            // 0x0055730c: bgtz $a0, 0x5572f4
    a1 = a1 + 8;                                                // 0x00557310: addiu $a1, $a1, 8
    v1 = 1;                                                     // 0x00557314: addiu $v1, $zero, 1
    v0 = s3 << 2;                                               // 0x00557318: sll $v0, $s3, 2
    *(uint16_t*)(s5) = v1;                                      // 0x0055731c: sh $v1, 0($s5)
    v0 = s0 + v0;                                               // 0x00557320: addu $v0, $s0, $v0
    FPU_F1 = *(float*)((v0) + 0x7a1c);  // Load float           // 0x00557324: lwc1 $f1, 0x7a1c($v0)
    v0 = 0x437f << 16;                                          // 0x00557328: lui $v0, 0x437f
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0055732c: mtc1 $v0, $f2
    /* nop */                                                   // 0x00557330: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00557334: mul.s $f1, $f2, $f1
    v0 = 0x4f00 << 16;                                          // 0x00557338: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055733c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00557340: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00557344: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x557360;                          // 0x00557348: bc1t 0x557360
    /* nop */                                                   // 0x0055734c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00557350: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00557354: mfc1 $v1, $f1
    goto label_0x55737c;                                        // 0x00557358: b 0x55737c
    v0 = 0xff << 16;                                            // 0x0055735c: lui $v0, 0xff
label_0x557360:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00557360: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00557364: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00557368: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0055736c: mfc1 $v1, $f1
    /* nop */                                                   // 0x00557370: nop 
    v1 = v1 | v0;                                               // 0x00557374: or $v1, $v1, $v0
    v0 = 0xff << 16;                                            // 0x00557378: lui $v0, 0xff
label_0x55737c:
    v1 = v1 << 0x18;                                            // 0x0055737c: sll $v1, $v1, 0x18
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x00557380: ori $v0, $v0, 0xffff
    v0 = v1 | v0;                                               // 0x00557384: or $v0, $v1, $v0
    goto label_0x5573f4;                                        // 0x00557388: b 0x5573f4
    *(uint32_t*)(s7) = v0;                                      // 0x0055738c: sw $v0, 0($s7)
label_0x557390:
    a1 = sp + 0x90;                                             // 0x00557390: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557394: addiu $a0, $zero, 9
    a2 = s2;                                                    // 0x00557398: move $a2, $s2
label_0x55739c:
    v1 = *(int32_t*)(a2);                                       // 0x0055739c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005573a0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005573a4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005573a8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005573ac: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005573b0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x55739c;                            // 0x005573b4: bgtz $a0, 0x55739c
    a1 = a1 + 8;                                                // 0x005573b8: addiu $a1, $a1, 8
    v1 = 1;                                                     // 0x005573bc: addiu $v1, $zero, 1
    v0 = s3 << 2;                                               // 0x005573c0: sll $v0, $s3, 2
    *(uint16_t*)(s5) = v1;                                      // 0x005573c4: sh $v1, 0($s5)
    v0 = s0 + v0;                                               // 0x005573c8: addu $v0, $s0, $v0
    FPU_F0 = *(float*)((v0) + 0x7a1c);  // Load float           // 0x005573cc: lwc1 $f0, 0x7a1c($v0)
    v0 = *(int16_t*)(s4);                                       // 0x005573d0: lh $v0, 0($s4)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005573d4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005573d8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005573dc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005573e0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005573e4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005573e8: mfc1 $v0, $f0
    /* nop */                                                   // 0x005573ec: nop 
    *(uint16_t*)(s4) = v0;                                      // 0x005573f0: sh $v0, 0($s4)
label_0x5573f4:
    a0 = s0;                                                    // 0x005573f4: move $a0, $s0
    a1 = sp + 0x90;                                             // 0x005573f8: addiu $a1, $sp, 0x90
    func_00559a80();  // 559a80                                 // 0x005573fc: jal 0x559a80
    a2 = 1;                                                     // 0x00557400: addiu $a2, $zero, 1
    s3 = s3 + 1;                                                // 0x00557404: addiu $s3, $s3, 1
    v0 = (s3 < 0x11) ? 1 : 0;                                   // 0x00557408: slti $v0, $s3, 0x11
    if (v0 != 0) goto label_0x5572bc;                           // 0x0055740c: bnez $v0, 0x5572bc
    s2 = s2 + 0x48;                                             // 0x00557410: addiu $s2, $s2, 0x48
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00557414: lb $v1, 9($s0)
    v0 = 5;                                                     // 0x00557418: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5574a0;                          // 0x0055741c: bne $v1, $v0, 0x5574a0
    a2 = s0 + 0x56f0;                                           // 0x00557420: addiu $a2, $s0, 0x56f0
    a2 = s0 + 0x53d8;                                           // 0x00557424: addiu $a2, $s0, 0x53d8
    a1 = sp + 0x90;                                             // 0x00557428: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x0055742c: addiu $a0, $zero, 9
label_0x557430:
    v1 = *(int32_t*)(a2);                                       // 0x00557430: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557434: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557438: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0055743c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557440: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557444: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557430;                            // 0x00557448: bgtz $a0, 0x557430
    a1 = a1 + 8;                                                // 0x0055744c: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00557450: addiu $a2, $zero, 1
    v0 = 0xff80 << 16;                                          // 0x00557454: lui $v0, 0xff80
    *(uint16_t*)(s5) = a2;                                      // 0x00557458: sh $a2, 0($s5)
    v0 = 0xff804000;  // v0 | 0x4000                            // 0x0055745c: ori $v0, $v0, 0x4000
    a3 = *(uint8_t*)((s1) + 0xe);                               // 0x00557460: lbu $a3, 0xe($s1)
    a0 = s0;                                                    // 0x00557464: move $a0, $s0
    a1 = sp + 0x90;                                             // 0x00557468: addiu $a1, $sp, 0x90
    v1 = a3 << 3;                                               // 0x0055746c: sll $v1, $a3, 3
    v1 = v1 + a3;                                               // 0x00557470: addu $v1, $v1, $a3
    v1 = v1 << 4;                                               // 0x00557474: sll $v1, $v1, 4
    v1 = v1 + s0;                                               // 0x00557478: addu $v1, $v1, $s0
    v1 = *(int16_t*)((v1) + 0x572e);                            // 0x0055747c: lh $v1, 0x572e($v1)
    v1 = v1 + 4;                                                // 0x00557480: addiu $v1, $v1, 4
    *(uint16_t*)((sp) + 0xce) = v1;                             // 0x00557484: sh $v1, 0xce($sp)
    *(uint32_t*)(s7) = v0;                                      // 0x00557488: sw $v0, 0($s7)
    *(uint32_t*)((sp) + 0xc4) = a2;                             // 0x0055748c: sw $a2, 0xc4($sp)
    v0 = *(int32_t*)((s0) + 0x7a74);                            // 0x00557490: lw $v0, 0x7a74($s0)
    func_00559a80();  // 559a80                                 // 0x00557494: jal 0x559a80
    *(uint16_t*)((sp) + 0xb8) = v0;                             // 0x00557498: sh $v0, 0xb8($sp)
    a2 = s0 + 0x56f0;                                           // 0x0055749c: addiu $a2, $s0, 0x56f0
label_0x5574a0:
    a1 = sp + 0x90;                                             // 0x005574a0: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x005574a4: addiu $a0, $zero, 9
label_0x5574a8:
    v1 = *(int32_t*)(a2);                                       // 0x005574a8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005574ac: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005574b0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005574b4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005574b8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005574bc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5574a8;                            // 0x005574c0: bgtz $a0, 0x5574a8
    a1 = a1 + 8;                                                // 0x005574c4: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x005574c8: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005574cc: move $a0, $s0
    *(uint16_t*)(s5) = a2;                                      // 0x005574d0: sh $a2, 0($s5)
    a1 = sp + 0x90;                                             // 0x005574d4: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s4);                                       // 0x005574d8: lh $v0, 0($s4)
    FPU_F0 = *(float*)((s0) + 0x7a60);  // Load float           // 0x005574dc: lwc1 $f0, 0x7a60($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005574e0: mtc1 $v0, $f1
    /* nop */                                                   // 0x005574e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005574e8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005574ec: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005574f0: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005574f4: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x005574f8: jal 0x559a80
    *(uint16_t*)(s4) = v0;                                      // 0x005574fc: sh $v0, 0($s4)
    a2 = s0 + 0x5780;                                           // 0x00557500: addiu $a2, $s0, 0x5780
    a1 = sp + 0x90;                                             // 0x00557504: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557508: addiu $a0, $zero, 9
label_0x55750c:
    v1 = *(int32_t*)(a2);                                       // 0x0055750c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557510: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557514: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557518: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0055751c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557520: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x55750c;                            // 0x00557524: bgtz $a0, 0x55750c
    a1 = a1 + 8;                                                // 0x00557528: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x0055752c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00557530: move $a0, $s0
    *(uint16_t*)(s5) = a2;                                      // 0x00557534: sh $a2, 0($s5)
    a1 = sp + 0x90;                                             // 0x00557538: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s4);                                       // 0x0055753c: lh $v0, 0($s4)
    FPU_F0 = *(float*)((s0) + 0x7a64);  // Load float           // 0x00557540: lwc1 $f0, 0x7a64($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00557544: mtc1 $v0, $f1
    /* nop */                                                   // 0x00557548: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0055754c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00557550: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00557554: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00557558: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x0055755c: jal 0x559a80
    *(uint16_t*)(s4) = v0;                                      // 0x00557560: sh $v0, 0($s4)
    a2 = s0 + 0x5810;                                           // 0x00557564: addiu $a2, $s0, 0x5810
    a1 = sp + 0x90;                                             // 0x00557568: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x0055756c: addiu $a0, $zero, 9
label_0x557570:
    v1 = *(int32_t*)(a2);                                       // 0x00557570: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557574: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557578: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0055757c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557580: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557584: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557570;                            // 0x00557588: bgtz $a0, 0x557570
    a1 = a1 + 8;                                                // 0x0055758c: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00557590: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00557594: move $a0, $s0
    *(uint16_t*)(s5) = a2;                                      // 0x00557598: sh $a2, 0($s5)
    a1 = sp + 0x90;                                             // 0x0055759c: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s4);                                       // 0x005575a0: lh $v0, 0($s4)
    FPU_F0 = *(float*)((s0) + 0x7a68);  // Load float           // 0x005575a4: lwc1 $f0, 0x7a68($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005575a8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005575ac: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005575b0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005575b4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005575b8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005575bc: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x005575c0: jal 0x559a80
    *(uint16_t*)(s4) = v0;                                      // 0x005575c4: sh $v0, 0($s4)
    a2 = s0 + 0x58a0;                                           // 0x005575c8: addiu $a2, $s0, 0x58a0
    a1 = sp + 0x90;                                             // 0x005575cc: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x005575d0: addiu $a0, $zero, 9
label_0x5575d4:
    v1 = *(int32_t*)(a2);                                       // 0x005575d4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005575d8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005575dc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005575e0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005575e4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005575e8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5575d4;                            // 0x005575ec: bgtz $a0, 0x5575d4
    a1 = a1 + 8;                                                // 0x005575f0: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x005575f4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x005575f8: move $a0, $s0
    *(uint16_t*)(s5) = a2;                                      // 0x005575fc: sh $a2, 0($s5)
    a1 = sp + 0x90;                                             // 0x00557600: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s4);                                       // 0x00557604: lh $v0, 0($s4)
    FPU_F0 = *(float*)((s0) + 0x7a6c);  // Load float           // 0x00557608: lwc1 $f0, 0x7a6c($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055760c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00557610: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00557614: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00557618: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055761c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00557620: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x00557624: jal 0x559a80
    *(uint16_t*)(s4) = v0;                                      // 0x00557628: sh $v0, 0($s4)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x0055762c: lb $v1, 9($s0)
    v0 = 5;                                                     // 0x00557630: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x557694;                          // 0x00557634: bne $v1, $v0, 0x557694
    a2 = s0 + 0x5420;                                           // 0x00557638: addiu $a2, $s0, 0x5420
    a1 = sp + 0x90;                                             // 0x0055763c: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557640: addiu $a0, $zero, 9
label_0x557644:
    v1 = *(int32_t*)(a2);                                       // 0x00557644: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557648: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0055764c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557650: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557654: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557658: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557644;                            // 0x0055765c: bgtz $a0, 0x557644
    a1 = a1 + 8;                                                // 0x00557660: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00557664: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x00557668: move $a0, $s0
    *(uint16_t*)(s5) = a2;                                      // 0x0055766c: sh $a2, 0($s5)
    a1 = sp + 0x90;                                             // 0x00557670: addiu $a1, $sp, 0x90
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00557674: lbu $v1, 0xe($s1)
    v0 = v1 << 3;                                               // 0x00557678: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x0055767c: addu $v0, $v0, $v1
    v0 = v0 << 4;                                               // 0x00557680: sll $v0, $v0, 4
    v0 = v0 + s0;                                               // 0x00557684: addu $v0, $v0, $s0
    v0 = *(int16_t*)((v0) + 0x572e);                            // 0x00557688: lh $v0, 0x572e($v0)
    func_00559a80();  // 559a80                                 // 0x0055768c: jal 0x559a80
    *(uint16_t*)((sp) + 0xce) = v0;                             // 0x00557690: sh $v0, 0xce($sp)
label_0x557694:
    func_001c1d00();  // 1c1d00                                 // 0x00557694: jal 0x1c1d00
    /* nop */                                                   // 0x00557698: nop 
    a0 = *(int8_t*)((s0) + 9);                                  // 0x0055769c: lb $a0, 9($s0)
    v1 = 5;                                                     // 0x005576a0: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x557768;                          // 0x005576a4: bne $a0, $v1, 0x557768
    s3 = v0;                                                    // 0x005576a8: move $s3, $v0
    func_001b5010();  // 1b5010                                 // 0x005576ac: jal 0x1b5010
    a0 = -2;                                                    // 0x005576b0: addiu $a0, $zero, -2
    func_001b5040();  // 1b5040                                 // 0x005576b4: jal 0x1b5040
    a0 = 0;                                                     // 0x005576b8: move $a0, $zero
    func_001b4fd0();  // 1b4fd0                                 // 0x005576bc: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x005576c0: addiu $a0, $zero, 0x18
    v0 = 0x8080 << 16;                                          // 0x005576c4: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x005576c8: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005576cc: ori $a0, $v0, 0x8080
    s4 = 0xb0;                                                  // 0x005576d0: addiu $s4, $zero, 0xb0
    goto label_0x557758;                                        // 0x005576d4: b 0x557758
    s0 = 0;                                                     // 0x005576d8: move $s0, $zero
label_0x5576dc:
    v0 = a0 + -1;                                               // 0x005576dc: addiu $v0, $a0, -1
    if (s0 != v0) goto label_0x55770c;                          // 0x005576e0: bne $s0, $v0, 0x55770c
    v0 = s0 << 2;                                               // 0x005576e4: sll $v0, $s0, 2
    v0 = 3;                                                     // 0x005576e8: addiu $v0, $zero, 3
    if (a0 != v0) goto label_0x557708;                          // 0x005576ec: bne $a0, $v0, 0x557708
    at = 0x31 << 16;                                            // 0x005576f0: lui $at, 0x31
    v0 = g_00311d55;  // Global at 0x00311d55                   // 0x005576f4: lbu $v0, 0x1d55($at)
    v0 = v0 & 8;                                                // 0x005576f8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x557708;                           // 0x005576fc: beqz $v0, 0x557708
    /* nop */                                                   // 0x00557700: nop 
    s0 = s0 + 1;                                                // 0x00557704: addiu $s0, $s0, 1
label_0x557708:
    v0 = s0 << 2;                                               // 0x00557708: sll $v0, $s0, 2
label_0x55770c:
    s2 = s3 + v0;                                               // 0x0055770c: addu $s2, $s3, $v0
    func_001b6150();  // 1b6150                                 // 0x00557710: jal 0x1b6150
    a0 = *(int32_t*)(s2);                                       // 0x00557714: lw $a0, 0($s2)
    v1 = v0 << 1;                                               // 0x00557718: sll $v1, $v0, 1
    a0 = 0x100;                                                 // 0x0055771c: addiu $a0, $zero, 0x100
    v0 = v1 + v0;                                               // 0x00557720: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00557724: sll $v0, $v0, 2
    v1 = a0 - v0;                                               // 0x00557728: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x55773c;                           // 0x0055772c: bgez $v1, 0x55773c
    v0 = v1 >> 1;                                               // 0x00557730: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00557734: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00557738: sra $v0, $v0, 1
label_0x55773c:
    a0 = v0 + 0x38;                                             // 0x0055773c: addiu $a0, $v0, 0x38
    func_001b4ff0();  // 1b4ff0                                 // 0x00557740: jal 0x1b4ff0
    a1 = s4 + 6;                                                // 0x00557744: addiu $a1, $s4, 6
    func_001b5090();  // 1b5090                                 // 0x00557748: jal 0x1b5090
    a0 = *(int32_t*)(s2);                                       // 0x0055774c: lw $a0, 0($s2)
    s4 = s4 + 0x30;                                             // 0x00557750: addiu $s4, $s4, 0x30
    s0 = s0 + 1;                                                // 0x00557754: addiu $s0, $s0, 1
label_0x557758:
    a0 = *(uint8_t*)((s1) + 0xf);                               // 0x00557758: lbu $a0, 0xf($s1)
    v1 = (s0 < a0) ? 1 : 0;                                     // 0x0055775c: slt $v1, $s0, $a0
    if (v1 != 0) goto label_0x5576dc;                           // 0x00557760: bnez $v1, 0x5576dc
    /* nop */                                                   // 0x00557764: nop 
label_0x557768:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00557768: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0055776c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00557770: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00557774: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00557778: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055777c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00557780: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557784: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557788: lq $s0, 0($sp)
    return;                                                     // 0x0055778c: jr $ra
    sp = sp + 0xe0;                                             // 0x00557790: addiu $sp, $sp, 0xe0
}