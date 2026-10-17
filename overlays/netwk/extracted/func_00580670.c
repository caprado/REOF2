void func_00580670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00580670: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00580674: sd $ra, 0($sp)
    func_00586280();  // 586280                                 // 0x00580678: jal 0x586280
    a0 = a1;                                                    // 0x0058067c: move $a0, $a1
    ra = *(int64_t*)(sp);                                       // 0x00580680: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00580684: move $v0, $zero
    return;                                                     // 0x00580688: jr $ra
    sp = sp + 0x10;                                             // 0x0058068c: addiu $sp, $sp, 0x10
}