void func_0013f498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013f498: addiu $sp, $sp, -0x10
    a0 = 0x22 << 16;                                            // 0x0013f49c: lui $a0, 0x22
    *(uint64_t*)(sp) = ra;                                      // 0x0013f4a0: sd $ra, 0($sp)
    a0 = 0x002262e8;  // a0 + 0x62e8                            // 0x0013f4a4: addiu $a0, $a0, 0x62e8
    ra = *(int64_t*)(sp);                                       // 0x0013f4a8: ld $ra, 0($sp)
    return func_0013ef48();  // Tail call                       // 0x0013f4ac: j 0x13ef48
    sp = sp + 0x10;                                             // 0x0013f4b0: addiu $sp, $sp, 0x10
}