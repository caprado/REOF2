void func_0017d2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017d2b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0017d2b4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017d2b8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0017d2bc: sd $ra, 8($sp)
    func_00148ed8();  // 148ed8                                 // 0x0017d2c0: jal 0x148ed8
    a0 = a1;                                                    // 0x0017d2c4: move $a0, $a1
    a0 = s0;                                                    // 0x0017d2c8: move $a0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x0017d2cc: ld $ra, 8($sp)
    a1 = 0;                                                     // 0x0017d2d0: move $a1, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0017d2d4: ld $s0, 0($sp)
    return func_0017cfa8();  // Tail call                       // 0x0017d2d8: j 0x17cfa8
    sp = sp + 0x10;                                             // 0x0017d2dc: addiu $sp, $sp, 0x10
}