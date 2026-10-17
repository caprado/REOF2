void func_006f85d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x71 << 16;                                            // 0x006f85d8: lui $v1, 0x71
    sp = sp + -0x30;                                            // 0x006f85dc: addiu $sp, $sp, -0x30
    v0 = g_007089b8;  // Global at 0x007089b8                   // 0x006f85e0: lw $v0, -0x7648($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f85e4: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f85e8: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6f8714;                           // 0x006f85ec: beqz $v0, 0x6f8714
    *(uint64_t*)(sp) = s0;                                      // 0x006f85f0: sd $s0, 0($sp)
    g_007089b8 = 0;  // Global at 0x007089b8                    // 0x006f85f4: sw $zero, -0x7648($v1)
    func_006f9898();  // 6f9898                                 // 0x006f85f8: jal 0x6f9898
    s0 = 0x71 << 16;                                            // 0x006f85fc: lui $s0, 0x71
    v1 = 0x0070f910;  // s0 + -0x6f0                            // 0x006f8600: addiu $v1, $s0, -0x6f0
    a1 = v0;                                                    // 0x006f8604: move $a1, $v0
    a2 = v1;                                                    // 0x006f8608: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006f860c: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006f8610: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6f8684;                           // 0x006f8614: beqz $v0, 0x6f8684
    s1 = s0;                                                    // 0x006f8618: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006f861c: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006f8620: lui $a0, 0x6f
    v1 = 0x70 << 16;                                            // 0x006f8624: lui $v1, 0x70
label_0x6f8628:
    /* ldl $a3, 7($a1) */                                       // 0x006f8628: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f862c: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006f8630: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006f8634: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006f8638: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006f863c: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006f8640: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006f8644: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006f8648: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006f864c: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006f8650: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006f8654: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006f8658: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006f865c: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006f8660: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006f8664: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006f8668: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006f866c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006f8670: nop 
    if (a1 != v0) goto label_0x6f8628;                          // 0x006f8674: bne $a1, $v0, 0x6f8628
    /* nop */                                                   // 0x006f8678: nop 
    goto label_0x6f86c4;                                        // 0x006f867c: b 0x6f86c4
    /* nop */                                                   // 0x006f8680: nop 
label_0x6f8684:
    v0 = a1 + 0x40;                                             // 0x006f8684: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006f8688: lui $a0, 0x6f
    v1 = 0x70 << 16;                                            // 0x006f868c: lui $v1, 0x70
label_0x6f8690:
    a3 = *(int64_t*)(a1);                                       // 0x006f8690: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006f8694: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006f8698: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006f869c: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006f86a0: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006f86a4: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006f86a8: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006f86ac: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006f86b0: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006f86b4: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006f86b8: nop 
    if (a1 != v0) goto label_0x6f8690;                          // 0x006f86bc: bne $a1, $v0, 0x6f8690
    /* nop */                                                   // 0x006f86c0: nop 
label_0x6f86c4:
    /* ldl $a3, 7($a1) */                                       // 0x006f86c4: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f86c8: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006f86cc: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006f86d0: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006f86d4: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006f86d8: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006f86dc: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006f86e0: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006f86e4: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006f86e8: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006f86ec: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006f86f0: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006f86f4: sdr $t1, 0x10($a2)
    v0 = s1 + -0x6f0;                                           // 0x006f86f8: addiu $v0, $s1, -0x6f0
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006f86fc: sw $t2, 0x18($a2)
    a0 = a0 + -0xe30;                                           // 0x006f8700: addiu $a0, $a0, -0xe30
    v1 = v1 + -0x7a58;                                          // 0x006f8704: addiu $v1, $v1, -0x7a58
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006f8708: sw $a0, 0x14($v0)
    goto label_0x6f8718;                                        // 0x006f870c: b 0x6f8718
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006f8710: sw $v1, 0x4c($v0)
label_0x6f8714:
    s0 = 0x71 << 16;                                            // 0x006f8714: lui $s0, 0x71
label_0x6f8718:
    v0 = s0 + -0x6f0;                                           // 0x006f8718: addiu $v0, $s0, -0x6f0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f871c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8720: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8724: ld $s0, 0($sp)
    return;                                                     // 0x006f8728: jr $ra
    sp = sp + 0x30;                                             // 0x006f872c: addiu $sp, $sp, 0x30
}