void func_006c8dc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c8dc8: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x006c8dcc: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006c8dd0: sd $ra, 0($sp)
    if (a0 == 0) a0 = v0;                                       // 0x006c8dd4: movz $a0, $v0, $a0
    ra = *(int64_t*)(sp);                                       // 0x006c8dd8: ld $ra, 0($sp)
    return func_006b1160();  // Tail call                       // 0x006c8ddc: j 0x6b1160
    sp = sp + 0x10;                                             // 0x006c8de0: addiu $sp, $sp, 0x10
}