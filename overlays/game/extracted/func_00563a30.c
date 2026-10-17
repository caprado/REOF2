void func_00563a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00563a30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00563a34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00563a38: sq $s0, 0($sp)
    func_00627920();  // 627920                                 // 0x00563a3c: jal 0x627920
    s0 = a0;                                                    // 0x00563a40: move $s0, $a0
    func_00626970();  // 626970                                 // 0x00563a44: jal 0x626970
    a0 = s0;                                                    // 0x00563a48: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00563a4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00563a50: lq $s0, 0($sp)
    return;                                                     // 0x00563a54: jr $ra
    sp = sp + 0x20;                                             // 0x00563a58: addiu $sp, $sp, 0x20
}