void func_00661170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x00661170: addiu $sp, $sp, -0x100
    v0 = (int64_t)a0 << 0x30;                                   // 0x00661174: dsll32 $v0, $a0, 0x10
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00661178: sd $ra, 0x90($sp)
    v1 = 0x30 << 16;                                            // 0x0066117c: lui $v1, 0x30
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00661180: sq $fp, 0x80($sp)
    at = 0x31 << 16;                                            // 0x00661184: lui $at, 0x31
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00661188: sq $s7, 0x70($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066118c: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00661190: sq $s6, 0x60($sp)
    v1 = 0x00301300;  // v1 | 0x1300                            // 0x00661194: ori $v1, $v1, 0x1300
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00661198: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0066119c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006611a0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006611a4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006611a8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006611ac: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006611b0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006611b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006611b8: sq $s0, 0($sp)
    a0 = g_003137fc;  // Global at 0x003137fc                   // 0x006611bc: lw $a0, 0x37fc($at)
    s0 = a3;                                                    // 0x006611c0: move $s0, $a3
    if (v0 >= 0) goto label_0x6611e0;                           // 0x006611c4: bgez $v0, 0x6611e0
    fp = a0 + v1;                                               // 0x006611c8: addu $fp, $a0, $v1
    v0 = -s5;                                                   // 0x006611cc: negu $v0, $s5
    s7 = 1;                                                     // 0x006611d0: addiu $s7, $zero, 1
    s5 = (int64_t)v0 << 0x30;                                   // 0x006611d4: dsll32 $s5, $v0, 0x10
    goto label_0x6611e4;                                        // 0x006611d8: b 0x6611e4
    s5 = (int64_t)s5 >> 0x30;                                   // 0x006611dc: dsra32 $s5, $s5, 0x10
label_0x6611e0:
    s7 = 0;                                                     // 0x006611e0: move $s7, $zero
label_0x6611e4:
    s2 = 0x72 << 16;                                            // 0x006611e4: lui $s2, 0x72
    v0 = (int64_t)s5 << 0x30;                                   // 0x006611e8: dsll32 $v0, $s5, 0x10
    s2 = 0x00720b70;  // s2 + 0xb70                             // 0x006611ec: addiu $s2, $s2, 0xb70
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006611f0: dsra32 $v0, $v0, 0x10
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x006611f4: sw $v0, 0xa0($sp)
    s2 = 0x00720b6a;  // s2 + -6                                // 0x006611f8: addiu $s2, $s2, -6
label_0x6611fc:
    s2 = s2 + 6;                                                // 0x006611fc: addiu $s2, $s2, 6
    a0 = *(int16_t*)(s2);                                       // 0x00661200: lh $a0, 0($s2)
    if (a0 >= 0) goto label_0x661214;                           // 0x00661204: bgez $a0, 0x661214
    v0 = 0;                                                     // 0x00661208: move $v0, $zero
    goto label_0x661774;                                        // 0x0066120c: b 0x661774
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00661210: ld $ra, 0x90($sp)
label_0x661214:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00661214: lw $v0, 0xa0($sp)
    if (a0 != v0) goto label_0x6611fc;                          // 0x00661218: bne $a0, $v0, 0x6611fc
    /* nop */                                                   // 0x0066121c: nop 
    func_00661890();  // 661890                                 // 0x00661220: jal 0x661890
    /* nop */                                                   // 0x00661224: nop 
    if (v0 == 0) goto label_0x66176c;                           // 0x00661228: beqz $v0, 0x66176c
    s1 = v0;                                                    // 0x0066122c: move $s1, $v0
    s6 = *(int16_t*)(s2);                                       // 0x00661230: lh $s6, 0($s2)
    func_001ae5c0();  // 1ae5c0                                 // 0x00661234: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00661238: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0066123c: andi $v1, $v0, 0xffff
    a1 = s6 & 0xffff;                                           // 0x00661240: andi $a1, $s6, 0xffff
    v0 = (int64_t)s6 << 0x30;                                   // 0x00661244: dsll32 $v0, $s6, 0x10
    a0 = s1;                                                    // 0x00661248: move $a0, $s1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066124c: dsra32 $v0, $v0, 0x10
    v0 = fp + v0;                                               // 0x00661250: addu $v0, $fp, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00661254: lbu $v0, 0($v0)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00661258: div $zero, $v1, $v0
    /* nop */                                                   // 0x0066125c: nop 
    /* nop */                                                   // 0x00661260: nop 
    v0 = hi;                                                    // 0x00661264: mfhi $v0
    v0 = v0 & 0xffff;                                           // 0x00661268: andi $v0, $v0, 0xffff
    a2 = (int64_t)v0 << 0x30;                                   // 0x0066126c: dsll32 $a2, $v0, 0x10
    func_006617a0();  // 6617a0                                 // 0x00661270: jal 0x6617a0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00661274: dsra32 $a2, $a2, 0x10
    at = 0x31 << 16;                                            // 0x00661278: lui $at, 0x31
    v0 = 0x30 << 16;                                            // 0x0066127c: lui $v0, 0x30
    t0 = g_003137fc;  // Global at 0x003137fc                   // 0x00661280: lw $t0, 0x37fc($at)
    v0 = 0x00301000;  // v0 | 0x1000                            // 0x00661284: ori $v0, $v0, 0x1000
    a2 = 0x66 << 16;                                            // 0x00661288: lui $a2, 0x66
    a0 = 0x34 << 16;                                            // 0x0066128c: lui $a0, 0x34
    t1 = *(uint16_t*)((s1) + 0x206);                            // 0x00661290: lhu $t1, 0x206($s1)
    a3 = 1;                                                     // 0x00661294: addiu $a3, $zero, 1
    a2 = 0x00661900;  // a2 + 0x1900                            // 0x00661298: addiu $a2, $a2, 0x1900
    a1 = 0xde;                                                  // 0x0066129c: addiu $a1, $zero, 0xde
    a0 = 0x003463b0;  // a0 + 0x63b0                            // 0x006612a0: addiu $a0, $a0, 0x63b0
    v1 = -0x101;                                                // 0x006612a4: addiu $v1, $zero, -0x101
    v0 = t0 + v0;                                               // 0x006612a8: addu $v0, $t0, $v0
    t2 = *(int32_t*)((v0) + 0x1c);                              // 0x006612ac: lw $t2, 0x1c($v0)
    t0 = t1 << 2;                                               // 0x006612b0: sll $t0, $t1, 2
    t0 = t0 + t1;                                               // 0x006612b4: addu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x006612b8: sll $t0, $t0, 2
    fp = t2 + t0;                                               // 0x006612bc: addu $fp, $t2, $t0
    t0 = *(int32_t*)(fp);                                       // 0x006612c0: lw $t0, 0($fp)
    *(uint8_t*)(s1) = a3;                                       // 0x006612c4: sb $a3, 0($s1)
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x006612c8: sb $zero, 1($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x006612cc: sh $zero, 0xc($s1)
    a3 = *(int16_t*)((fp) + 0x12);                              // 0x006612d0: lh $a3, 0x12($fp)
    *(uint16_t*)((s1) + 0x240) = a3;                            // 0x006612d4: sh $a3, 0x240($s1)
    a3 = *(int16_t*)((fp) + 0x12);                              // 0x006612d8: lh $a3, 0x12($fp)
    *(uint16_t*)((s1) + 0xe) = a3;                              // 0x006612dc: sh $a3, 0xe($s1)
    *(uint16_t*)((s1) + 0x10) = 0;                              // 0x006612e0: sh $zero, 0x10($s1)
    a3 = *(uint8_t*)((s2) + 3);                                 // 0x006612e4: lbu $a3, 3($s2)
    *(uint16_t*)((s1) + 0x12) = a3;                             // 0x006612e8: sh $a3, 0x12($s1)
    *(uint32_t*)((s1) + 0x14) = a2;                             // 0x006612ec: sw $a2, 0x14($s1)
    *(uint8_t*)((s1) + 3) = a1;                                 // 0x006612f0: sb $a1, 3($s1)
    *(uint8_t*)((s1) + 4) = s5;                                 // 0x006612f4: sb $s5, 4($s1)
    *(uint32_t*)((s1) + 0x18) = a0;                             // 0x006612f8: sw $a0, 0x18($s1)
    a0 = *(uint16_t*)((s2) + 4);                                // 0x006612fc: lhu $a0, 4($s2)
    v1 = a0 & v1;                                               // 0x00661300: and $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x23c) = v1;                            // 0x00661304: sh $v1, 0x23c($s1)
    *(uint32_t*)((s1) + 0x1f4) = v0;                            // 0x00661308: sw $v0, 0x1f4($s1)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x0066130c: lw $v0, 0x18($v0)
    *(uint32_t*)((s1) + 0x1f8) = v0;                            // 0x00661310: sw $v0, 0x1f8($s1)
    *(uint32_t*)((s1) + 0x4c) = 0;                              // 0x00661314: sw $zero, 0x4c($s1)
    *(uint32_t*)((s1) + 0x48) = 0;                              // 0x00661318: sw $zero, 0x48($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x0066131c: sw $zero, 0x44($s1)
    v0 = *(uint16_t*)((s2) + 4);                                // 0x00661320: lhu $v0, 4($s2)
    v0 = v0 & 0x100;                                            // 0x00661324: andi $v0, $v0, 0x100
    if (v0 == 0) goto label_0x6613f0;                           // 0x00661328: beqz $v0, 0x6613f0
    s6 = t2 + t0;                                               // 0x0066132c: addu $s6, $t2, $t0
    if (s7 != 0) goto label_0x6613f0;                           // 0x00661330: bnez $s7, 0x6613f0
    /* nop */                                                   // 0x00661334: nop 
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x00661338: sh $zero, 0xc($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0066133c: lbu $v0, 3($s2)
    if (v0 == 0) goto label_0x661350;                           // 0x00661340: beqz $v0, 0x661350
    /* nop */                                                   // 0x00661344: nop 
    goto label_0x661368;                                        // 0x00661348: b 0x661368
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0066134c: sh $v0, 0xe($s1)
label_0x661350:
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00661350: lh $v1, 0xe($s1)
    if (v1 >= 0) goto label_0x661364;                           // 0x00661354: bgez $v1, 0x661364
    v0 = v1 >> 1;                                               // 0x00661358: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0066135c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00661360: sra $v0, $v0, 1
label_0x661364:
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00661364: sh $v0, 0xe($s1)
label_0x661368:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00661368: lw $v0, 0xa0($sp)
    v0 = -v0;                                                   // 0x0066136c: negu $v0, $v0
    if (s3 == 0) goto label_0x661394;                           // 0x00661370: beqz $s3, 0x661394
    *(uint16_t*)((s1) + 0x23e) = v0;                            // 0x00661374: sh $v0, 0x23e($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00661378: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x0066137c: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00661380: lwc1 $f0, 8($s3)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00661384: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00661388: swc1 $f1, 0x3c($s1)
    goto label_0x6613a0;                                        // 0x0066138c: b 0x6613a0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00661390: swc1 $f0, 0x40($s1)
label_0x661394:
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x00661394: sw $zero, 0x40($s1)
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x00661398: sw $zero, 0x3c($s1)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x0066139c: sw $zero, 0x38($s1)
label_0x6613a0:
    if (s0 == 0) goto label_0x6613cc;                           // 0x006613a0: beqz $s0, 0x6613cc
    /* nop */                                                   // 0x006613a4: nop 
    a1 = *(int16_t*)(s0);                                       // 0x006613a8: lh $a1, 0($s0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x006613ac: lh $a0, 2($s0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006613b0: lh $v1, 4($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x006613b4: lh $v0, 6($s0)
    *(uint16_t*)((s1) + 0x90) = a1;                             // 0x006613b8: sh $a1, 0x90($s1)
    *(uint16_t*)((s1) + 0x92) = a0;                             // 0x006613bc: sh $a0, 0x92($s1)
    *(uint16_t*)((s1) + 0x94) = v1;                             // 0x006613c0: sh $v1, 0x94($s1)
    goto label_0x6613d8;                                        // 0x006613c4: b 0x6613d8
    *(uint16_t*)((s1) + 0x96) = v0;                             // 0x006613c8: sh $v0, 0x96($s1)
label_0x6613cc:
    *(uint16_t*)((s1) + 0x94) = 0;                              // 0x006613cc: sh $zero, 0x94($s1)
    *(uint16_t*)((s1) + 0x92) = 0;                              // 0x006613d0: sh $zero, 0x92($s1)
    *(uint16_t*)((s1) + 0x90) = 0;                              // 0x006613d4: sh $zero, 0x90($s1)
label_0x6613d8:
    v0 = 0x66 << 16;                                            // 0x006613d8: lui $v0, 0x66
    *(uint32_t*)((s1) + 0x1f0) = s4;                            // 0x006613dc: sw $s4, 0x1f0($s1)
    v0 = 0x00661e80;  // v0 + 0x1e80                            // 0x006613e0: addiu $v0, $v0, 0x1e80
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x006613e4: sw $v0, 0x14($s1)
    goto label_0x661770;                                        // 0x006613e8: b 0x661770
    v0 = 0;                                                     // 0x006613ec: move $v0, $zero
label_0x6613f0:
    if (s4 == 0) goto label_0x661434;                           // 0x006613f0: beqz $s4, 0x661434
    a0 = s1 + 0x50;                                             // 0x006613f4: addiu $a0, $s1, 0x50
    a1 = s1 + 0x50;                                             // 0x006613f8: addiu $a1, $s1, 0x50
    a0 = 8;                                                     // 0x006613fc: addiu $a0, $zero, 8
    a2 = s4;                                                    // 0x00661400: move $a2, $s4
label_0x661404:
    v1 = *(int32_t*)(a2);                                       // 0x00661404: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00661408: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0066140c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00661410: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00661414: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00661418: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x661404;                            // 0x0066141c: bgtz $a0, 0x661404
    a1 = a1 + 8;                                                // 0x00661420: addiu $a1, $a1, 8
    v0 = s1 + 0x50;                                             // 0x00661424: addiu $v0, $s1, 0x50
    *(uint32_t*)((s1) + 0x1f0) = v0;                            // 0x00661428: sw $v0, 0x1f0($s1)
    goto label_0x661450;                                        // 0x0066142c: b 0x661450
    *(uint32_t*)((s1) + 0x24) = s4;                             // 0x00661430: sw $s4, 0x24($s1)
label_0x661434:
    func_0018fba0();  // 18fba0                                 // 0x00661434: jal 0x18fba0
    /* nop */                                                   // 0x00661438: nop 
    *(uint32_t*)((s1) + 0x1f0) = 0;                             // 0x0066143c: sw $zero, 0x1f0($s1)
    v0 = -0x2002;                                               // 0x00661440: addiu $v0, $zero, -0x2002
    v1 = *(int16_t*)((s1) + 0x23c);                             // 0x00661444: lh $v1, 0x23c($s1)
    v0 = v1 & v0;                                               // 0x00661448: and $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x23c) = v0;                            // 0x0066144c: sh $v0, 0x23c($s1)
label_0x661450:
    v0 = *(uint16_t*)((s2) + 4);                                // 0x00661450: lhu $v0, 4($s2)
    v0 = v0 & 0x800;                                            // 0x00661454: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x661490;                           // 0x00661458: beqz $v0, 0x661490
    a0 = 1;                                                     // 0x0066145c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00661460: jal 0x1ae5c0
    s5 = sp + 0xfa;                                             // 0x00661464: addiu $s5, $sp, 0xfa
    if (s0 != 0) goto label_0x661480;                           // 0x00661468: bnez $s0, 0x661480
    *(uint16_t*)(s5) = v0;                                      // 0x0066146c: sh $v0, 0($s5)
    *(uint16_t*)((sp) + 0xfc) = 0;                              // 0x00661470: sh $zero, 0xfc($sp)
    s0 = sp + 0xf8;                                             // 0x00661474: addiu $s0, $sp, 0xf8
    goto label_0x661490;                                        // 0x00661478: b 0x661490
    *(uint16_t*)((sp) + 0xf8) = 0;                              // 0x0066147c: sh $zero, 0xf8($sp)
label_0x661480:
    v0 = *(int16_t*)(s5);                                       // 0x00661480: lh $v0, 0($s5)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x00661484: lh $v1, 2($s0)
    v0 = v1 + v0;                                               // 0x00661488: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 2) = v0;                                // 0x0066148c: sh $v0, 2($s0)
label_0x661490:
    if (s0 == 0) goto label_0x661520;                           // 0x00661490: beqz $s0, 0x661520
    v0 = 5 << 16;                                               // 0x00661494: lui $v0, 5
    v0 = *(int16_t*)(s0);                                       // 0x00661498: lh $v0, 0($s0)
    if (v0 != 0) goto label_0x6614bc;                           // 0x0066149c: bnez $v0, 0x6614bc
    /* nop */                                                   // 0x006614a0: nop 
    v0 = *(int16_t*)((s0) + 2);                                 // 0x006614a4: lh $v0, 2($s0)
    if (v0 != 0) goto label_0x6614bc;                           // 0x006614a8: bnez $v0, 0x6614bc
    /* nop */                                                   // 0x006614ac: nop 
    v0 = *(int16_t*)((s0) + 4);                                 // 0x006614b0: lh $v0, 4($s0)
    if (v0 == 0) goto label_0x66151c;                           // 0x006614b4: beqz $v0, 0x66151c
    /* nop */                                                   // 0x006614b8: nop 
label_0x6614bc:
    v0 = *(int16_t*)((s1) + 0x23c);                             // 0x006614bc: lh $v0, 0x23c($s1)
    a0 = sp + 0xb0;                                             // 0x006614c0: addiu $a0, $sp, 0xb0
    v0 = v0 | 8;                                                // 0x006614c4: ori $v0, $v0, 8
    *(uint16_t*)((s1) + 0x23c) = v0;                            // 0x006614c8: sh $v0, 0x23c($s1)
    a2 = *(int16_t*)(s0);                                       // 0x006614cc: lh $a2, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x006614d0: lh $a1, 2($s0)
    v1 = *(int16_t*)((s0) + 4);                                 // 0x006614d4: lh $v1, 4($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x006614d8: lh $v0, 6($s0)
    *(uint16_t*)((s1) + 0x90) = a2;                             // 0x006614dc: sh $a2, 0x90($s1)
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x006614e0: sh $a1, 0x92($s1)
    *(uint16_t*)((s1) + 0x94) = v1;                             // 0x006614e4: sh $v1, 0x94($s1)
    func_0018fba0();  // 18fba0                                 // 0x006614e8: jal 0x18fba0
    *(uint16_t*)((s1) + 0x96) = v0;                             // 0x006614ec: sh $v0, 0x96($s1)
    a0 = *(int16_t*)(s0);                                       // 0x006614f0: lh $a0, 0($s0)
    a1 = *(int16_t*)((s0) + 2);                                 // 0x006614f4: lh $a1, 2($s0)
    a2 = *(int16_t*)((s0) + 4);                                 // 0x006614f8: lh $a2, 4($s0)
    func_00343310();  // 343310                                 // 0x006614fc: jal 0x343310
    a3 = sp + 0xb0;                                             // 0x00661500: addiu $a3, $sp, 0xb0
    a0 = s1 + 0x50;                                             // 0x00661504: addiu $a0, $s1, 0x50
    func_00191190();  // 191190                                 // 0x00661508: jal 0x191190
    a1 = sp + 0xb0;                                             // 0x0066150c: addiu $a1, $sp, 0xb0
    if (s4 != 0) goto label_0x66151c;                           // 0x00661510: bnez $s4, 0x66151c
    v0 = s1 + 0x50;                                             // 0x00661514: addiu $v0, $s1, 0x50
    *(uint32_t*)((s1) + 0x1f0) = v0;                            // 0x00661518: sw $v0, 0x1f0($s1)
label_0x66151c:
    v0 = 5 << 16;                                               // 0x0066151c: lui $v0, 5
label_0x661520:
    s7 = s1 + 0x114;                                            // 0x00661520: addiu $s7, $s1, 0x114
    v0 = 0x0005a193;  // v0 | 0xa193                            // 0x00661524: ori $v0, $v0, 0xa193
    s0 = 0;                                                     // 0x00661528: move $s0, $zero
    *(uint32_t*)((s1) + 0x200) = v0;                            // 0x0066152c: sw $v0, 0x200($s1)
    goto label_0x6615dc;                                        // 0x00661530: b 0x6615dc
    *(uint8_t*)((s1) + 0x31) = 0;                               // 0x00661534: sb $zero, 0x31($s1)
label_0x661538:
    func_00626a50();  // 626a50                                 // 0x00661538: jal 0x626a50
    /* nop */                                                   // 0x0066153c: nop 
    if (v0 == 0) goto label_0x6615b8;                           // 0x00661540: beqz $v0, 0x6615b8
    s5 = v0;                                                    // 0x00661544: move $s5, $v0
    *(uint32_t*)((s5) + 8) = s1;                                // 0x00661548: sw $s1, 8($s5)
    func_00661830();  // 661830                                 // 0x0066154c: jal 0x661830
    a0 = *(uint8_t*)((s6) + 4);                                 // 0x00661550: lbu $a0, 4($s6)
    *(uint16_t*)((s5) + 2) = v0;                                // 0x00661554: sh $v0, 2($s5)
    v1 = s0 << 2;                                               // 0x00661558: sll $v1, $s0, 2
    a1 = *(uint8_t*)((s6) + 5);                                 // 0x0066155c: lbu $a1, 5($s6)
    v0 = s0 << 1;                                               // 0x00661560: sll $v0, $s0, 1
    a0 = s7 + v0;                                               // 0x00661564: addu $a0, $s7, $v0
    v1 = s7 + v1;                                               // 0x00661568: addu $v1, $s7, $v1
    v0 = 1;                                                     // 0x0066156c: addiu $v0, $zero, 1
    v0 = v0 << s0;                                              // 0x00661570: sllv $v0, $v0, $s0
    *(uint8_t*)((s5) + 1) = a1;                                 // 0x00661574: sb $a1, 1($s5)
    a1 = *(int32_t*)((s1) + 0x200);                             // 0x00661578: lw $a1, 0x200($s1)
    *(uint32_t*)((s5) + 4) = a1;                                // 0x0066157c: sw $a1, 4($s5)
    a1 = *(uint8_t*)((s6) + 6);                                 // 0x00661580: lbu $a1, 6($s6)
    *(uint16_t*)(a0) = a1;                                      // 0x00661584: sh $a1, 0($a0)
    *(uint32_t*)((v1) + 0x20) = s5;                             // 0x00661588: sw $s5, 0x20($v1)
    v1 = *(uint8_t*)((s1) + 0x31);                              // 0x0066158c: lbu $v1, 0x31($s1)
    v1 = v1 + 1;                                                // 0x00661590: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x31) = v1;                              // 0x00661594: sb $v1, 0x31($s1)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x00661598: lbu $v1, 2($s2)
    v0 = v1 & v0;                                               // 0x0066159c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6615d4;                           // 0x006615a0: bnez $v0, 0x6615d4
    /* nop */                                                   // 0x006615a4: nop 
    v0 = *(int32_t*)((s5) + 4);                                 // 0x006615a8: lw $v0, 4($s5)
    v0 = v0 | 0x800;                                            // 0x006615ac: ori $v0, $v0, 0x800
    goto label_0x6615d4;                                        // 0x006615b0: b 0x6615d4
    *(uint32_t*)((s5) + 4) = v0;                                // 0x006615b4: sw $v0, 4($s5)
label_0x6615b8:
    v0 = s0 << 1;                                               // 0x006615b8: sll $v0, $s0, 1
    a0 = -1;                                                    // 0x006615bc: addiu $a0, $zero, -1
    v1 = s7 + v0;                                               // 0x006615c0: addu $v1, $s7, $v0
    v0 = s0 << 2;                                               // 0x006615c4: sll $v0, $s0, 2
    *(uint16_t*)(v1) = a0;                                      // 0x006615c8: sh $a0, 0($v1)
    v0 = s7 + v0;                                               // 0x006615cc: addu $v0, $s7, $v0
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x006615d0: sw $zero, 0x20($v0)
label_0x6615d4:
    s0 = s0 + 1;                                                // 0x006615d4: addiu $s0, $s0, 1
    s6 = s6 + 8;                                                // 0x006615d8: addiu $s6, $s6, 8
label_0x6615dc:
    v0 = *(uint16_t*)((fp) + 0xc);                              // 0x006615dc: lhu $v0, 0xc($fp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006615e0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x661538;                           // 0x006615e4: bnez $v0, 0x661538
    /* nop */                                                   // 0x006615e8: nop 
    if (s3 == 0) goto label_0x661668;                           // 0x006615ec: beqz $s3, 0x661668
    *(uint16_t*)((s1) + 0x23e) = 0;                             // 0x006615f0: sh $zero, 0x23e($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x006615f4: lwc1 $f2, 0($s3)
    a0 = s1 + 0x44;                                             // 0x006615f8: addiu $a0, $s1, 0x44
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x006615fc: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00661600: lwc1 $f0, 8($s3)
    *(float*)((s1) + 0x44) = FPU_F2;  // Store float            // 0x00661604: swc1 $f2, 0x44($s1)
    *(float*)((s1) + 0x48) = FPU_F1;  // Store float            // 0x00661608: swc1 $f1, 0x48($s1)
    if (s4 == 0) goto label_0x661680;                           // 0x0066160c: beqz $s4, 0x661680
    *(float*)((s1) + 0x4c) = FPU_F0;  // Store float            // 0x00661610: swc1 $f0, 0x4c($s1)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x00661614: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00661618: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x0066161c: lwc1 $f0, 8($s3)
    *(float*)((s1) + 0xd8) = FPU_F2;  // Store float            // 0x00661620: swc1 $f2, 0xd8($s1)
    *(float*)((s1) + 0xdc) = FPU_F1;  // Store float            // 0x00661624: swc1 $f1, 0xdc($s1)
    *(float*)((s1) + 0xe0) = FPU_F0;  // Store float            // 0x00661628: swc1 $f0, 0xe0($s1)
    v0 = *(int16_t*)((s1) + 0x23c);                             // 0x0066162c: lh $v0, 0x23c($s1)
    v0 = v0 & 0x80;                                             // 0x00661630: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x661658;                           // 0x00661634: beqz $v0, 0x661658
    a1 = s1 + 0xd8;                                             // 0x00661638: addiu $a1, $s1, 0xd8
    a2 = s3;                                                    // 0x0066163c: move $a2, $s3
    func_003434f0();  // 3434f0                                 // 0x00661640: jal 0x3434f0
    a1 = s4 + 0x30;                                             // 0x00661644: addiu $a1, $s4, 0x30
    func_0018fba0();  // 18fba0                                 // 0x00661648: jal 0x18fba0
    a0 = s1 + 0x50;                                             // 0x0066164c: addiu $a0, $s1, 0x50
    goto label_0x661684;                                        // 0x00661650: b 0x661684
    v0 = *(uint16_t*)((s2) + 4);                                // 0x00661654: lhu $v0, 4($s2)
label_0x661658:
    func_00191780();  // 191780                                 // 0x00661658: jal 0x191780
    a2 = s1 + 0x50;                                             // 0x0066165c: addiu $a2, $s1, 0x50
    goto label_0x661680;                                        // 0x00661660: b 0x661680
    /* nop */                                                   // 0x00661664: nop 
label_0x661668:
    *(uint32_t*)((s1) + 0xe0) = 0;                              // 0x00661668: sw $zero, 0xe0($s1)
    *(uint32_t*)((s1) + 0xdc) = 0;                              // 0x0066166c: sw $zero, 0xdc($s1)
    *(uint32_t*)((s1) + 0xd8) = 0;                              // 0x00661670: sw $zero, 0xd8($s1)
    *(uint32_t*)((s1) + 0x4c) = 0;                              // 0x00661674: sw $zero, 0x4c($s1)
    *(uint32_t*)((s1) + 0x48) = 0;                              // 0x00661678: sw $zero, 0x48($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x0066167c: sw $zero, 0x44($s1)
label_0x661680:
    v0 = *(uint16_t*)((s2) + 4);                                // 0x00661680: lhu $v0, 4($s2)
label_0x661684:
    v0 = v0 & 0x1000;                                           // 0x00661684: andi $v0, $v0, 0x1000
    if (v0 == 0) goto label_0x6616e4;                           // 0x00661688: beqz $v0, 0x6616e4
    a0 = 1;                                                     // 0x0066168c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00661690: jal 0x1ae5c0
    /* nop */                                                   // 0x00661694: nop 
    v1 = v0 & 0xffff;                                           // 0x00661698: andi $v1, $v0, 0xffff
    v0 = 6;                                                     // 0x0066169c: addiu $v0, $zero, 6
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006616a0: div $zero, $v1, $v0
    v0 = 0x4120 << 16;                                          // 0x006616a4: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006616a8: mtc1 $v0, $f1
    v0 = 0x3f00 << 16;                                          // 0x006616ac: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006616b0: mtc1 $v0, $f0
    v0 = hi;                                                    // 0x006616b4: mfhi $v0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006616b8: mtc1 $v0, $f2
    /* nop */                                                   // 0x006616bc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006616c0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006616c4: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006616c8: add.s $f0, $f0, $f1
    *(float*)((s1) + 0xbc) = FPU_F0;  // Store float            // 0x006616cc: swc1 $f0, 0xbc($s1)
    *(float*)((s1) + 0xb8) = FPU_F0;  // Store float            // 0x006616d0: swc1 $f0, 0xb8($s1)
    *(float*)((s1) + 0xb4) = FPU_F0;  // Store float            // 0x006616d4: swc1 $f0, 0xb4($s1)
    v0 = *(int16_t*)((s1) + 0x23e);                             // 0x006616d8: lh $v0, 0x23e($s1)
    v0 = v0 | 4;                                                // 0x006616dc: ori $v0, $v0, 4
    *(uint16_t*)((s1) + 0x23e) = v0;                            // 0x006616e0: sh $v0, 0x23e($s1)
label_0x6616e4:
    v0 = *(int16_t*)((s1) + 0x23c);                             // 0x006616e4: lh $v0, 0x23c($s1)
    v0 = v0 & 0x10;                                             // 0x006616e8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x66171c;                           // 0x006616ec: beqz $v0, 0x66171c
    /* nop */                                                   // 0x006616f0: nop 
    if (s4 == 0) goto label_0x66171c;                           // 0x006616f4: beqz $s4, 0x66171c
    a0 = s1 + 0x50;                                             // 0x006616f8: addiu $a0, $s1, 0x50
    func_0018fba0();  // 18fba0                                 // 0x006616fc: jal 0x18fba0
    /* nop */                                                   // 0x00661700: nop 
    FPU_F0 = *(float*)((s4) + 0x30);  // Load float             // 0x00661704: lwc1 $f0, 0x30($s4)
    *(float*)((s1) + 0x80) = FPU_F0;  // Store float            // 0x00661708: swc1 $f0, 0x80($s1)
    FPU_F0 = *(float*)((s4) + 0x34);  // Load float             // 0x0066170c: lwc1 $f0, 0x34($s4)
    *(float*)((s1) + 0x84) = FPU_F0;  // Store float            // 0x00661710: swc1 $f0, 0x84($s1)
    FPU_F0 = *(float*)((s4) + 0x38);  // Load float             // 0x00661714: lwc1 $f0, 0x38($s4)
    *(float*)((s1) + 0x88) = FPU_F0;  // Store float            // 0x00661718: swc1 $f0, 0x88($s1)
label_0x66171c:
    v0 = *(uint16_t*)((s2) + 4);                                // 0x0066171c: lhu $v0, 4($s2)
    v0 = v0 & 0x60;                                             // 0x00661720: andi $v0, $v0, 0x60
    if (v0 == 0) goto label_0x661770;                           // 0x00661724: beqz $v0, 0x661770
    v0 = s1;                                                    // 0x00661728: move $v0, $s1
    func_0018fba0();  // 18fba0                                 // 0x0066172c: jal 0x18fba0
    a0 = sp + 0xb0;                                             // 0x00661730: addiu $a0, $sp, 0xb0
    FPU_F12 = *(float*)((gp) + -0x7dbc);  // Load float         // 0x00661734: lwc1 $f12, -0x7dbc($gp)
    func_0018ff50();  // 18ff50                                 // 0x00661738: jal 0x18ff50
    a0 = sp + 0xb0;                                             // 0x0066173c: addiu $a0, $sp, 0xb0
    v0 = *(uint16_t*)((s2) + 4);                                // 0x00661740: lhu $v0, 4($s2)
    v0 = v0 & 0x40;                                             // 0x00661744: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x661760;                           // 0x00661748: beqz $v0, 0x661760
    a0 = s1 + 0x50;                                             // 0x0066174c: addiu $a0, $s1, 0x50
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x00661750: lwc1 $f12, -0x7fb8($gp)
    func_0018feb0();  // 18feb0                                 // 0x00661754: jal 0x18feb0
    a0 = sp + 0xb0;                                             // 0x00661758: addiu $a0, $sp, 0xb0
    a0 = s1 + 0x50;                                             // 0x0066175c: addiu $a0, $s1, 0x50
label_0x661760:
    a1 = sp + 0xb0;                                             // 0x00661760: addiu $a1, $sp, 0xb0
    func_00191130();  // 191130                                 // 0x00661764: jal 0x191130
    a2 = a0;                                                    // 0x00661768: move $a2, $a0
label_0x66176c:
    v0 = s1;                                                    // 0x0066176c: move $v0, $s1
label_0x661770:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00661770: ld $ra, 0x90($sp)
label_0x661774:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00661774: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00661778: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0066177c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00661780: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00661784: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00661788: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066178c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00661790: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00661794: lq $s0, 0($sp)
    return;                                                     // 0x00661798: jr $ra
    sp = sp + 0x100;                                            // 0x0066179c: addiu $sp, $sp, 0x100
}