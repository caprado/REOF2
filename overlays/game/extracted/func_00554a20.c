void func_00554a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00554a20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00554a24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00554a28: sq $s0, 0($sp)
    func_00627920();  // 627920                                 // 0x00554a2c: jal 0x627920
    s0 = a0;                                                    // 0x00554a30: move $s0, $a0
    func_00626970();  // 626970                                 // 0x00554a34: jal 0x626970
    a0 = s0;                                                    // 0x00554a38: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00554a3c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554a40: lq $s0, 0($sp)
    return;                                                     // 0x00554a44: jr $ra
    sp = sp + 0x20;                                             // 0x00554a48: addiu $sp, $sp, 0x20
}