void func_006e6768() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006e6768: lui $v1, 0x70
    sp = sp + -0x30;                                            // 0x006e676c: addiu $sp, $sp, -0x30
    v0 = g_00707a10;  // Global at 0x00707a10                   // 0x006e6770: lw $v0, 0x7a10($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e6774: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e6778: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6e68a4;                           // 0x006e677c: beqz $v0, 0x6e68a4
    *(uint64_t*)(sp) = s0;                                      // 0x006e6780: sd $s0, 0($sp)
    g_00707a10 = 0;  // Global at 0x00707a10                    // 0x006e6784: sw $zero, 0x7a10($v1)
    func_006e8580();  // 6e8580                                 // 0x006e6788: jal 0x6e8580
    s0 = 0x71 << 16;                                            // 0x006e678c: lui $s0, 0x71
    v1 = 0x0070f7a0;  // s0 + -0x860                            // 0x006e6790: addiu $v1, $s0, -0x860
    a1 = v0;                                                    // 0x006e6794: move $a1, $v0
    a2 = v1;                                                    // 0x006e6798: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006e679c: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006e67a0: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6e6814;                           // 0x006e67a4: beqz $v0, 0x6e6814
    s1 = s0;                                                    // 0x006e67a8: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006e67ac: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e67b0: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e67b4: lui $v1, 0x6e
label_0x6e67b8:
    /* ldl $a3, 7($a1) */                                       // 0x006e67b8: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e67bc: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e67c0: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e67c4: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e67c8: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e67cc: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006e67d0: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006e67d4: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e67d8: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e67dc: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e67e0: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e67e4: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e67e8: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e67ec: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006e67f0: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006e67f4: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e67f8: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e67fc: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e6800: nop 
    if (a1 != v0) goto label_0x6e67b8;                          // 0x006e6804: bne $a1, $v0, 0x6e67b8
    /* nop */                                                   // 0x006e6808: nop 
    goto label_0x6e6854;                                        // 0x006e680c: b 0x6e6854
    /* nop */                                                   // 0x006e6810: nop 
label_0x6e6814:
    v0 = a1 + 0x40;                                             // 0x006e6814: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e6818: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e681c: lui $v1, 0x6e
label_0x6e6820:
    a3 = *(int64_t*)(a1);                                       // 0x006e6820: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006e6824: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006e6828: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006e682c: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006e6830: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006e6834: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006e6838: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006e683c: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e6840: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e6844: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e6848: nop 
    if (a1 != v0) goto label_0x6e6820;                          // 0x006e684c: bne $a1, $v0, 0x6e6820
    /* nop */                                                   // 0x006e6850: nop 
label_0x6e6854:
    /* ldl $a3, 7($a1) */                                       // 0x006e6854: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e6858: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e685c: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e6860: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e6864: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e6868: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006e686c: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e6870: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e6874: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e6878: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e687c: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e6880: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e6884: sdr $t1, 0x10($a2)
    v0 = s1 + -0x860;                                           // 0x006e6888: addiu $v0, $s1, -0x860
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006e688c: sw $t2, 0x18($a2)
    a0 = a0 + 0x68c0;                                           // 0x006e6890: addiu $a0, $a0, 0x68c0
    v1 = v1 + 0x6738;                                           // 0x006e6894: addiu $v1, $v1, 0x6738
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006e6898: sw $a0, 0x14($v0)
    goto label_0x6e68a8;                                        // 0x006e689c: b 0x6e68a8
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006e68a0: sw $v1, 0x4c($v0)
label_0x6e68a4:
    s0 = 0x71 << 16;                                            // 0x006e68a4: lui $s0, 0x71
label_0x6e68a8:
    v0 = s0 + -0x860;                                           // 0x006e68a8: addiu $v0, $s0, -0x860
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e68ac: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e68b0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e68b4: ld $s0, 0($sp)
    return;                                                     // 0x006e68b8: jr $ra
    sp = sp + 0x30;                                             // 0x006e68bc: addiu $sp, $sp, 0x30
}