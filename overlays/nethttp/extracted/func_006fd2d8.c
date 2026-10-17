void func_006fd2d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fd2d8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fd2dc: sd $ra, 0($sp)
    func_006fd300();  // 6fd300                                 // 0x006fd2e0: jal 0x6fd300
    /* nop */                                                   // 0x006fd2e4: nop 
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 8); goto label_0x6fd2f4; }  // 0x006fd2e8: bnezl $v0, 0x6fd2f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fd2ec: lw $v0, 8($v0)
    v0 = 1;                                                     // 0x006fd2f0: addiu $v0, $zero, 1
label_0x6fd2f4:
    ra = *(int64_t*)(sp);                                       // 0x006fd2f4: ld $ra, 0($sp)
    return;                                                     // 0x006fd2f8: jr $ra
    sp = sp + 0x10;                                             // 0x006fd2fc: addiu $sp, $sp, 0x10
}