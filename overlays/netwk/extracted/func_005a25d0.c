void func_005a25d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a25d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a25d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a25d8: sq $s0, 0($sp)
    func_005a25a0();  // 5a25a0                                 // 0x005a25dc: jal 0x5a25a0
    s0 = 0;                                                     // 0x005a25e0: move $s0, $zero
    v1 = 1;                                                     // 0x005a25e4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5a2618;                          // 0x005a25e8: bne $v0, $v1, 0x5a2618
    /* nop */                                                   // 0x005a25ec: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a25f0: lw $a0, -0x5ddc($gp)
    v1 = 3;                                                     // 0x005a25f4: addiu $v1, $zero, 3
    a0 = *(uint8_t*)((a0) + 0x22);                              // 0x005a25f8: lbu $a0, 0x22($a0)
    if (a0 == v1) goto label_0x5a2614;                          // 0x005a25fc: beq $a0, $v1, 0x5a2614
    v1 = 0xb;                                                   // 0x005a2600: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5a2614;                          // 0x005a2604: beq $a0, $v1, 0x5a2614
    /* nop */                                                   // 0x005a2608: nop 
    goto label_0x5a261c;                                        // 0x005a260c: b 0x5a261c
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2610: lw $v1, -0x5ddc($gp)
label_0x5a2614:
    s0 = 5;                                                     // 0x005a2614: addiu $s0, $zero, 5
label_0x5a2618:
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005a2618: lw $v1, -0x5ddc($gp)
label_0x5a261c:
    *(uint8_t*)((v1) + 0x3a) = s0;                              // 0x005a261c: sb $s0, 0x3a($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a2620: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a2624: lq $s0, 0($sp)
    return;                                                     // 0x005a2628: jr $ra
    sp = sp + 0x20;                                             // 0x005a262c: addiu $sp, $sp, 0x20
}