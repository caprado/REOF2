void func_006d23b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d23b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d23bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d23c0: sd $ra, 0x10($sp)
    func_006cd050();  // 6cd050                                 // 0x006d23c4: jal 0x6cd050
    s0 = a0;                                                    // 0x006d23c8: move $s0, $a0
    *(uint32_t*)((v0) + 0x2c) = s0;                             // 0x006d23cc: sw $s0, 0x2c($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d23d0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d23d4: ld $s0, 0($sp)
    return;                                                     // 0x006d23d8: jr $ra
    sp = sp + 0x20;                                             // 0x006d23dc: addiu $sp, $sp, 0x20
}