void func_0017d4e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017d4e8: addiu $sp, $sp, -0x10
    v0 = a0 + 8;                                                // 0x0017d4ec: addiu $v0, $a0, 8
    *(uint64_t*)(sp) = ra;                                      // 0x0017d4f0: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x0017d4f4: addiu $v1, $zero, 1
    *(uint32_t*)((v0) + 8) = a2;                                // 0x0017d4f8: sw $a2, 8($v0)
    ra = *(int64_t*)(sp);                                       // 0x0017d4fc: ld $ra, 0($sp)
    *(uint32_t*)(v0) = v1;                                      // 0x0017d500: sw $v1, 0($v0)
    *(uint32_t*)((v0) + 4) = a1;                                // 0x0017d504: sw $a1, 4($v0)
    return func_0017d510();  // Tail call                       // 0x0017d508: j 0x17d510
    sp = sp + 0x10;                                             // 0x0017d50c: addiu $sp, $sp, 0x10
}