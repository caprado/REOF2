void func_0015dce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015dce0: addiu $sp, $sp, -0x10
    v0 = a0 + 0xb4;                                             // 0x0015dce4: addiu $v0, $a0, 0xb4
    *(uint64_t*)(sp) = ra;                                      // 0x0015dce8: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0015dcec: move $a1, $zero
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x0015dcf0: sw $zero, 4($v0)
    ra = *(int64_t*)(sp);                                       // 0x0015dcf4: ld $ra, 0($sp)
    *(uint32_t*)(v0) = 0;                                       // 0x0015dcf8: sw $zero, 0($v0)
    return func_00161238();  // Tail call                       // 0x0015dcfc: j 0x161238
    sp = sp + 0x10;                                             // 0x0015dd00: addiu $sp, $sp, 0x10
}