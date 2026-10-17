void func_00704aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00704aa8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00704aac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00704ab0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00704ab4: sd $ra, 8($sp)
    func_00713cf0();  // 713cf0                                 // 0x00704ab8: jal 0x713cf0
    a0 = s0 + 8;                                                // 0x00704abc: addiu $a0, $s0, 8
    *(uint32_t*)(s0) = 0;                                       // 0x00704ac0: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00704ac4: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00704ac8: ld $s0, 0($sp)
    return;                                                     // 0x00704acc: jr $ra
    sp = sp + 0x10;                                             // 0x00704ad0: addiu $sp, $sp, 0x10
}