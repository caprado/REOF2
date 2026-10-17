void func_006e5790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x70 << 16;                                            // 0x006e5790: lui $v1, 0x70
    sp = sp + -0x30;                                            // 0x006e5794: addiu $sp, $sp, -0x30
    v0 = g_007079a0;  // Global at 0x007079a0                   // 0x006e5798: lw $v0, 0x79a0($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e579c: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e57a0: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6e58cc;                           // 0x006e57a4: beqz $v0, 0x6e58cc
    *(uint64_t*)(sp) = s0;                                      // 0x006e57a8: sd $s0, 0($sp)
    g_007079a0 = 0;  // Global at 0x007079a0                    // 0x006e57ac: sw $zero, 0x79a0($v1)
    func_006e62f0();  // 6e62f0                                 // 0x006e57b0: jal 0x6e62f0
    s0 = 0x71 << 16;                                            // 0x006e57b4: lui $s0, 0x71
    v1 = 0x0070f740;  // s0 + -0x8c0                            // 0x006e57b8: addiu $v1, $s0, -0x8c0
    a1 = v0;                                                    // 0x006e57bc: move $a1, $v0
    a2 = v1;                                                    // 0x006e57c0: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006e57c4: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006e57c8: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6e583c;                           // 0x006e57cc: beqz $v0, 0x6e583c
    s1 = s0;                                                    // 0x006e57d0: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006e57d4: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e57d8: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e57dc: lui $v1, 0x6e
label_0x6e57e0:
    /* ldl $a3, 7($a1) */                                       // 0x006e57e0: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e57e4: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e57e8: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e57ec: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e57f0: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e57f4: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006e57f8: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006e57fc: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e5800: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e5804: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e5808: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e580c: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e5810: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e5814: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006e5818: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006e581c: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e5820: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e5824: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e5828: nop 
    if (a1 != v0) goto label_0x6e57e0;                          // 0x006e582c: bne $a1, $v0, 0x6e57e0
    /* nop */                                                   // 0x006e5830: nop 
    goto label_0x6e587c;                                        // 0x006e5834: b 0x6e587c
    /* nop */                                                   // 0x006e5838: nop 
label_0x6e583c:
    v0 = a1 + 0x40;                                             // 0x006e583c: addiu $v0, $a1, 0x40
    a0 = 0x6e << 16;                                            // 0x006e5840: lui $a0, 0x6e
    v1 = 0x6e << 16;                                            // 0x006e5844: lui $v1, 0x6e
label_0x6e5848:
    a3 = *(int64_t*)(a1);                                       // 0x006e5848: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006e584c: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006e5850: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006e5854: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006e5858: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006e585c: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006e5860: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006e5864: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006e5868: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006e586c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006e5870: nop 
    if (a1 != v0) goto label_0x6e5848;                          // 0x006e5874: bne $a1, $v0, 0x6e5848
    /* nop */                                                   // 0x006e5878: nop 
label_0x6e587c:
    /* ldl $a3, 7($a1) */                                       // 0x006e587c: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006e5880: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006e5884: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006e5888: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006e588c: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006e5890: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006e5894: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006e5898: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006e589c: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006e58a0: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006e58a4: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006e58a8: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006e58ac: sdr $t1, 0x10($a2)
    v0 = s1 + -0x8c0;                                           // 0x006e58b0: addiu $v0, $s1, -0x8c0
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006e58b4: sw $t2, 0x18($a2)
    a0 = a0 + 0x58e8;                                           // 0x006e58b8: addiu $a0, $a0, 0x58e8
    v1 = v1 + 0x5730;                                           // 0x006e58bc: addiu $v1, $v1, 0x5730
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006e58c0: sw $a0, 0x14($v0)
    goto label_0x6e58d0;                                        // 0x006e58c4: b 0x6e58d0
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006e58c8: sw $v1, 0x4c($v0)
label_0x6e58cc:
    s0 = 0x71 << 16;                                            // 0x006e58cc: lui $s0, 0x71
label_0x6e58d0:
    v0 = s0 + -0x8c0;                                           // 0x006e58d0: addiu $v0, $s0, -0x8c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e58d4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e58d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e58dc: ld $s0, 0($sp)
    return;                                                     // 0x006e58e0: jr $ra
    sp = sp + 0x30;                                             // 0x006e58e4: addiu $sp, $sp, 0x30
}