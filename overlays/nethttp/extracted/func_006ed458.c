void func_006ed458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed458: addiu $sp, $sp, -0x10
    a0 = 0x14;                                                  // 0x006ed45c: addiu $a0, $zero, 0x14
    *(uint64_t*)(sp) = ra;                                      // 0x006ed460: sd $ra, 0($sp)
    a1 = 0xc6;                                                  // 0x006ed464: addiu $a1, $zero, 0xc6
    a2 = 0x22;                                                  // 0x006ed468: addiu $a2, $zero, 0x22
    a3 = 0;                                                     // 0x006ed46c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ed470: jal 0x6d3230
    t0 = 0;                                                     // 0x006ed474: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006ed478: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006ed47c: move $v0, $zero
    return;                                                     // 0x006ed480: jr $ra
    sp = sp + 0x10;                                             // 0x006ed484: addiu $sp, $sp, 0x10
}