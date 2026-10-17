void func_005c9350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c9350: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c9354: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c9358: sq $s0, 0($sp)
    func_00549240();  // 549240                                 // 0x005c935c: jal 0x549240
    s0 = a1;                                                    // 0x005c9360: move $s0, $a1
    v0 = *(int8_t*)(s0);                                        // 0x005c9364: lb $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x005c9368: addiu $v0, $v0, 1
    func_00551b40();  // 551b40                                 // 0x005c936c: jal 0x551b40
    *(uint8_t*)(s0) = v0;                                       // 0x005c9370: sb $v0, 0($s0)
    a0 = 0;                                                     // 0x005c9374: move $a0, $zero
    func_005460b0();  // 5460b0                                 // 0x005c9378: jal 0x5460b0
    a1 = 0xa;                                                   // 0x005c937c: addiu $a1, $zero, 0xa
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c9380: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x005c9384: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x005c9388: lq $s0, 0($sp)
    return;                                                     // 0x005c938c: jr $ra
    sp = sp + 0x20;                                             // 0x005c9390: addiu $sp, $sp, 0x20
}