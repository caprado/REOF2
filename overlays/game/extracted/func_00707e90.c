void func_00707e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 & 0xff;                                             // 0x00707e90: andi $v0, $a1, 0xff
    sp = sp + -0x10;                                            // 0x00707e94: addiu $sp, $sp, -0x10
    a2 = a0;                                                    // 0x00707e98: move $a2, $a0
    v0 = v0 + -0x10;                                            // 0x00707e9c: addiu $v0, $v0, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00707ea0: sd $ra, 0($sp)
    a0 = 2;                                                     // 0x00707ea4: addiu $a0, $zero, 2
    func_00550690();  // 550690                                 // 0x00707ea8: jal 0x550690
    a1 = v0 & 0xff;                                             // 0x00707eac: andi $a1, $v0, 0xff
    ra = *(int64_t*)(sp);                                       // 0x00707eb0: ld $ra, 0($sp)
    v0 = 2;                                                     // 0x00707eb4: addiu $v0, $zero, 2
    return;                                                     // 0x00707eb8: jr $ra
    sp = sp + 0x10;                                             // 0x00707ebc: addiu $sp, $sp, 0x10
}