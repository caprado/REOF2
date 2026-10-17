void func_001c8750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c8750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c8754: sd $ra, 0x10($sp)
    func_001c7770();  // 1c7770                                 // 0x001c8758: jal 0x1c7770
    *(vec128_t*)(sp) = s0;                                      // 0x001c875c: sq $s0, 0($sp)
    a1 = 0x20;                                                  // 0x001c8760: addiu $a1, $zero, 0x20
    a0 = 0x38;                                                  // 0x001c8764: addiu $a0, $zero, 0x38
    func_001c75b0();  // 1c75b0                                 // 0x001c8768: jal 0x1c75b0
    a2 = a1;                                                    // 0x001c876c: move $a2, $a1
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c8770: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c8774: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c8778: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c877c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c8780: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c8784: lq $s0, 0($sp)
    return;                                                     // 0x001c8788: jr $ra
    sp = sp + 0x20;                                             // 0x001c878c: addiu $sp, $sp, 0x20
}