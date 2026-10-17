void func_005ca4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca4e0: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x005ca4e4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca4e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca4ec: sq $s0, 0($sp)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca4f0: lw $v1, -0x5c0c($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x005ca4f4: lbu $v1, 1($v1)
    if (v1 == v0) goto label_0x5ca638;                          // 0x005ca4f8: beq $v1, $v0, 0x5ca638
    s0 = 0;                                                     // 0x005ca4fc: move $s0, $zero
    v0 = 3;                                                     // 0x005ca500: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5ca614;                          // 0x005ca504: beq $v1, $v0, 0x5ca614
    v0 = 2;                                                     // 0x005ca508: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca604;                          // 0x005ca50c: beq $v1, $v0, 0x5ca604
    /* nop */                                                   // 0x005ca510: nop 
    v0 = 1;                                                     // 0x005ca514: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca56c;                          // 0x005ca518: beq $v1, $v0, 0x5ca56c
    at = 0x31 << 16;                                            // 0x005ca51c: lui $at, 0x31
    if (v1 == 0) goto label_0x5ca530;                           // 0x005ca520: beqz $v1, 0x5ca530
    /* nop */                                                   // 0x005ca524: nop 
    goto label_0x5ca648;                                        // 0x005ca528: b 0x5ca648
    v0 = s0;                                                    // 0x005ca52c: move $v0, $s0
label_0x5ca530:
    func_001d07c0();  // 1d07c0                                 // 0x005ca530: jal 0x1d07c0
    /* nop */                                                   // 0x005ca534: nop 
    func_0058dc10();  // 58dc10                                 // 0x005ca538: jal 0x58dc10
    a0 = 0;                                                     // 0x005ca53c: move $a0, $zero
    func_0058dc60();  // 58dc60                                 // 0x005ca540: jal 0x58dc60
    /* nop */                                                   // 0x005ca544: nop 
    func_0058daa0();  // 58daa0                                 // 0x005ca548: jal 0x58daa0
    /* nop */                                                   // 0x005ca54c: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca550: lw $v0, -0x5c0c($gp)
    *(uint16_t*)((v0) + 4) = 0;                                 // 0x005ca554: sh $zero, 4($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca558: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca55c: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca560: addiu $v0, $v0, 1
    goto label_0x5ca644;                                        // 0x005ca564: b 0x5ca644
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca568: sb $v0, 1($v1)
label_0x5ca56c:
    v0 = g_003135f8;  // Global at 0x003135f8                   // 0x005ca56c: lw $v0, 0x35f8($at)
    v0 = v0 & 0x8000;                                           // 0x005ca570: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x5ca594;                           // 0x005ca574: beqz $v0, 0x5ca594
    /* nop */                                                   // 0x005ca578: nop 
    at = 0x33 << 16;                                            // 0x005ca57c: lui $at, 0x33
    v0 = g_0032cea6;  // Global at 0x0032cea6                   // 0x005ca580: lh $v0, -0x315a($at)
    v0 = v0 + 2;                                                // 0x005ca584: addiu $v0, $v0, 2
    at = 0x33 << 16;                                            // 0x005ca588: lui $at, 0x33
    goto label_0x5ca59c;                                        // 0x005ca58c: b 0x5ca59c
    g_0032cea6 = v0;  // Global at 0x0032cea6                   // 0x005ca590: sh $v0, -0x315a($at)
label_0x5ca594:
    at = 0x33 << 16;                                            // 0x005ca594: lui $at, 0x33
    g_0032cea6 = 0;  // Global at 0x0032cea6                    // 0x005ca598: sh $zero, -0x315a($at)
label_0x5ca59c:
    func_001d0f50();  // 1d0f50                                 // 0x005ca59c: jal 0x1d0f50
    /* nop */                                                   // 0x005ca5a0: nop 
    at = 0x33 << 16;                                            // 0x005ca5a4: lui $at, 0x33
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca5a8: lw $a0, -0x5c0c($gp)
    a1 = g_0032cead;  // Global at 0x0032cead                   // 0x005ca5ac: lbu $a1, -0x3153($at)
    v1 = 4;                                                     // 0x005ca5b0: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x5ca5e4;                          // 0x005ca5b4: beq $v0, $v1, 0x5ca5e4
    *(uint16_t*)((a0) + 4) = a1;                                // 0x005ca5b8: sh $a1, 4($a0)
    v1 = 2;                                                     // 0x005ca5bc: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x5ca5d0;                          // 0x005ca5c0: beq $v0, $v1, 0x5ca5d0
    /* nop */                                                   // 0x005ca5c4: nop 
    goto label_0x5ca5fc;                                        // 0x005ca5c8: b 0x5ca5fc
    s0 = 0;                                                     // 0x005ca5cc: move $s0, $zero
label_0x5ca5d0:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca5d0: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca5d4: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca5d8: addiu $v0, $v0, 1
    goto label_0x5ca5f8;                                        // 0x005ca5dc: b 0x5ca5f8
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca5e0: sb $v0, 1($v1)
label_0x5ca5e4:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca5e4: lw $v0, -0x5c0c($gp)
    v1 = 3;                                                     // 0x005ca5e8: addiu $v1, $zero, 3
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005ca5ec: sb $v1, 1($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca5f0: lw $v0, -0x5c0c($gp)
    *(uint8_t*)((v0) + 2) = 0;                                  // 0x005ca5f4: sb $zero, 2($v0)
label_0x5ca5f8:
    s0 = 0;                                                     // 0x005ca5f8: move $s0, $zero
label_0x5ca5fc:
    goto label_0x5ca644;                                        // 0x005ca5fc: b 0x5ca644
    /* nop */                                                   // 0x005ca600: nop 
label_0x5ca604:
    func_0058d9a0();  // 58d9a0                                 // 0x005ca604: jal 0x58d9a0
    /* nop */                                                   // 0x005ca608: nop 
    goto label_0x5ca644;                                        // 0x005ca60c: b 0x5ca644
    s0 = 1;                                                     // 0x005ca610: addiu $s0, $zero, 1
label_0x5ca614:
    func_005caa60();  // 5caa60                                 // 0x005ca614: jal 0x5caa60
    /* nop */                                                   // 0x005ca618: nop 
    if (v0 == 0) goto label_0x5ca644;                           // 0x005ca61c: beqz $v0, 0x5ca644
    /* nop */                                                   // 0x005ca620: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca624: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca628: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca62c: addiu $v0, $v0, 1
    goto label_0x5ca644;                                        // 0x005ca630: b 0x5ca644
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca634: sb $v0, 1($v1)
label_0x5ca638:
    func_0058d9a0();  // 58d9a0                                 // 0x005ca638: jal 0x58d9a0
    /* nop */                                                   // 0x005ca63c: nop 
    s0 = -1;                                                    // 0x005ca640: addiu $s0, $zero, -1
label_0x5ca644:
    v0 = s0;                                                    // 0x005ca644: move $v0, $s0
label_0x5ca648:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca648: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca64c: lq $s0, 0($sp)
    return;                                                     // 0x005ca650: jr $ra
    sp = sp + 0x20;                                             // 0x005ca654: addiu $sp, $sp, 0x20
}