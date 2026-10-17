void func_006d2130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2130: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d2134: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2138: sd $ra, 0x10($sp)
    func_006ccda0();  // 6ccda0                                 // 0x006d213c: jal 0x6ccda0
    s0 = a0;                                                    // 0x006d2140: move $s0, $a0
    *(uint32_t*)((v0) + 0x34) = s0;                             // 0x006d2144: sw $s0, 0x34($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d2148: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d214c: ld $s0, 0($sp)
    return;                                                     // 0x006d2150: jr $ra
    sp = sp + 0x20;                                             // 0x006d2154: addiu $sp, $sp, 0x20
}