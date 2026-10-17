void func_007076a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007076a0: addiu $sp, $sp, -0x10
    a1 = 0x100;                                                 // 0x007076a4: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x007076a8: sd $ra, 0($sp)
    t0 = *(int32_t*)((a3) + 4);                                 // 0x007076ac: lw $t0, 4($a3)
    ra = *(int64_t*)(sp);                                       // 0x007076b0: ld $ra, 0($sp)
    a3 = *(int32_t*)(a3);                                       // 0x007076b4: lw $a3, 0($a3)
    return func_00705a08();  // Tail call                       // 0x007076b8: j 0x705a08
    sp = sp + 0x10;                                             // 0x007076bc: addiu $sp, $sp, 0x10
}