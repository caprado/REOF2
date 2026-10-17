void func_0064d1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0064d1a0: addiu $sp, $sp, -0x50
    v1 = 1 << 16;                                               // 0x0064d1a4: lui $v1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064d1a8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0064d1ac: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0064d1b0: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0064d1b4: lhu $a1, 0x546($a0)
    s0 = a0;                                                    // 0x0064d1b8: move $s0, $a0
    a1 = a1 | 0xd;                                              // 0x0064d1bc: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0064d1c0: sh $a1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0064d1c4: lw $a1, 0xbbc($a0)
    v1 = a1 | v1;                                               // 0x0064d1c8: or $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0064d1cc: sw $v1, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0064d1d0: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0064d1d4: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x64d1e4;                           // 0x0064d1d8: beqz $v0, 0x64d1e4
    /* nop */                                                   // 0x0064d1dc: nop 
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064d1e0: sb $zero, 0xb($s0)
label_0x64d1e4:
    a0 = *(uint8_t*)((s0) + 0xb);                               // 0x0064d1e4: lbu $a0, 0xb($s0)
    v1 = 2;                                                     // 0x0064d1e8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64d534;                          // 0x0064d1ec: beq $a0, $v1, 0x64d534
    at = 0x31 << 16;                                            // 0x0064d1f0: lui $at, 0x31
    v1 = 1;                                                     // 0x0064d1f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64d450;                          // 0x0064d1f8: beq $a0, $v1, 0x64d450
    /* nop */                                                   // 0x0064d1fc: nop 
    if (a0 == 0) goto label_0x64d210;                           // 0x0064d200: beqz $a0, 0x64d210
    /* nop */                                                   // 0x0064d204: nop 
    goto label_0x64d5a8;                                        // 0x0064d208: b 0x64d5a8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064d20c: ld $ra, 0x10($sp)
label_0x64d210:
    func_006332c0();  // 6332c0                                 // 0x0064d210: jal 0x6332c0
    a0 = s0;                                                    // 0x0064d214: move $a0, $s0
    v1 = 0x44;                                                  // 0x0064d218: addiu $v1, $zero, 0x44
    v0 = 1;                                                     // 0x0064d21c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064d220: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064d224: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064d228: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064d22c: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064d230: sb $v0, 0xd14($s0)
    at = 0x31 << 16;                                            // 0x0064d234: lui $at, 0x31
    a2 = 0xf;                                                   // 0x0064d238: addiu $a2, $zero, 0xf
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d23c: lbu $v1, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x0064d240: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x0064d244: move $a0, $s0
    a1 = 0;                                                     // 0x0064d248: move $a1, $zero
    func_00639430();  // 639430                                 // 0x0064d24c: jal 0x639430
    if (v1 == 0) a2 = v0;                                       // 0x0064d250: movz $a2, $v0, $v1
    v0 = 0x3f80 << 16;                                          // 0x0064d254: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0064d258: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064d25c: sw $v0, 0xbc0($s0)
    a1 = -1;                                                    // 0x0064d260: addiu $a1, $zero, -1
    *(uint16_t*)((s0) + 0x520) = 0;                             // 0x0064d264: sh $zero, 0x520($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0064d268: lw $v0, 0xac8($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0064d26c: sh $v0, 0x92($s0)
    FPU_F12 = *(float*)((s0) + 0xacc);  // Load float           // 0x0064d270: lwc1 $f12, 0xacc($s0)
    func_00632cc0();  // 632cc0                                 // 0x0064d274: jal 0x632cc0
    a2 = 0;                                                     // 0x0064d278: move $a2, $zero
    if (v0 == 0) goto label_0x64d2c8;                           // 0x0064d27c: beqz $v0, 0x64d2c8
    /* nop */                                                   // 0x0064d280: nop 
    FPU_F2 = *(float*)((s0) + 0x524);  // Load float            // 0x0064d284: lwc1 $f2, 0x524($s0)
    a1 = sp + 0x40;                                             // 0x0064d288: addiu $a1, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0x528);  // Load float            // 0x0064d28c: lwc1 $f1, 0x528($s0)
    a0 = s0 + 0x38;                                             // 0x0064d290: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0x52c);  // Load float            // 0x0064d294: lwc1 $f0, 0x52c($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x0064d298: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x0064d29c: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0064d2a0: swc1 $f0, 8($a1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064d2a4: lwc1 $f0, 0x3c($s0)
    func_00191ac0();  // 191ac0                                 // 0x0064d2a8: jal 0x191ac0
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x0064d2ac: swc1 $f0, 0x44($sp)
    v0 = 0x425c << 16;                                          // 0x0064d2b0: lui $v0, 0x425c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0064d2b4: mtc1 $v0, $f1
    /* nop */                                                   // 0x0064d2b8: nop 
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064d2bc: sub.s $f0, $f0, $f1
    goto label_0x64d2d0;                                        // 0x0064d2c0: b 0x64d2d0
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0064d2c4: swc1 $f0, 0xc58($s0)
label_0x64d2c8:
    FPU_F0 = *(float*)((s0) + 0xacc);  // Load float            // 0x0064d2c8: lwc1 $f0, 0xacc($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0064d2cc: swc1 $f0, 0xc58($s0)
label_0x64d2d0:
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x0064d2d0: sw $zero, 0x40($sp)
    v0 = 0x4780 << 16;                                          // 0x0064d2d4: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0064d2d8: sw $zero, 0x44($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0064d2dc: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d2e0: lwc1 $f2, 0xc58($s0)
    a0 = sp + 0x40;                                             // 0x0064d2e4: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0064d2e8: lwc1 $f1, -0x7f3c($gp)
    *(float*)((sp) + 0x48) = FPU_F2;  // Store float            // 0x0064d2ec: swc1 $f2, 0x48($sp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0064d2f0: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0064d2f4: mtc1 $v0, $f2
    /* nop */                                                   // 0x0064d2f8: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0064d2fc: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0064d300: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0064d304: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0064d308: nop 
    /* nop */                                                   // 0x0064d30c: nop 
    func_00191970();  // 191970                                 // 0x0064d310: jal 0x191970
    /* nop */                                                   // 0x0064d314: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0064d318: lwc1 $f1, 0x38($s0)
    v0 = 1;                                                     // 0x0064d31c: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x0064d320: lwc1 $f0, 0x40($sp)
    a0 = s0;                                                    // 0x0064d324: move $a0, $s0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0064d328: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0064d32c: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x0064d330: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064d334: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0064d338: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0064d33c: swc1 $f0, 0x3c($s0)
    FPU_F1 = *(float*)((sp) + 0x48);  // Load float             // 0x0064d340: lwc1 $f1, 0x48($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0064d344: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0064d348: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064d34c: swc1 $f0, 0x40($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0064d350: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064d354: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0064d358: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x0064d35c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x0064d360: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x0064d364: swc1 $f0, 0x4c($s0)
    func_00641080();  // 641080                                 // 0x0064d368: jal 0x641080
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064d36c: sb $v0, 0x54b($s0)
    v1 = 0x44;                                                  // 0x0064d370: addiu $v1, $zero, 0x44
    v0 = sp + 0x30;                                             // 0x0064d374: addiu $v0, $sp, 0x30
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064d378: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064d37c: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0064d380: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064d384: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0064d388: lwc1 $f0, 0x40($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0064d38c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0064d390: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0064d394: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0064d398: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0064d39c: lw $v0, 0x828($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x0064d3a0: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x0064d3a4: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0064d3a8: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0064d3ac: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064d3b0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064d3b4: swc1 $f0, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x0064d3b8: lwc1 $f0, 0x34($sp)
    func_0063a290();  // 63a290                                 // 0x0064d3bc: jal 0x63a290
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0064d3c0: swc1 $f0, 0x3c($s0)
    v0 = sp + 0x30;                                             // 0x0064d3c4: addiu $v0, $sp, 0x30
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0064d3c8: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0064d3cc: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0064d3d0: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0064d3d4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064d3d8: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064d3dc: swc1 $f0, 0x40($s0)
    func_00191e50();  // 191e50                                 // 0x0064d3e0: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4ec);  // Load float           // 0x0064d3e4: lwc1 $f12, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d3e8: lwc1 $f1, 0xc58($s0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0064d3ec: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0064d3f0: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x0064d3f4: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x64d438;                          // 0x0064d3f8: bc1t 0x64d438
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0064d3fc: swc1 $f1, 0xc58($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0064d400: lw $a0, 0x34($s0)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064d404: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x0064d408: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064d40c: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0064d410: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064d414: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d418: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0064d41c: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064d420: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0064d424: swc1 $f0, 0x78($v1)
    *(float*)((s0) + 0x4e4) = FPU_F2;  // Store float           // 0x0064d428: swc1 $f2, 0x4e4($s0)
    *(float*)((s0) + 0x4e8) = FPU_F2;  // Store float           // 0x0064d42c: swc1 $f2, 0x4e8($s0)
    goto label_0x64d444;                                        // 0x0064d430: b 0x64d444
    *(float*)((s0) + 0x4ec) = FPU_F2;  // Store float           // 0x0064d434: swc1 $f2, 0x4ec($s0)
label_0x64d438:
    v1 = 2;                                                     // 0x0064d438: addiu $v1, $zero, 2
    goto label_0x64d5a4;                                        // 0x0064d43c: b 0x64d5a4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0064d440: sb $v1, 0xb($s0)
label_0x64d444:
    v1 = 1;                                                     // 0x0064d444: addiu $v1, $zero, 1
    goto label_0x64d5a4;                                        // 0x0064d448: b 0x64d5a4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0064d44c: sb $v1, 0xb($s0)
label_0x64d450:
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064d450: sb $v1, 0x54b($s0)
    func_00641080();  // 641080                                 // 0x0064d454: jal 0x641080
    a0 = s0;                                                    // 0x0064d458: move $a0, $s0
    v1 = 0x44;                                                  // 0x0064d45c: addiu $v1, $zero, 0x44
    v0 = sp + 0x20;                                             // 0x0064d460: addiu $v0, $sp, 0x20
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064d464: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064d468: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0064d46c: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0064d470: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0064d474: lwc1 $f0, 0x40($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0064d478: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0064d47c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0064d480: swc1 $f0, 8($v0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0064d484: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0064d488: lw $v0, 0x828($v0)
    FPU_F2 = *(float*)((v0) + 0x30);  // Load float             // 0x0064d48c: lwc1 $f2, 0x30($v0)
    FPU_F1 = *(float*)((v0) + 0x34);  // Load float             // 0x0064d490: lwc1 $f1, 0x34($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0064d494: lwc1 $f0, 0x38($v0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0064d498: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064d49c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064d4a0: swc1 $f0, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x24);  // Load float             // 0x0064d4a4: lwc1 $f0, 0x24($sp)
    func_0063a290();  // 63a290                                 // 0x0064d4a8: jal 0x63a290
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0064d4ac: swc1 $f0, 0x3c($s0)
    v0 = sp + 0x20;                                             // 0x0064d4b0: addiu $v0, $sp, 0x20
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0064d4b4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0064d4b8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0064d4bc: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0064d4c0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0064d4c4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0064d4c8: swc1 $f0, 0x40($s0)
    func_00191e50();  // 191e50                                 // 0x0064d4cc: jal 0x191e50
    FPU_F12 = *(float*)((s0) + 0x4ec);  // Load float           // 0x0064d4d0: lwc1 $f12, 0x4ec($s0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d4d4: lwc1 $f1, 0xc58($s0)
    FPU_F2 = 0;  // move to FPU (bit copy)                      // 0x0064d4d8: mtc1 $zero, $f2
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0064d4dc: sub.s $f1, $f1, $f0
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x0064d4e0: c.le.s $f1, $f2
    if (FPU_cond) goto label_0x64d524;                          // 0x0064d4e4: bc1t 0x64d524
    *(float*)((s0) + 0xc58) = FPU_F1;  // Store float           // 0x0064d4e8: swc1 $f1, 0xc58($s0)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0064d4ec: lw $a0, 0x34($s0)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064d4f0: lw $v1, 0x828($a0)
    FPU_F0 = *(float*)((v1) + 0x124);  // Load float            // 0x0064d4f4: lwc1 $f0, 0x124($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064d4f8: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x124) = FPU_F0;  // Store float           // 0x0064d4fc: swc1 $f0, 0x124($v1)
    v1 = *(int32_t*)((a0) + 0x828);                             // 0x0064d500: lw $v1, 0x828($a0)
    FPU_F1 = *(float*)((s0) + 0xc58);  // Load float            // 0x0064d504: lwc1 $f1, 0xc58($s0)
    FPU_F0 = *(float*)((v1) + 0x78);  // Load float             // 0x0064d508: lwc1 $f0, 0x78($v1)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0064d50c: sub.s $f0, $f0, $f1
    *(float*)((v1) + 0x78) = FPU_F0;  // Store float            // 0x0064d510: swc1 $f0, 0x78($v1)
    *(float*)((s0) + 0x4e4) = FPU_F2;  // Store float           // 0x0064d514: swc1 $f2, 0x4e4($s0)
    *(float*)((s0) + 0x4e8) = FPU_F2;  // Store float           // 0x0064d518: swc1 $f2, 0x4e8($s0)
    goto label_0x64d5a4;                                        // 0x0064d51c: b 0x64d5a4
    *(float*)((s0) + 0x4ec) = FPU_F2;  // Store float           // 0x0064d520: swc1 $f2, 0x4ec($s0)
label_0x64d524:
    v1 = *(uint8_t*)((s0) + 0xb);                               // 0x0064d524: lbu $v1, 0xb($s0)
    v1 = v1 + 1;                                                // 0x0064d528: addiu $v1, $v1, 1
    goto label_0x64d5a4;                                        // 0x0064d52c: b 0x64d5a4
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0064d530: sb $v1, 0xb($s0)
label_0x64d534:
    a2 = 0x1e;                                                  // 0x0064d534: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d538: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0064d53c: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0064d540: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0064d544: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064d548: move $a0, $s0
    if (a3 == 0) a2 = a1;                                       // 0x0064d54c: movz $a2, $a1, $a3
    *(uint8_t*)((s0) + 0x32) = a2;                              // 0x0064d550: sb $a2, 0x32($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064d554: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064d558: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064d55c: sw $zero, 0x4ec($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064d560: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0064d564: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0064d568: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0064d56c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0064d570: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064d574: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064d578: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064d57c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064d580: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064d584: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0064d588: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d58c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064d590: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064d594: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064d598: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064d59c: jal 0x55efb0
    a0 = s0;                                                    // 0x0064d5a0: move $a0, $s0
label_0x64d5a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064d5a4: ld $ra, 0x10($sp)
label_0x64d5a8:
    s0 = *(vec128_t*)(sp);                                      // 0x0064d5a8: lq $s0, 0($sp)
    return;                                                     // 0x0064d5ac: jr $ra
    sp = sp + 0x50;                                             // 0x0064d5b0: addiu $sp, $sp, 0x50
}