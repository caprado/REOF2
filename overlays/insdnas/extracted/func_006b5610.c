void func_006b5610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b5610: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006b5614: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b5618: sd $ra, 0($sp)
    a2 = 0;                                                     // 0x006b561c: move $a2, $zero
    a0 = a1;                                                    // 0x006b5620: move $a0, $a1
    a1 = v0;                                                    // 0x006b5624: move $a1, $v0
    ra = *(int64_t*)(sp);                                       // 0x006b5628: ld $ra, 0($sp)
    return func_006bc940();  // Tail call                       // 0x006b562c: j 0x6bc940
    sp = sp + 0x10;                                             // 0x006b5630: addiu $sp, $sp, 0x10
}