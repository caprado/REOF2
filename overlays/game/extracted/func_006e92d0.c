void func_006e92d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006e92d0: addiu $sp, $sp, -0xf0
    a2 = 0;                                                     // 0x006e92d4: move $a2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006e92d8: sd $ra, 0x90($sp)
    a3 = sp + 0xef;                                             // 0x006e92dc: addiu $a3, $sp, 0xef
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x006e92e0: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x006e92e4: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006e92e8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006e92ec: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006e92f0: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006e92f4: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006e92f8: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006e92fc: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006e9300: sq $s2, 0x20($sp)
    a1 = s5 + 0xe;                                              // 0x006e9304: addiu $a1, $s5, 0xe
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e9308: sq $s1, 0x10($sp)
    a0 = sp + 0xe0;                                             // 0x006e930c: addiu $a0, $sp, 0xe0
    *(vec128_t*)(sp) = s0;                                      // 0x006e9310: sq $s0, 0($sp)
    func_006f0260();  // 6f0260                                 // 0x006e9314: jal 0x6f0260
    *(uint8_t*)((sp) + 0xef) = 0;                               // 0x006e9318: sb $zero, 0xef($sp)
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e931c: lb $a2, 0xef($sp)
    a0 = sp + 0xa0;                                             // 0x006e9320: addiu $a0, $sp, 0xa0
    a1 = v0;                                                    // 0x006e9324: move $a1, $v0
    a3 = 5;                                                     // 0x006e9328: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e932c: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9330: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9334: lb $a2, 0xef($sp)
    s0 = sp + 0xa4;                                             // 0x006e9338: addiu $s0, $sp, 0xa4
    a1 = v0;                                                    // 0x006e933c: move $a1, $v0
    a0 = s0;                                                    // 0x006e9340: move $a0, $s0
    a3 = 5;                                                     // 0x006e9344: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e9348: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e934c: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9350: lb $a2, 0xef($sp)
    s1 = sp + 0xa8;                                             // 0x006e9354: addiu $s1, $sp, 0xa8
    a1 = v0;                                                    // 0x006e9358: move $a1, $v0
    a0 = s1;                                                    // 0x006e935c: move $a0, $s1
    a3 = 3;                                                     // 0x006e9360: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006e9364: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9368: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e936c: lb $a2, 0xef($sp)
    s6 = sp + 0xac;                                             // 0x006e9370: addiu $s6, $sp, 0xac
    a1 = v0;                                                    // 0x006e9374: move $a1, $v0
    a0 = s6;                                                    // 0x006e9378: move $a0, $s6
    a3 = 5;                                                     // 0x006e937c: addiu $a3, $zero, 5
    func_006f00c0();  // 6f00c0                                 // 0x006e9380: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e9384: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e9388: lb $a2, 0xef($sp)
    s7 = sp + 0xb0;                                             // 0x006e938c: addiu $s7, $sp, 0xb0
    a1 = v0;                                                    // 0x006e9390: move $a1, $v0
    a0 = s7;                                                    // 0x006e9394: move $a0, $s7
    a3 = 3;                                                     // 0x006e9398: addiu $a3, $zero, 3
    func_006f00c0();  // 6f00c0                                 // 0x006e939c: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e93a0: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e93a4: lb $a2, 0xef($sp)
    fp = sp + 0xb4;                                             // 0x006e93a8: addiu $fp, $sp, 0xb4
    a1 = v0;                                                    // 0x006e93ac: move $a1, $v0
    a0 = fp;                                                    // 0x006e93b0: move $a0, $fp
    a3 = 0xa;                                                   // 0x006e93b4: addiu $a3, $zero, 0xa
    func_006f00c0();  // 6f00c0                                 // 0x006e93b8: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e93bc: addiu $t0, $sp, 0xef
    a2 = *(int8_t*)((sp) + 0xef);                               // 0x006e93c0: lb $a2, 0xef($sp)
    a1 = v0;                                                    // 0x006e93c4: move $a1, $v0
    a0 = sp + 0xb8;                                             // 0x006e93c8: addiu $a0, $sp, 0xb8
    a3 = 1;                                                     // 0x006e93cc: addiu $a3, $zero, 1
    func_006f00c0();  // 6f00c0                                 // 0x006e93d0: jal 0x6f00c0
    t0 = sp + 0xef;                                             // 0x006e93d4: addiu $t0, $sp, 0xef
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x006e93d8: lw $v1, 0xa0($sp)
    v0 = v1 & 0x10;                                             // 0x006e93dc: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6e93f0;                           // 0x006e93e0: beqz $v0, 0x6e93f0
    v0 = -0x10;                                                 // 0x006e93e4: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006e93e8: or $v0, $v1, $v0
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x006e93ec: sw $v0, 0xa0($sp)
label_0x6e93f0:
    v1 = *(int32_t*)(s0);                                       // 0x006e93f0: lw $v1, 0($s0)
    v0 = v1 & 0x10;                                             // 0x006e93f4: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6e9408;                           // 0x006e93f8: beqz $v0, 0x6e9408
    v0 = -0x10;                                                 // 0x006e93fc: addiu $v0, $zero, -0x10
    v0 = v1 | v0;                                               // 0x006e9400: or $v0, $v1, $v0
    *(uint32_t*)(s0) = v0;                                      // 0x006e9404: sw $v0, 0($s0)
label_0x6e9408:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x006e9408: lw $v0, 0xe0($sp)
    s3 = sp + 0xe4;                                             // 0x006e940c: addiu $s3, $sp, 0xe4
    s2 = sp + 0xe8;                                             // 0x006e9410: addiu $s2, $sp, 0xe8
    a0 = s4;                                                    // 0x006e9414: move $a0, $s4
    *(uint32_t*)((s4) + 0x10) = v0;                             // 0x006e9418: sw $v0, 0x10($s4)
    v0 = *(int32_t*)(s3);                                       // 0x006e941c: lw $v0, 0($s3)
    *(uint32_t*)((s4) + 0x14) = v0;                             // 0x006e9420: sw $v0, 0x14($s4)
    v0 = *(int32_t*)(s2);                                       // 0x006e9424: lw $v0, 0($s2)
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x006e9428: sw $v0, 0x18($s4)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x006e942c: lh $v0, 8($s5)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x006e9430: sw $v0, 0xc($s4)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006e9434: lh $v0, 0xa($s5)
    *(uint16_t*)((s4) + 0x1c) = v0;                             // 0x006e9438: sh $v0, 0x1c($s4)
    v0 = *(uint8_t*)((s5) + 0x19);                              // 0x006e943c: lbu $v0, 0x19($s5)
    func_006efe00();  // 6efe00                                 // 0x006e9440: jal 0x6efe00
    *(uint8_t*)((s4) + 0x45) = v0;                              // 0x006e9444: sb $v0, 0x45($s4)
    if (v0 != 0) goto label_0x6e9458;                           // 0x006e9448: bnez $v0, 0x6e9458
    s4 = v0;                                                    // 0x006e944c: move $s4, $v0
    goto label_0x6e9544;                                        // 0x006e9450: b 0x6e9544
    v0 = 0;                                                     // 0x006e9454: move $v0, $zero
label_0x6e9458:
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x006e9458: lwc1 $f0, 0xe0($sp)
    a1 = 0;                                                     // 0x006e945c: move $a1, $zero
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9460: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x38) = FPU_F0;  // Store float            // 0x006e9464: swc1 $f0, 0x38($s4)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x006e9468: lwc1 $f0, 0($s3)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e946c: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x3c) = FPU_F0;  // Store float            // 0x006e9470: swc1 $f0, 0x3c($s4)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x006e9474: lwc1 $f0, 0($s2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006e9478: cvt.s.w $f0, $f0
    *(float*)((s4) + 0x40) = FPU_F0;  // Store float            // 0x006e947c: swc1 $f0, 0x40($s4)
    v0 = *(int16_t*)((s5) + 8);                                 // 0x006e9480: lh $v0, 8($s5)
    *(uint16_t*)((s4) + 0x92) = v0;                             // 0x006e9484: sh $v0, 0x92($s4)
    v0 = *(int16_t*)((s5) + 0xa);                               // 0x006e9488: lh $v0, 0xa($s5)
    *(uint16_t*)((s4) + 0x540) = v0;                            // 0x006e948c: sh $v0, 0x540($s4)
    v0 = *(uint8_t*)((s5) + 0xd);                               // 0x006e9490: lbu $v0, 0xd($s5)
    *(uint8_t*)((s4) + 0x14b) = v0;                             // 0x006e9494: sb $v0, 0x14b($s4)
    v0 = *(uint8_t*)((s5) + 0xc);                               // 0x006e9498: lbu $v0, 0xc($s5)
    *(uint8_t*)((s4) + 0x149) = v0;                             // 0x006e949c: sb $v0, 0x149($s4)
label_0x6e94a0:
    v1 = a1 & 0xffff;                                           // 0x006e94a0: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e94a4: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006e94a8: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006e94ac: addu $v0, $s5, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006e94b0: lbu $a0, 0($v0)
    v1 = s4 + v1;                                               // 0x006e94b4: addu $v1, $s4, $v1
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x006e94b8: slti $v0, $a1, 4
    if (v0 != 0) goto label_0x6e94a0;                           // 0x006e94bc: bnez $v0, 0x6e94a0
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006e94c0: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006e94c4: move $a1, $zero
label_0x6e94c8:
    v1 = a1 & 0xffff;                                           // 0x006e94c8: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006e94cc: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006e94d0: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006e94d4: andi $a1, $v0, 0xffff
    v0 = s5 + v1;                                               // 0x006e94d8: addu $v0, $s5, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006e94dc: lh $a0, 4($v0)
    v1 = s4 + v1;                                               // 0x006e94e0: addu $v1, $s4, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006e94e4: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6e94c8;                           // 0x006e94e8: bnez $v0, 0x6e94c8
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006e94ec: sh $a0, 0xc($v1)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x006e94f0: lw $v0, 0xa0($sp)
    a0 = s4;                                                    // 0x006e94f4: move $a0, $s4
    *(uint8_t*)((s4) + 0x148) = v0;                             // 0x006e94f8: sb $v0, 0x148($s4)
    v0 = *(int32_t*)(s0);                                       // 0x006e94fc: lw $v0, 0($s0)
    *(uint8_t*)((s4) + 0x14a) = v0;                             // 0x006e9500: sb $v0, 0x14a($s4)
    v0 = *(int32_t*)(s1);                                       // 0x006e9504: lw $v0, 0($s1)
    *(uint8_t*)((s4) + 0x140) = v0;                             // 0x006e9508: sb $v0, 0x140($s4)
    v0 = *(int32_t*)(s6);                                       // 0x006e950c: lw $v0, 0($s6)
    *(uint8_t*)((s4) + 0x141) = v0;                             // 0x006e9510: sb $v0, 0x141($s4)
    v0 = *(int32_t*)(s7);                                       // 0x006e9514: lw $v0, 0($s7)
    *(uint8_t*)((s4) + 0xb37) = v0;                             // 0x006e9518: sb $v0, 0xb37($s4)
    v0 = *(int32_t*)(fp);                                       // 0x006e951c: lw $v0, 0($fp)
    func_00614680();  // 614680                                 // 0x006e9520: jal 0x614680
    *(uint16_t*)((s4) + 0xc4c) = v0;                            // 0x006e9524: sh $v0, 0xc4c($s4)
    *(uint32_t*)((s4) + 0x11c) = v0;                            // 0x006e9528: sw $v0, 0x11c($s4)
    a0 = s4;                                                    // 0x006e952c: move $a0, $s4
    v0 = *(uint8_t*)((s4) + 0x115);                             // 0x006e9530: lbu $v0, 0x115($s4)
    v0 = v0 | 1;                                                // 0x006e9534: ori $v0, $v0, 1
    func_00614320();  // 614320                                 // 0x006e9538: jal 0x614320
    *(uint8_t*)((s4) + 0x115) = v0;                             // 0x006e953c: sb $v0, 0x115($s4)
    v0 = s4;                                                    // 0x006e9540: move $v0, $s4
label_0x6e9544:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006e9544: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x006e9548: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x006e954c: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006e9550: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006e9554: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006e9558: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006e955c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006e9560: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e9564: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e9568: lq $s0, 0($sp)
    return;                                                     // 0x006e956c: jr $ra
    sp = sp + 0xf0;                                             // 0x006e9570: addiu $sp, $sp, 0xf0
}