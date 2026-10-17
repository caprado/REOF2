void func_001484f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x001484f8: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x100) = s0;                            // 0x001484fc: sd $s0, 0x100($sp)
    s0 = a0;                                                    // 0x00148500: move $s0, $a0
    *(uint64_t*)((sp) + 0x110) = ra;                            // 0x00148504: sd $ra, 0x110($sp)
    func_0010a4d8();  // 10a4d8                                 // 0x00148508: jal 0x10a4d8
    a0 = sp;                                                    // 0x0014850c: move $a0, $sp
    a0 = s0;                                                    // 0x00148510: move $a0, $s0
    func_00148530();  // 148530                                 // 0x00148514: jal 0x148530
    a1 = sp;                                                    // 0x00148518: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x110);                             // 0x0014851c: ld $ra, 0x110($sp)
    s0 = *(int64_t*)((sp) + 0x100);                             // 0x00148520: ld $s0, 0x100($sp)
    return;                                                     // 0x00148524: jr $ra
    sp = sp + 0x120;                                            // 0x00148528: addiu $sp, $sp, 0x120
}