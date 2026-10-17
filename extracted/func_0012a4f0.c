void func_0012a4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012a4f0: addiu $sp, $sp, -0x10
    if (a0 != 0) goto label_0x12a510;                           // 0x0012a4f4: bnez $a0, 0x12a510
    *(uint64_t*)(sp) = ra;                                      // 0x0012a4f8: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x0012a4fc: lui $a0, 0x22
    ra = *(int64_t*)(sp);                                       // 0x0012a500: ld $ra, 0($sp)
    a0 = 0x00222c48;  // a0 + 0x2c48                            // 0x0012a504: addiu $a0, $a0, 0x2c48
    return func_00127d90();  // Tail call                       // 0x0012a508: j 0x127d90
    sp = sp + 0x10;                                             // 0x0012a50c: addiu $sp, $sp, 0x10
label_0x12a510:
    a0 = *(int32_t*)((a0) + 0x94);                              // 0x0012a510: lw $a0, 0x94($a0)
    ra = *(int64_t*)(sp);                                       // 0x0012a514: ld $ra, 0($sp)
    return func_0013d128();  // Tail call                       // 0x0012a518: j 0x13d128
    sp = sp + 0x10;                                             // 0x0012a51c: addiu $sp, $sp, 0x10
}