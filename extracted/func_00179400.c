void func_00179400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179400: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179404: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00179408: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017940c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00179410: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00179414: lw $v0, 4($a0)
    func_00178f58();  // 178f58                                 // 0x00179418: jal 0x178f58
    s1 = v0 + 0xe0;                                             // 0x0017941c: addiu $s1, $v0, 0xe0
    a0 = s0;                                                    // 0x00179420: move $a0, $s0
    a1 = 0;                                                     // 0x00179424: move $a1, $zero
    if (v0 == 0) goto label_0x1794bc;                           // 0x00179428: beqz $v0, 0x1794bc
    a2 = 0x41;                                                  // 0x0017942c: addiu $a2, $zero, 0x41
    func_00107c70();  // 107c70                                 // 0x00179430: jal 0x107c70
    /* nop */                                                   // 0x00179434: nop 
    v0 = 1;                                                     // 0x00179438: addiu $v0, $zero, 1
    /* ldl $v1, 7($s1) */                                       // 0x0017943c: ldl $v1, 7($s1)
    /* ldr $v1, 0($s1) */                                       // 0x00179440: ldr $v1, 0($s1)
    /* ldl $a0, 0xf($s1) */                                     // 0x00179444: ldl $a0, 0xf($s1)
    /* ldr $a0, 8($s1) */                                       // 0x00179448: ldr $a0, 8($s1)
    /* ldl $a1, 0x17($s1) */                                    // 0x0017944c: ldl $a1, 0x17($s1)
    /* ldr $a1, 0x10($s1) */                                    // 0x00179450: ldr $a1, 0x10($s1)
    /* ldl $a2, 0x1f($s1) */                                    // 0x00179454: ldl $a2, 0x1f($s1)
    /* ldr $a2, 0x18($s1) */                                    // 0x00179458: ldr $a2, 0x18($s1)
    /* sdl $v1, 7($s0) */                                       // 0x0017945c: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x00179460: sdr $v1, 0($s0)
    /* sdl $a0, 0xf($s0) */                                     // 0x00179464: sdl $a0, 0xf($s0)
    /* sdr $a0, 8($s0) */                                       // 0x00179468: sdr $a0, 8($s0)
    /* sdl $a1, 0x17($s0) */                                    // 0x0017946c: sdl $a1, 0x17($s0)
    /* sdr $a1, 0x10($s0) */                                    // 0x00179470: sdr $a1, 0x10($s0)
    /* sdl $a2, 0x1f($s0) */                                    // 0x00179474: sdl $a2, 0x1f($s0)
    /* sdr $a2, 0x18($s0) */                                    // 0x00179478: sdr $a2, 0x18($s0)
    /* ldl $v1, 0x27($s1) */                                    // 0x0017947c: ldl $v1, 0x27($s1)
    /* ldr $v1, 0x20($s1) */                                    // 0x00179480: ldr $v1, 0x20($s1)
    /* ldl $a0, 0x2f($s1) */                                    // 0x00179484: ldl $a0, 0x2f($s1)
    /* ldr $a0, 0x28($s1) */                                    // 0x00179488: ldr $a0, 0x28($s1)
    /* ldl $a1, 0x37($s1) */                                    // 0x0017948c: ldl $a1, 0x37($s1)
    /* ldr $a1, 0x30($s1) */                                    // 0x00179490: ldr $a1, 0x30($s1)
    /* ldl $a2, 0x3f($s1) */                                    // 0x00179494: ldl $a2, 0x3f($s1)
    /* ldr $a2, 0x38($s1) */                                    // 0x00179498: ldr $a2, 0x38($s1)
    /* sdl $v1, 0x27($s0) */                                    // 0x0017949c: sdl $v1, 0x27($s0)
    /* sdr $v1, 0x20($s0) */                                    // 0x001794a0: sdr $v1, 0x20($s0)
    /* sdl $a0, 0x2f($s0) */                                    // 0x001794a4: sdl $a0, 0x2f($s0)
    /* sdr $a0, 0x28($s0) */                                    // 0x001794a8: sdr $a0, 0x28($s0)
    /* sdl $a1, 0x37($s0) */                                    // 0x001794ac: sdl $a1, 0x37($s0)
    /* sdr $a1, 0x30($s0) */                                    // 0x001794b0: sdr $a1, 0x30($s0)
    /* sdl $a2, 0x3f($s0) */                                    // 0x001794b4: sdl $a2, 0x3f($s0)
    /* sdr $a2, 0x38($s0) */                                    // 0x001794b8: sdr $a2, 0x38($s0)
label_0x1794bc:
    s0 = *(int64_t*)(sp);                                       // 0x001794bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001794c0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001794c4: ld $ra, 0x10($sp)
    return;                                                     // 0x001794c8: jr $ra
    sp = sp + 0x20;                                             // 0x001794cc: addiu $sp, $sp, 0x20
}