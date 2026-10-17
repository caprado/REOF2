void func_006b23c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b23c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b23c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b23c8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x2e);                              // 0x006b23cc: lbu $v0, 0x2e($a0)
    if (v0 != 0) goto label_0x6b23e4;                           // 0x006b23d0: bnez $v0, 0x6b23e4
    s0 = a1;                                                    // 0x006b23d4: move $s0, $a1
    v0 = 8;                                                     // 0x006b23d8: addiu $v0, $zero, 8
    goto label_0x6b244c;                                        // 0x006b23dc: b 0x6b244c
    *(uint8_t*)((s0) + 0x18) = v0;                              // 0x006b23e0: sb $v0, 0x18($s0)
label_0x6b23e4:
    v1 = *(uint8_t*)((a0) + 0x45);                              // 0x006b23e4: lbu $v1, 0x45($a0)
    v0 = v1 & 1;                                                // 0x006b23e8: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6b241c;                           // 0x006b23ec: beqz $v0, 0x6b241c
    v0 = v1 & 2;                                                // 0x006b23f0: andi $v0, $v1, 2
    func_006b2110();  // 6b2110                                 // 0x006b23f4: jal 0x6b2110
    /* nop */                                                   // 0x006b23f8: nop 
    if (v0 == 0) goto label_0x6b2410;                           // 0x006b23fc: beqz $v0, 0x6b2410
    /* nop */                                                   // 0x006b2400: nop 
    v0 = 0x14;                                                  // 0x006b2404: addiu $v0, $zero, 0x14
    goto label_0x6b244c;                                        // 0x006b2408: b 0x6b244c
    *(uint8_t*)((s0) + 0x18) = v0;                              // 0x006b240c: sb $v0, 0x18($s0)
label_0x6b2410:
    v0 = 0x15;                                                  // 0x006b2410: addiu $v0, $zero, 0x15
    goto label_0x6b244c;                                        // 0x006b2414: b 0x6b244c
    *(uint8_t*)((s0) + 0x18) = v0;                              // 0x006b2418: sb $v0, 0x18($s0)
label_0x6b241c:
    if (v0 == 0) goto label_0x6b2430;                           // 0x006b241c: beqz $v0, 0x6b2430
    /* nop */                                                   // 0x006b2420: nop 
    v0 = 0x16;                                                  // 0x006b2424: addiu $v0, $zero, 0x16
    goto label_0x6b244c;                                        // 0x006b2428: b 0x6b244c
    *(uint8_t*)((s0) + 0x18) = v0;                              // 0x006b242c: sb $v0, 0x18($s0)
label_0x6b2430:
    func_006b2920();  // 6b2920                                 // 0x006b2430: jal 0x6b2920
    /* nop */                                                   // 0x006b2434: nop 
    at = 0x49 << 16;                                            // 0x006b2438: lui $at, 0x49
    v0 = g_004912c8;  // Global at 0x004912c8                   // 0x006b243c: lb $v0, 0x12c8($at)
    if (v0 == 0) goto label_0x6b244c;                           // 0x006b2440: beqz $v0, 0x6b244c
    v0 = 0xa;                                                   // 0x006b2444: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0x18) = v0;                              // 0x006b2448: sb $v0, 0x18($s0)
label_0x6b244c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b244c: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x006b2450: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x006b2454: lq $s0, 0($sp)
    return;                                                     // 0x006b2458: jr $ra
    sp = sp + 0x20;                                             // 0x006b245c: addiu $sp, $sp, 0x20
}