void func_006d2550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2550: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d2554: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2558: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006d255c: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2560: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2564: sd $s1, 0x10($sp)
    if (a2 == 0) goto label_0x6d2580;                           // 0x006d2568: beqz $a2, 0x6d2580
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006d256c: lw $s1, 0x78($a0)
    /* ldl $v0, 7($a2) */                                       // 0x006d2570: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d2574: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($a0) */                                    // 0x006d2578: sdl $v0, 0x13($a0)
    /* sdr $v0, 0xc($a0) */                                     // 0x006d257c: sdr $v0, 0xc($a0)
label_0x6d2580:
    /* ldl $v0, 0x13($a0) */                                    // 0x006d2580: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006d2584: ldr $v0, 0xc($a0)
    /* sdl $v0, 0x33($a0) */                                    // 0x006d2588: sdl $v0, 0x33($a0)
    /* sdr $v0, 0x2c($a0) */                                    // 0x006d258c: sdr $v0, 0x2c($a0)
    if (s0 == 0) goto label_0x6d25ec;                           // 0x006d2590: beqz $s0, 0x6d25ec
    a0 = s0;                                                    // 0x006d2594: move $a0, $s0
    func_006f34b0();  // 6f34b0                                 // 0x006d2598: jal 0x6f34b0
    a1 = s1;                                                    // 0x006d259c: move $a1, $s1
    s2 = s1 + 0x180;                                            // 0x006d25a0: addiu $s2, $s1, 0x180
    a0 = s0 + 8;                                                // 0x006d25a4: addiu $a0, $s0, 8
    func_006f34b0();  // 6f34b0                                 // 0x006d25a8: jal 0x6f34b0
    a1 = s2;                                                    // 0x006d25ac: move $a1, $s2
    v0 = s1;                                                    // 0x006d25b0: move $v0, $s1
    a1 = s1 + 0x300;                                            // 0x006d25b4: addiu $a1, $s1, 0x300
label_0x6d25b8:
    a3 = *(int64_t*)(v0);                                       // 0x006d25b8: ld $a3, 0($v0)
    v1 = *(int64_t*)((v0) + 8);                                 // 0x006d25bc: ld $v1, 8($v0)
    a0 = *(int64_t*)((v0) + 0x10);                              // 0x006d25c0: ld $a0, 0x10($v0)
    a2 = *(int64_t*)((v0) + 0x18);                              // 0x006d25c4: ld $a2, 0x18($v0)
    *(uint64_t*)(a1) = a3;                                      // 0x006d25c8: sd $a3, 0($a1)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x006d25cc: sd $v1, 8($a1)
    *(uint64_t*)((a1) + 0x10) = a0;                             // 0x006d25d0: sd $a0, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = a2;                             // 0x006d25d4: sd $a2, 0x18($a1)
    v0 = v0 + 0x20;                                             // 0x006d25d8: addiu $v0, $v0, 0x20
    a1 = a1 + 0x20;                                             // 0x006d25dc: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x006d25e0: nop 
    if (v0 != s2) goto label_0x6d25b8;                          // 0x006d25e4: bne $v0, $s2, 0x6d25b8
    /* nop */                                                   // 0x006d25e8: nop 
label_0x6d25ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d25ec: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d25f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d25f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d25f8: ld $s0, 0($sp)
    return;                                                     // 0x006d25fc: jr $ra
    sp = sp + 0x40;                                             // 0x006d2600: addiu $sp, $sp, 0x40
}