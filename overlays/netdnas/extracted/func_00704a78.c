void func_00704a78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00704a78: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x00704a7c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00704a80: sd $ra, 0($sp)
    if (v0 == 0) goto label_0x704a98;                           // 0x00704a84: beqz $v0, 0x704a98
    a0 = v0 + 8;                                                // 0x00704a88: addiu $a0, $v0, 8
    ra = *(int64_t*)(sp);                                       // 0x00704a8c: ld $ra, 0($sp)
    return func_00713d10();  // Tail call                       // 0x00704a90: j 0x713d10
    sp = sp + 0x10;                                             // 0x00704a94: addiu $sp, $sp, 0x10
label_0x704a98:
    ra = *(int64_t*)(sp);                                       // 0x00704a98: ld $ra, 0($sp)
    return;                                                     // 0x00704a9c: jr $ra
    sp = sp + 0x10;                                             // 0x00704aa0: addiu $sp, $sp, 0x10
}