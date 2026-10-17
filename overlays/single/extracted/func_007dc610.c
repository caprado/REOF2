void func_007dc610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x007dc610: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x007dc614: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007dc618: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007dc61c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007dc620: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dc624: sq $s0, 0($sp)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x007dc628: lhu $v1, 0x37bc($at)
    if (v1 != a2) goto label_0x7dc640;                          // 0x007dc62c: bne $v1, $a2, 0x7dc640
    s0 = a0;                                                    // 0x007dc630: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x107c);                            // 0x007dc634: lw $v1, 0x107c($s0)
    if (v1 != 0) goto label_0x7dc784;                           // 0x007dc638: bnez $v1, 0x7dc784
    /* nop */                                                   // 0x007dc63c: nop 
label_0x7dc640:
    at = 0x31 << 16;                                            // 0x007dc640: lui $at, 0x31
    v0 = 0x49 << 16;                                            // 0x007dc644: lui $v0, 0x49
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x007dc648: lhu $a0, 0x37ba($at)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007dc64c: addiu $v0, $v0, 0x110
    v0 = v0 + a1;                                               // 0x007dc650: addu $v0, $v0, $a1
    at = 0x49 << 16;                                            // 0x007dc654: lui $at, 0x49
    a3 = g_0049135a;  // Global at 0x0049135a                   // 0x007dc658: lbu $a3, 0x135a($at)
    func_007eddf0();  // 7eddf0                                 // 0x007dc65c: jal 0x7eddf0
    a2 = *(uint8_t*)(v0);                                       // 0x007dc660: lbu $a2, 0($v0)
    v0 = v0 << 1;                                               // 0x007dc664: sll $v0, $v0, 1
    s1 = v0 + 1;                                                // 0x007dc668: addiu $s1, $v0, 1
    if (s1 == 0) goto label_0x7dc6a4;                           // 0x007dc66c: beqz $s1, 0x7dc6a4
    v0 = s1;                                                    // 0x007dc670: move $v0, $s1
    func_001ae5c0();  // 1ae5c0                                 // 0x007dc674: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007dc678: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007dc67c: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x7dc6a0;                           // 0x007dc680: beqz $v0, 0x7dc6a0
    /* nop */                                                   // 0x007dc684: nop 
    lo = v0 / s1; hi = v0 % s1;                                 // 0x007dc688: div $zero, $v0, $s1
    /* nop */                                                   // 0x007dc68c: nop 
    /* nop */                                                   // 0x007dc690: nop 
    v0 = hi;                                                    // 0x007dc694: mfhi $v0
    goto label_0x7dc6a8;                                        // 0x007dc698: b 0x7dc6a8
    at = (v0 < 2) ? 1 : 0;                                      // 0x007dc69c: slti $at, $v0, 2
label_0x7dc6a0:
    v0 = 0;                                                     // 0x007dc6a0: move $v0, $zero
label_0x7dc6a4:
    at = (v0 < 2) ? 1 : 0;                                      // 0x007dc6a4: slti $at, $v0, 2
label_0x7dc6a8:
    if (at != 0) goto label_0x7dc6b8;                           // 0x007dc6a8: bnez $at, 0x7dc6b8
    a1 = v0 + -1;                                               // 0x007dc6ac: addiu $a1, $v0, -1
    func_007e6bc0();  // 7e6bc0                                 // 0x007dc6b0: jal 0x7e6bc0
    a0 = s0;                                                    // 0x007dc6b4: move $a0, $s0
label_0x7dc6b8:
    v1 = *(uint8_t*)((s0) + 0x10d0);                            // 0x007dc6b8: lbu $v1, 0x10d0($s0)
    v0 = 0x0024ab48;  // gp-0x65a8                              // 0x007dc6bc: addiu $v0, $gp, -0x65a8
    v0 = v0 + v1;                                               // 0x007dc6c0: addu $v0, $v0, $v1
    if (s1 == 0) goto label_0x7dc6fc;                           // 0x007dc6c4: beqz $s1, 0x7dc6fc
    s2 = *(int8_t*)(v0);                                        // 0x007dc6c8: lb $s2, 0($v0)
    func_001ae5c0();  // 1ae5c0                                 // 0x007dc6cc: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007dc6d0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007dc6d4: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x7dc6f8;                           // 0x007dc6d8: beqz $v0, 0x7dc6f8
    /* nop */                                                   // 0x007dc6dc: nop 
    lo = v0 / s1; hi = v0 % s1;                                 // 0x007dc6e0: div $zero, $v0, $s1
    /* nop */                                                   // 0x007dc6e4: nop 
    /* nop */                                                   // 0x007dc6e8: nop 
    s1 = hi;                                                    // 0x007dc6ec: mfhi $s1
    goto label_0x7dc700;                                        // 0x007dc6f0: b 0x7dc700
    at = (s1 < 2) ? 1 : 0;                                      // 0x007dc6f4: slti $at, $s1, 2
label_0x7dc6f8:
    s1 = 0;                                                     // 0x007dc6f8: move $s1, $zero
label_0x7dc6fc:
    at = (s1 < 2) ? 1 : 0;                                      // 0x007dc6fc: slti $at, $s1, 2
label_0x7dc700:
    if (at != 0) goto label_0x7dc728;                           // 0x007dc700: bnez $at, 0x7dc728
    a0 = s0;                                                    // 0x007dc704: move $a0, $s0
    v0 = s1 + -1;                                               // 0x007dc708: addiu $v0, $s1, -1
    a0 = s0;                                                    // 0x007dc70c: move $a0, $s0
    v0 = lo = (uint64_t)v0 * s2; hi = high32;                   // 0x007dc710: mult $v0, $v0, $s2
    a2 = 0;                                                     // 0x007dc714: move $a2, $zero
    a1 = (int64_t)v0 << 0x30;                                   // 0x007dc718: dsll32 $a1, $v0, 0x10
    func_00633860();  // 633860                                 // 0x007dc71c: jal 0x633860
    a1 = (int64_t)a1 >> 0x30;                                   // 0x007dc720: dsra32 $a1, $a1, 0x10
    a0 = s0;                                                    // 0x007dc724: move $a0, $s0
label_0x7dc728:
    func_007e52e0();  // 7e52e0                                 // 0x007dc728: jal 0x7e52e0
    /* nop */                                                   // 0x007dc72c: nop 
    a0 = s0;                                                    // 0x007dc730: move $a0, $s0
    func_007e5f80();  // 7e5f80                                 // 0x007dc734: jal 0x7e5f80
    a1 = s0 + 0x10ad;                                           // 0x007dc738: addiu $a1, $s0, 0x10ad
    v0 = (int64_t)v0 << 0x38;                                   // 0x007dc73c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007dc740: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7dc75c;                           // 0x007dc744: beqz $v0, 0x7dc75c
    a0 = s0;                                                    // 0x007dc748: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0x10ad);                            // 0x007dc74c: lbu $a1, 0x10ad($s0)
    func_007e65c0();  // 7e65c0                                 // 0x007dc750: jal 0x7e65c0
    a0 = s0;                                                    // 0x007dc754: move $a0, $s0
    a0 = s0;                                                    // 0x007dc758: move $a0, $s0
label_0x7dc75c:
    a1 = s0 + 0xc8c;                                            // 0x007dc75c: addiu $a1, $s0, 0xc8c
    func_007e66a0();  // 7e66a0                                 // 0x007dc760: jal 0x7e66a0
    a2 = s0 + 0x10ae;                                           // 0x007dc764: addiu $a2, $s0, 0x10ae
    v1 = (int64_t)v0 << 0x38;                                   // 0x007dc768: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007dc76c: dsra32 $v1, $v1, 0x18
    if (v1 == 0) goto label_0x7dc784;                           // 0x007dc770: beqz $v1, 0x7dc784
    /* nop */                                                   // 0x007dc774: nop 
    a1 = *(uint8_t*)((s0) + 0x10ae);                            // 0x007dc778: lbu $a1, 0x10ae($s0)
    func_007e6950();  // 7e6950                                 // 0x007dc77c: jal 0x7e6950
    a0 = s0;                                                    // 0x007dc780: move $a0, $s0
label_0x7dc784:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007dc784: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007dc788: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007dc78c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dc790: lq $s0, 0($sp)
    return;                                                     // 0x007dc794: jr $ra
    sp = sp + 0x40;                                             // 0x007dc798: addiu $sp, $sp, 0x40
}