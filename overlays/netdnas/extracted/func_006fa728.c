void func_006fa728() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fa728: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fa72c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fa730: sd $ra, 0x10($sp)
    func_006eba18();  // 6eba18                                 // 0x006fa734: jal 0x6eba18
    s0 = a0;                                                    // 0x006fa738: move $s0, $a0
    v0 = 0x301;                                                 // 0x006fa73c: addiu $v0, $zero, 0x301
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fa740: ld $ra, 0x10($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006fa744: sw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006fa748: ld $s0, 0($sp)
    return;                                                     // 0x006fa74c: jr $ra
    sp = sp + 0x20;                                             // 0x006fa750: addiu $sp, $sp, 0x20
}