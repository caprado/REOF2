void func_006fccd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fccd0: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006fccd4: addiu $sp, $sp, -0x10
    a0 = 0x6c << 16;                                            // 0x006fccd8: lui $a0, 0x6c
    a1 = 0x6c << 16;                                            // 0x006fccdc: lui $a1, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x006fcce0: sd $ra, 0($sp)
    a0 = 0x006bf888;  // a0 + -0x778                            // 0x006fcce4: addiu $a0, $a0, -0x778
    func_006bdd68();  // 6bdd68                                 // 0x006fcce8: jal 0x6bdd68
    a1 = 0x006bf950;  // a1 + -0x6b0                            // 0x006fccec: addiu $a1, $a1, -0x6b0
    ra = *(int64_t*)(sp);                                       // 0x006fccf0: ld $ra, 0($sp)
    return;                                                     // 0x006fccf4: jr $ra
    sp = sp + 0x10;                                             // 0x006fccf8: addiu $sp, $sp, 0x10
}