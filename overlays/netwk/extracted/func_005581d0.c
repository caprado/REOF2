void func_005581d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005581d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005581d4: sd $ra, 0($sp)
    func_00558200();  // 558200                                 // 0x005581d8: jal 0x558200
    /* nop */                                                   // 0x005581dc: nop 
    v1 = 1;                                                     // 0x005581e0: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005581e4: lui $at, 0x63
    g_00637cd0 = v1;  // Global at 0x00637cd0                   // 0x005581e8: sh $v1, 0x7cd0($at)
    ra = *(int64_t*)(sp);                                       // 0x005581ec: ld $ra, 0($sp)
    return;                                                     // 0x005581f0: jr $ra
    sp = sp + 0x10;                                             // 0x005581f4: addiu $sp, $sp, 0x10
}