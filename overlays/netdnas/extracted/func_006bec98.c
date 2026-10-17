void func_006bec98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bec98: addiu $sp, $sp, -0x10
    a2 = 0x17;                                                  // 0x006bec9c: addiu $a2, $zero, 0x17
    *(uint64_t*)(sp) = ra;                                      // 0x006beca0: sd $ra, 0($sp)
    func_006bd408();  // 6bd408                                 // 0x006beca4: jal 0x6bd408
    a3 = 0;                                                     // 0x006beca8: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x006becac: ld $ra, 0($sp)
    return;                                                     // 0x006becb0: jr $ra
    sp = sp + 0x10;                                             // 0x006becb4: addiu $sp, $sp, 0x10
}