void func_0056f3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0056f3e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056f3e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056f3e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056f3ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0056f3f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0056f3f4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0056f3f8: move $s1, $a1
    func_00576d50();  // 576d50                                 // 0x0056f3fc: jal 0x576d50
    s0 = a2;                                                    // 0x0056f400: move $s0, $a2
    v1 = v0 & 0xff;                                             // 0x0056f404: andi $v1, $v0, 0xff
    v0 = 4;                                                     // 0x0056f408: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x56f41c;                          // 0x0056f40c: beq $v1, $v0, 0x56f41c
    /* nop */                                                   // 0x0056f410: nop 
    goto label_0x56f430;                                        // 0x0056f414: b 0x56f430
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f418: lw $v0, -0x5d98($gp)
label_0x56f41c:
    v0 = 1;                                                     // 0x0056f41c: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x56f42c;                          // 0x0056f420: bne $s1, $v0, 0x56f42c
    /* nop */                                                   // 0x0056f424: nop 
    s1 = 2;                                                     // 0x0056f428: addiu $s1, $zero, 2
label_0x56f42c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f42c: lw $v0, -0x5d98($gp)
label_0x56f430:
    at = 4 << 16;                                               // 0x0056f430: lui $at, 4
    at = 0x0004f370;  // at | 0xf370                            // 0x0056f434: ori $at, $at, 0xf370
    a1 = s2;                                                    // 0x0056f438: move $a1, $s2
    func_0056e710();  // 56e710                                 // 0x0056f43c: jal 0x56e710
    a0 = v0 + at;                                               // 0x0056f440: addu $a0, $v0, $at
    at = ((unsigned)s1 < (unsigned)7) ? 1 : 0;                  // 0x0056f444: sltiu $at, $s1, 7
    if (at == 0) goto label_0x56f4bc;                           // 0x0056f448: beqz $at, 0x56f4bc
    a2 = v0;                                                    // 0x0056f44c: move $a2, $v0
    v1 = 0x5f << 16;                                            // 0x0056f450: lui $v1, 0x5f
    v0 = s1 << 2;                                               // 0x0056f454: sll $v0, $s1, 2
    v1 = 0x005f1ca0;  // v1 + 0x1ca0                            // 0x0056f458: addiu $v1, $v1, 0x1ca0
    v0 = v0 + v1;                                               // 0x0056f45c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056f460: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0056f464: jr $v0
    /* nop */                                                   // 0x0056f468: nop 
label_0x56f46c:
    if (a2 != 0) goto label_0x56f48c;                           // 0x0056f46c: bnez $a2, 0x56f48c
    a0 = s0;                                                    // 0x0056f470: move $a0, $s0
    func_0056e6f0();  // 56e6f0                                 // 0x0056f474: jal 0x56e6f0
    a1 = 1;                                                     // 0x0056f478: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x56f48c;                           // 0x0056f47c: beqz $v0, 0x56f48c
    /* nop */                                                   // 0x0056f480: nop 
    goto label_0x56f52c;                                        // 0x0056f484: b 0x56f52c
    v0 = 0;                                                     // 0x0056f488: move $v0, $zero
label_0x56f48c:
    if (a2 == 0) goto label_0x56f4bc;                           // 0x0056f48c: beqz $a2, 0x56f4bc
    v1 = 2;                                                     // 0x0056f490: addiu $v1, $zero, 2
    v0 = a2;                                                    // 0x0056f494: move $v0, $a2
    goto label_0x56f52c;                                        // 0x0056f498: b 0x56f52c
    *(uint32_t*)((a2) + 0x104) = v1;                            // 0x0056f49c: sw $v1, 0x104($a2)
label_0x56f4a0:
    a0 = s0;                                                    // 0x0056f4a0: move $a0, $s0
    func_0056e6f0();  // 56e6f0                                 // 0x0056f4a4: jal 0x56e6f0
    a1 = 1;                                                     // 0x0056f4a8: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x56f4bc;                           // 0x0056f4ac: beqz $v0, 0x56f4bc
    /* nop */                                                   // 0x0056f4b0: nop 
    goto label_0x56f52c;                                        // 0x0056f4b4: b 0x56f52c
    v0 = 0;                                                     // 0x0056f4b8: move $v0, $zero
label_0x56f4bc:
    if (a2 != 0) goto label_0x56f524;                           // 0x0056f4bc: bnez $a2, 0x56f524
    v1 = 3;                                                     // 0x0056f4c0: addiu $v1, $zero, 3
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f4c4: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f4c8: lui $at, 4
    at = 0x0004f370;  // at | 0xf370                            // 0x0056f4cc: ori $at, $at, 0xf370
    a1 = s2;                                                    // 0x0056f4d0: move $a1, $s2
    func_0056e8b0();  // 56e8b0                                 // 0x0056f4d4: jal 0x56e8b0
    a0 = v0 + at;                                               // 0x0056f4d8: addu $a0, $v0, $at
    a2 = v0;                                                    // 0x0056f4dc: move $a2, $v0
    if (a2 != 0) goto label_0x56f520;                           // 0x0056f4e0: bnez $a2, 0x56f520
    /* nop */                                                   // 0x0056f4e4: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f4e8: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f4ec: lui $at, 4
    at = 0x0004f370;  // at | 0xf370                            // 0x0056f4f0: ori $at, $at, 0xf370
    func_0056e7e0();  // 56e7e0                                 // 0x0056f4f4: jal 0x56e7e0
    a0 = v0 + at;                                               // 0x0056f4f8: addu $a0, $v0, $at
    func_0056e930();  // 56e930                                 // 0x0056f4fc: jal 0x56e930
    a0 = v0;                                                    // 0x0056f500: move $a0, $v0
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f504: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056f508: lui $at, 4
    at = 0x0004f370;  // at | 0xf370                            // 0x0056f50c: ori $at, $at, 0xf370
    a1 = s2;                                                    // 0x0056f510: move $a1, $s2
    func_0056e8b0();  // 56e8b0                                 // 0x0056f514: jal 0x56e8b0
    a0 = v0 + at;                                               // 0x0056f518: addu $a0, $v0, $at
    a2 = v0;                                                    // 0x0056f51c: move $a2, $v0
label_0x56f520:
    v1 = 3;                                                     // 0x0056f520: addiu $v1, $zero, 3
label_0x56f524:
    v0 = a2;                                                    // 0x0056f524: move $v0, $a2
    *(uint32_t*)((a2) + 0x104) = v1;                            // 0x0056f528: sw $v1, 0x104($a2)
label_0x56f52c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056f52c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056f530: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056f534: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f538: lq $s0, 0($sp)
    return;                                                     // 0x0056f53c: jr $ra
    sp = sp + 0x40;                                             // 0x0056f540: addiu $sp, $sp, 0x40
}