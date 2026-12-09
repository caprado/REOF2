void func_006d2428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2428: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d242c: sd $s0, 0x10($sp)
    s0 = 0;                                                     // 0x006d2430: move $s0, $zero
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006d2434: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006d2438: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d243c: sd $s2, 0x20($sp)
    s2 = a1;                                                    // 0x006d2440: move $s2, $a1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006d2444: sd $s3, 0x28($sp)
    s3 = -1;                                                    // 0x006d2448: addiu $s3, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d244c: sd $ra, 0x30($sp)
    v1 = 0x6d << 16;                                            // 0x006d2450: lui $v1, 0x6d
    v1 = 0x006d249c;  // v1 + 0x249c                            // 0x006d2454: addiu $v1, $v1, 0x249c
    v0 = g_006d249c;  // Global at 0x006d249c                   // 0x006d2458: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d247c;                           // 0x006d245c: bnez $v0, 0x6d247c
    /* nop */                                                   // 0x006d2460: nop 
    a0 = 0x6d << 16;                                            // 0x006d2464: lui $a0, 0x6d
    a0 = 0x006d24b0;  // a0 + 0x24b0                            // 0x006d2468: addiu $a0, $a0, 0x24b0
    a3 = g_006d24a4;  // Global at 0x006d24a4                   // 0x006d246c: lw $a3, 8($v1)
    a1 = g_006d24a8;  // Global at 0x006d24a8                   // 0x006d2470: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d2474: jal 0x6cfda8
    a2 = g_006d24a0;  // Global at 0x006d24a0                   // 0x006d2478: lw $a2, 4($v1)
label_0x6d247c:
    goto label_0x6d24b0;                                        // 0x006d247c: b 0x6d24b0
    /* nop */                                                   // 0x006d2480: nop 
    s6 = t1 + 0x61c0;                                           // 0x006d2484: addiu $s6, $t1, 0x61c0
    *(uint8_t*)((a3) + 0x5701) = t4;                            // 0x006d2488: sb $t4, 0x5701($a3)
    k0 = *(int16_t*)((sp) + -0x5085);                           // 0x006d248c: lh $k0, -0x5085($sp)
    a1 = t6 + v1;                                               // 0x006d2490: add $a1, $t6, $v1
    a3 = *(int16_t*)((a0) + 0x3923);                            // 0x006d2494: lh $a3, 0x3923($a0)
    t1 = *(int32_t*)((t4) + -0x7aab);                           // 0x006d2498: lw $t1, -0x7aab($t4)
    /* nop */                                                   // 0x006d249c: nop 
    /* sdr $t1, 0x51cf($t2) */                                  // 0x006d24a0: sdr $t1, 0x51cf($t2)
    s3 = ((unsigned)0 < (unsigned)0x4382) ? 1 : 0;              // 0x006d24a4: sltiu $s3, $zero, 0x4382
    /* sdr $t1, 0x517f($t2) */                                  // 0x006d24a8: sdr $t1, 0x517f($t2)
    /* nop */                                                   // 0x006d24ac: nop 
label_0x6d24b0:
    func_00116d40();  // 116d40                                 // 0x006d24b0: jal 0x116d40
    a1 = 0x2c1d << 16;                                          // 0x006d24b4: lui $a1, 0x2c1d
    func_0011b4e8();  // 11b4e8                                 // 0x006d24b8: jal 0x11b4e8
    /* lui to $zero (no effect) */                              // 0x006d24bc: lui $zero, 0x881d
    a0 = 0xe815 << 16;                                          // 0x006d24c0: lui $a0, 0xe815
    /* lui to $zero (no effect) */                              // 0x006d24c4: lui $zero, 0x881d
    func_006d22b8();  // 6d22b8                                 // 0x006d24c8: jal 0x6d22b8
    a1 = 0x2c19 << 16;                                          // 0x006d24cc: lui $a1, 0x2c19
    v1 = 0x6815 << 16;                                          // 0x006d24d0: lui $v1, 0x6815
    /* lui to $zero (no effect) */                              // 0x006d24d4: lui $zero, 0x881d
    func_0011b570();  // 11b570                                 // 0x006d24d8: jal 0x11b570
    a1 = 0x2c15 << 16;                                          // 0x006d24dc: lui $a1, 0x2c15
    a1 = 0x3815 << 16;                                          // 0x006d24e0: lui $a1, 0x3815
    v1 = 0x481d << 16;                                          // 0x006d24e4: lui $v1, 0x481d
    a1 = 0x2c1d << 16;                                          // 0x006d24e8: lui $a1, 0x2c1d
    return func_0482202c();  // Tail call                       // 0x006d24ec: j 0x482202c
    /* ldl $at, -0x77f5($t1) */                                 // 0x006d24f0: ldl $at, -0x77f5($t1)
}