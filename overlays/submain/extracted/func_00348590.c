void func_00348590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00348590: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x00348594: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00348598: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034859c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x003485a0: move $s0, $a0
    func_001aefd0();  // 1aefd0                                 // 0x003485a4: jal 0x1aefd0
    a0 = 0x63;                                                  // 0x003485a8: addiu $a0, $zero, 0x63
    *(uint8_t*)((s0) + 0x198) = 0;                              // 0x003485ac: sb $zero, 0x198($s0)
    a0 = *(int8_t*)(s0);                                        // 0x003485b0: lb $a0, 0($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x003485b4: lb $v1, 1($s0)
    v1 = a0 & v1;                                               // 0x003485b8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x3486f8;                           // 0x003485bc: beqz $v1, 0x3486f8
    a0 = 0x14;                                                  // 0x003485c0: addiu $a0, $zero, 0x14
    func_001b7a70();  // 1b7a70                                 // 0x003485c4: jal 0x1b7a70
    /* nop */                                                   // 0x003485c8: nop 
    if (v0 == 0) goto label_0x3485e0;                           // 0x003485cc: beqz $v0, 0x3485e0
    a0 = 0x15;                                                  // 0x003485d0: addiu $a0, $zero, 0x15
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x003485d4: lbu $v1, 3($s0)
    if (v1 == 0) goto label_0x3486f8;                           // 0x003485d8: beqz $v1, 0x3486f8
    /* nop */                                                   // 0x003485dc: nop 
label_0x3485e0:
    func_001b7a70();  // 1b7a70                                 // 0x003485e0: jal 0x1b7a70
    /* nop */                                                   // 0x003485e4: nop 
    if (v0 == 0) goto label_0x348604;                           // 0x003485e8: beqz $v0, 0x348604
    a0 = 0x19;                                                  // 0x003485ec: addiu $a0, $zero, 0x19
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x003485f0: lbu $a0, 3($s0)
    v1 = 1;                                                     // 0x003485f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x3486f8;                          // 0x003485f8: beq $a0, $v1, 0x3486f8
    /* nop */                                                   // 0x003485fc: nop 
    a0 = 0x19;                                                  // 0x00348600: addiu $a0, $zero, 0x19
label_0x348604:
    func_001b7a70();  // 1b7a70                                 // 0x00348604: jal 0x1b7a70
    /* nop */                                                   // 0x00348608: nop 
    if (v0 == 0) goto label_0x348628;                           // 0x0034860c: beqz $v0, 0x348628
    a0 = 0x1a;                                                  // 0x00348610: addiu $a0, $zero, 0x1a
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00348614: lbu $a0, 3($s0)
    v1 = 2;                                                     // 0x00348618: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x3486f8;                          // 0x0034861c: beq $a0, $v1, 0x3486f8
    /* nop */                                                   // 0x00348620: nop 
    a0 = 0x1a;                                                  // 0x00348624: addiu $a0, $zero, 0x1a
label_0x348628:
    func_001b7a70();  // 1b7a70                                 // 0x00348628: jal 0x1b7a70
    /* nop */                                                   // 0x0034862c: nop 
    if (v0 == 0) goto label_0x348648;                           // 0x00348630: beqz $v0, 0x348648
    at = 0x3b << 16;                                            // 0x00348634: lui $at, 0x3b
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00348638: lbu $a0, 3($s0)
    v1 = 3;                                                     // 0x0034863c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x3486f8;                          // 0x00348640: beq $a0, $v1, 0x3486f8
    /* nop */                                                   // 0x00348644: nop 
label_0x348648:
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00348648: lbu $a0, 3($s0)
    v1 = g_003b31f4;  // Global at 0x003b31f4                   // 0x0034864c: lbu $v1, 0x31f4($at)
    if (a0 != v1) goto label_0x348670;                          // 0x00348650: bne $a0, $v1, 0x348670
    /* nop */                                                   // 0x00348654: nop 
    at = 0x49 << 16;                                            // 0x00348658: lui $at, 0x49
    v1 = g_00490100;  // Global at 0x00490100                   // 0x0034865c: lbu $v1, 0x100($at)
    if (v1 == 0) goto label_0x348690;                           // 0x00348660: beqz $v1, 0x348690
    /* nop */                                                   // 0x00348664: nop 
    goto label_0x3486fc;                                        // 0x00348668: b 0x3486fc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034866c: ld $ra, 0x10($sp)
label_0x348670:
    at = 0x49 << 16;                                            // 0x00348670: lui $at, 0x49
    v1 = g_00490101;  // Global at 0x00490101                   // 0x00348674: lbu $v1, 0x101($at)
    if (v1 != 0) goto label_0x3486f8;                           // 0x00348678: bnez $v1, 0x3486f8
    a0 = s0 + 0x38;                                             // 0x0034867c: addiu $a0, $s0, 0x38
    func_00596a60();  // 596a60                                 // 0x00348680: jal 0x596a60
    a1 = 1;                                                     // 0x00348684: addiu $a1, $zero, 1
    if (v0 != 0) goto label_0x3486f8;                           // 0x00348688: bnez $v0, 0x3486f8
    /* nop */                                                   // 0x0034868c: nop 
label_0x348690:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00348690: lw $v0, 0x18($s0)
    /* call function at address in v0 */                        // 0x00348694: jalr $v0
    a0 = s0;                                                    // 0x00348698: move $a0, $s0
    a0 = 1;                                                     // 0x0034869c: addiu $a0, $zero, 1
    v1 = 0x3c << 16;                                            // 0x003486a0: lui $v1, 0x3c
    *(uint8_t*)((s0) + 0x198) = a0;                             // 0x003486a4: sb $a0, 0x198($s0)
    v1 = 0x003bf590;  // v1 + -0xa70                            // 0x003486a8: addiu $v1, $v1, -0xa70
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x003486ac: lbu $a1, 3($s0)
    a0 = a1 << 6;                                               // 0x003486b0: sll $a0, $a1, 6
    a0 = a0 + a1;                                               // 0x003486b4: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x003486b8: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x003486bc: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x003486c0: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x003486c4: addu $a0, $v1, $a0
    v1 = *(int8_t*)(a0);                                        // 0x003486c8: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x3486f8;                           // 0x003486cc: beqz $v1, 0x3486f8
    /* nop */                                                   // 0x003486d0: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x003486d4: lbu $a1, 0xbb0($s0)
    v0 = 0x35 << 16;                                            // 0x003486d8: lui $v0, 0x35
    v0 = 0x00356b00;  // v0 + 0x6b00                            // 0x003486dc: addiu $v0, $v0, 0x6b00
    a2 = s0;                                                    // 0x003486e0: move $a2, $s0
    v1 = a1 << 2;                                               // 0x003486e4: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x003486e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x003486ec: sll $v1, $v1, 2
    func_00347190();  // 347190                                 // 0x003486f0: jal 0x347190
    a1 = v0 + v1;                                               // 0x003486f4: addu $a1, $v0, $v1
label_0x3486f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x003486f8: ld $ra, 0x10($sp)
label_0x3486fc:
    s0 = *(vec128_t*)(sp);                                      // 0x003486fc: lq $s0, 0($sp)
    return;                                                     // 0x00348700: jr $ra
    sp = sp + 0x20;                                             // 0x00348704: addiu $sp, $sp, 0x20
}