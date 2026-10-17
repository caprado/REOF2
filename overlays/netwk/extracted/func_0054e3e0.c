void func_0054e3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054e3e0: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x0054e3e4: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054e3e8: sd $ra, 0x10($sp)
    a2 = 0x1e;                                                  // 0x0054e3ec: addiu $a2, $zero, 0x1e
    *(vec128_t*)(sp) = s0;                                      // 0x0054e3f0: sq $s0, 0($sp)
    s0 = 0x63 << 16;                                            // 0x0054e3f4: lui $s0, 0x63
    s0 = 0x00636ff0;  // s0 + 0x6ff0                            // 0x0054e3f8: addiu $s0, $s0, 0x6ff0
    func_00107c70();  // 107c70                                 // 0x0054e3fc: jal 0x107c70
    a0 = s0;                                                    // 0x0054e400: move $a0, $s0
    t0 = 0;                                                     // 0x0054e404: move $t0, $zero
    a1 = 0x3e;                                                  // 0x0054e408: addiu $a1, $zero, 0x3e
label_0x54e40c:
    at = 0x63 << 16;                                            // 0x0054e40c: lui $at, 0x63
    v1 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e410: lw $v1, 0x758c($at)
    v1 = *(int8_t*)(v1);                                        // 0x0054e414: lb $v1, 0($v1)
    if (v1 == a1) goto label_0x54e4d8;                          // 0x0054e418: beq $v1, $a1, 0x54e4d8
    *(uint8_t*)(s0) = v1;                                       // 0x0054e41c: sb $v1, 0($s0)
    at = 0x63 << 16;                                            // 0x0054e420: lui $at, 0x63
    v1 = t0 + 1;                                                // 0x0054e424: addiu $v1, $t0, 1
    a0 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e428: lw $a0, 0x758c($at)
    t0 = v1 & 0xffff;                                           // 0x0054e42c: andi $t0, $v1, 0xffff
    v1 = a0 + 1;                                                // 0x0054e430: addiu $v1, $a0, 1
    at = 0x63 << 16;                                            // 0x0054e434: lui $at, 0x63
    g_0063758c = v1;  // Global at 0x0063758c                   // 0x0054e438: sw $v1, 0x758c($at)
    at = (t0 < 0x19) ? 1 : 0;                                   // 0x0054e43c: slti $at, $t0, 0x19
    if (at == 0) goto label_0x54e4a0;                           // 0x0054e440: beqz $at, 0x54e4a0
    s0 = s0 + 1;                                                // 0x0054e444: addiu $s0, $s0, 1
    at = 0x63 << 16;                                            // 0x0054e448: lui $at, 0x63
    a3 = 1;                                                     // 0x0054e44c: addiu $a3, $zero, 1
    v1 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e450: lw $v1, 0x758c($at)
    a0 = *(uint8_t*)(v1);                                       // 0x0054e454: lbu $a0, 0($v1)
    v1 = (a0 < 0x80) ? 1 : 0;                                   // 0x0054e458: slti $v1, $a0, 0x80
    if (v1 != 0) goto label_0x54e474;                           // 0x0054e45c: bnez $v1, 0x54e474
    a2 = 0;                                                     // 0x0054e460: move $a2, $zero
    at = (a0 < 0xa0) ? 1 : 0;                                   // 0x0054e464: slti $at, $a0, 0xa0
    if (at == 0) goto label_0x54e474;                           // 0x0054e468: beqz $at, 0x54e474
    /* nop */                                                   // 0x0054e46c: nop 
    a2 = a3;                                                    // 0x0054e470: move $a2, $a3
label_0x54e474:
    if (a2 != 0) goto label_0x54e498;                           // 0x0054e474: bnez $a2, 0x54e498
    v1 = (a0 < 0xe0) ? 1 : 0;                                   // 0x0054e478: slti $v1, $a0, 0xe0
    v1 = v1 ^ 1;                                                // 0x0054e47c: xori $v1, $v1, 1
    if (v1 == 0) goto label_0x54e48c;                           // 0x0054e480: beqz $v1, 0x54e48c
    /* nop */                                                   // 0x0054e484: nop 
    v1 = (a0 < 0x100) ? 1 : 0;                                  // 0x0054e488: slti $v1, $a0, 0x100
label_0x54e48c:
    if (v1 != 0) goto label_0x54e498;                           // 0x0054e48c: bnez $v1, 0x54e498
    /* nop */                                                   // 0x0054e490: nop 
    a3 = 0;                                                     // 0x0054e494: move $a3, $zero
label_0x54e498:
    if (a3 == 0) goto label_0x54e40c;                           // 0x0054e498: beqz $a3, 0x54e40c
    /* nop */                                                   // 0x0054e49c: nop 
label_0x54e4a0:
    a0 = 0x63 << 16;                                            // 0x0054e4a0: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054e4a4: move $a1, $zero
    a0 = 0x00636ff0;  // a0 + 0x6ff0                            // 0x0054e4a8: addiu $a0, $a0, 0x6ff0
    func_00107c70();  // 107c70                                 // 0x0054e4ac: jal 0x107c70
    a2 = 0x1e;                                                  // 0x0054e4b0: addiu $a2, $zero, 0x1e
    a0 = 0x63 << 16;                                            // 0x0054e4b4: lui $a0, 0x63
    a1 = 0x5f << 16;                                            // 0x0054e4b8: lui $a1, 0x5f
    a0 = 0x00636ff0;  // a0 + 0x6ff0                            // 0x0054e4bc: addiu $a0, $a0, 0x6ff0
    func_0010ac68();  // 10ac68                                 // 0x0054e4c0: jal 0x10ac68
    a1 = 0x005f1270;  // a1 + 0x1270                            // 0x0054e4c4: addiu $a1, $a1, 0x1270
    v1 = 2;                                                     // 0x0054e4c8: addiu $v1, $zero, 2
    at = 0x63 << 16;                                            // 0x0054e4cc: lui $at, 0x63
    goto label_0x54e4ec;                                        // 0x0054e4d0: b 0x54e4ec
    g_00637591 = v1;  // Global at 0x00637591                   // 0x0054e4d4: sb $v1, 0x7591($at)
label_0x54e4d8:
    at = 0x63 << 16;                                            // 0x0054e4d8: lui $at, 0x63
    v1 = g_0063758c;  // Global at 0x0063758c                   // 0x0054e4dc: lw $v1, 0x758c($at)
    v1 = v1 + 1;                                                // 0x0054e4e0: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054e4e4: lui $at, 0x63
    g_0063758c = v1;  // Global at 0x0063758c                   // 0x0054e4e8: sw $v1, 0x758c($at)
label_0x54e4ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054e4ec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054e4f0: lq $s0, 0($sp)
    return;                                                     // 0x0054e4f4: jr $ra
    sp = sp + 0x20;                                             // 0x0054e4f8: addiu $sp, $sp, 0x20
}