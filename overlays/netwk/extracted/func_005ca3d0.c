void func_005ca3d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca3d0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005ca3d4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca3d8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca3dc: sq $s0, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca3e0: lw $v1, -0x5c0c($gp)
    a1 = v1 + 1;                                                // 0x005ca3e4: addiu $a1, $v1, 1
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x005ca3e8: lbu $v1, 1($v1)
    if (v1 == v0) goto label_0x5ca4c4;                          // 0x005ca3ec: beq $v1, $v0, 0x5ca4c4
    s0 = 0;                                                     // 0x005ca3f0: move $s0, $zero
    v0 = 3;                                                     // 0x005ca3f4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5ca4bc;                          // 0x005ca3f8: beq $v1, $v0, 0x5ca4bc
    v0 = 2;                                                     // 0x005ca3fc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca460;                          // 0x005ca400: beq $v1, $v0, 0x5ca460
    /* nop */                                                   // 0x005ca404: nop 
    v0 = 1;                                                     // 0x005ca408: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca448;                          // 0x005ca40c: beq $v1, $v0, 0x5ca448
    v0 = v1 + 1;                                                // 0x005ca410: addiu $v0, $v1, 1
    if (v1 == 0) goto label_0x5ca424;                           // 0x005ca414: beqz $v1, 0x5ca424
    v0 = v1 + 1;                                                // 0x005ca418: addiu $v0, $v1, 1
    goto label_0x5ca4cc;                                        // 0x005ca41c: b 0x5ca4cc
    v0 = s0;                                                    // 0x005ca420: move $v0, $s0
label_0x5ca424:
    a0 = 0;                                                     // 0x005ca424: move $a0, $zero
    func_0058d650();  // 58d650                                 // 0x005ca428: jal 0x58d650
    *(uint8_t*)(a1) = v0;                                       // 0x005ca42c: sb $v0, 0($a1)
    func_0058d660();  // 58d660                                 // 0x005ca430: jal 0x58d660
    /* nop */                                                   // 0x005ca434: nop 
    func_0058d5a0();  // 58d5a0                                 // 0x005ca438: jal 0x58d5a0
    /* nop */                                                   // 0x005ca43c: nop 
    goto label_0x5ca4c8;                                        // 0x005ca440: b 0x5ca4c8
    /* nop */                                                   // 0x005ca444: nop 
label_0x5ca448:
    *(uint8_t*)(a1) = v0;                                       // 0x005ca448: sb $v0, 0($a1)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca44c: lw $v0, -0x5c0c($gp)
    func_005bfd10();  // 5bfd10                                 // 0x005ca450: jal 0x5bfd10
    a0 = *(uint8_t*)((v0) + 0x10);                              // 0x005ca454: lbu $a0, 0x10($v0)
    goto label_0x5ca4c8;                                        // 0x005ca458: b 0x5ca4c8
    /* nop */                                                   // 0x005ca45c: nop 
label_0x5ca460:
    func_005bfd40();  // 5bfd40                                 // 0x005ca460: jal 0x5bfd40
    /* nop */                                                   // 0x005ca464: nop 
    v1 = -1;                                                    // 0x005ca468: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5ca4ac;                          // 0x005ca46c: beq $v0, $v1, 0x5ca4ac
    a0 = 1;                                                     // 0x005ca470: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x5ca49c;                          // 0x005ca474: beq $v0, $a0, 0x5ca49c
    v1 = 2;                                                     // 0x005ca478: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5ca494;                          // 0x005ca47c: beq $v0, $v1, 0x5ca494
    /* nop */                                                   // 0x005ca480: nop 
    if (v0 == 0) goto label_0x5ca4c8;                           // 0x005ca484: beqz $v0, 0x5ca4c8
    /* nop */                                                   // 0x005ca488: nop 
    goto label_0x5ca4c8;                                        // 0x005ca48c: b 0x5ca4c8
    /* nop */                                                   // 0x005ca490: nop 
label_0x5ca494:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca494: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 0x28) = a0;                              // 0x005ca498: sb $a0, 0x28($v0)
label_0x5ca49c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca49c: lw $v0, -0x5c0c($gp)
    v1 = 3;                                                     // 0x005ca4a0: addiu $v1, $zero, 3
    goto label_0x5ca4c8;                                        // 0x005ca4a4: b 0x5ca4c8
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005ca4a8: sb $v1, 1($v0)
label_0x5ca4ac:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca4ac: lw $v0, -0x5c0c($gp)
    v1 = 4;                                                     // 0x005ca4b0: addiu $v1, $zero, 4
    goto label_0x5ca4c8;                                        // 0x005ca4b4: b 0x5ca4c8
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005ca4b8: sb $v1, 1($v0)
label_0x5ca4bc:
    goto label_0x5ca4c8;                                        // 0x005ca4bc: b 0x5ca4c8
    s0 = 1;                                                     // 0x005ca4c0: addiu $s0, $zero, 1
label_0x5ca4c4:
    s0 = -1;                                                    // 0x005ca4c4: addiu $s0, $zero, -1
label_0x5ca4c8:
    v0 = s0;                                                    // 0x005ca4c8: move $v0, $s0
label_0x5ca4cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca4cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca4d0: lq $s0, 0($sp)
    return;                                                     // 0x005ca4d4: jr $ra
    sp = sp + 0x20;                                             // 0x005ca4d8: addiu $sp, $sp, 0x20
}