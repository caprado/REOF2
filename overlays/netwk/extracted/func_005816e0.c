void func_005816e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005816e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005816e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005816e8: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005816ec: move $s0, $a1
    func_00581090();  // 581090                                 // 0x005816f0: jal 0x581090
    a0 = s0;                                                    // 0x005816f4: move $a0, $s0
    func_00585480();  // 585480                                 // 0x005816f8: jal 0x585480
    /* nop */                                                   // 0x005816fc: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581700: lw $v1, -0x5d74($gp)
    v0 = 0;                                                     // 0x00581704: move $v0, $zero
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x00581708: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x0058170c: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581710: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581714: lq $s0, 0($sp)
    return;                                                     // 0x00581718: jr $ra
    sp = sp + 0x20;                                             // 0x0058171c: addiu $sp, $sp, 0x20
}