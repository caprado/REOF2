void func_006b36a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b36a0: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x006b36a4: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x006b36a8: sd $ra, 0($sp)
    t1 = a2;                                                    // 0x006b36ac: move $t1, $a2
    t2 = a3;                                                    // 0x006b36b0: move $t2, $a3
    a3 = v0;                                                    // 0x006b36b4: move $a3, $v0
    ra = *(int64_t*)(sp);                                       // 0x006b36b8: ld $ra, 0($sp)
    a1 = a0 + 0xc;                                              // 0x006b36bc: addiu $a1, $a0, 0xc
    a2 = 1;                                                     // 0x006b36c0: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x006b36c4: move $t0, $zero
    return func_006b5900();  // Tail call                       // 0x006b36c8: j 0x6b5900
    sp = sp + 0x10;                                             // 0x006b36cc: addiu $sp, $sp, 0x10
}