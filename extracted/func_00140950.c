void func_00140950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00140950: addiu $sp, $sp, -0x10
    a1 = 0x25 << 16;                                            // 0x00140954: lui $a1, 0x25
    *(uint64_t*)(sp) = ra;                                      // 0x00140958: sd $ra, 0($sp)
    a1 = 0x00255d80;  // a1 + 0x5d80                            // 0x0014095c: addiu $a1, $a1, 0x5d80
    g_00255d80 = a0;  // Global at 0x00255d80                   // 0x00140960: sw $a0, 0($a1)
    a0 = 0x25;                                                  // 0x00140964: addiu $a0, $zero, 0x25
    ra = *(int64_t*)(sp);                                       // 0x00140968: ld $ra, 0($sp)
    a2 = 1;                                                     // 0x0014096c: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00140970: move $a3, $zero
    t0 = 0;                                                     // 0x00140974: move $t0, $zero
    return func_00139120();  // Tail call                       // 0x00140978: j 0x139120
    sp = sp + 0x10;                                             // 0x0014097c: addiu $sp, $sp, 0x10
}