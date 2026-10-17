void func_005815e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005815e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005815e4: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x005815e8: jal 0x586280
    a0 = a1;                                                    // 0x005815ec: move $a0, $a1
    func_00586640();  // 586640                                 // 0x005815f0: jal 0x586640
    /* nop */                                                   // 0x005815f4: nop 
    ra = *(int64_t*)(sp);                                       // 0x005815f8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x005815fc: move $v0, $zero
    return;                                                     // 0x00581600: jr $ra
    sp = sp + 0x10;                                             // 0x00581604: addiu $sp, $sp, 0x10
}