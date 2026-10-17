void func_006fbf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fbf70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006fbf74: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fbf78: lw $v0, 4($a0)
    func_006be218();  // 6be218                                 // 0x006fbf7c: jal 0x6be218
    a0 = *(int32_t*)(v0);                                       // 0x006fbf80: lw $a0, 0($v0)
    ra = *(int64_t*)(sp);                                       // 0x006fbf84: ld $ra, 0($sp)
    return;                                                     // 0x006fbf88: jr $ra
    sp = sp + 0x10;                                             // 0x006fbf8c: addiu $sp, $sp, 0x10
}