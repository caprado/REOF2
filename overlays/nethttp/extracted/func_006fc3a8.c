void func_006fc3a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fc3a8: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006fc3ac: addiu $sp, $sp, -0x10
    a0 = 0x6c << 16;                                            // 0x006fc3b0: lui $a0, 0x6c
    a1 = 0x6c << 16;                                            // 0x006fc3b4: lui $a1, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x006fc3b8: sd $ra, 0($sp)
    a0 = 0x006bf8f0;  // a0 + -0x710                            // 0x006fc3bc: addiu $a0, $a0, -0x710
    func_006bd970();  // 6bd970                                 // 0x006fc3c0: jal 0x6bd970
    a1 = 0x006bfb38;  // a1 + -0x4c8                            // 0x006fc3c4: addiu $a1, $a1, -0x4c8
    ra = *(int64_t*)(sp);                                       // 0x006fc3c8: ld $ra, 0($sp)
    return;                                                     // 0x006fc3cc: jr $ra
    sp = sp + 0x10;                                             // 0x006fc3d0: addiu $sp, $sp, 0x10
}