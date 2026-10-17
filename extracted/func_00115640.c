void func_00115640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00115640: addiu $sp, $sp, -0x20
    *(uint32_t*)(sp) = a0;                                      // 0x00115644: sw $a0, 0($sp)
    a1 = sp;                                                    // 0x00115648: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0011564c: sd $ra, 0x10($sp)
    func_00114710();  // 114710                                 // 0x00115650: jal 0x114710
    a0 = 0x10;                                                  // 0x00115654: addiu $a0, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00115658: ld $ra, 0x10($sp)
    return;                                                     // 0x0011565c: jr $ra
    sp = sp + 0x20;                                             // 0x00115660: addiu $sp, $sp, 0x20
}