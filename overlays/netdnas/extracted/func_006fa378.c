void func_006fa378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fa378: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006fa37c: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fa380: sd $ra, 0x70($sp)
    s4 = a1;                                                    // 0x006fa384: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006fa388: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006fa38c: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006fa390: sd $s1, 0x30($sp)
    if (a2 == 0) goto label_0x6fa3b4;                           // 0x006fa394: beqz $a2, 0x6fa3b4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006fa398: sd $s0, 0x20($sp)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006fa39c: lw $v0, 0x54($a0)
    s0 = *(int32_t*)((a0) + 0x78);                              // 0x006fa3a0: lw $s0, 0x78($a0)
    s3 = v0 + 0x28;                                             // 0x006fa3a4: addiu $s3, $v0, 0x28
    s1 = v0 + 0xcc;                                             // 0x006fa3a8: addiu $s1, $v0, 0xcc
    goto label_0x6fa3c8;                                        // 0x006fa3ac: b 0x6fa3c8
    s2 = v0 + 0x30;                                             // 0x006fa3b0: addiu $s2, $v0, 0x30
label_0x6fa3b4:
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006fa3b4: lw $v0, 0x54($a0)
    s0 = *(int32_t*)((a0) + 0x6c);                              // 0x006fa3b8: lw $s0, 0x6c($a0)
    s3 = v0 + 0xc;                                              // 0x006fa3bc: addiu $s3, $v0, 0xc
    s1 = v0 + 0xb4;                                             // 0x006fa3c0: addiu $s1, $v0, 0xb4
    s2 = v0 + 0x14;                                             // 0x006fa3c4: addiu $s2, $v0, 0x14
label_0x6fa3c8:
    func_006d4ea0();  // 6d4ea0                                 // 0x006fa3c8: jal 0x6d4ea0
    a0 = s0;                                                    // 0x006fa3cc: move $a0, $s0
    func_006d4238();  // 6d4238                                 // 0x006fa3d0: jal 0x6d4238
    a0 = v0;                                                    // 0x006fa3d4: move $a0, $v0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006fa3d8: sw $v0, 0x10($sp)
    a0 = 3;                                                     // 0x006fa3dc: addiu $a0, $zero, 3
    t0 = 1;                                                     // 0x006fa3e0: addiu $t0, $zero, 1
    a2 = v0;                                                    // 0x006fa3e4: move $a2, $v0
    v1 = *(uint8_t*)(s1);                                       // 0x006fa3e8: lbu $v1, 0($s1)
    a1 = s2;                                                    // 0x006fa3ec: move $a1, $s2
    *(uint8_t*)((sp) + 1) = a0;                                 // 0x006fa3f0: sb $a0, 1($sp)
    a3 = 0;                                                     // 0x006fa3f4: move $a3, $zero
    *(uint8_t*)(sp) = v1;                                       // 0x006fa3f8: sb $v1, 0($sp)
    a0 = s0;                                                    // 0x006fa3fc: move $a0, $s0
    *(uint8_t*)((sp) + 2) = t0;                                 // 0x006fa400: sb $t0, 2($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006fa404: lw $v0, 4($s1)
    v0 = (unsigned)v0 >> 8;                                     // 0x006fa408: srl $v0, $v0, 8
    *(uint8_t*)((sp) + 3) = v0;                                 // 0x006fa40c: sb $v0, 3($sp)
    v1 = *(uint8_t*)((s1) + 4);                                 // 0x006fa410: lbu $v1, 4($s1)
    func_006d4fb0();  // 6d4fb0                                 // 0x006fa414: jal 0x6d4fb0
    *(uint8_t*)((sp) + 4) = v1;                                 // 0x006fa418: sb $v1, 4($sp)
    if (v0 == 0) goto label_0x6fa468;                           // 0x006fa41c: beqz $v0, 0x6fa468
    a0 = s0;                                                    // 0x006fa420: move $a0, $s0
    a1 = s3;                                                    // 0x006fa424: move $a1, $s3
    func_006d5158();  // 6d5158                                 // 0x006fa428: jal 0x6d5158
    a2 = 8;                                                     // 0x006fa42c: addiu $a2, $zero, 8
    a0 = s0;                                                    // 0x006fa430: move $a0, $s0
    a1 = sp;                                                    // 0x006fa434: move $a1, $sp
    func_006d5158();  // 6d5158                                 // 0x006fa438: jal 0x6d5158
    a2 = 5;                                                     // 0x006fa43c: addiu $a2, $zero, 5
    a2 = *(int32_t*)((s1) + 4);                                 // 0x006fa440: lw $a2, 4($s1)
    a0 = s0;                                                    // 0x006fa444: move $a0, $s0
    func_006d5158();  // 6d5158                                 // 0x006fa448: jal 0x6d5158
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006fa44c: lw $a1, 0x10($s1)
    a0 = s0;                                                    // 0x006fa450: move $a0, $s0
    a1 = s4;                                                    // 0x006fa454: move $a1, $s4
    func_006d5160();  // 6d5160                                 // 0x006fa458: jal 0x6d5160
    a2 = sp + 0x10;                                             // 0x006fa45c: addiu $a2, $sp, 0x10
    if (v0 != 0) { v0 = *(uint8_t*)((s3) + 7); goto label_0x6fa470; }  // 0x006fa460: bnezl $v0, 0x6fa470
    /* (delay slot executed only when the branch above is taken) */  // 0x006fa464: lbu $v0, 7($s3)
label_0x6fa468:
    goto label_0x6fa4ac;                                        // 0x006fa468: b 0x6fa4ac
    v0 = 0;                                                     // 0x006fa46c: move $v0, $zero
label_0x6fa470:
    a0 = 7;                                                     // 0x006fa470: addiu $a0, $zero, 7
    v0 = v0 + 1;                                                // 0x006fa474: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006fa478: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6fa4a8;                           // 0x006fa47c: bnez $v1, 0x6fa4a8
    *(uint8_t*)((s3) + 7) = v0;                                 // 0x006fa480: sb $v0, 7($s3)
    a1 = s3 + 7;                                                // 0x006fa484: addiu $a1, $s3, 7
label_0x6fa488:
    a0 = a0 + -1;                                               // 0x006fa488: addiu $a0, $a0, -1
    if (a0 < 0) goto label_0x6fa4a8;                            // 0x006fa48c: bltz $a0, 0x6fa4a8
    a1 = a1 + -1;                                               // 0x006fa490: addiu $a1, $a1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x006fa494: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006fa498: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006fa49c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6fa488;                           // 0x006fa4a0: beqz $v1, 0x6fa488
    *(uint8_t*)(a1) = v0;                                       // 0x006fa4a4: sb $v0, 0($a1)
label_0x6fa4a8:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006fa4a8: lw $v0, 0x10($sp)
label_0x6fa4ac:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fa4ac: ld $ra, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006fa4b0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006fa4b4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006fa4b8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006fa4bc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006fa4c0: ld $s0, 0x20($sp)
    return;                                                     // 0x006fa4c4: jr $ra
    sp = sp + 0x80;                                             // 0x006fa4c8: addiu $sp, $sp, 0x80
}