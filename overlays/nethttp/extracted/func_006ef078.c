void func_006ef078() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x71 << 16;                                            // 0x006ef078: lui $v1, 0x71
    sp = sp + -0x30;                                            // 0x006ef07c: addiu $sp, $sp, -0x30
    v0 = g_00708278;  // Global at 0x00708278                   // 0x006ef080: lw $v0, -0x7d88($v1)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef084: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ef088: sd $s1, 0x10($sp)
    if (v0 == 0) goto label_0x6ef1b4;                           // 0x006ef08c: beqz $v0, 0x6ef1b4
    *(uint64_t*)(sp) = s0;                                      // 0x006ef090: sd $s0, 0($sp)
    g_00708278 = 0;  // Global at 0x00708278                    // 0x006ef094: sw $zero, -0x7d88($v1)
    func_006ea658();  // 6ea658                                 // 0x006ef098: jal 0x6ea658
    s0 = 0x71 << 16;                                            // 0x006ef09c: lui $s0, 0x71
    v1 = 0x0070f8b0;  // s0 + -0x750                            // 0x006ef0a0: addiu $v1, $s0, -0x750
    a1 = v0;                                                    // 0x006ef0a4: move $a1, $v0
    a2 = v1;                                                    // 0x006ef0a8: move $a2, $v1
    v0 = a1 | a2;                                               // 0x006ef0ac: or $v0, $a1, $a2
    v0 = v0 & 7;                                                // 0x006ef0b0: andi $v0, $v0, 7
    if (v0 == 0) goto label_0x6ef124;                           // 0x006ef0b4: beqz $v0, 0x6ef124
    s1 = s0;                                                    // 0x006ef0b8: move $s1, $s0
    v0 = a1 + 0x40;                                             // 0x006ef0bc: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006ef0c0: lui $a0, 0x6f
    v1 = 0x6f << 16;                                            // 0x006ef0c4: lui $v1, 0x6f
label_0x6ef0c8:
    /* ldl $a3, 7($a1) */                                       // 0x006ef0c8: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006ef0cc: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006ef0d0: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006ef0d4: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006ef0d8: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006ef0dc: ldr $t1, 0x10($a1)
    /* ldl $t2, 0x1f($a1) */                                    // 0x006ef0e0: ldl $t2, 0x1f($a1)
    /* ldr $t2, 0x18($a1) */                                    // 0x006ef0e4: ldr $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006ef0e8: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006ef0ec: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006ef0f0: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006ef0f4: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006ef0f8: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006ef0fc: sdr $t1, 0x10($a2)
    /* sdl $t2, 0x1f($a2) */                                    // 0x006ef100: sdl $t2, 0x1f($a2)
    /* sdr $t2, 0x18($a2) */                                    // 0x006ef104: sdr $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006ef108: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006ef10c: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006ef110: nop 
    if (a1 != v0) goto label_0x6ef0c8;                          // 0x006ef114: bne $a1, $v0, 0x6ef0c8
    /* nop */                                                   // 0x006ef118: nop 
    goto label_0x6ef164;                                        // 0x006ef11c: b 0x6ef164
    /* nop */                                                   // 0x006ef120: nop 
label_0x6ef124:
    v0 = a1 + 0x40;                                             // 0x006ef124: addiu $v0, $a1, 0x40
    a0 = 0x6f << 16;                                            // 0x006ef128: lui $a0, 0x6f
    v1 = 0x6f << 16;                                            // 0x006ef12c: lui $v1, 0x6f
label_0x6ef130:
    a3 = *(int64_t*)(a1);                                       // 0x006ef130: ld $a3, 0($a1)
    t0 = *(int64_t*)((a1) + 8);                                 // 0x006ef134: ld $t0, 8($a1)
    t1 = *(int64_t*)((a1) + 0x10);                              // 0x006ef138: ld $t1, 0x10($a1)
    t2 = *(int64_t*)((a1) + 0x18);                              // 0x006ef13c: ld $t2, 0x18($a1)
    *(uint64_t*)(a2) = a3;                                      // 0x006ef140: sd $a3, 0($a2)
    *(uint64_t*)((a2) + 8) = t0;                                // 0x006ef144: sd $t0, 8($a2)
    *(uint64_t*)((a2) + 0x10) = t1;                             // 0x006ef148: sd $t1, 0x10($a2)
    *(uint64_t*)((a2) + 0x18) = t2;                             // 0x006ef14c: sd $t2, 0x18($a2)
    a1 = a1 + 0x20;                                             // 0x006ef150: addiu $a1, $a1, 0x20
    a2 = a2 + 0x20;                                             // 0x006ef154: addiu $a2, $a2, 0x20
    /* nop */                                                   // 0x006ef158: nop 
    if (a1 != v0) goto label_0x6ef130;                          // 0x006ef15c: bne $a1, $v0, 0x6ef130
    /* nop */                                                   // 0x006ef160: nop 
label_0x6ef164:
    /* ldl $a3, 7($a1) */                                       // 0x006ef164: ldl $a3, 7($a1)
    /* ldr $a3, 0($a1) */                                       // 0x006ef168: ldr $a3, 0($a1)
    /* ldl $t0, 0xf($a1) */                                     // 0x006ef16c: ldl $t0, 0xf($a1)
    /* ldr $t0, 8($a1) */                                       // 0x006ef170: ldr $t0, 8($a1)
    /* ldl $t1, 0x17($a1) */                                    // 0x006ef174: ldl $t1, 0x17($a1)
    /* ldr $t1, 0x10($a1) */                                    // 0x006ef178: ldr $t1, 0x10($a1)
    t2 = *(int32_t*)((a1) + 0x18);                              // 0x006ef17c: lw $t2, 0x18($a1)
    /* sdl $a3, 7($a2) */                                       // 0x006ef180: sdl $a3, 7($a2)
    /* sdr $a3, 0($a2) */                                       // 0x006ef184: sdr $a3, 0($a2)
    /* sdl $t0, 0xf($a2) */                                     // 0x006ef188: sdl $t0, 0xf($a2)
    /* sdr $t0, 8($a2) */                                       // 0x006ef18c: sdr $t0, 8($a2)
    /* sdl $t1, 0x17($a2) */                                    // 0x006ef190: sdl $t1, 0x17($a2)
    /* sdr $t1, 0x10($a2) */                                    // 0x006ef194: sdr $t1, 0x10($a2)
    v0 = s1 + -0x750;                                           // 0x006ef198: addiu $v0, $s1, -0x750
    *(uint32_t*)((a2) + 0x18) = t2;                             // 0x006ef19c: sw $t2, 0x18($a2)
    a0 = a0 + -0xe30;                                           // 0x006ef1a0: addiu $a0, $a0, -0xe30
    v1 = v1 + -0xfb8;                                           // 0x006ef1a4: addiu $v1, $v1, -0xfb8
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x006ef1a8: sw $a0, 0x14($v0)
    goto label_0x6ef1b8;                                        // 0x006ef1ac: b 0x6ef1b8
    *(uint32_t*)((v0) + 0x4c) = v1;                             // 0x006ef1b0: sw $v1, 0x4c($v0)
label_0x6ef1b4:
    s0 = 0x71 << 16;                                            // 0x006ef1b4: lui $s0, 0x71
label_0x6ef1b8:
    v0 = s0 + -0x750;                                           // 0x006ef1b8: addiu $v0, $s0, -0x750
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef1bc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ef1c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ef1c4: ld $s0, 0($sp)
    return;                                                     // 0x006ef1c8: jr $ra
    sp = sp + 0x30;                                             // 0x006ef1cc: addiu $sp, $sp, 0x30
}