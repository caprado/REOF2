void func_006f9408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006f9408: lui $v1, 0x74
    sp = sp + -0x30;                                            // 0x006f940c: addiu $sp, $sp, -0x30
    v0 = g_00744ec8;  // Global at 0x00744ec8                   // 0x006f9410: lw $v0, 0x4ec8($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f9414: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f9418: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6f9544;                           // 0x006f941c: beqz $v0, 0x6f9544
    *(uint64_t*)(sp) = s0;                                      // 0x006f9420: sd $s0, 0($sp)
    g_00744ec8 = 0;  // Global at 0x00744ec8                    // 0x006f9424: sw $zero, 0x4ec8($v1)
    func_006fa6c8();  // 6fa6c8                                 // 0x006f9428: jal 0x6fa6c8
    s0 = 0x7c << 16;                                            // 0x006f942c: lui $s0, 0x7c
    v1 = 0x007c1018;  // s0 + 0x1018                            // 0x006f9430: addiu $v1, $s0, 0x1018
    a1 = v0;                                                    // 0x006f9434: move $a1, $v0
    a2 = v1;                                                    // 0x006f9438: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006f943c: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006f9440: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6f94b4;                           // 0x006f9444: beqz $v0, 0x6f94b4
    s1 = s0;                                                    // 0x006f9448: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006f944c: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006f9450: lui $a0, 0x6f
    v1 = 0x70 << 16;                                            // 0x006f9454: lui $v1, 0x70
label_0x6f9458:
    /* ldl $a3, 7($a1) */                                       // 0x006f9458: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f945c: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006f9460: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006f9464: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006f9468: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006f946c: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006f9470: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006f9474: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006f9478: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006f947c: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006f9480: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006f9484: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006f9488: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006f948c: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006f9490: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006f9494: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006f9498: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006f949c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006f94a0: nop 
    if (a1 != v0) goto label_0x6f9458;                          // 0x006f94a4: bne $a1, $v0, 0x6f9458
    /* nop */                                                   // 0x006f94a8: nop 
    goto label_0x6f94f4;                                        // 0x006f94ac: b 0x6f94f4
    /* nop */                                                   // 0x006f94b0: nop 
label_0x6f94b4:
    v0 = a1 + 0x40;                                             // 0x006f94b4: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006f94b8: lui $a0, 0x6f
    v1 = 0x70 << 16;                                            // 0x006f94bc: lui $v1, 0x70
label_0x6f94c0:
    a3 = *(int64_t*)(a1);                                       // 0x006f94c0: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006f94c4: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006f94c8: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006f94cc: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006f94d0: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006f94d4: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006f94d8: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006f94dc: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006f94e0: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006f94e4: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006f94e8: nop 
    if (a1 != v0) goto label_0x6f94c0;                          // 0x006f94ec: bne $a1, $v0, 0x6f94c0
    /* nop */                                                   // 0x006f94f0: nop 
label_0x6f94f4:
    /* ldl $a3, 7($a1) */                                       // 0x006f94f4: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006f94f8: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006f94fc: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006f9500: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006f9504: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006f9508: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006f950c: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006f9510: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006f9514: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006f9518: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006f951c: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006f9520: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006f9524: sdr $t1, 0x10($a2)
    v0 = s1 + 0x1018;                                           // 0x006f9528: addiu $v0, $s1, 0x1018
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006f952c: sw $t2, 0x18($a2)
    a0 = a0 + 0;                                                // 0x006f9530: addiu $a0, $a0, 0
    v1 = v1 + -0x6c28;                                          // 0x006f9534: addiu $v1, $v1, -0x6c28
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006f9538: sw $a0, 0x14($v0)
    goto label_0x6f9548;                                        // 0x006f953c: b 0x6f9548
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006f9540: sw $v1, 0x4c($v0)
label_0x6f9544:
    s0 = 0x7c << 16;                                            // 0x006f9544: lui $s0, 0x7c
label_0x6f9548:
    v0 = s0 + 0x1018;                                           // 0x006f9548: addiu $v0, $s0, 0x1018
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f954c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f9550: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f9554: ld $s0, 0($sp)
    return;                                                     // 0x006f9558: jr $ra
    sp = sp + 0x30;                                             // 0x006f955c: addiu $sp, $sp, 0x30
}