void func_00103788() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00103788: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x0010378c: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00103790: sd $ra, 0($sp)
    func_0010c7c0();  // 10c7c0                                 // 0x00103794: jal 0x10c7c0
    a2 = 0xa;                                                   // 0x00103798: addiu $a2, $zero, 0xa
    ra = *(int64_t*)(sp);                                       // 0x0010379c: ld $ra, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x001037a0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001037a4: dsra32 $v0, $v0, 0
    return;                                                     // 0x001037a8: jr $ra
    sp = sp + 0x10;                                             // 0x001037ac: addiu $sp, $sp, 0x10
}