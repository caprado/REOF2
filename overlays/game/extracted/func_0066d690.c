void func_0066d690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066d690: addiu $sp, $sp, -0x10
    v0 = a0 + 4;                                                // 0x0066d694: addiu $v0, $a0, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0066d698: sd $ra, 0($sp)
    a1 = *(int32_t*)(v0);                                       // 0x0066d69c: lw $a1, 0($v0)
    a0 = *(int32_t*)(a0);                                       // 0x0066d6a0: lw $a0, 0($a0)
    func_005436e0();  // 5436e0                                 // 0x0066d6a4: jal 0x5436e0
    a2 = 0;                                                     // 0x0066d6a8: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x0066d6ac: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066d6b0: move $v0, $zero
    return;                                                     // 0x0066d6b4: jr $ra
    sp = sp + 0x10;                                             // 0x0066d6b8: addiu $sp, $sp, 0x10
}