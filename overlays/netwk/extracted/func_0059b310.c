void func_0059b310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0059b310: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x0059b314: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0059b318: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059b31c: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059b320: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x0059b324: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059b328: sq $s4, 0x40($sp)
    s5 = a2;                                                    // 0x0059b32c: move $s5, $a2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059b330: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059b334: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059b338: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059b33c: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0059b340: move $s1, $zero
    s3 = *(int16_t*)(a2);                                       // 0x0059b344: lh $s3, 0($a2)
    s0 = 0;                                                     // 0x0059b348: move $s0, $zero
    a3 = *(uint8_t*)((s5) + 3);                                 // 0x0059b34c: lbu $a3, 3($s5)
    a2 = *(uint8_t*)((a2) + 2);                                 // 0x0059b350: lbu $a2, 2($a2)
    s4 = a0 + s3;                                               // 0x0059b354: addu $s4, $a0, $s3
    func_0059b7c0();  // 59b7c0                                 // 0x0059b358: jal 0x59b7c0
    a0 = s4;                                                    // 0x0059b35c: move $a0, $s4
    s2 = v0;                                                    // 0x0059b360: move $s2, $v0
    v0 = -1;                                                    // 0x0059b364: addiu $v0, $zero, -1
    if (s2 != v0) goto label_0x59b378;                          // 0x0059b368: bne $s2, $v0, 0x59b378
    s7 = s2;                                                    // 0x0059b36c: move $s7, $s2
    goto label_0x59b478;                                        // 0x0059b370: b 0x59b478
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059b374: ld $ra, 0x80($sp)
label_0x59b378:
    goto label_0x59b3d8;                                        // 0x0059b378: b 0x59b3d8
    /* nop */                                                   // 0x0059b37c: nop 
label_0x59b380:
    func_0059d810();  // 59d810                                 // 0x0059b380: jal 0x59d810
    /* nop */                                                   // 0x0059b384: nop 
    if (v0 == 0) goto label_0x59b3e4;                           // 0x0059b388: beqz $v0, 0x59b3e4
    a0 = s7;                                                    // 0x0059b38c: move $a0, $s7
    if (s1 != 0) goto label_0x59b39c;                           // 0x0059b390: bnez $s1, 0x59b39c
    /* nop */                                                   // 0x0059b394: nop 
    s1 = v0;                                                    // 0x0059b398: move $s1, $v0
label_0x59b39c:
    v1 = *(int16_t*)(s2);                                       // 0x0059b39c: lh $v1, 0($s2)
    v1 = s3 + v1;                                               // 0x0059b3a0: addu $v1, $s3, $v1
    *(uint16_t*)(v0) = v1;                                      // 0x0059b3a4: sh $v1, 0($v0)
    v1 = *(uint8_t*)((s2) + 4);                                 // 0x0059b3a8: lbu $v1, 4($s2)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059b3ac: sb $v1, 2($v0)
    v1 = *(uint8_t*)((s2) + 5);                                 // 0x0059b3b0: lbu $v1, 5($s2)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0059b3b4: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 4) = s5;                                // 0x0059b3b8: sw $s5, 4($v0)
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x0059b3bc: sh $zero, 8($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x0059b3c0: sh $zero, 0xa($v0)
    if (s0 == 0) goto label_0x59b3d0;                           // 0x0059b3c4: beqz $s0, 0x59b3d0
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x0059b3c8: sw $zero, 0xc($v0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0059b3cc: sw $v0, 0xc($s0)
label_0x59b3d0:
    s2 = *(int32_t*)((s2) + 8);                                 // 0x0059b3d0: lw $s2, 8($s2)
    s0 = v0;                                                    // 0x0059b3d4: move $s0, $v0
label_0x59b3d8:
    if (s2 != 0) goto label_0x59b380;                           // 0x0059b3d8: bnez $s2, 0x59b380
    /* nop */                                                   // 0x0059b3dc: nop 
    a0 = s7;                                                    // 0x0059b3e0: move $a0, $s7
label_0x59b3e4:
    func_0059d8d0();  // 59d8d0                                 // 0x0059b3e4: jal 0x59d8d0
    /* nop */                                                   // 0x0059b3e8: nop 
    if (s3 <= 0) goto label_0x59b474;                           // 0x0059b3ec: blez $s3, 0x59b474
    v0 = s1;                                                    // 0x0059b3f0: move $v0, $s1
    a1 = *(uint8_t*)((s5) + 3);                                 // 0x0059b3f4: lbu $a1, 3($s5)
    func_005966f0();  // 5966f0                                 // 0x0059b3f8: jal 0x5966f0
    a0 = *(uint8_t*)((s5) + 2);                                 // 0x0059b3fc: lbu $a0, 2($s5)
    if (v0 == 0) goto label_0x59b470;                           // 0x0059b400: beqz $v0, 0x59b470
    at = (s4 < s6) ? 1 : 0;                                     // 0x0059b404: slt $at, $s4, $s6
    if (at == 0) goto label_0x59b428;                           // 0x0059b408: beqz $at, 0x59b428
    v0 = 0x69 << 16;                                            // 0x0059b40c: lui $v0, 0x69
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059b410: addiu $v0, $v0, 0x51d0
    v0 = v0 + s4;                                               // 0x0059b414: addu $v0, $v0, $s4
    func_0059bac0();  // 59bac0                                 // 0x0059b418: jal 0x59bac0
    a0 = *(uint8_t*)(v0);                                       // 0x0059b41c: lbu $a0, 0($v0)
    if (v0 != 0) goto label_0x59b470;                           // 0x0059b420: bnez $v0, 0x59b470
    /* nop */                                                   // 0x0059b424: nop 
label_0x59b428:
    func_0059d810();  // 59d810                                 // 0x0059b428: jal 0x59d810
    /* nop */                                                   // 0x0059b42c: nop 
    if (v0 == 0) goto label_0x59b470;                           // 0x0059b430: beqz $v0, 0x59b470
    /* nop */                                                   // 0x0059b434: nop 
    if (s1 != 0) goto label_0x59b444;                           // 0x0059b438: bnez $s1, 0x59b444
    /* nop */                                                   // 0x0059b43c: nop 
    s1 = v0;                                                    // 0x0059b440: move $s1, $v0
label_0x59b444:
    *(uint16_t*)(v0) = s3;                                      // 0x0059b444: sh $s3, 0($v0)
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x0059b448: lbu $v1, 2($s5)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0059b44c: sb $v1, 2($v0)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x0059b450: lbu $v1, 3($s5)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x0059b454: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 4) = s5;                                // 0x0059b458: sw $s5, 4($v0)
    *(uint16_t*)((v0) + 8) = 0;                                 // 0x0059b45c: sh $zero, 8($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x0059b460: sh $zero, 0xa($v0)
    if (s0 == 0) goto label_0x59b470;                           // 0x0059b464: beqz $s0, 0x59b470
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x0059b468: sw $zero, 0xc($v0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0059b46c: sw $v0, 0xc($s0)
label_0x59b470:
    v0 = s1;                                                    // 0x0059b470: move $v0, $s1
label_0x59b474:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x0059b474: ld $ra, 0x80($sp)
label_0x59b478:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0059b478: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059b47c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059b480: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059b484: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059b488: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059b48c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059b490: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059b494: lq $s0, 0($sp)
    return;                                                     // 0x0059b498: jr $ra
    sp = sp + 0x90;                                             // 0x0059b49c: addiu $sp, $sp, 0x90
}