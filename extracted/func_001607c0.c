void func_001607c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001607c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001607c4: sd $ra, 0($sp)
    func_0017cae0();  // 17cae0                                 // 0x001607c8: jal 0x17cae0
    /* nop */                                                   // 0x001607cc: nop 
    ra = *(int64_t*)(sp);                                       // 0x001607d0: ld $ra, 0($sp)
    a0 = 0x16 << 16;                                            // 0x001607d4: lui $a0, 0x16
    a0 = 0x001607e8;  // a0 + 0x7e8                             // 0x001607d8: addiu $a0, $a0, 0x7e8
    a1 = 0;                                                     // 0x001607dc: move $a1, $zero
    return func_0017cc08();  // Tail call                       // 0x001607e0: j 0x17cc08
    sp = sp + 0x10;                                             // 0x001607e4: addiu $sp, $sp, 0x10
}