void func_00171760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00171760: addiu $sp, $sp, -0x10
    a1 = 0x26 << 16;                                            // 0x00171764: lui $a1, 0x26
    *(uint64_t*)(sp) = ra;                                      // 0x00171768: sd $ra, 0($sp)
    a1 = 0x00267858;  // a1 + 0x7858                            // 0x0017176c: addiu $a1, $a1, 0x7858
    a2 = 0x48;                                                  // 0x00171770: addiu $a2, $zero, 0x48
    a0 = *(int32_t*)((a0) + 0x1b30);                            // 0x00171774: lw $a0, 0x1b30($a0)
    ra = *(int64_t*)(sp);                                       // 0x00171778: ld $ra, 0($sp)
    a0 = a0 + 0xa00;                                            // 0x0017177c: addiu $a0, $a0, 0xa00
    return func_00155be0();  // Tail call                       // 0x00171780: j 0x155be0
    sp = sp + 0x10;                                             // 0x00171784: addiu $sp, $sp, 0x10
}