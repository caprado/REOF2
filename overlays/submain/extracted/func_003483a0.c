void func_003483a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x003483a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x003483a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003483a8: sq $s0, 0($sp)
    a1 = *(int8_t*)(a0);                                        // 0x003483ac: lb $a1, 0($a0)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x003483b0: lb $v1, 1($a0)
    v1 = a1 & v1;                                               // 0x003483b4: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x3484d4;                           // 0x003483b8: beqz $v1, 0x3484d4
    s0 = a0;                                                    // 0x003483bc: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0x54f);                             // 0x003483c0: lbu $v1, 0x54f($s0)
    if (v1 == 0) goto label_0x3484d4;                           // 0x003483c4: beqz $v1, 0x3484d4
    a0 = 0x14;                                                  // 0x003483c8: addiu $a0, $zero, 0x14
    func_001b7a70();  // 1b7a70                                 // 0x003483cc: jal 0x1b7a70
    /* nop */                                                   // 0x003483d0: nop 
    if (v0 == 0) goto label_0x3483e8;                           // 0x003483d4: beqz $v0, 0x3483e8
    a0 = 0x15;                                                  // 0x003483d8: addiu $a0, $zero, 0x15
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x003483dc: lbu $v1, 3($s0)
    if (v1 == 0) goto label_0x3484d4;                           // 0x003483e0: beqz $v1, 0x3484d4
    /* nop */                                                   // 0x003483e4: nop 
label_0x3483e8:
    func_001b7a70();  // 1b7a70                                 // 0x003483e8: jal 0x1b7a70
    /* nop */                                                   // 0x003483ec: nop 
    if (v0 == 0) goto label_0x34840c;                           // 0x003483f0: beqz $v0, 0x34840c
    a0 = 0x19;                                                  // 0x003483f4: addiu $a0, $zero, 0x19
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x003483f8: lbu $a0, 3($s0)
    v1 = 1;                                                     // 0x003483fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x3484d4;                          // 0x00348400: beq $a0, $v1, 0x3484d4
    /* nop */                                                   // 0x00348404: nop 
    a0 = 0x19;                                                  // 0x00348408: addiu $a0, $zero, 0x19
label_0x34840c:
    func_001b7a70();  // 1b7a70                                 // 0x0034840c: jal 0x1b7a70
    /* nop */                                                   // 0x00348410: nop 
    if (v0 == 0) goto label_0x348430;                           // 0x00348414: beqz $v0, 0x348430
    a0 = 0x1a;                                                  // 0x00348418: addiu $a0, $zero, 0x1a
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0034841c: lbu $a0, 3($s0)
    v1 = 2;                                                     // 0x00348420: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x3484d4;                          // 0x00348424: beq $a0, $v1, 0x3484d4
    /* nop */                                                   // 0x00348428: nop 
    a0 = 0x1a;                                                  // 0x0034842c: addiu $a0, $zero, 0x1a
label_0x348430:
    func_001b7a70();  // 1b7a70                                 // 0x00348430: jal 0x1b7a70
    /* nop */                                                   // 0x00348434: nop 
    if (v0 == 0) goto label_0x348450;                           // 0x00348438: beqz $v0, 0x348450
    /* nop */                                                   // 0x0034843c: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00348440: lbu $a0, 3($s0)
    v1 = 3;                                                     // 0x00348444: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x3484d4;                          // 0x00348448: beq $a0, $v1, 0x3484d4
    /* nop */                                                   // 0x0034844c: nop 
label_0x348450:
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00348450: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x3484ac;                           // 0x00348454: bnez $v1, 0x3484ac
    at = 0x49 << 16;                                            // 0x00348458: lui $at, 0x49
    at = 0x3b << 16;                                            // 0x0034845c: lui $at, 0x3b
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00348460: lbu $a0, 3($s0)
    v1 = g_003b31f4;  // Global at 0x003b31f4                   // 0x00348464: lbu $v1, 0x31f4($at)
    if (a0 != v1) goto label_0x348488;                          // 0x00348468: bne $a0, $v1, 0x348488
    at = 0x49 << 16;                                            // 0x0034846c: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x00348470: lui $at, 0x49
    v1 = g_00490100;  // Global at 0x00490100                   // 0x00348474: lbu $v1, 0x100($at)
    if (v1 == 0) goto label_0x3484cc;                           // 0x00348478: beqz $v1, 0x3484cc
    a0 = s0;                                                    // 0x0034847c: move $a0, $s0
    goto label_0x3484d8;                                        // 0x00348480: b 0x3484d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00348484: ld $ra, 0x10($sp)
label_0x348488:
    v1 = g_00490101;  // Global at 0x00490101                   // 0x00348488: lbu $v1, 0x101($at)
    if (v1 != 0) goto label_0x3484d4;                           // 0x0034848c: bnez $v1, 0x3484d4
    a0 = s0 + 0x38;                                             // 0x00348490: addiu $a0, $s0, 0x38
    func_00596a60();  // 596a60                                 // 0x00348494: jal 0x596a60
    a1 = 1;                                                     // 0x00348498: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x3484c8;                           // 0x0034849c: beqz $v0, 0x3484c8
    /* nop */                                                   // 0x003484a0: nop 
    goto label_0x3484d4;                                        // 0x003484a4: b 0x3484d4
    /* nop */                                                   // 0x003484a8: nop 
label_0x3484ac:
    v1 = g_00490103;  // Global at 0x00490103                   // 0x003484ac: lbu $v1, 0x103($at)
    if (v1 != 0) goto label_0x3484d4;                           // 0x003484b0: bnez $v1, 0x3484d4
    a0 = s0 + 0x38;                                             // 0x003484b4: addiu $a0, $s0, 0x38
    func_00596a60();  // 596a60                                 // 0x003484b8: jal 0x596a60
    a1 = 1;                                                     // 0x003484bc: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x3484d4;                           // 0x003484c0: bnez $v0, 0x3484d4
    /* nop */                                                   // 0x003484c4: nop 
label_0x3484c8:
    a0 = s0;                                                    // 0x003484c8: move $a0, $s0
label_0x3484cc:
    func_0068e1f0();  // 68e1f0                                 // 0x003484cc: jal 0x68e1f0
    /* nop */                                                   // 0x003484d0: nop 
label_0x3484d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003484d4: ld $ra, 0x10($sp)
label_0x3484d8:
    s0 = *(vec128_t*)(sp);                                      // 0x003484d8: lq $s0, 0($sp)
    return;                                                     // 0x003484dc: jr $ra
    sp = sp + 0x20;                                             // 0x003484e0: addiu $sp, $sp, 0x20
}