void func_006f3e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f3e50: addiu $sp, $sp, -0x10
    a0 = 0x10;                                                  // 0x006f3e54: addiu $a0, $zero, 0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f3e58: sd $ra, 0($sp)
    a1 = 0x6d;                                                  // 0x006f3e5c: addiu $a1, $zero, 0x6d
    a2 = 0xe;                                                   // 0x006f3e60: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006f3e64: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006f3e68: jal 0x6d2f80
    t0 = 0;                                                     // 0x006f3e6c: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f3e70: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006f3e74: move $v0, $zero
    return;                                                     // 0x006f3e78: jr $ra
    sp = sp + 0x10;                                             // 0x006f3e7c: addiu $sp, $sp, 0x10
}