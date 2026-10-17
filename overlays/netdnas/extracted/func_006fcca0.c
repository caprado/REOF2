void func_006fcca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fcca0: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006fcca4: addiu $sp, $sp, -0x10
    a0 = 0x6c << 16;                                            // 0x006fcca8: lui $a0, 0x6c
    a1 = 0x6c << 16;                                            // 0x006fccac: lui $a1, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x006fccb0: sd $ra, 0($sp)
    a0 = 0x006bfb10;  // a0 + -0x4f0                            // 0x006fccb4: addiu $a0, $a0, -0x4f0
    func_006bdd68();  // 6bdd68                                 // 0x006fccb8: jal 0x6bdd68
    a1 = 0x006bfd58;  // a1 + -0x2a8                            // 0x006fccbc: addiu $a1, $a1, -0x2a8
    ra = *(int64_t*)(sp);                                       // 0x006fccc0: ld $ra, 0($sp)
    return;                                                     // 0x006fccc4: jr $ra
    sp = sp + 0x10;                                             // 0x006fccc8: addiu $sp, $sp, 0x10
}