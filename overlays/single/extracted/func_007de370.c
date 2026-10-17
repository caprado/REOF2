void func_007de370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de370: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007de374: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de378: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de37c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007de380: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7de494;                          // 0x007de384: beq $a1, $v1, 0x7de494
    s0 = a0;                                                    // 0x007de388: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007de38c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7de494;                          // 0x007de390: beq $a1, $v1, 0x7de494
    v1 = 0x64;                                                  // 0x007de394: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7de47c;                          // 0x007de398: beq $a1, $v1, 0x7de47c
    /* nop */                                                   // 0x007de39c: nop 
    v1 = 0x3c;                                                  // 0x007de3a0: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7de464;                          // 0x007de3a4: beq $a1, $v1, 0x7de464
    v1 = 0xa0;                                                  // 0x007de3a8: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7de44c;                          // 0x007de3ac: beq $a1, $v1, 0x7de44c
    a0 = s0;                                                    // 0x007de3b0: move $a0, $s0
    v1 = 0x96;                                                  // 0x007de3b4: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7de448;                          // 0x007de3b8: beq $a1, $v1, 0x7de448
    v1 = 0x32;                                                  // 0x007de3bc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7de448;                          // 0x007de3c0: beq $a1, $v1, 0x7de448
    /* nop */                                                   // 0x007de3c4: nop 
    v1 = 1;                                                     // 0x007de3c8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7de3f8;                          // 0x007de3cc: beq $a1, $v1, 0x7de3f8
    a0 = s0;                                                    // 0x007de3d0: move $a0, $s0
    if (a1 == 0) goto label_0x7de3e4;                           // 0x007de3d4: beqz $a1, 0x7de3e4
    /* nop */                                                   // 0x007de3d8: nop 
    goto label_0x7de4ac;                                        // 0x007de3dc: b 0x7de4ac
    v1 = 0xff;                                                  // 0x007de3e0: addiu $v1, $zero, 0xff
label_0x7de3e4:
    v0 = a1 + 1;                                                // 0x007de3e4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007de3e8: sb $v0, 0x1019($s0)
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007de3ec: sb $zero, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de3f0: sb $zero, 0x101b($s0)
    a0 = s0;                                                    // 0x007de3f4: move $a0, $s0
label_0x7de3f8:
    func_007e2f50();  // 7e2f50                                 // 0x007de3f8: jal 0x7e2f50
    /* nop */                                                   // 0x007de3fc: nop 
    if (v0 != 0) goto label_0x7de4b0;                           // 0x007de400: bnez $v0, 0x7de4b0
    a0 = s0;                                                    // 0x007de404: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007de408: jal 0x7e2f90
    /* nop */                                                   // 0x007de40c: nop 
    if (v0 != 0) goto label_0x7de4b0;                           // 0x007de410: bnez $v0, 0x7de4b0
    a0 = s0;                                                    // 0x007de414: move $a0, $s0
    func_007e25c0();  // 7e25c0                                 // 0x007de418: jal 0x7e25c0
    /* nop */                                                   // 0x007de41c: nop 
    if (v0 != 0) goto label_0x7de4b0;                           // 0x007de420: bnez $v0, 0x7de4b0
    a0 = s0;                                                    // 0x007de424: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007de428: jal 0x7e2400
    a1 = 0;                                                     // 0x007de42c: move $a1, $zero
    if (v0 != 0) goto label_0x7de4b0;                           // 0x007de430: bnez $v0, 0x7de4b0
    a0 = s0;                                                    // 0x007de434: move $a0, $s0
    func_007e3730();  // 7e3730                                 // 0x007de438: jal 0x7e3730
    /* nop */                                                   // 0x007de43c: nop 
    goto label_0x7de4b4;                                        // 0x007de440: b 0x7de4b4
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de444: lbu $a0, 0x1019($s0)
label_0x7de448:
    a0 = s0;                                                    // 0x007de448: move $a0, $s0
label_0x7de44c:
    func_007dfa30();  // 7dfa30                                 // 0x007de44c: jal 0x7dfa30
    /* nop */                                                   // 0x007de450: nop 
    if (v0 == 0) goto label_0x7de4b0;                           // 0x007de454: beqz $v0, 0x7de4b0
    v1 = 0xff;                                                  // 0x007de458: addiu $v1, $zero, 0xff
    goto label_0x7de4b0;                                        // 0x007de45c: b 0x7de4b0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de460: sb $v1, 0x1019($s0)
label_0x7de464:
    func_007de880();  // 7de880                                 // 0x007de464: jal 0x7de880
    /* nop */                                                   // 0x007de468: nop 
    if (v0 == 0) goto label_0x7de4b0;                           // 0x007de46c: beqz $v0, 0x7de4b0
    v1 = 0xff;                                                  // 0x007de470: addiu $v1, $zero, 0xff
    goto label_0x7de4b0;                                        // 0x007de474: b 0x7de4b0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de478: sb $v1, 0x1019($s0)
label_0x7de47c:
    func_007de780();  // 7de780                                 // 0x007de47c: jal 0x7de780
    /* nop */                                                   // 0x007de480: nop 
    if (v0 == 0) goto label_0x7de4b0;                           // 0x007de484: beqz $v0, 0x7de4b0
    v1 = 0xff;                                                  // 0x007de488: addiu $v1, $zero, 0xff
    goto label_0x7de4b0;                                        // 0x007de48c: b 0x7de4b0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de490: sb $v1, 0x1019($s0)
label_0x7de494:
    func_007dfe10();  // 7dfe10                                 // 0x007de494: jal 0x7dfe10
    a0 = s0;                                                    // 0x007de498: move $a0, $s0
    if (v0 == 0) goto label_0x7de4b0;                           // 0x007de49c: beqz $v0, 0x7de4b0
    v1 = 0xff;                                                  // 0x007de4a0: addiu $v1, $zero, 0xff
    goto label_0x7de4b0;                                        // 0x007de4a4: b 0x7de4b0
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de4a8: sb $v1, 0x1019($s0)
label_0x7de4ac:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de4ac: sb $v1, 0x1019($s0)
label_0x7de4b0:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de4b0: lbu $a0, 0x1019($s0)
label_0x7de4b4:
    v1 = 0xff;                                                  // 0x007de4b4: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7de4c8;                          // 0x007de4b8: bne $a0, $v1, 0x7de4c8
    /* nop */                                                   // 0x007de4bc: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007de4c0: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007de4c4: sb $zero, 0x1019($s0)
label_0x7de4c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de4c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007de4cc: lq $s0, 0($sp)
    return;                                                     // 0x007de4d0: jr $ra
    sp = sp + 0x20;                                             // 0x007de4d4: addiu $sp, $sp, 0x20
}