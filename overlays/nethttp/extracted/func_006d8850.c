void func_006d8850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d8850: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d8854: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006d8858: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006d885c: lw $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d8860: lw $a0, 4($v0)
    func_0010ab20();  // 10ab20                                 // 0x006d8864: jal 0x10ab20
    a1 = *(int32_t*)((v1) + 4);                                 // 0x006d8868: lw $a1, 4($v1)
    ra = *(int64_t*)(sp);                                       // 0x006d886c: ld $ra, 0($sp)
    return;                                                     // 0x006d8870: jr $ra
    sp = sp + 0x10;                                             // 0x006d8874: addiu $sp, $sp, 0x10
}