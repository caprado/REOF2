void func_006482d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006482d0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x006482d4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006482d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006482dc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006482e0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006482e4: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006482e8: lhu $v1, 0x546($a0)
    v1 = v1 | 0xf;                                              // 0x006482ec: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006482f0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x006482f4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006482f8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64830c;                           // 0x006482fc: beqz $v0, 0x64830c
    /* nop */                                                   // 0x00648300: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00648304: sb $zero, 0xa($s0)
    *(uint16_t*)((s0) + 0x520) = 0;                             // 0x00648308: sh $zero, 0x520($s0)
label_0x64830c:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064830c: lbu $a1, 0xa($s0)
    v1 = 0xff;                                                  // 0x00648310: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x64858c;                          // 0x00648314: beq $a1, $v1, 0x64858c
    /* nop */                                                   // 0x00648318: nop 
    v1 = 3;                                                     // 0x0064831c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x64856c;                          // 0x00648320: beq $a1, $v1, 0x64856c
    /* nop */                                                   // 0x00648324: nop 
    a0 = 2;                                                     // 0x00648328: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x648560;                          // 0x0064832c: beq $a1, $a0, 0x648560
    /* nop */                                                   // 0x00648330: nop 
    v1 = 1;                                                     // 0x00648334: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x648514;                          // 0x00648338: beq $a1, $v1, 0x648514
    /* nop */                                                   // 0x0064833c: nop 
    if (a1 == 0) goto label_0x648350;                           // 0x00648340: beqz $a1, 0x648350
    /* nop */                                                   // 0x00648344: nop 
    goto label_0x6486b8;                                        // 0x00648348: b 0x6486b8
    /* nop */                                                   // 0x0064834c: nop 
label_0x648350:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00648350: sb $a0, 0xa($s0)
    v0 = 0x1a;                                                  // 0x00648354: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00648358: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x0064835c: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00648360: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00648364: sb $v1, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00648368: lui $v1, 0x3f80
    v0 = 0xe;                                                   // 0x0064836c: addiu $v0, $zero, 0xe
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00648370: sw $v1, 0xbc0($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00648374: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00648378: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064837c: sw $zero, 0x4ec($s0)
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x00648380: lwc1 $f0, 0xabc($s0)
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x00648384: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x00648388: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0064838c: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0xac0);  // Load float            // 0x00648390: lwc1 $f0, 0xac0($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x00648394: swc1 $f0, 0xc48($s0)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00648398: lw $v1, 0xac8($s0)
    *(uint16_t*)((s0) + 0xc5c) = v1;                            // 0x0064839c: sh $v1, 0xc5c($s0)
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x006483a0: lbu $v1, 0xab9($s0)
    if (v1 != v0) goto label_0x6486c0;                          // 0x006483a4: bne $v1, $v0, 0x6486c0
    /* nop */                                                   // 0x006483a8: nop 
    FPU_F2 = *(float*)((s0) + 0xc48);  // Load float            // 0x006483ac: lwc1 $f2, 0xc48($s0)
    v0 = 0x4248 << 16;                                          // 0x006483b0: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006483b4: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006483b8: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006483bc: add.s $f1, $f1, $f2
    FPU_F20 = FPU_F1 - FPU_F0;                                  // 0x006483c0: sub.s $f20, $f1, $f0
    func_00191e50();  // 191e50                                 // 0x006483c4: jal 0x191e50
    FPU_F12 = FPU_F20;                                          // 0x006483c8: mov.s $f12, $f20
    v0 = 0x41a0 << 16;                                          // 0x006483cc: lui $v0, 0x41a0
    v1 = 0x4248 << 16;                                          // 0x006483d0: lui $v1, 0x4248
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006483d4: mtc1 $v0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006483d8: mtc1 $v1, $f1
    /* nop */                                                   // 0x006483dc: nop 
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006483e0: add.s $f0, $f2, $f0
    v0 = 0x4f00 << 16;                                          // 0x006483e4: lui $v0, 0x4f00
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x006483e8: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x006483ec: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006483f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006483f4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006483f8: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x648414;                          // 0x006483fc: bc1t 0x648414
    /* nop */                                                   // 0x00648400: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00648404: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00648408: mfc1 $v1, $f1
    goto label_0x648430;                                        // 0x0064840c: b 0x648430
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00648410: sh $v1, 0xc($s0)
label_0x648414:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00648414: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x00648418: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0064841c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00648420: mfc1 $v1, $f1
    /* nop */                                                   // 0x00648424: nop 
    v1 = v1 | v0;                                               // 0x00648428: or $v1, $v1, $v0
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0064842c: sh $v1, 0xc($s0)
label_0x648430:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00648430: lh $v0, 0xc($s0)
    if (v0 != 0) goto label_0x648448;                           // 0x00648434: bnez $v0, 0x648448
    /* nop */                                                   // 0x00648438: nop 
    v0 = 3;                                                     // 0x0064843c: addiu $v0, $zero, 3
    goto label_0x6486c0;                                        // 0x00648440: b 0x6486c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648444: sb $v0, 0xa($s0)
label_0x648448:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00648448: mtc1 $zero, $f0
    v0 = 1;                                                     // 0x0064844c: addiu $v0, $zero, 1
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00648450: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6484b8;                         // 0x00648454: bc1f 0x6484b8
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648458: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0064845c: lh $v1, 0x520($s0)
    v0 = 0x205e;                                                // 0x00648460: addiu $v0, $zero, 0x205e
    if (v1 == v0) goto label_0x6484a8;                          // 0x00648464: beq $v1, $v0, 0x6484a8
    a0 = s0;                                                    // 0x00648468: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0064846c: jal 0x55eff0
    a0 = s0;                                                    // 0x00648470: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00648474: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648478: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x0064847c: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x648494;                          // 0x00648480: bne $v1, $v0, 0x648494
    v0 = 0x40c0 << 16;                                          // 0x00648484: lui $v0, 0x40c0
    goto label_0x648498;                                        // 0x00648488: b 0x648498
    FPU_F13 = FPU_F12;                                          // 0x0064848c: mov.s $f13, $f12
    v0 = 0x40c0 << 16;                                          // 0x00648490: lui $v0, 0x40c0
label_0x648494:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648494: mtc1 $v0, $f13
label_0x648498:
    a0 = s0;                                                    // 0x00648498: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x0064849c: jal 0x5a4bf0
    a1 = 0x205e;                                                // 0x006484a0: addiu $a1, $zero, 0x205e
    a0 = s0;                                                    // 0x006484a4: move $a0, $s0
label_0x6484a8:
    func_0055efb0();  // 55efb0                                 // 0x006484a8: jal 0x55efb0
    /* nop */                                                   // 0x006484ac: nop 
    goto label_0x6486b8;                                        // 0x006484b0: b 0x6486b8
    /* nop */                                                   // 0x006484b4: nop 
label_0x6484b8:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x006484b8: lh $v1, 0x520($s0)
    v0 = 0x205d;                                                // 0x006484bc: addiu $v0, $zero, 0x205d
    if (v1 == v0) goto label_0x648504;                          // 0x006484c0: beq $v1, $v0, 0x648504
    a0 = s0;                                                    // 0x006484c4: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006484c8: jal 0x55eff0
    a0 = s0;                                                    // 0x006484cc: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x006484d0: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006484d4: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x006484d8: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x6484f0;                          // 0x006484dc: bne $v1, $v0, 0x6484f0
    v0 = 0x40c0 << 16;                                          // 0x006484e0: lui $v0, 0x40c0
    goto label_0x6484f4;                                        // 0x006484e4: b 0x6484f4
    FPU_F13 = FPU_F12;                                          // 0x006484e8: mov.s $f13, $f12
    v0 = 0x40c0 << 16;                                          // 0x006484ec: lui $v0, 0x40c0
label_0x6484f0:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006484f0: mtc1 $v0, $f13
label_0x6484f4:
    a0 = s0;                                                    // 0x006484f4: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x006484f8: jal 0x5a4bf0
    a1 = 0x205d;                                                // 0x006484fc: addiu $a1, $zero, 0x205d
    a0 = s0;                                                    // 0x00648500: move $a0, $s0
label_0x648504:
    func_0055efb0();  // 55efb0                                 // 0x00648504: jal 0x55efb0
    /* nop */                                                   // 0x00648508: nop 
    goto label_0x6486b8;                                        // 0x0064850c: b 0x6486b8
    /* nop */                                                   // 0x00648510: nop 
label_0x648514:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00648514: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00648518: jal 0x55eb00
    a0 = s0;                                                    // 0x0064851c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00648520: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00648524: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00648528: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6487b4;                          // 0x0064852c: bne $a0, $v1, 0x6487b4
    /* nop */                                                   // 0x00648530: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00648534: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x00648538: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0064853c: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00648540: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00648544: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x6487b4;                           // 0x00648548: bnez $v1, 0x6487b4
    /* nop */                                                   // 0x0064854c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00648550: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00648554: addiu $v1, $v1, 1
    goto label_0x6486b8;                                        // 0x00648558: b 0x6486b8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064855c: sb $v1, 0xa($s0)
label_0x648560:
    v0 = a1 + 1;                                                // 0x00648560: addiu $v0, $a1, 1
    goto label_0x6486c0;                                        // 0x00648564: b 0x6486c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648568: sb $v0, 0xa($s0)
label_0x64856c:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064856c: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00648570: jal 0x55eb00
    a0 = s0;                                                    // 0x00648574: move $a0, $s0
    if (v0 == 0) goto label_0x6487b4;                           // 0x00648578: beqz $v0, 0x6487b4
    /* nop */                                                   // 0x0064857c: nop 
    v1 = 0xff;                                                  // 0x00648580: addiu $v1, $zero, 0xff
    goto label_0x6486b8;                                        // 0x00648584: b 0x6486b8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648588: sb $v1, 0xa($s0)
label_0x64858c:
    at = 0x31 << 16;                                            // 0x0064858c: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x00648590: addiu $v1, $zero, 0x1e
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00648594: lbu $a1, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x00648598: addiu $v0, $zero, 0x3c
    a0 = s0;                                                    // 0x0064859c: move $a0, $s0
    if (a1 == 0) v1 = v0;                                       // 0x006485a0: movz $v1, $v0, $a1
    func_0055eff0();  // 55eff0                                 // 0x006485a4: jal 0x55eff0
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x006485a8: sb $v1, 0x32($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006485ac: sw $zero, 0x4e4($s0)
    v1 = 0x63;                                                  // 0x006485b0: addiu $v1, $zero, 0x63
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006485b4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006485b8: sw $zero, 0x4ec($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006485bc: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x64869c;                          // 0x006485c0: beq $a0, $v1, 0x64869c
    v1 = 1;                                                     // 0x006485c4: addiu $v1, $zero, 1
    v1 = 0x5e;                                                  // 0x006485c8: addiu $v1, $zero, 0x5e
    if (a0 == v1) goto label_0x648640;                          // 0x006485cc: beq $a0, $v1, 0x648640
    /* nop */                                                   // 0x006485d0: nop 
    v1 = 0x35;                                                  // 0x006485d4: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x6485e8;                          // 0x006485d8: beq $a0, $v1, 0x6485e8
    /* nop */                                                   // 0x006485dc: nop 
    goto label_0x6486b8;                                        // 0x006485e0: b 0x6486b8
    /* nop */                                                   // 0x006485e4: nop 
label_0x6485e8:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006485e8: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006485ec: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006485f0: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006485f4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006485f8: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006485fc: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00648600: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00648604: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00648608: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064860c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00648610: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00648614: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00648618: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064861c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648620: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648624: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00648628: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064862c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00648630: jal 0x55efb0
    a0 = s0;                                                    // 0x00648634: move $a0, $s0
    goto label_0x6486b8;                                        // 0x00648638: b 0x6486b8
    /* nop */                                                   // 0x0064863c: nop 
label_0x648640:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00648640: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00648644: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00648648: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0064864c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00648650: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00648654: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00648658: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064865c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00648660: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00648664: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00648668: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064866c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00648670: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00648674: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648678: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064867c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00648680: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00648684: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00648688: jal 0x55efb0
    a0 = s0;                                                    // 0x0064868c: move $a0, $s0
    goto label_0x6486b8;                                        // 0x00648690: b 0x6486b8
    /* nop */                                                   // 0x00648694: nop 
    v1 = 1;                                                     // 0x00648698: addiu $v1, $zero, 1
label_0x64869c:
    v0 = 0x74;                                                  // 0x0064869c: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006486a0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006486a4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006486a8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006486ac: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006486b0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006486b4: sb $zero, 0xb($s0)
label_0x6486b8:
    goto label_0x6487b8;                                        // 0x006486b8: b 0x6487b8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006486bc: ld $ra, 0x20($sp)
label_0x6486c0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006486c0: lbu $v1, 9($s0)
    v0 = 0x5e;                                                  // 0x006486c4: addiu $v0, $zero, 0x5e
    if (v1 != v0) goto label_0x6486ec;                          // 0x006486c8: bne $v1, $v0, 0x6486ec
    v0 = 0x3f80 << 16;                                          // 0x006486cc: lui $v0, 0x3f80
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x006486d0: lwc1 $f1, 0xc48($s0)
    v0 = 0x4248 << 16;                                          // 0x006486d4: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006486d8: mtc1 $v0, $f0
    /* nop */                                                   // 0x006486dc: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006486e0: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006486e4: swc1 $f0, 0x3c($s0)
    v0 = 0x3f80 << 16;                                          // 0x006486e8: lui $v0, 0x3f80
label_0x6486ec:
    a0 = s0;                                                    // 0x006486ec: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x006486f0: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006486f4: sw $v0, 0xbc0($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006486f8: lbu $a0, 9($s0)
    v1 = 0x63;                                                  // 0x006486fc: addiu $v1, $zero, 0x63
    if (a0 == v1) goto label_0x648780;                          // 0x00648700: beq $a0, $v1, 0x648780
    /* nop */                                                   // 0x00648704: nop 
    v1 = 0x5e;                                                  // 0x00648708: addiu $v1, $zero, 0x5e
    if (a0 == v1) goto label_0x648760;                          // 0x0064870c: beq $a0, $v1, 0x648760
    /* nop */                                                   // 0x00648710: nop 
    v1 = 0x35;                                                  // 0x00648714: addiu $v1, $zero, 0x35
    if (a0 == v1) goto label_0x648728;                          // 0x00648718: beq $a0, $v1, 0x648728
    /* nop */                                                   // 0x0064871c: nop 
    goto label_0x6487b4;                                        // 0x00648720: b 0x6487b4
    /* nop */                                                   // 0x00648724: nop 
label_0x648728:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00648728: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064872c: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x00648730: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x648748;                          // 0x00648734: bne $v1, $v0, 0x648748
    v0 = 0x40c0 << 16;                                          // 0x00648738: lui $v0, 0x40c0
    goto label_0x64874c;                                        // 0x0064873c: b 0x64874c
    FPU_F13 = FPU_F12;                                          // 0x00648740: mov.s $f13, $f12
    v0 = 0x40c0 << 16;                                          // 0x00648744: lui $v0, 0x40c0
label_0x648748:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648748: mtc1 $v0, $f13
label_0x64874c:
    a0 = s0;                                                    // 0x0064874c: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00648750: jal 0x5a4bf0
    a1 = 0x2060;                                                // 0x00648754: addiu $a1, $zero, 0x2060
    goto label_0x6487b4;                                        // 0x00648758: b 0x6487b4
    /* nop */                                                   // 0x0064875c: nop 
label_0x648760:
    v0 = 0x40c0 << 16;                                          // 0x00648760: lui $v0, 0x40c0
    a0 = s0;                                                    // 0x00648764: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648768: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064876c: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x00648770: jal 0x5a4bf0
    a1 = 0x2061;                                                // 0x00648774: addiu $a1, $zero, 0x2061
    goto label_0x6487b4;                                        // 0x00648778: b 0x6487b4
    /* nop */                                                   // 0x0064877c: nop 
label_0x648780:
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x00648780: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648784: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x00648788: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x6487a0;                          // 0x0064878c: bne $v1, $v0, 0x6487a0
    v0 = 0x4120 << 16;                                          // 0x00648790: lui $v0, 0x4120
    goto label_0x6487a4;                                        // 0x00648794: b 0x6487a4
    FPU_F13 = FPU_F12;                                          // 0x00648798: mov.s $f13, $f12
    v0 = 0x4120 << 16;                                          // 0x0064879c: lui $v0, 0x4120
label_0x6487a0:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006487a0: mtc1 $v0, $f13
label_0x6487a4:
    a1 = 0x72 << 16;                                            // 0x006487a4: lui $a1, 0x72
    a0 = s0;                                                    // 0x006487a8: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x006487ac: jal 0x5a4ff0
    a1 = 0x0071dcf8;  // a1 + -0x2308                           // 0x006487b0: addiu $a1, $a1, -0x2308
label_0x6487b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006487b4: ld $ra, 0x20($sp)
label_0x6487b8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006487b8: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006487bc: lq $s0, 0x10($sp)
    return;                                                     // 0x006487c0: jr $ra
    sp = sp + 0x30;                                             // 0x006487c4: addiu $sp, $sp, 0x30
}