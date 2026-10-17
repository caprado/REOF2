void func_006bf4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bf4f0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006bf4f4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bf4f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bf4fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bf500: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x6bf598;                          // 0x006bf504: beq $a1, $v1, 0x6bf598
    s0 = a0;                                                    // 0x006bf508: move $s0, $a0
    if (a1 == 0) goto label_0x6bf51c;                           // 0x006bf50c: beqz $a1, 0x6bf51c
    /* nop */                                                   // 0x006bf510: nop 
    goto label_0x6bf62c;                                        // 0x006bf514: b 0x6bf62c
    v0 = 0;                                                     // 0x006bf518: move $v0, $zero
label_0x6bf51c:
    func_005c82e0();  // 5c82e0                                 // 0x006bf51c: jal 0x5c82e0
    a1 = 0;                                                     // 0x006bf520: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006bf524: lui $at, 0x49
    v0 = g_00491354;  // Global at 0x00491354                   // 0x006bf528: lbu $v0, 0x1354($at)
    at = (v0 < 2) ? 1 : 0;                                      // 0x006bf52c: slti $at, $v0, 2
    if (at == 0) goto label_0x6bf570;                           // 0x006bf530: beqz $at, 0x6bf570
    at = 0x77 << 16;                                            // 0x006bf534: lui $at, 0x77
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x006bf538: lw $v1, 0xf88($s0)
    v0 = v1 & 0x20;                                             // 0x006bf53c: andi $v0, $v1, 0x20
    if (v0 != 0) goto label_0x6bf570;                           // 0x006bf540: bnez $v0, 0x6bf570
    v0 = v1 & 0x10;                                             // 0x006bf544: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x6bf568;                           // 0x006bf548: beqz $v0, 0x6bf568
    /* nop */                                                   // 0x006bf54c: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf550: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x006bf554: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf558: jal 0x65f360
    a1 = 2;                                                     // 0x006bf55c: addiu $a1, $zero, 2
    goto label_0x6bf62c;                                        // 0x006bf560: b 0x6bf62c
    v0 = 1;                                                     // 0x006bf564: addiu $v0, $zero, 1
label_0x6bf568:
    goto label_0x6bf62c;                                        // 0x006bf568: b 0x6bf62c
    v0 = 0;                                                     // 0x006bf56c: move $v0, $zero
label_0x6bf570:
    v0 = g_0076a510;  // Global at 0x0076a510                   // 0x006bf570: lhu $v0, -0x5af0($at)
    v0 = v0 & 0x10;                                             // 0x006bf574: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6bf628;                           // 0x006bf578: beqz $v0, 0x6bf628
    /* nop */                                                   // 0x006bf57c: nop 
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf580: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x006bf584: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf588: jal 0x65f360
    a1 = 2;                                                     // 0x006bf58c: addiu $a1, $zero, 2
    goto label_0x6bf62c;                                        // 0x006bf590: b 0x6bf62c
    v0 = 1;                                                     // 0x006bf594: addiu $v0, $zero, 1
label_0x6bf598:
    at = 0x49 << 16;                                            // 0x006bf598: lui $at, 0x49
    v0 = g_00491355;  // Global at 0x00491355                   // 0x006bf59c: lbu $v0, 0x1355($at)
    if (v0 != v1) goto label_0x6bf5bc;                          // 0x006bf5a0: bne $v0, $v1, 0x6bf5bc
    a0 = 8;                                                     // 0x006bf5a4: addiu $a0, $zero, 8
    a0 = 5;                                                     // 0x006bf5a8: addiu $a0, $zero, 5
    func_001b7f90();  // 1b7f90                                 // 0x006bf5ac: jal 0x1b7f90
    a1 = 0;                                                     // 0x006bf5b0: move $a1, $zero
    goto label_0x6bf5c4;                                        // 0x006bf5b4: b 0x6bf5c4
    /* nop */                                                   // 0x006bf5b8: nop 
label_0x6bf5bc:
    func_001b7f90();  // 1b7f90                                 // 0x006bf5bc: jal 0x1b7f90
    a1 = 0;                                                     // 0x006bf5c0: move $a1, $zero
label_0x6bf5c4:
    at = 0x39 << 16;                                            // 0x006bf5c4: lui $at, 0x39
    a0 = s0;                                                    // 0x006bf5c8: move $a0, $s0
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bf5cc: lbu $v0, -0x51d0($at)
    v0 = v0 + s0;                                               // 0x006bf5d0: addu $v0, $v0, $s0
    a1 = *(uint8_t*)((v0) + 0xc94);                             // 0x006bf5d4: lbu $a1, 0xc94($v0)
    func_005c6780();  // 5c6780                                 // 0x006bf5d8: jal 0x5c6780
    s1 = a1;                                                    // 0x006bf5dc: move $s1, $a1
    if (s1 == 0) goto label_0x6bf608;                           // 0x006bf5e0: beqz $s1, 0x6bf608
    at = 0x39 << 16;                                            // 0x006bf5e4: lui $at, 0x39
    v0 = g_0038ae30;  // Global at 0x0038ae30                   // 0x006bf5e8: lbu $v0, -0x51d0($at)
    v0 = v0 + s0;                                               // 0x006bf5ec: addu $v0, $v0, $s0
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x006bf5f0: lbu $v0, 0xc94($v0)
    if (s1 != v0) goto label_0x6bf608;                          // 0x006bf5f4: bne $s1, $v0, 0x6bf608
    a2 = s1 & 0xff;                                             // 0x006bf5f8: andi $a2, $s1, 0xff
    a0 = s0;                                                    // 0x006bf5fc: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf600: jal 0x65f360
    a1 = 2;                                                     // 0x006bf604: addiu $a1, $zero, 2
label_0x6bf608:
    a2 = *(uint8_t*)((s0) + 0xc8a);                             // 0x006bf608: lbu $a2, 0xc8a($s0)
    a0 = s0;                                                    // 0x006bf60c: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x006bf610: jal 0x65f360
    a1 = 2;                                                     // 0x006bf614: addiu $a1, $zero, 2
    at = 0x49 << 16;                                            // 0x006bf618: lui $at, 0x49
    v0 = 1;                                                     // 0x006bf61c: addiu $v0, $zero, 1
    goto label_0x6bf62c;                                        // 0x006bf620: b 0x6bf62c
    g_00491354 = 0;  // Global at 0x00491354                    // 0x006bf624: sb $zero, 0x1354($at)
label_0x6bf628:
    v0 = 0;                                                     // 0x006bf628: move $v0, $zero
label_0x6bf62c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bf62c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bf630: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bf634: lq $s0, 0($sp)
    return;                                                     // 0x006bf638: jr $ra
    sp = sp + 0x30;                                             // 0x006bf63c: addiu $sp, $sp, 0x30
}