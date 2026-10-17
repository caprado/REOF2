void func_00124460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00124460: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00124464: sd $ra, 0($sp)
    func_00134a50();  // 134a50                                 // 0x00124468: jal 0x134a50
    /* nop */                                                   // 0x0012446c: nop 
    func_001241d8();  // 1241d8                                 // 0x00124470: jal 0x1241d8
    /* nop */                                                   // 0x00124474: nop 
    a0 = 0x1f << 16;                                            // 0x00124478: lui $a0, 0x1f
    ra = *(int64_t*)(sp);                                       // 0x0012447c: ld $ra, 0($sp)
    a1 = 0;                                                     // 0x00124480: move $a1, $zero
    a0 = 0x001f1f58;  // a0 + 0x1f58                            // 0x00124484: addiu $a0, $a0, 0x1f58
    a2 = 0xe40;                                                 // 0x00124488: addiu $a2, $zero, 0xe40
    return func_00107c70();  // Tail call                       // 0x0012448c: j 0x107c70
    sp = sp + 0x10;                                             // 0x00124490: addiu $sp, $sp, 0x10
}