void func_005583b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005583b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005583b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005583b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005583bc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005583c0: move $s1, $a1
    s0 = a2;                                                    // 0x005583c4: move $s0, $a2
    func_00107ab8();  // 107ab8                                 // 0x005583c8: jal 0x107ab8
    a2 = a2 & 0xffff;                                           // 0x005583cc: andi $a2, $a2, 0xffff
    v0 = s0 & 0xffff;                                           // 0x005583d0: andi $v0, $s0, 0xffff
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005583d4: ld $ra, 0x20($sp)
    v0 = s1 + v0;                                               // 0x005583d8: addu $v0, $s1, $v0
    s0 = *(vec128_t*)(sp);                                      // 0x005583dc: lq $s0, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005583e0: lq $s1, 0x10($sp)
    return;                                                     // 0x005583e4: jr $ra
    sp = sp + 0x30;                                             // 0x005583e8: addiu $sp, $sp, 0x30
}