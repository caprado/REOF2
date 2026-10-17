void func_00543140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00543140: addiu $sp, $sp, -0x70
    at = 0x49 << 16;                                            // 0x00543144: lui $at, 0x49
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00543148: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0054314c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00543150: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00543154: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00543158: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0054315c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00543160: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00543164: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543168: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0054316c: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00543170: sq $s0, 0($sp)
    v1 = g_004912da;  // Global at 0x004912da                   // 0x00543174: lbu $v1, 0x12da($at)
    if (v1 == 0) goto label_0x5431d8;                           // 0x00543178: beqz $v1, 0x5431d8
    s1 = t0;                                                    // 0x0054317c: move $s1, $t0
    at = 0x48 << 16;                                            // 0x00543180: lui $at, 0x48
    v1 = s1 & 0xff;                                             // 0x00543184: andi $v1, $s1, 0xff
    a0 = g_0047bd24;  // Global at 0x0047bd24                   // 0x00543188: lbu $a0, -0x42dc($at)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0054318c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x543230;                           // 0x00543190: bnez $v1, 0x543230
    at = 0x48 << 16;                                            // 0x00543194: lui $at, 0x48
    s0 = g_0047bd20;  // Global at 0x0047bd20                   // 0x00543198: lw $s0, -0x42e0($at)
    v0 = *(int8_t*)(s0);                                        // 0x0054319c: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x5431d8;                           // 0x005431a0: beqz $v0, 0x5431d8
    /* nop */                                                   // 0x005431a4: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005431a8: lw $v1, 0x14($s0)
    v0 = 0x69 << 16;                                            // 0x005431ac: lui $v0, 0x69
    v0 = 0x00692370;  // v0 + 0x2370                            // 0x005431b0: addiu $v0, $v0, 0x2370
    if (v1 != v0) goto label_0x5431d8;                          // 0x005431b4: bne $v1, $v0, 0x5431d8
    /* nop */                                                   // 0x005431b8: nop 
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005431bc: lh $a1, 0x12($s0)
    func_00695560();  // 695560                                 // 0x005431c0: jal 0x695560
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005431c4: lh $a0, 0xe($s0)
    v0 = 2;                                                     // 0x005431c8: addiu $v0, $zero, 2
    at = 0x49 << 16;                                            // 0x005431cc: lui $at, 0x49
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005431d0: sb $v0, 8($s0)
    g_004912da = 0;  // Global at 0x004912da                    // 0x005431d4: sb $zero, 0x12da($at)
label_0x5431d8:
    a1 = 0x69 << 16;                                            // 0x005431d8: lui $a1, 0x69
    a0 = 0;                                                     // 0x005431dc: move $a0, $zero
    func_00545910();  // 545910                                 // 0x005431e0: jal 0x545910
    a1 = 0x00692370;  // a1 + 0x2370                            // 0x005431e4: addiu $a1, $a1, 0x2370
    if (v0 == 0) goto label_0x543230;                           // 0x005431e8: beqz $v0, 0x543230
    at = 0x48 << 16;                                            // 0x005431ec: lui $at, 0x48
    v1 = 1;                                                     // 0x005431f0: addiu $v1, $zero, 1
    g_0047bd20 = v0;  // Global at 0x0047bd20                   // 0x005431f4: sw $v0, -0x42e0($at)
    a1 = s4 & 0xff;                                             // 0x005431f8: andi $a1, $s4, 0xff
    at = 0x49 << 16;                                            // 0x005431fc: lui $at, 0x49
    a0 = 0x4280 << 16;                                          // 0x00543200: lui $a0, 0x4280
    g_004912da = v1;  // Global at 0x004912da                   // 0x00543204: sb $v1, 0x12da($at)
    *(uint8_t*)((v0) + 5) = s1;                                 // 0x00543208: sb $s1, 5($v0)
    at = 0x48 << 16;                                            // 0x0054320c: lui $at, 0x48
    g_0047bd24 = s1;  // Global at 0x0047bd24                   // 0x00543210: sb $s1, -0x42dc($at)
    v1 = 0x43be << 16;                                          // 0x00543214: lui $v1, 0x43be
    *(uint16_t*)((v0) + 0xc) = s2;                              // 0x00543218: sh $s2, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = a1;                              // 0x0054321c: sh $a1, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = s3;                             // 0x00543220: sh $s3, 0x10($v0)
    *(uint16_t*)((v0) + 0x12) = s5;                             // 0x00543224: sh $s5, 0x12($v0)
    *(uint32_t*)((v0) + 0x70) = a0;                             // 0x00543228: sw $a0, 0x70($v0)
    *(uint32_t*)((v0) + 0x74) = v1;                             // 0x0054322c: sw $v1, 0x74($v0)
label_0x543230:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543230: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00543234: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00543238: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0054323c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00543240: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543244: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543248: lq $s0, 0($sp)
    return;                                                     // 0x0054324c: jr $ra
    sp = sp + 0x70;                                             // 0x00543250: addiu $sp, $sp, 0x70
}