void func_00707558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00707558: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0070755c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00707560: sd $ra, 0($sp)
    a0 = a1;                                                    // 0x00707564: move $a0, $a1
    a2 = *(int32_t*)((v0) + 0x10);                              // 0x00707568: lw $a2, 0x10($v0)
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x0070756c: lw $a1, 0xc($v0)
    ra = *(int64_t*)(sp);                                       // 0x00707570: ld $ra, 0($sp)
    return func_00708100();  // Tail call                       // 0x00707574: j 0x708100
    sp = sp + 0x10;                                             // 0x00707578: addiu $sp, $sp, 0x10
}