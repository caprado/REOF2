void func_006d2358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d2358: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d235c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d2360: sd $ra, 0x20($sp)
    s0 = a1;                                                    // 0x006d2364: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2368: sd $s1, 0x10($sp)
    if (a2 == 0) goto label_0x6d2384;                           // 0x006d236c: beqz $a2, 0x6d2384
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006d2370: lw $s1, 0x78($a0)
    /* ldl $v0, 7($a2) */                                       // 0x006d2374: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d2378: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($a0) */                                    // 0x006d237c: sdl $v0, 0x13($a0)
    /* sdr $v0, 0xc($a0) */                                     // 0x006d2380: sdr $v0, 0xc($a0)
label_0x6d2384:
    /* ldl $v0, 0x13($a0) */                                    // 0x006d2384: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006d2388: ldr $v0, 0xc($a0)
    /* sdl $v0, 0x33($a0) */                                    // 0x006d238c: sdl $v0, 0x33($a0)
    /* sdr $v0, 0x2c($a0) */                                    // 0x006d2390: sdr $v0, 0x2c($a0)
    if (s0 == 0) goto label_0x6d23d0;                           // 0x006d2394: beqz $s0, 0x6d23d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d2398: ld $ra, 0x20($sp)
    a0 = s0;                                                    // 0x006d239c: move $a0, $s0
    func_006f42e0();  // 6f42e0                                 // 0x006d23a0: jal 0x6f42e0
    a1 = s1;                                                    // 0x006d23a4: move $a1, $s1
    a0 = s0 + 8;                                                // 0x006d23a8: addiu $a0, $s0, 8
    func_006f42e0();  // 6f42e0                                 // 0x006d23ac: jal 0x6f42e0
    a1 = s1 + 0x180;                                            // 0x006d23b0: addiu $a1, $s1, 0x180
    a0 = s0 + 0x10;                                             // 0x006d23b4: addiu $a0, $s0, 0x10
    a1 = s1 + 0x300;                                            // 0x006d23b8: addiu $a1, $s1, 0x300
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d23bc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d23c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d23c4: ld $s0, 0($sp)
    return func_006f42e0();  // Tail call                       // 0x006d23c8: j 0x6f42e0
    sp = sp + 0x30;                                             // 0x006d23cc: addiu $sp, $sp, 0x30
label_0x6d23d0:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d23d0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d23d4: ld $s0, 0($sp)
    return;                                                     // 0x006d23d8: jr $ra
    sp = sp + 0x30;                                             // 0x006d23dc: addiu $sp, $sp, 0x30
}