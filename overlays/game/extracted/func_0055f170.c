void func_0055f170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x64;                                                  // 0x0055f170: addiu $v1, $zero, 0x64
    sp = sp + -0x60;                                            // 0x0055f174: addiu $sp, $sp, -0x60
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0055f178: div $zero, $a2, $v1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0055f17c: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055f180: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055f184: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0055f188: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055f18c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055f190: sq $s0, 0x10($sp)
    s1 = s3 + 0x1e4;                                            // 0x0055f194: addiu $s1, $s3, 0x1e4
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0055f198: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055f19c: swc1 $f20, 0($sp)
    s2 = *(int32_t*)((a0) + 0x34);                              // 0x0055f1a0: lw $s2, 0x34($a0)
    a3 = hi;                                                    // 0x0055f1a4: mfhi $a3
    lo = a2 / v1; hi = a2 % v1;                                 // 0x0055f1a8: div $zero, $a2, $v1
    /* nop */                                                   // 0x0055f1ac: nop 
    /* nop */                                                   // 0x0055f1b0: nop 
    a0 = lo;                                                    // 0x0055f1b4: mflo $a0
    v1 = a0 << 2;                                               // 0x0055f1b8: sll $v1, $a0, 2
    a0 = v1 + a0;                                               // 0x0055f1bc: addu $a0, $v1, $a0
    v1 = a0 << 2;                                               // 0x0055f1c0: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x0055f1c4: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x0055f1c8: sll $v1, $v1, 3
    v1 = a3 + v1;                                               // 0x0055f1cc: addu $v1, $a3, $v1
    v1 = v1 << 1;                                               // 0x0055f1d0: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x0055f1d4: addu $v1, $a1, $v1
    s0 = *(uint16_t*)(v1);                                      // 0x0055f1d8: lhu $s0, 0($v1)
    if (s0 == 0) goto label_0x55f454;                           // 0x0055f1dc: beqz $s0, 0x55f454
    FPU_F21 = FPU_F12;                                          // 0x0055f1e0: mov.s $f21, $f12
    *(uint16_t*)((s1) + 0xe) = a2;                              // 0x0055f1e4: sh $a2, 0xe($s1)
    at = 0x31 << 16;                                            // 0x0055f1e8: lui $at, 0x31
    *(float*)(s1) = FPU_F21;  // Store float                    // 0x0055f1ec: swc1 $f21, 0($s1)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055f1f0: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x55f20c;                           // 0x0055f1f4: beqz $v0, 0x55f20c
    v0 = 0x3f80 << 16;                                          // 0x0055f1f8: lui $v0, 0x3f80
    v0 = 0x4000 << 16;                                          // 0x0055f1fc: lui $v0, 0x4000
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0055f200: mtc1 $v0, $f20
    goto label_0x55f214;                                        // 0x0055f204: b 0x55f214
    /* nop */                                                   // 0x0055f208: nop 
label_0x55f20c:
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0055f20c: mtc1 $v0, $f20
    /* nop */                                                   // 0x0055f210: nop 
label_0x55f214:
    /* nop */                                                   // 0x0055f214: nop 
    FPU_F13 = FPU_F13 / FPU_F20;                                // 0x0055f218: div.s $f13, $f13, $f20
    v0 = 0x4f00 << 16;                                          // 0x0055f21c: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055f220: mtc1 $v0, $f1
    FPU_F0 = FPU_F13;                                           // 0x0055f224: mov.s $f0, $f13
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055f228: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x55f244;                          // 0x0055f22c: bc1t 0x55f244
    /* nop */                                                   // 0x0055f230: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f234: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f238: mfc1 $v1, $f0
    goto label_0x55f260;                                        // 0x0055f23c: b 0x55f260
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x0055f240: sh $v1, 0x18($s1)
label_0x55f244:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0055f244: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x0055f248: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f24c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f250: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055f254: nop 
    v1 = v1 | v0;                                               // 0x0055f258: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x0055f25c: sh $v1, 0x18($s1)
label_0x55f260:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f260: mtc1 $zero, $f0
    v1 = *(int8_t*)((s1) + 0xd);                                // 0x0055f264: lb $v1, 0xd($s1)
    v0 = -9;                                                    // 0x0055f268: addiu $v0, $zero, -9
    FPU_cond = (FPU_F13 == FPU_F0);                             // 0x0055f26c: c.eq.s $f13, $f0
    v0 = v1 & v0;                                               // 0x0055f270: and $v0, $v1, $v0
    *(uint8_t*)((s1) + 0xd) = v0;                               // 0x0055f274: sb $v0, 0xd($s1)
    *(uint32_t*)((s3) + 0x4fc) = 0;                             // 0x0055f278: sw $zero, 0x4fc($s3)
    *(uint32_t*)((s3) + 0x500) = 0;                             // 0x0055f27c: sw $zero, 0x500($s3)
    *(uint32_t*)((s3) + 0x504) = 0;                             // 0x0055f280: sw $zero, 0x504($s3)
    *(uint32_t*)((s3) + 0x4e4) = 0;                             // 0x0055f284: sw $zero, 0x4e4($s3)
    *(uint32_t*)((s3) + 0x4e8) = 0;                             // 0x0055f288: sw $zero, 0x4e8($s3)
    if (FPU_cond) goto label_0x55f338;                          // 0x0055f28c: bc1t 0x55f338
    *(uint32_t*)((s3) + 0x4ec) = 0;                             // 0x0055f290: sw $zero, 0x4ec($s3)
    FPU_cond = (FPU_F13 < FPU_F0);                              // 0x0055f294: c.lt.s $f13, $f0
    if (!FPU_cond) goto label_0x55f2fc;                         // 0x0055f298: bc1f 0x55f2fc
    v0 = 0x3f80 << 16;                                          // 0x0055f29c: lui $v0, 0x3f80
    v0 = *(int8_t*)((s1) + 0xd);                                // 0x0055f2a0: lb $v0, 0xd($s1)
    FPU_F12 = FPU_F13;                                          // 0x0055f2a4: mov.s $f12, $f13
    v0 = v0 | 0x10;                                             // 0x0055f2a8: ori $v0, $v0, 0x10
    func_00191e50();  // 191e50                                 // 0x0055f2ac: jal 0x191e50
    *(uint8_t*)((s1) + 0xd) = v0;                               // 0x0055f2b0: sb $v0, 0xd($s1)
    v0 = 0x4f00 << 16;                                          // 0x0055f2b4: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055f2b8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055f2bc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055f2c0: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x55f2dc;                          // 0x0055f2c4: bc1t 0x55f2dc
    FPU_F13 = FPU_F0;                                           // 0x0055f2c8: mov.s $f13, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f2cc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f2d0: mfc1 $v1, $f0
    goto label_0x55f2f8;                                        // 0x0055f2d4: b 0x55f2f8
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x0055f2d8: sh $v1, 0x18($s1)
label_0x55f2dc:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0055f2dc: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x0055f2e0: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055f2e4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055f2e8: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055f2ec: nop 
    v1 = v1 | v0;                                               // 0x0055f2f0: or $v1, $v1, $v0
    *(uint16_t*)((s1) + 0x18) = v1;                             // 0x0055f2f4: sh $v1, 0x18($s1)
label_0x55f2f8:
    v0 = 0x3f80 << 16;                                          // 0x0055f2f8: lui $v0, 0x3f80
label_0x55f2fc:
    v1 = *(int8_t*)((s1) + 0xd);                                // 0x0055f2fc: lb $v1, 0xd($s1)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055f300: mtc1 $v0, $f1
    /* nop */                                                   // 0x0055f304: nop 
    FPU_F0 = FPU_F1 + FPU_F13;                                  // 0x0055f308: add.s $f0, $f1, $f13
    v0 = v1 | 8;                                                // 0x0055f30c: ori $v0, $v1, 8
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0055f310: div.s $f0, $f1, $f0
    *(uint8_t*)((s1) + 0xd) = v0;                               // 0x0055f314: sb $v0, 0xd($s1)
    *(float*)((s1) + 0x10) = FPU_F0;  // Store float            // 0x0055f318: swc1 $f0, 0x10($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x0055f31c: sw $zero, 0x14($s1)
    FPU_F2 = *(float*)((s3) + 0x4e4);  // Load float            // 0x0055f320: lwc1 $f2, 0x4e4($s3)
    FPU_F1 = *(float*)((s3) + 0x4e8);  // Load float            // 0x0055f324: lwc1 $f1, 0x4e8($s3)
    FPU_F0 = *(float*)((s3) + 0x4ec);  // Load float            // 0x0055f328: lwc1 $f0, 0x4ec($s3)
    *(float*)((s3) + 0x4fc) = FPU_F2;  // Store float           // 0x0055f32c: swc1 $f2, 0x4fc($s3)
    *(float*)((s3) + 0x500) = FPU_F1;  // Store float           // 0x0055f330: swc1 $f1, 0x500($s3)
    *(float*)((s3) + 0x504) = FPU_F0;  // Store float           // 0x0055f334: swc1 $f0, 0x504($s3)
label_0x55f338:
    v0 = *(int32_t*)(s2);                                       // 0x0055f338: lw $v0, 0($s2)
    s0 = s0 & 0xffff;                                           // 0x0055f33c: andi $s0, $s0, 0xffff
    a0 = *(int32_t*)(v0);                                       // 0x0055f340: lw $a0, 0($v0)
    func_001927b0();  // 1927b0                                 // 0x0055f344: jal 0x1927b0
    a1 = s0;                                                    // 0x0055f348: move $a1, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0055f34c: lw $v0, 0($s2)
    a0 = *(int32_t*)(v0);                                       // 0x0055f350: lw $a0, 0($v0)
    func_00192fa0();  // 192fa0                                 // 0x0055f354: jal 0x192fa0
    FPU_F12 = FPU_F21;                                          // 0x0055f358: mov.s $f12, $f21
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f35c: mtc1 $zero, $f0
    /* nop */                                                   // 0x0055f360: nop 
    FPU_cond = (FPU_F0 == FPU_F21);                             // 0x0055f364: c.eq.s $f0, $f21
    if (!FPU_cond) goto label_0x55f390;                         // 0x0055f368: bc1f 0x55f390
    /* nop */                                                   // 0x0055f36c: nop 
    *(float*)((s3) + 0x508) = FPU_F0;  // Store float           // 0x0055f370: swc1 $f0, 0x508($s3)
    *(float*)((s3) + 0x50c) = FPU_F0;  // Store float           // 0x0055f374: swc1 $f0, 0x50c($s3)
    *(float*)((s3) + 0x510) = FPU_F0;  // Store float           // 0x0055f378: swc1 $f0, 0x510($s3)
    a1 = *(int32_t*)(s2);                                       // 0x0055f37c: lw $a1, 0($s2)
    func_0055eea0();  // 55eea0                                 // 0x0055f380: jal 0x55eea0
    a0 = s3;                                                    // 0x0055f384: move $a0, $s3
    goto label_0x55f420;                                        // 0x0055f388: b 0x55f420
    a0 = s0;                                                    // 0x0055f38c: move $a0, $s0
label_0x55f390:
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x0055f390: lbu $v1, 2($s3)
    v0 = 1;                                                     // 0x0055f394: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55f3b0;                          // 0x0055f398: beq $v1, $v0, 0x55f3b0
    /* nop */                                                   // 0x0055f39c: nop 
    if (v1 == 0) goto label_0x55f3b0;                           // 0x0055f3a0: beqz $v1, 0x55f3b0
    /* nop */                                                   // 0x0055f3a4: nop 
    goto label_0x55f3b8;                                        // 0x0055f3a8: b 0x55f3b8
    v0 = 0x3f80 << 16;                                          // 0x0055f3ac: lui $v0, 0x3f80
label_0x55f3b0:
    goto label_0x55f3bc;                                        // 0x0055f3b0: b 0x55f3bc
    FPU_F0 = *(float*)((s3) + 0xbc0);  // Load float            // 0x0055f3b4: lwc1 $f0, 0xbc0($s3)
label_0x55f3b8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f3b8: mtc1 $v0, $f0
label_0x55f3bc:
    v0 = *(int32_t*)(s2);                                       // 0x0055f3bc: lw $v0, 0($s2)
    FPU_F0 = FPU_F20 * FPU_F0;                                  // 0x0055f3c0: mul.s $f0, $f20, $f0
    a0 = s3 + 0x4e4;                                            // 0x0055f3c4: addiu $a0, $s3, 0x4e4
    FPU_F12 = FPU_F21 - FPU_F0;                                 // 0x0055f3c8: sub.s $f12, $f21, $f0
    a1 = *(int32_t*)((v0) + 4);                                 // 0x0055f3cc: lw $a1, 4($v0)
    func_00192370();  // 192370                                 // 0x0055f3d0: jal 0x192370
    FPU_F13 = FPU_F21;                                          // 0x0055f3d4: mov.s $f13, $f21
    v0 = *(int32_t*)(s2);                                       // 0x0055f3d8: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055f3dc: lw $v0, 4($v0)
    FPU_F2 = *(float*)((v0) + 0x70);  // Load float             // 0x0055f3e0: lwc1 $f2, 0x70($v0)
    FPU_F1 = *(float*)((v0) + 0x74);  // Load float             // 0x0055f3e4: lwc1 $f1, 0x74($v0)
    FPU_F0 = *(float*)((v0) + 0x78);  // Load float             // 0x0055f3e8: lwc1 $f0, 0x78($v0)
    *(float*)((s3) + 0x508) = FPU_F2;  // Store float           // 0x0055f3ec: swc1 $f2, 0x508($s3)
    *(float*)((s3) + 0x50c) = FPU_F1;  // Store float           // 0x0055f3f0: swc1 $f1, 0x50c($s3)
    *(float*)((s3) + 0x510) = FPU_F0;  // Store float           // 0x0055f3f4: swc1 $f0, 0x510($s3)
    v0 = *(int32_t*)(s2);                                       // 0x0055f3f8: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055f3fc: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x70) = 0;                              // 0x0055f400: sw $zero, 0x70($v0)
    v0 = *(int32_t*)(s2);                                       // 0x0055f404: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055f408: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x74) = 0;                              // 0x0055f40c: sw $zero, 0x74($v0)
    v0 = *(int32_t*)(s2);                                       // 0x0055f410: lw $v0, 0($s2)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x0055f414: lw $v0, 4($v0)
    *(uint32_t*)((v0) + 0x78) = 0;                              // 0x0055f418: sw $zero, 0x78($v0)
    a0 = s0;                                                    // 0x0055f41c: move $a0, $s0
label_0x55f420:
    func_00192b20();  // 192b20                                 // 0x0055f420: jal 0x192b20
    /* nop */                                                   // 0x0055f424: nop 
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x0055f428: swc1 $f0, 4($s1)
    a0 = s0;                                                    // 0x0055f42c: move $a0, $s0
    func_00192b40();  // 192b40                                 // 0x0055f430: jal 0x192b40
    a1 = s1 + 8;                                                // 0x0055f434: addiu $a1, $s1, 8
    *(uint8_t*)((s1) + 0xc) = v0;                               // 0x0055f438: sb $v0, 0xc($s1)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055f43c: mtc1 $zero, $f0
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x0055f440: lwc1 $f1, 8($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055f444: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x55f454;                         // 0x0055f448: bc1f 0x55f454
    /* nop */                                                   // 0x0055f44c: nop 
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x0055f450: swc1 $f0, 8($s1)
label_0x55f454:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0055f454: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0055f458: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055f45c: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055f460: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055f464: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f468: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f46c: lq $s0, 0x10($sp)
    return;                                                     // 0x0055f470: jr $ra
    sp = sp + 0x60;                                             // 0x0055f474: addiu $sp, $sp, 0x60
}