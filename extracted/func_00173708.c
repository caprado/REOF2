void func_00173708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00173708: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x0017370c: move $v0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00173710: sd $ra, 0($sp)
    a1 = 4;                                                     // 0x00173714: addiu $a1, $zero, 4
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00173718: sw $zero, 0x4c($v0)
    ra = *(int64_t*)(sp);                                       // 0x0017371c: ld $ra, 0($sp)
    *(uint32_t*)((v0) + 0x48) = 0;                              // 0x00173720: sw $zero, 0x48($v0)
    return func_00177808();  // Tail call                       // 0x00173724: j 0x177808
    sp = sp + 0x10;                                             // 0x00173728: addiu $sp, $sp, 0x10
}