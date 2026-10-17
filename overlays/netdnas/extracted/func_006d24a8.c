void func_006d24a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d24a8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d24ac: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d24b0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006d24b4: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d24b8: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006d24bc: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d24c0: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d24c4: sd $s3, 0x30($sp)
    if (a2 == 0) goto label_0x6d24e0;                           // 0x006d24c8: beqz $a2, 0x6d24e0
    s3 = *(int32_t*)((s0) + 0x78);                              // 0x006d24cc: lw $s3, 0x78($s0)
    /* ldl $v0, 7($a2) */                                       // 0x006d24d0: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d24d4: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($s0) */                                    // 0x006d24d8: sdl $v0, 0x13($s0)
    /* sdr $v0, 0xc($s0) */                                     // 0x006d24dc: sdr $v0, 0xc($s0)
label_0x6d24e0:
    /* ldl $v0, 0x13($s0) */                                    // 0x006d24e0: ldl $v0, 0x13($s0)
    /* ldr $v0, 0xc($s0) */                                     // 0x006d24e4: ldr $v0, 0xc($s0)
    /* sdl $v0, 0x33($s0) */                                    // 0x006d24e8: sdl $v0, 0x33($s0)
    /* sdr $v0, 0x2c($s0) */                                    // 0x006d24ec: sdr $v0, 0x2c($s0)
    if (s2 == 0) goto label_0x6d2554;                           // 0x006d24f0: beqz $s2, 0x6d2554
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d24f4: ld $ra, 0x40($sp)
    func_006d42b8();  // 6d42b8                                 // 0x006d24f8: jal 0x6d42b8
    a0 = s0;                                                    // 0x006d24fc: move $a0, $s0
    s1 = v0;                                                    // 0x006d2500: move $s1, $v0
    if (s1 != 0) goto label_0x6d251c;                           // 0x006d2504: bnez $s1, 0x6d251c
    /* nop */                                                   // 0x006d2508: nop 
    func_006d4290();  // 6d4290                                 // 0x006d250c: jal 0x6d4290
    a0 = s0;                                                    // 0x006d2510: move $a0, $s0
    v0 = v0 << 3;                                               // 0x006d2514: sll $v0, $v0, 3
    s1 = v0;                                                    // 0x006d2518: move $s1, $v0
label_0x6d251c:
    func_006d4290();  // 6d4290                                 // 0x006d251c: jal 0x6d4290
    a0 = s0;                                                    // 0x006d2520: move $a0, $s0
    a0 = s3;                                                    // 0x006d2524: move $a0, $s3
    a2 = s2;                                                    // 0x006d2528: move $a2, $s2
    a3 = (int64_t)s1 << 0x20;                                   // 0x006d252c: dsll32 $a3, $s1, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006d2530: dsra32 $a3, $a3, 0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d2534: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2538: ld $s3, 0x30($sp)
    a1 = v0;                                                    // 0x006d253c: move $a1, $v0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2540: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2544: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2548: ld $s0, 0($sp)
    return func_006e5348();  // Tail call                       // 0x006d254c: j 0x6e5348
    sp = sp + 0x50;                                             // 0x006d2550: addiu $sp, $sp, 0x50
label_0x6d2554:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d2554: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2558: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d255c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2560: ld $s0, 0($sp)
    return;                                                     // 0x006d2564: jr $ra
    sp = sp + 0x50;                                             // 0x006d2568: addiu $sp, $sp, 0x50
}