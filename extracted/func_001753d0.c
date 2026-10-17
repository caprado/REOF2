void func_001753d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001753d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001753d4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001753d8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001753dc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001753e0: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x001753e4: jal 0x169af0
    s1 = a1;                                                    // 0x001753e8: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x001753ec: lui $a1, 0xff00
    if (v0 == 0) goto label_0x175410;                           // 0x001753f0: beqz $v0, 0x175410
    a0 = 0;                                                     // 0x001753f4: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001753f8: ld $s0, 0($sp)
    a1 = 0xff000119;  // a1 | 0x119                             // 0x001753fc: ori $a1, $a1, 0x119
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175400: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00175404: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00175408: j 0x1698d0
    sp = sp + 0x20;                                             // 0x0017540c: addiu $sp, $sp, 0x20
label_0x175410:
    /* ldl $v1, 0x953($s0) */                                   // 0x00175410: ldl $v1, 0x953($s0)
    /* ldr $v1, 0x94c($s0) */                                   // 0x00175414: ldr $v1, 0x94c($s0)
    /* ldl $a0, 0x95b($s0) */                                   // 0x00175418: ldl $a0, 0x95b($s0)
    /* ldr $a0, 0x954($s0) */                                   // 0x0017541c: ldr $a0, 0x954($s0)
    /* ldl $a1, 0x963($s0) */                                   // 0x00175420: ldl $a1, 0x963($s0)
    /* ldr $a1, 0x95c($s0) */                                   // 0x00175424: ldr $a1, 0x95c($s0)
    /* ldl $a2, 0x96b($s0) */                                   // 0x00175428: ldl $a2, 0x96b($s0)
    /* ldr $a2, 0x964($s0) */                                   // 0x0017542c: ldr $a2, 0x964($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00175430: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00175434: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00175438: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x0017543c: sdr $a0, 8($s1)
    /* sdl $a1, 0x17($s1) */                                    // 0x00175440: sdl $a1, 0x17($s1)
    /* sdr $a1, 0x10($s1) */                                    // 0x00175444: sdr $a1, 0x10($s1)
    /* sdl $a2, 0x1f($s1) */                                    // 0x00175448: sdl $a2, 0x1f($s1)
    /* sdr $a2, 0x18($s1) */                                    // 0x0017544c: sdr $a2, 0x18($s1)
    /* ldl $v1, 0x973($s0) */                                   // 0x00175450: ldl $v1, 0x973($s0)
    /* ldr $v1, 0x96c($s0) */                                   // 0x00175454: ldr $v1, 0x96c($s0)
    /* ldl $a0, 0x97b($s0) */                                   // 0x00175458: ldl $a0, 0x97b($s0)
    /* ldr $a0, 0x974($s0) */                                   // 0x0017545c: ldr $a0, 0x974($s0)
    /* ldl $a1, 0x983($s0) */                                   // 0x00175460: ldl $a1, 0x983($s0)
    /* ldr $a1, 0x97c($s0) */                                   // 0x00175464: ldr $a1, 0x97c($s0)
    /* ldl $a2, 0x98b($s0) */                                   // 0x00175468: ldl $a2, 0x98b($s0)
    /* ldr $a2, 0x984($s0) */                                   // 0x0017546c: ldr $a2, 0x984($s0)
    /* sdl $v1, 0x27($s1) */                                    // 0x00175470: sdl $v1, 0x27($s1)
    /* sdr $v1, 0x20($s1) */                                    // 0x00175474: sdr $v1, 0x20($s1)
    /* sdl $a0, 0x2f($s1) */                                    // 0x00175478: sdl $a0, 0x2f($s1)
    /* sdr $a0, 0x28($s1) */                                    // 0x0017547c: sdr $a0, 0x28($s1)
    /* sdl $a1, 0x37($s1) */                                    // 0x00175480: sdl $a1, 0x37($s1)
    /* sdr $a1, 0x30($s1) */                                    // 0x00175484: sdr $a1, 0x30($s1)
    /* sdl $a2, 0x3f($s1) */                                    // 0x00175488: sdl $a2, 0x3f($s1)
    /* sdr $a2, 0x38($s1) */                                    // 0x0017548c: sdr $a2, 0x38($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00175490: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175494: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00175498: ld $ra, 0x10($sp)
    return;                                                     // 0x0017549c: jr $ra
    sp = sp + 0x20;                                             // 0x001754a0: addiu $sp, $sp, 0x20
}