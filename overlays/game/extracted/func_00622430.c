void func_00622430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00622430: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00622434: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00622438: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x0062243c: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x622460;                           // 0x00622440: bnez $v0, 0x622460
    s0 = a0;                                                    // 0x00622444: move $s0, $a0
    func_00623720();  // 623720                                 // 0x00622448: jal 0x623720
    /* nop */                                                   // 0x0062244c: nop 
    if (v0 == 0) goto label_0x622460;                           // 0x00622450: beqz $v0, 0x622460
    /* nop */                                                   // 0x00622454: nop 
    goto label_0x622554;                                        // 0x00622458: b 0x622554
    v0 = 1;                                                     // 0x0062245c: addiu $v0, $zero, 1
label_0x622460:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00622460: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622484;                           // 0x00622464: bnez $v0, 0x622484
    a0 = s0;                                                    // 0x00622468: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x0062246c: jal 0x623e60
    /* nop */                                                   // 0x00622470: nop 
    if (v0 == 0) goto label_0x622484;                           // 0x00622474: beqz $v0, 0x622484
    /* nop */                                                   // 0x00622478: nop 
    goto label_0x622554;                                        // 0x0062247c: b 0x622554
    v0 = 1;                                                     // 0x00622480: addiu $v0, $zero, 1
label_0x622484:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00622484: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x00622488: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x6224c8;                           // 0x0062248c: bnez $v0, 0x6224c8
    /* nop */                                                   // 0x00622490: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x00622494: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x00622498: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x6224c8;                           // 0x0062249c: beqz $v0, 0x6224c8
    v1 = 1;                                                     // 0x006224a0: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x006224a4: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006224a8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006224ac: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006224b0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006224b4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006224b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006224bc: sb $zero, 0xb($s0)
    goto label_0x622554;                                        // 0x006224c0: b 0x622554
    v0 = 1;                                                     // 0x006224c4: addiu $v0, $zero, 1
label_0x6224c8:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006224c8: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x006224cc: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6224fc;                           // 0x006224d0: bnez $v0, 0x6224fc
    v1 = 1;                                                     // 0x006224d4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x006224d8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006224dc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006224e0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006224e4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006224e8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006224ec: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006224f0: sb $zero, 0xb($s0)
    goto label_0x622554;                                        // 0x006224f4: b 0x622554
    v0 = 1;                                                     // 0x006224f8: addiu $v0, $zero, 1
label_0x6224fc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006224fc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x622520;                           // 0x00622500: bnez $v0, 0x622520
    a0 = s0;                                                    // 0x00622504: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00622508: jal 0x622be0
    a1 = 1;                                                     // 0x0062250c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x622520;                           // 0x00622510: beqz $v0, 0x622520
    /* nop */                                                   // 0x00622514: nop 
    goto label_0x622554;                                        // 0x00622518: b 0x622554
    v0 = 1;                                                     // 0x0062251c: addiu $v0, $zero, 1
label_0x622520:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00622520: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x00622524: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x622554;                           // 0x00622528: beqz $v0, 0x622554
    v0 = 0;                                                     // 0x0062252c: move $v0, $zero
    v1 = 1;                                                     // 0x00622530: addiu $v1, $zero, 1
    v0 = 0x53;                                                  // 0x00622534: addiu $v0, $zero, 0x53
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00622538: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0062253c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00622540: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00622544: sb $v1, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00622548: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0062254c: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x00622550: addiu $v0, $zero, 1
label_0x622554:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00622554: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00622558: lq $s0, 0($sp)
    return;                                                     // 0x0062255c: jr $ra
    sp = sp + 0x20;                                             // 0x00622560: addiu $sp, $sp, 0x20
}