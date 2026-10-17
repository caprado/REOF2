void func_001752f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001752f8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001752fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00175300: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00175304: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00175308: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x0017530c: jal 0x169af0
    s1 = a1;                                                    // 0x00175310: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00175314: lui $a1, 0xff00
    if (v0 == 0) goto label_0x175338;                           // 0x00175318: beqz $v0, 0x175338
    a0 = 0;                                                     // 0x0017531c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00175320: ld $s0, 0($sp)
    a1 = 0xff000114;  // a1 | 0x114                             // 0x00175324: ori $a1, $a1, 0x114
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175328: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017532c: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00175330: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00175334: addiu $sp, $sp, 0x20
label_0x175338:
    /* ldl $v1, 0x913($s0) */                                   // 0x00175338: ldl $v1, 0x913($s0)
    /* ldr $v1, 0x90c($s0) */                                   // 0x0017533c: ldr $v1, 0x90c($s0)
    /* ldl $a0, 0x91b($s0) */                                   // 0x00175340: ldl $a0, 0x91b($s0)
    /* ldr $a0, 0x914($s0) */                                   // 0x00175344: ldr $a0, 0x914($s0)
    /* ldl $a1, 0x923($s0) */                                   // 0x00175348: ldl $a1, 0x923($s0)
    /* ldr $a1, 0x91c($s0) */                                   // 0x0017534c: ldr $a1, 0x91c($s0)
    /* ldl $a2, 0x92b($s0) */                                   // 0x00175350: ldl $a2, 0x92b($s0)
    /* ldr $a2, 0x924($s0) */                                   // 0x00175354: ldr $a2, 0x924($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00175358: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x0017535c: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00175360: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x00175364: sdr $a0, 8($s1)
    /* sdl $a1, 0x17($s1) */                                    // 0x00175368: sdl $a1, 0x17($s1)
    /* sdr $a1, 0x10($s1) */                                    // 0x0017536c: sdr $a1, 0x10($s1)
    /* sdl $a2, 0x1f($s1) */                                    // 0x00175370: sdl $a2, 0x1f($s1)
    /* sdr $a2, 0x18($s1) */                                    // 0x00175374: sdr $a2, 0x18($s1)
    /* ldl $v1, 0x933($s0) */                                   // 0x00175378: ldl $v1, 0x933($s0)
    /* ldr $v1, 0x92c($s0) */                                   // 0x0017537c: ldr $v1, 0x92c($s0)
    /* ldl $a0, 0x93b($s0) */                                   // 0x00175380: ldl $a0, 0x93b($s0)
    /* ldr $a0, 0x934($s0) */                                   // 0x00175384: ldr $a0, 0x934($s0)
    /* ldl $a1, 0x943($s0) */                                   // 0x00175388: ldl $a1, 0x943($s0)
    /* ldr $a1, 0x93c($s0) */                                   // 0x0017538c: ldr $a1, 0x93c($s0)
    /* ldl $a2, 0x94b($s0) */                                   // 0x00175390: ldl $a2, 0x94b($s0)
    /* ldr $a2, 0x944($s0) */                                   // 0x00175394: ldr $a2, 0x944($s0)
    /* sdl $v1, 0x27($s1) */                                    // 0x00175398: sdl $v1, 0x27($s1)
    /* sdr $v1, 0x20($s1) */                                    // 0x0017539c: sdr $v1, 0x20($s1)
    /* sdl $a0, 0x2f($s1) */                                    // 0x001753a0: sdl $a0, 0x2f($s1)
    /* sdr $a0, 0x28($s1) */                                    // 0x001753a4: sdr $a0, 0x28($s1)
    /* sdl $a1, 0x37($s1) */                                    // 0x001753a8: sdl $a1, 0x37($s1)
    /* sdr $a1, 0x30($s1) */                                    // 0x001753ac: sdr $a1, 0x30($s1)
    /* sdl $a2, 0x3f($s1) */                                    // 0x001753b0: sdl $a2, 0x3f($s1)
    /* sdr $a2, 0x38($s1) */                                    // 0x001753b4: sdr $a2, 0x38($s1)
    s0 = *(int64_t*)(sp);                                       // 0x001753b8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001753bc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001753c0: ld $ra, 0x10($sp)
    return;                                                     // 0x001753c4: jr $ra
    sp = sp + 0x20;                                             // 0x001753c8: addiu $sp, $sp, 0x20
}