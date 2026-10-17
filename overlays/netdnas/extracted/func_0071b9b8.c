void func_0071b9b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0071b9b8: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x0071b9bc: move $v0, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x0071b9c0: sd $ra, 0($sp)
    v1 = t0;                                                    // 0x0071b9c4: move $v1, $t0
    t2 = t1;                                                    // 0x0071b9c8: move $t2, $t1
    t1 = v1;                                                    // 0x0071b9cc: move $t1, $v1
    ra = *(int64_t*)(sp);                                       // 0x0071b9d0: ld $ra, 0($sp)
    a3 = a1;                                                    // 0x0071b9d4: move $a3, $a1
    t0 = v0;                                                    // 0x0071b9d8: move $t0, $v0
    return func_0071b928();  // Tail call                       // 0x0071b9dc: j 0x71b928
    sp = sp + 0x10;                                             // 0x0071b9e0: addiu $sp, $sp, 0x10
}