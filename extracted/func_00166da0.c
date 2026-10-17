void func_00166da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00166da0: addiu $sp, $sp, -0x10
    a3 = 1;                                                     // 0x00166da4: addiu $a3, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00166da8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x00166dac: ld $ra, 0($sp)
    return func_00166db8();  // Tail call                       // 0x00166db0: j 0x166db8
    sp = sp + 0x10;                                             // 0x00166db4: addiu $sp, $sp, 0x10
}