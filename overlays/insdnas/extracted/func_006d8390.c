void func_006d8390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006d8390: move $v0, $a0
    a0 = a2;                                                    // 0x006d8394: move $a0, $a2
    t0 = (unsigned)a1 >> 3;                                     // 0x006d8398: srl $t0, $a1, 3
    a1 = v0;                                                    // 0x006d839c: move $a1, $v0
    sp = sp + -0x10;                                            // 0x006d83a0: addiu $sp, $sp, -0x10
    a2 = a3;                                                    // 0x006d83a4: move $a2, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x006d83a8: sd $ra, 0($sp)
    func_006d49e8();  // 6d49e8                                 // 0x006d83ac: jal 0x6d49e8
    a3 = a1 + 0x18;                                             // 0x006d83b0: addiu $a3, $a1, 0x18
    v0 = 0;                                                     // 0x006d83b4: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006d83b8: ld $ra, 0($sp)
    return;                                                     // 0x006d83bc: jr $ra
    sp = sp + 0x10;                                             // 0x006d83c0: addiu $sp, $sp, 0x10
}