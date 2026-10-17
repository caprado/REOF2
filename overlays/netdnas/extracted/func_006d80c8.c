void func_006d80c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d80c8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d80cc: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006d80d0: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006d80d4: lw $v1, 0($a1)
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d80d8: lw $a0, 4($v0)
    func_0010ab20();  // 10ab20                                 // 0x006d80dc: jal 0x10ab20
    a1 = *(int32_t*)((v1) + 4);                                 // 0x006d80e0: lw $a1, 4($v1)
    ra = *(int64_t*)(sp);                                       // 0x006d80e4: ld $ra, 0($sp)
    return;                                                     // 0x006d80e8: jr $ra
    sp = sp + 0x10;                                             // 0x006d80ec: addiu $sp, $sp, 0x10
}