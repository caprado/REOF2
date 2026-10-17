void func_007d8330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x007d8330: addiu $sp, $sp, -0x100
    v0 = 0x80 << 16;                                            // 0x007d8334: lui $v0, 0x80
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d8338: sd $ra, 0x90($sp)
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d833c: addiu $v0, $v0, 0x5520
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d8340: sq $fp, 0x80($sp)
    v0 = v0 + a3;                                               // 0x007d8344: addu $v0, $v0, $a3
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d8348: sq $s7, 0x70($sp)
    v1 = 1;                                                     // 0x007d834c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d8350: sq $s6, 0x60($sp)
    fp = t1;                                                    // 0x007d8354: move $fp, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d8358: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x007d835c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d8360: sq $s4, 0x40($sp)
    s5 = t0;                                                    // 0x007d8364: move $s5, $t0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d8368: sq $s3, 0x30($sp)
    s4 = t3;                                                    // 0x007d836c: move $s4, $t3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d8370: sq $s2, 0x20($sp)
    s7 = a1;                                                    // 0x007d8374: move $s7, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d8378: sq $s1, 0x10($sp)
    s3 = 0;                                                     // 0x007d837c: move $s3, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007d8380: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007d8384: addiu $s1, $zero, -1
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007d8388: sw $v0, 0xa0($sp)
    s0 = s1;                                                    // 0x007d838c: move $s0, $s1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d8390: lw $v0, 0xa0($sp)
    *(uint32_t*)((sp) + 0xf4) = t2;                             // 0x007d8394: sw $t2, 0xf4($sp)
    *(uint32_t*)((sp) + 0xfc) = a2;                             // 0x007d8398: sw $a2, 0xfc($sp)
    *(uint32_t*)((sp) + 0xf8) = a3;                             // 0x007d839c: sw $a3, 0xf8($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007d83a0: sb $v1, 0($v0)
    v0 = a3 << 2;                                               // 0x007d83a4: sll $v0, $a3, 2
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x007d83a8: sw $v0, 0xe0($sp)
    v0 = a3 << 6;                                               // 0x007d83ac: sll $v0, $a3, 6
    v0 = a2 + v0;                                               // 0x007d83b0: addu $v0, $a2, $v0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d83b4: sw $v0, 0xb0($sp)
    v0 = a1 << 2;                                               // 0x007d83b8: sll $v0, $a1, 2
    v1 = v0 + a1;                                               // 0x007d83bc: addu $v1, $v0, $a1
    v1 = v1 << 3;                                               // 0x007d83c0: sll $v1, $v1, 3
    v0 = 0x80 << 16;                                            // 0x007d83c4: lui $v0, 0x80
    v1 = v1 + a1;                                               // 0x007d83c8: addu $v1, $v1, $a1
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d83cc: addiu $v0, $v0, 0x5850
    v1 = v1 << 2;                                               // 0x007d83d0: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x007d83d4: addu $v1, $v0, $v1
    v0 = v1 + 0x10;                                             // 0x007d83d8: addiu $v0, $v1, 0x10
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d83dc: sw $v0, 0xd0($sp)
    v0 = v1 + 8;                                                // 0x007d83e0: addiu $v0, $v1, 8
    goto label_0x7d8504;                                        // 0x007d83e4: b 0x7d8504
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d83e8: sw $v0, 0xc0($sp)
label_0x7d83ec:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d83ec: lw $v0, 0xd0($sp)
    v1 = 0xff;                                                  // 0x007d83f0: addiu $v1, $zero, 0xff
    a1 = *(int32_t*)(v0);                                       // 0x007d83f4: lw $a1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d83f8: lw $v0, 0xc0($sp)
    a0 = *(int32_t*)(v0);                                       // 0x007d83fc: lw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d8400: lw $v0, 0xe0($sp)
    v0 = v0 + a1;                                               // 0x007d8404: addu $v0, $v0, $a1
    a1 = v0 + s3;                                               // 0x007d8408: addu $a1, $v0, $s3
    v0 = lo = (uint64_t)s5 * a0; hi = high32;                   // 0x007d840c: mult $v0, $s5, $a0
    v0 = v0 << 2;                                               // 0x007d8410: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x007d8414: addu $v0, $a1, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x007d8418: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x7d8500;                          // 0x007d841c: beq $a0, $v1, 0x7d8500
    /* nop */                                                   // 0x007d8420: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8424: lw $v0, 0xb0($sp)
    v0 = v0 + a0;                                               // 0x007d8428: addu $v0, $v0, $a0
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d842c: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d8500;                            // 0x007d8430: bltz $s2, 0x7d8500
    v1 = 0x80 << 16;                                            // 0x007d8434: lui $v1, 0x80
    v0 = -1;                                                    // 0x007d8438: addiu $v0, $zero, -1
    v1 = 0x00805520;  // v1 + 0x5520                            // 0x007d843c: addiu $v1, $v1, 0x5520
    v1 = v1 + s2;                                               // 0x007d8440: addu $v1, $v1, $s2
    v1 = *(int8_t*)(v1);                                        // 0x007d8444: lb $v1, 0($v1)
    if (v1 != v0) goto label_0x7d8500;                          // 0x007d8448: bne $v1, $v0, 0x7d8500
    /* nop */                                                   // 0x007d844c: nop 
    a1 = *(int32_t*)((sp) + 0xf8);                              // 0x007d8450: lw $a1, 0xf8($sp)
    a0 = s6;                                                    // 0x007d8454: move $a0, $s6
    a2 = s2;                                                    // 0x007d8458: move $a2, $s2
    func_007d8fb0();  // 7d8fb0                                 // 0x007d845c: jal 0x7d8fb0
    a3 = s7;                                                    // 0x007d8460: move $a3, $s7
    if (v0 == 0) goto label_0x7d8500;                           // 0x007d8464: beqz $v0, 0x7d8500
    /* nop */                                                   // 0x007d8468: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d846c: lw $v0, 0xb0($sp)
    v1 = s3 << 1;                                               // 0x007d8470: sll $v1, $s3, 1
    v0 = v0 + v1;                                               // 0x007d8474: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d8478: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d8490;                            // 0x007d847c: bltz $v0, 0x7d8490
    v1 = (unsigned)v0 >> 1;                                     // 0x007d8480: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8484: mtc1 $v0, $f0
    goto label_0x7d84a8;                                        // 0x007d8488: b 0x7d84a8
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d848c: cvt.s.w $f1, $f0
label_0x7d8490:
    v0 = v0 & 1;                                                // 0x007d8490: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d8494: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d8498: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d849c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d84a0: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007d84a4: add.s $f1, $f1, $f1
label_0x7d84a8:
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x007d84a8: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007d84ac: add.s $f0, $f0, $f1
    if (s5 != s2) goto label_0x7d84c4;                          // 0x007d84b0: bne $s5, $s2, 0x7d84c4
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x007d84b4: swc1 $f0, 0($s4)
    s1 = s2;                                                    // 0x007d84b8: move $s1, $s2
    goto label_0x7d850c;                                        // 0x007d84bc: b 0x7d850c
    s0 = 1;                                                     // 0x007d84c0: addiu $s0, $zero, 1
label_0x7d84c4:
    a2 = *(int32_t*)((sp) + 0xfc);                              // 0x007d84c4: lw $a2, 0xfc($sp)
    t1 = fp + 1;                                                // 0x007d84c8: addiu $t1, $fp, 1
    t2 = *(int32_t*)((sp) + 0xf4);                              // 0x007d84cc: lw $t2, 0xf4($sp)
    a0 = s6;                                                    // 0x007d84d0: move $a0, $s6
    a1 = s7;                                                    // 0x007d84d4: move $a1, $s7
    a3 = s2;                                                    // 0x007d84d8: move $a3, $s2
    t0 = s5;                                                    // 0x007d84dc: move $t0, $s5
    func_007d8330();  // 7d8330                                 // 0x007d84e0: jal 0x7d8330
    t3 = s4;                                                    // 0x007d84e4: move $t3, $s4
    v1 = -1;                                                    // 0x007d84e8: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7d8500;                          // 0x007d84ec: beq $v0, $v1, 0x7d8500
    /* nop */                                                   // 0x007d84f0: nop 
    s1 = s2;                                                    // 0x007d84f4: move $s1, $s2
    goto label_0x7d850c;                                        // 0x007d84f8: b 0x7d850c
    s0 = 1;                                                     // 0x007d84fc: addiu $s0, $zero, 1
label_0x7d8500:
    s3 = s3 + 1;                                                // 0x007d8500: addiu $s3, $s3, 1
label_0x7d8504:
    if (s3 <= 0) goto label_0x7d83ec;                           // 0x007d8504: blez $s3, 0x7d83ec
    /* nop */                                                   // 0x007d8508: nop 
label_0x7d850c:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d850c: lw $v0, 0xa0($sp)
    a0 = -1;                                                    // 0x007d8510: addiu $a0, $zero, -1
    v1 = 1;                                                     // 0x007d8514: addiu $v1, $zero, 1
    if (fp != v1) goto label_0x7d8528;                          // 0x007d8518: bne $fp, $v1, 0x7d8528
    *(uint8_t*)(v0) = a0;                                       // 0x007d851c: sb $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xf4);                              // 0x007d8520: lw $v0, 0xf4($sp)
    *(uint32_t*)(v0) = s1;                                      // 0x007d8524: sw $s1, 0($v0)
label_0x7d8528:
    v0 = s0;                                                    // 0x007d8528: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d852c: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d8530: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d8534: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d8538: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d853c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d8540: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d8544: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d8548: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d854c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d8550: lq $s0, 0($sp)
    return;                                                     // 0x007d8554: jr $ra
    sp = sp + 0x100;                                            // 0x007d8558: addiu $sp, $sp, 0x100
}