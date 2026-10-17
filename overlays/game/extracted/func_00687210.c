void func_00687210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00687210: addiu $sp, $sp, -0xb0
    v1 = 5;                                                     // 0x00687214: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00687218: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068721c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00687220: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00687224: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00687228: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0068722c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00687230: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00687234: move $s1, $a1
    s0 = a2;                                                    // 0x00687238: move $s0, $a2
    a1 = s2 + 0x170;                                            // 0x0068723c: addiu $a1, $s2, 0x170
    a0 = sp + 0x60;                                             // 0x00687240: addiu $a0, $sp, 0x60
label_0x687244:
    v0 = *(int32_t*)(a1);                                       // 0x00687244: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00687248: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x0068724c: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x00687250: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x00687254: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x687244;                            // 0x00687258: bgtz $v1, 0x687244
    /* nop */                                                   // 0x0068725c: nop 
    func_00687160();  // 687160                                 // 0x00687260: jal 0x687160
    a0 = s2;                                                    // 0x00687264: move $a0, $s2
    if (v0 == 0) goto label_0x68734c;                           // 0x00687268: beqz $v0, 0x68734c
    /* nop */                                                   // 0x0068726c: nop 
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x00687270: lw $v1, 0x34($s2)
    v0 = 0x4348 << 16;                                          // 0x00687274: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687278: mtc1 $v0, $f0
    a1 = sp + 0xa0;                                             // 0x0068727c: addiu $a1, $sp, 0xa0
    s4 = sp + 0xa4;                                             // 0x00687280: addiu $s4, $sp, 0xa4
    a0 = s2;                                                    // 0x00687284: move $a0, $s2
    a2 = 1;                                                     // 0x00687288: addiu $a2, $zero, 1
    v0 = *(int32_t*)((v1) + 0x83c);                             // 0x0068728c: lw $v0, 0x83c($v1)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x00687290: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x00687294: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00687298: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x0068729c: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x006872a0: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006872a4: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x006872a8: lwc1 $f1, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006872ac: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x006872b0: jal 0x5f2b10
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x006872b4: swc1 $f0, 0($s4)
    v1 = *(uint8_t*)((s2) + 0x174);                             // 0x006872b8: lbu $v1, 0x174($s2)
    v0 = 1;                                                     // 0x006872bc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6872d4;                          // 0x006872c0: beq $v1, $v0, 0x6872d4
    a0 = s2;                                                    // 0x006872c4: move $a0, $s2
    a1 = sp + 0xa0;                                             // 0x006872c8: addiu $a1, $sp, 0xa0
    func_005f2b10();  // 5f2b10                                 // 0x006872cc: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x006872d0: addiu $a2, $zero, 0xff
label_0x6872d4:
    FPU_F1 = *(float*)((s2) + 0x170);  // Load float            // 0x006872d4: lwc1 $f1, 0x170($s2)
    v0 = 0x4348 << 16;                                          // 0x006872d8: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006872dc: mtc1 $v0, $f0
    a1 = sp + 0x90;                                             // 0x006872e0: addiu $a1, $sp, 0x90
    s3 = sp + 0x94;                                             // 0x006872e4: addiu $s3, $sp, 0x94
    a0 = s2;                                                    // 0x006872e8: move $a0, $s2
    a2 = 1;                                                     // 0x006872ec: addiu $a2, $zero, 1
    *(float*)(s4) = FPU_F1;  // Store float                     // 0x006872f0: swc1 $f1, 0($s4)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x006872f4: lw $v0, 0x34($s2)
    v0 = *(int32_t*)((v0) + 0x858);                             // 0x006872f8: lw $v0, 0x858($v0)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x006872fc: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x00687300: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00687304: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00687308: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x0068730c: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00687310: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x00687314: lwc1 $f1, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00687318: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x0068731c: jal 0x5f2b10
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00687320: swc1 $f0, 0($s3)
    v1 = *(uint8_t*)((s2) + 0x174);                             // 0x00687324: lbu $v1, 0x174($s2)
    v0 = 1;                                                     // 0x00687328: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x687340;                          // 0x0068732c: beq $v1, $v0, 0x687340
    a0 = s2;                                                    // 0x00687330: move $a0, $s2
    a1 = sp + 0x90;                                             // 0x00687334: addiu $a1, $sp, 0x90
    func_005f2b10();  // 5f2b10                                 // 0x00687338: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x0068733c: addiu $a2, $zero, 0xff
label_0x687340:
    FPU_F0 = *(float*)((s2) + 0x170);  // Load float            // 0x00687340: lwc1 $f0, 0x170($s2)
    goto label_0x687424;                                        // 0x00687344: b 0x687424
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00687348: swc1 $f0, 0($s3)
label_0x68734c:
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0068734c: lw $v1, 0x34($s2)
    v0 = 0x4348 << 16;                                          // 0x00687350: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687354: mtc1 $v0, $f0
    a1 = sp + 0xa0;                                             // 0x00687358: addiu $a1, $sp, 0xa0
    s4 = sp + 0xa4;                                             // 0x0068735c: addiu $s4, $sp, 0xa4
    a0 = s2;                                                    // 0x00687360: move $a0, $s2
    a2 = 1;                                                     // 0x00687364: addiu $a2, $zero, 1
    v0 = *(int32_t*)((v1) + 0x844);                             // 0x00687368: lw $v0, 0x844($v1)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x0068736c: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x00687370: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x00687374: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x00687378: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x0068737c: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x00687380: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x00687384: lwc1 $f1, 0($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00687388: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x0068738c: jal 0x5f2b10
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x00687390: swc1 $f0, 0($s4)
    v1 = *(uint8_t*)((s2) + 0x174);                             // 0x00687394: lbu $v1, 0x174($s2)
    v0 = 1;                                                     // 0x00687398: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6873b0;                          // 0x0068739c: beq $v1, $v0, 0x6873b0
    a0 = s2;                                                    // 0x006873a0: move $a0, $s2
    a1 = sp + 0xa0;                                             // 0x006873a4: addiu $a1, $sp, 0xa0
    func_005f2b10();  // 5f2b10                                 // 0x006873a8: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x006873ac: addiu $a2, $zero, 0xff
label_0x6873b0:
    FPU_F1 = *(float*)((s2) + 0x170);  // Load float            // 0x006873b0: lwc1 $f1, 0x170($s2)
    v0 = 0x4348 << 16;                                          // 0x006873b4: lui $v0, 0x4348
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006873b8: mtc1 $v0, $f0
    a1 = sp + 0x90;                                             // 0x006873bc: addiu $a1, $sp, 0x90
    s3 = sp + 0x94;                                             // 0x006873c0: addiu $s3, $sp, 0x94
    a0 = s2;                                                    // 0x006873c4: move $a0, $s2
    a2 = 1;                                                     // 0x006873c8: addiu $a2, $zero, 1
    *(float*)(s4) = FPU_F1;  // Store float                     // 0x006873cc: swc1 $f1, 0($s4)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x006873d0: lw $v0, 0x34($s2)
    v0 = *(int32_t*)((v0) + 0x870);                             // 0x006873d4: lw $v0, 0x870($v0)
    FPU_F3 = *(float*)((v0) + 0x30);  // Load float             // 0x006873d8: lwc1 $f3, 0x30($v0)
    FPU_F2 = *(float*)((v0) + 0x34);  // Load float             // 0x006873dc: lwc1 $f2, 0x34($v0)
    FPU_F1 = *(float*)((v0) + 0x38);  // Load float             // 0x006873e0: lwc1 $f1, 0x38($v0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x006873e4: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F2;  // Store float               // 0x006873e8: swc1 $f2, 4($a1)
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006873ec: swc1 $f1, 8($a1)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x006873f0: lwc1 $f1, 0($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006873f4: add.s $f0, $f1, $f0
    func_005f2b10();  // 5f2b10                                 // 0x006873f8: jal 0x5f2b10
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x006873fc: swc1 $f0, 0($s3)
    v1 = *(uint8_t*)((s2) + 0x174);                             // 0x00687400: lbu $v1, 0x174($s2)
    v0 = 1;                                                     // 0x00687404: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x68741c;                          // 0x00687408: beq $v1, $v0, 0x68741c
    a0 = s2;                                                    // 0x0068740c: move $a0, $s2
    a1 = sp + 0x90;                                             // 0x00687410: addiu $a1, $sp, 0x90
    func_005f2b10();  // 5f2b10                                 // 0x00687414: jal 0x5f2b10
    a2 = 0xff;                                                  // 0x00687418: addiu $a2, $zero, 0xff
label_0x68741c:
    FPU_F0 = *(float*)((s2) + 0x170);  // Load float            // 0x0068741c: lwc1 $f0, 0x170($s2)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x00687420: swc1 $f0, 0($s3)
label_0x687424:
    a1 = sp + 0x60;                                             // 0x00687424: addiu $a1, $sp, 0x60
    a0 = s2 + 0x170;                                            // 0x00687428: addiu $a0, $s2, 0x170
    v1 = 5;                                                     // 0x0068742c: addiu $v1, $zero, 5
label_0x687430:
    v0 = *(int32_t*)(a1);                                       // 0x00687430: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00687434: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x00687438: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x0068743c: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x00687440: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x687430;                            // 0x00687444: bgtz $v1, 0x687430
    /* nop */                                                   // 0x00687448: nop 
    v0 = (int64_t)s1 << 0x38;                                   // 0x0068744c: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00687450: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x687484;                           // 0x00687454: bnez $v0, 0x687484
    a0 = sp + 0x88;                                             // 0x00687458: addiu $a0, $sp, 0x88
    a0 = sp + 0x88;                                             // 0x0068745c: addiu $a0, $sp, 0x88
    a1 = sp + 0xa0;                                             // 0x00687460: addiu $a1, $sp, 0xa0
    func_00349f50();  // 349f50                                 // 0x00687464: jal 0x349f50
    a2 = s2 + 0x38;                                             // 0x00687468: addiu $a2, $s2, 0x38
    a0 = sp + 0x80;                                             // 0x0068746c: addiu $a0, $sp, 0x80
    a1 = s2 + 0x38;                                             // 0x00687470: addiu $a1, $s2, 0x38
    func_00349f50();  // 349f50                                 // 0x00687474: jal 0x349f50
    a2 = sp + 0x90;                                             // 0x00687478: addiu $a2, $sp, 0x90
    goto label_0x6874a0;                                        // 0x0068747c: b 0x6874a0
    /* nop */                                                   // 0x00687480: nop 
label_0x687484:
    a1 = s2 + 0x38;                                             // 0x00687484: addiu $a1, $s2, 0x38
    func_00349f50();  // 349f50                                 // 0x00687488: jal 0x349f50
    a2 = sp + 0xa0;                                             // 0x0068748c: addiu $a2, $sp, 0xa0
    a0 = sp + 0x80;                                             // 0x00687490: addiu $a0, $sp, 0x80
    a1 = sp + 0x90;                                             // 0x00687494: addiu $a1, $sp, 0x90
    func_00349f50();  // 349f50                                 // 0x00687498: jal 0x349f50
    a2 = s2 + 0x38;                                             // 0x0068749c: addiu $a2, $s2, 0x38
label_0x6874a0:
    if (s0 == 0) goto label_0x6874b4;                           // 0x006874a0: beqz $s0, 0x6874b4
    /* nop */                                                   // 0x006874a4: nop 
    v1 = *(int16_t*)((sp) + 0x88);                              // 0x006874a8: lh $v1, 0x88($sp)
    goto label_0x68751c;                                        // 0x006874ac: b 0x68751c
    *(uint16_t*)((s2) + 0xd10) = v1;                            // 0x006874b0: sh $v1, 0xd10($s2)
label_0x6874b4:
    v1 = *(int16_t*)((sp) + 0x88);                              // 0x006874b4: lh $v1, 0x88($sp)
    if (v1 >= 0) goto label_0x6874e8;                           // 0x006874b8: bgez $v1, 0x6874e8
    /* nop */                                                   // 0x006874bc: nop 
    v1 = *(int16_t*)((s2) + 0xd10);                             // 0x006874c0: lh $v1, 0xd10($s2)
    v1 = v1 + -0xc8;                                            // 0x006874c4: addiu $v1, $v1, -0xc8
    *(uint16_t*)((s2) + 0xd10) = v1;                            // 0x006874c8: sh $v1, 0xd10($s2)
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x006874cc: lh $a0, 0x88($sp)
    v1 = *(int16_t*)((s2) + 0xd10);                             // 0x006874d0: lh $v1, 0xd10($s2)
    at = (v1 < a0) ? 1 : 0;                                     // 0x006874d4: slt $at, $v1, $a0
    if (at == 0) goto label_0x68751c;                           // 0x006874d8: beqz $at, 0x68751c
    /* nop */                                                   // 0x006874dc: nop 
    goto label_0x68751c;                                        // 0x006874e0: b 0x68751c
    *(uint16_t*)((s2) + 0xd10) = a0;                            // 0x006874e4: sh $a0, 0xd10($s2)
label_0x6874e8:
    if (v1 <= 0) goto label_0x687518;                           // 0x006874e8: blez $v1, 0x687518
    /* nop */                                                   // 0x006874ec: nop 
    v1 = *(int16_t*)((s2) + 0xd10);                             // 0x006874f0: lh $v1, 0xd10($s2)
    v1 = v1 + 0xc8;                                             // 0x006874f4: addiu $v1, $v1, 0xc8
    *(uint16_t*)((s2) + 0xd10) = v1;                            // 0x006874f8: sh $v1, 0xd10($s2)
    a0 = *(int16_t*)((sp) + 0x88);                              // 0x006874fc: lh $a0, 0x88($sp)
    v1 = *(int16_t*)((s2) + 0xd10);                             // 0x00687500: lh $v1, 0xd10($s2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00687504: slt $at, $a0, $v1
    if (at == 0) goto label_0x68751c;                           // 0x00687508: beqz $at, 0x68751c
    /* nop */                                                   // 0x0068750c: nop 
    goto label_0x68751c;                                        // 0x00687510: b 0x68751c
    *(uint16_t*)((s2) + 0xd10) = a0;                            // 0x00687514: sh $a0, 0xd10($s2)
label_0x687518:
    *(uint16_t*)((s2) + 0xd10) = 0;                             // 0x00687518: sh $zero, 0xd10($s2)
label_0x68751c:
    if (s0 == 0) goto label_0x687530;                           // 0x0068751c: beqz $s0, 0x687530
    /* nop */                                                   // 0x00687520: nop 
    v1 = *(int16_t*)((sp) + 0x80);                              // 0x00687524: lh $v1, 0x80($sp)
    goto label_0x687598;                                        // 0x00687528: b 0x687598
    *(uint16_t*)((s2) + 0xd22) = v1;                            // 0x0068752c: sh $v1, 0xd22($s2)
label_0x687530:
    v1 = *(int16_t*)((sp) + 0x80);                              // 0x00687530: lh $v1, 0x80($sp)
    if (v1 >= 0) goto label_0x687564;                           // 0x00687534: bgez $v1, 0x687564
    /* nop */                                                   // 0x00687538: nop 
    v1 = *(int16_t*)((s2) + 0xd22);                             // 0x0068753c: lh $v1, 0xd22($s2)
    v1 = v1 + -0xc8;                                            // 0x00687540: addiu $v1, $v1, -0xc8
    *(uint16_t*)((s2) + 0xd22) = v1;                            // 0x00687544: sh $v1, 0xd22($s2)
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x00687548: lh $a0, 0x80($sp)
    v1 = *(int16_t*)((s2) + 0xd22);                             // 0x0068754c: lh $v1, 0xd22($s2)
    at = (v1 < a0) ? 1 : 0;                                     // 0x00687550: slt $at, $v1, $a0
    if (at == 0) goto label_0x687598;                           // 0x00687554: beqz $at, 0x687598
    /* nop */                                                   // 0x00687558: nop 
    goto label_0x687598;                                        // 0x0068755c: b 0x687598
    *(uint16_t*)((s2) + 0xd22) = a0;                            // 0x00687560: sh $a0, 0xd22($s2)
label_0x687564:
    if (v1 <= 0) goto label_0x687594;                           // 0x00687564: blez $v1, 0x687594
    /* nop */                                                   // 0x00687568: nop 
    v1 = *(int16_t*)((s2) + 0xd22);                             // 0x0068756c: lh $v1, 0xd22($s2)
    v1 = v1 + 0xc8;                                             // 0x00687570: addiu $v1, $v1, 0xc8
    *(uint16_t*)((s2) + 0xd22) = v1;                            // 0x00687574: sh $v1, 0xd22($s2)
    a0 = *(int16_t*)((sp) + 0x80);                              // 0x00687578: lh $a0, 0x80($sp)
    v1 = *(int16_t*)((s2) + 0xd22);                             // 0x0068757c: lh $v1, 0xd22($s2)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00687580: slt $at, $a0, $v1
    if (at == 0) goto label_0x687598;                           // 0x00687584: beqz $at, 0x687598
    /* nop */                                                   // 0x00687588: nop 
    goto label_0x687598;                                        // 0x0068758c: b 0x687598
    *(uint16_t*)((s2) + 0xd22) = a0;                            // 0x00687590: sh $a0, 0xd22($s2)
label_0x687594:
    *(uint16_t*)((s2) + 0xd22) = 0;                             // 0x00687594: sh $zero, 0xd22($s2)
label_0x687598:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00687598: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068759c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006875a0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006875a4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006875a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006875ac: lq $s0, 0($sp)
    return;                                                     // 0x006875b0: jr $ra
    sp = sp + 0xb0;                                             // 0x006875b4: addiu $sp, $sp, 0xb0
}