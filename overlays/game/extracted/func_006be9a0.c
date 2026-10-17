void func_006be9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be9a0: addiu $sp, $sp, -0x10
    a1 = 0x76 << 16;                                            // 0x006be9a4: lui $a1, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x006be9a8: sd $ra, 0($sp)
    func_006bd890();  // 6bd890                                 // 0x006be9ac: jal 0x6bd890
    a1 = 0x00766c50;  // a1 + 0x6c50                            // 0x006be9b0: addiu $a1, $a1, 0x6c50
    ra = *(int64_t*)(sp);                                       // 0x006be9b4: ld $ra, 0($sp)
    v0 = 0x76 << 16;                                            // 0x006be9b8: lui $v0, 0x76
    v0 = 0x00766ca4;  // v0 + 0x6ca4                            // 0x006be9bc: addiu $v0, $v0, 0x6ca4
    return;                                                     // 0x006be9c0: jr $ra
    sp = sp + 0x10;                                             // 0x006be9c4: addiu $sp, $sp, 0x10
}