void func_005d2710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d2710: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d2714: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d2718: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d271c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005d2720: lb $a1, 0x10($a0)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x005d2724: sltiu $at, $a1, 8
    if (at == 0) goto label_0x5d286c;                           // 0x005d2728: beqz $at, 0x5d286c
    s0 = a0;                                                    // 0x005d272c: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005d2730: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005d2734: sll $v1, $a1, 2
    a0 = 0x005fd320;  // a0 + -0x2ce0                           // 0x005d2738: addiu $a0, $a0, -0x2ce0
    v1 = v1 + a0;                                               // 0x005d273c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d2740: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d2744: jr $v1
    /* nop */                                                   // 0x005d2748: nop 
    at = 0x63 << 16;                                            // 0x005d274c: lui $at, 0x63
    func_0054de20();  // 54de20                                 // 0x005d2750: jal 0x54de20
    s1 = g_0062d880;  // Global at 0x0062d880                   // 0x005d2754: lbu $s1, -0x2780($at)
    a1 = 0x5d << 16;                                            // 0x005d2758: lui $a1, 0x5d
    a0 = s1 & 0xffff;                                           // 0x005d275c: andi $a0, $s1, 0xffff
    func_0055b640();  // 55b640                                 // 0x005d2760: jal 0x55b640
    a1 = 0x005d3530;  // a1 + 0x3530                            // 0x005d2764: addiu $a1, $a1, 0x3530
    *(uint8_t*)((s0) + 0x4af) = 0;                              // 0x005d2768: sb $zero, 0x4af($s0)
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005d276c: lb $v0, 0x10($s0)
    v0 = v0 + 1;                                                // 0x005d2770: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d2774: sb $v0, 0x10($s0)
    func_0054de40();  // 54de40                                 // 0x005d2778: jal 0x54de40
    /* nop */                                                   // 0x005d277c: nop 
    goto label_0x5d2870;                                        // 0x005d2780: b 0x5d2870
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d2784: ld $ra, 0x20($sp)
    at = 0x63 << 16;                                            // 0x005d2788: lui $at, 0x63
    func_0054de20();  // 54de20                                 // 0x005d278c: jal 0x54de20
    s1 = g_0062d880;  // Global at 0x0062d880                   // 0x005d2790: lbu $s1, -0x2780($at)
    a1 = 0x5d << 16;                                            // 0x005d2794: lui $a1, 0x5d
    a0 = s1 & 0xffff;                                           // 0x005d2798: andi $a0, $s1, 0xffff
    func_0055a320();  // 55a320                                 // 0x005d279c: jal 0x55a320
    a1 = 0x005d35e0;  // a1 + 0x35e0                            // 0x005d27a0: addiu $a1, $a1, 0x35e0
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005d27a4: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005d27a8: addiu $v1, $v1, 1
    goto label_0x5d286c;                                        // 0x005d27ac: b 0x5d286c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d27b0: sb $v1, 0x10($s0)
    func_0054de40();  // 54de40                                 // 0x005d27b4: jal 0x54de40
    /* nop */                                                   // 0x005d27b8: nop 
    goto label_0x5d286c;                                        // 0x005d27bc: b 0x5d286c
    /* nop */                                                   // 0x005d27c0: nop 
    v1 = a1 + 1;                                                // 0x005d27c4: addiu $v1, $a1, 1
    goto label_0x5d286c;                                        // 0x005d27c8: b 0x5d286c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005d27cc: sb $v1, 0x10($s0)
    func_0054de20();  // 54de20                                 // 0x005d27d0: jal 0x54de20
    /* nop */                                                   // 0x005d27d4: nop 
    v0 = 0x17;                                                  // 0x005d27d8: addiu $v0, $zero, 0x17
    a1 = 0x5d << 16;                                            // 0x005d27dc: lui $a1, 0x5d
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d27e0: sb $v0, 0x42b($s0)
    a0 = 1;                                                     // 0x005d27e4: addiu $a0, $zero, 1
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005d27e8: lb $v0, 0x10($s0)
    a1 = 0x005d3680;  // a1 + 0x3680                            // 0x005d27ec: addiu $a1, $a1, 0x3680
    v0 = v0 + 1;                                                // 0x005d27f0: addiu $v0, $v0, 1
    func_0055f930();  // 55f930                                 // 0x005d27f4: jal 0x55f930
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005d27f8: sb $v0, 0x10($s0)
    goto label_0x5d286c;                                        // 0x005d27fc: b 0x5d286c
    /* nop */                                                   // 0x005d2800: nop 
    func_0054de40();  // 54de40                                 // 0x005d2804: jal 0x54de40
    /* nop */                                                   // 0x005d2808: nop 
    goto label_0x5d286c;                                        // 0x005d280c: b 0x5d286c
    /* nop */                                                   // 0x005d2810: nop 
    v1 = *(int8_t*)((s0) + 0x976);                              // 0x005d2814: lb $v1, 0x976($s0)
    if (v1 == 0) goto label_0x5d2844;                           // 0x005d2818: beqz $v1, 0x5d2844
    at = 0x31 << 16;                                            // 0x005d281c: lui $at, 0x31
    a0 = 0x708;                                                 // 0x005d2820: addiu $a0, $zero, 0x708
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x005d2824: lbu $a1, 0x37ac($at)
    v1 = 0xe10;                                                 // 0x005d2828: addiu $v1, $zero, 0xe10
    if (a1 == 0) a0 = v1;                                       // 0x005d282c: movz $a0, $v1, $a1
    *(uint32_t*)((s0) + 0x984) = a0;                            // 0x005d2830: sw $a0, 0x984($s0)
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005d2834: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005d2838: addiu $v1, $v1, 1
    goto label_0x5d2850;                                        // 0x005d283c: b 0x5d2850
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005d2840: sb $v1, 0xf($s0)
label_0x5d2844:
    v1 = *(int8_t*)((s0) + 0xf);                                // 0x005d2844: lb $v1, 0xf($s0)
    v1 = v1 + 1;                                                // 0x005d2848: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xf) = v1;                               // 0x005d284c: sb $v1, 0xf($s0)
label_0x5d2850:
    *(uint8_t*)((s0) + 0x10) = 0;                               // 0x005d2850: sb $zero, 0x10($s0)
    a0 = 1;                                                     // 0x005d2854: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 0x45a) = a0;                             // 0x005d2858: sb $a0, 0x45a($s0)
    v1 = 0x708;                                                 // 0x005d285c: addiu $v1, $zero, 0x708
    *(uint16_t*)((s0) + 0x13f4) = v1;                           // 0x005d2860: sh $v1, 0x13f4($s0)
    *(uint8_t*)((s0) + 0x13f6) = 0;                             // 0x005d2864: sb $zero, 0x13f6($s0)
    *(uint8_t*)((s0) + 0x13f7) = a0;                            // 0x005d2868: sb $a0, 0x13f7($s0)
label_0x5d286c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d286c: ld $ra, 0x20($sp)
label_0x5d2870:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2870: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2874: lq $s0, 0($sp)
    return;                                                     // 0x005d2878: jr $ra
    sp = sp + 0x30;                                             // 0x005d287c: addiu $sp, $sp, 0x30
}