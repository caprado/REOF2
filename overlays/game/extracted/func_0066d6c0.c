void func_0066d6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066d6c0: addiu $sp, $sp, -0x10
    v0 = a0 + 4;                                                // 0x0066d6c4: addiu $v0, $a0, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0066d6c8: sd $ra, 0($sp)
    a1 = *(int32_t*)(v0);                                       // 0x0066d6cc: lw $a1, 0($v0)
    a0 = *(int32_t*)(a0);                                       // 0x0066d6d0: lw $a0, 0($a0)
    func_00543730();  // 543730                                 // 0x0066d6d4: jal 0x543730
    a2 = 0;                                                     // 0x0066d6d8: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x0066d6dc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066d6e0: move $v0, $zero
    return;                                                     // 0x0066d6e4: jr $ra
    sp = sp + 0x10;                                             // 0x0066d6e8: addiu $sp, $sp, 0x10
}