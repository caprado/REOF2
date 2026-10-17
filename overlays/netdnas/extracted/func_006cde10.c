void func_006cde10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cde10: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cde14: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cde18: sd $ra, 0x10($sp)
    func_006dd410();  // 6dd410                                 // 0x006cde1c: jal 0x6dd410
    s0 = a0;                                                    // 0x006cde20: move $s0, $a0
    v1 = v0;                                                    // 0x006cde24: move $v1, $v0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cde28: ld $ra, 0x10($sp)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006cde2c: sw $v1, 0x1c($s0)
    v0 = 0x2715;                                                // 0x006cde30: addiu $v0, $zero, 0x2715
    s0 = *(int64_t*)(sp);                                       // 0x006cde34: ld $s0, 0($sp)
    if (v1 != 0) v0 = 0;                                        // 0x006cde38: movn $v0, $zero, $v1
    return;                                                     // 0x006cde3c: jr $ra
    sp = sp + 0x20;                                             // 0x006cde40: addiu $sp, $sp, 0x20
}