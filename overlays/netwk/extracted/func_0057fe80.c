void func_0057fe80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057fe80: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057fe84: sd $ra, 0($sp)
    func_00586340();  // 586340                                 // 0x0057fe88: jal 0x586340
    a0 = a1;                                                    // 0x0057fe8c: move $a0, $a1
    ra = *(int64_t*)(sp);                                       // 0x0057fe90: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0057fe94: move $v0, $zero
    return;                                                     // 0x0057fe98: jr $ra
    sp = sp + 0x10;                                             // 0x0057fe9c: addiu $sp, $sp, 0x10
}