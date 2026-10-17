void func_006d22a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d22a0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d22a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d22a8: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006d22ac: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d22b0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d22b4: sd $s1, 0x10($sp)
    if (a2 == 0) goto label_0x6d22d0;                           // 0x006d22b8: beqz $a2, 0x6d22d0
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006d22bc: lw $s1, 0x78($a0)
    /* ldl $v0, 7($a2) */                                       // 0x006d22c0: ldl $v0, 7($a2)
    /* ldr $v0, 0($a2) */                                       // 0x006d22c4: ldr $v0, 0($a2)
    /* sdl $v0, 0x13($a0) */                                    // 0x006d22c8: sdl $v0, 0x13($a0)
    /* sdr $v0, 0xc($a0) */                                     // 0x006d22cc: sdr $v0, 0xc($a0)
label_0x6d22d0:
    /* ldl $v0, 0x13($a0) */                                    // 0x006d22d0: ldl $v0, 0x13($a0)
    /* ldr $v0, 0xc($a0) */                                     // 0x006d22d4: ldr $v0, 0xc($a0)
    /* sdl $v0, 0x33($a0) */                                    // 0x006d22d8: sdl $v0, 0x33($a0)
    /* sdr $v0, 0x2c($a0) */                                    // 0x006d22dc: sdr $v0, 0x2c($a0)
    if (s0 == 0) goto label_0x6d233c;                           // 0x006d22e0: beqz $s0, 0x6d233c
    a0 = s0;                                                    // 0x006d22e4: move $a0, $s0
    func_006f42e0();  // 6f42e0                                 // 0x006d22e8: jal 0x6f42e0
    a1 = s1;                                                    // 0x006d22ec: move $a1, $s1
    s2 = s1 + 0x180;                                            // 0x006d22f0: addiu $s2, $s1, 0x180
    a0 = s0 + 8;                                                // 0x006d22f4: addiu $a0, $s0, 8
    func_006f42e0();  // 6f42e0                                 // 0x006d22f8: jal 0x6f42e0
    a1 = s2;                                                    // 0x006d22fc: move $a1, $s2
    v0 = s1;                                                    // 0x006d2300: move $v0, $s1
    a1 = s1 + 0x300;                                            // 0x006d2304: addiu $a1, $s1, 0x300
label_0x6d2308:
    a3 = *(int64_t*)(v0);                                       // 0x006d2308: ld $a3, 0($v0)
    v1 = *(int64_t*)((v0) + 8);                                 // 0x006d230c: ld $v1, 8($v0)
    a0 = *(int64_t*)((v0) + 0x10);                              // 0x006d2310: ld $a0, 0x10($v0)
    a2 = *(int64_t*)((v0) + 0x18);                              // 0x006d2314: ld $a2, 0x18($v0)
    *(uint64_t*)(a1) = a3;                                      // 0x006d2318: sd $a3, 0($a1)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x006d231c: sd $v1, 8($a1)
    *(uint64_t*)((a1) + 0x10) = a0;                             // 0x006d2320: sd $a0, 0x10($a1)
    *(uint64_t*)((a1) + 0x18) = a2;                             // 0x006d2324: sd $a2, 0x18($a1)
    v0 = v0 + 0x20;                                             // 0x006d2328: addiu $v0, $v0, 0x20
    a1 = a1 + 0x20;                                             // 0x006d232c: addiu $a1, $a1, 0x20
    /* nop */                                                   // 0x006d2330: nop 
    if (v0 != s2) goto label_0x6d2308;                          // 0x006d2334: bne $v0, $s2, 0x6d2308
    /* nop */                                                   // 0x006d2338: nop 
label_0x6d233c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d233c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2340: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2344: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2348: ld $s0, 0($sp)
    return;                                                     // 0x006d234c: jr $ra
    sp = sp + 0x40;                                             // 0x006d2350: addiu $sp, $sp, 0x40
}