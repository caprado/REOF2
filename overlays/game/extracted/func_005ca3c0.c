void func_005ca3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005ca3c0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005ca3c4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005ca3c8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005ca3cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ca3d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ca3d4: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005ca3d8: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ca3dc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005ca3e0: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005ca3e4: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005ca3e8: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5ca3fc;                           // 0x005ca3ec: beqz $v0, 0x5ca3fc
    s1 = a3;                                                    // 0x005ca3f0: move $s1, $a3
    goto label_0x5ca4a8;                                        // 0x005ca3f4: b 0x5ca4a8
    v0 = -1;                                                    // 0x005ca3f8: addiu $v0, $zero, -1
label_0x5ca3fc:
    s0 = a1 & 0xff;                                             // 0x005ca3fc: andi $s0, $a1, 0xff
    v0 = 1;                                                     // 0x005ca400: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5ca434;                          // 0x005ca404: beq $s0, $v0, 0x5ca434
    at = 0x49 << 16;                                            // 0x005ca408: lui $at, 0x49
    if (s0 == 0) goto label_0x5ca41c;                           // 0x005ca40c: beqz $s0, 0x5ca41c
    at = 0x49 << 16;                                            // 0x005ca410: lui $at, 0x49
    goto label_0x5ca450;                                        // 0x005ca414: b 0x5ca450
    v0 = (int64_t)s2 << 0x38;                                   // 0x005ca418: dsll32 $v0, $s2, 0x18
label_0x5ca41c:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005ca41c: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca420: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5ca44c;                          // 0x005ca424: beq $v1, $v0, 0x5ca44c
    v0 = -1;                                                    // 0x005ca428: addiu $v0, $zero, -1
    goto label_0x5ca4ac;                                        // 0x005ca42c: b 0x5ca4ac
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ca430: ld $ra, 0x60($sp)
label_0x5ca434:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005ca434: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca438: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5ca44c;                          // 0x005ca43c: bne $v1, $v0, 0x5ca44c
    v0 = -1;                                                    // 0x005ca440: addiu $v0, $zero, -1
    goto label_0x5ca4a8;                                        // 0x005ca444: b 0x5ca4a8
    /* nop */                                                   // 0x005ca448: nop 
label_0x5ca44c:
    v0 = (int64_t)s2 << 0x38;                                   // 0x005ca44c: dsll32 $v0, $s2, 0x18
label_0x5ca450:
    a1 = s1;                                                    // 0x005ca450: move $a1, $s1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005ca454: dsra32 $v0, $v0, 0x18
    s4 = v0 + -1;                                               // 0x005ca458: addiu $s4, $v0, -1
    a0 = (int64_t)s4 << 0x38;                                   // 0x005ca45c: dsll32 $a0, $s4, 0x18
    func_0058af30();  // 58af30                                 // 0x005ca460: jal 0x58af30
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ca464: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)s4 << 0x38;                                   // 0x005ca468: dsll32 $a0, $s4, 0x18
    s5 = (int64_t)v0 << 0x38;                                   // 0x005ca46c: dsll32 $s5, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005ca470: dsra32 $a0, $a0, 0x18
    func_0058b0b0();  // 58b0b0                                 // 0x005ca474: jal 0x58b0b0
    s5 = (int64_t)s5 >> 0x38;                                   // 0x005ca478: dsra32 $s5, $s5, 0x18
    v0 = 1;                                                     // 0x005ca47c: addiu $v0, $zero, 1
    if (s0 != v0) goto label_0x5ca490;                          // 0x005ca480: bne $s0, $v0, 0x5ca490
    v0 = s5;                                                    // 0x005ca484: move $v0, $s5
    goto label_0x5ca4a8;                                        // 0x005ca488: b 0x5ca4a8
    /* nop */                                                   // 0x005ca48c: nop 
label_0x5ca490:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x005ca490: lhu $v1, 0xd96($s3)
    v0 = s5;                                                    // 0x005ca494: move $v0, $s5
    v1 = v1 | 0x4000;                                           // 0x005ca498: ori $v1, $v1, 0x4000
    *(uint16_t*)((s3) + 0xd96) = v1;                            // 0x005ca49c: sh $v1, 0xd96($s3)
    *(uint8_t*)((s3) + 0xda6) = s1;                             // 0x005ca4a0: sb $s1, 0xda6($s3)
    *(uint8_t*)((s3) + 0xda7) = s2;                             // 0x005ca4a4: sb $s2, 0xda7($s3)
label_0x5ca4a8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005ca4a8: ld $ra, 0x60($sp)
label_0x5ca4ac:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005ca4ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005ca4b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ca4b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ca4b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca4bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca4c0: lq $s0, 0($sp)
    return;                                                     // 0x005ca4c4: jr $ra
    sp = sp + 0x70;                                             // 0x005ca4c8: addiu $sp, $sp, 0x70
}