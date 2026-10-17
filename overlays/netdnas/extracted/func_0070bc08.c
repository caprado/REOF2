void func_0070bc08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 8);                                 // 0x0070bc08: lw $v1, 8($a1)
    v0 = 0;                                                     // 0x0070bc0c: move $v0, $zero
    t1 = *(int32_t*)((a0) + 8);                                 // 0x0070bc10: lw $t1, 8($a0)
    sp = sp + -0x10;                                            // 0x0070bc14: addiu $sp, $sp, -0x10
    *(uint32_t*)((a0) + 8) = v1;                                // 0x0070bc18: sw $v1, 8($a0)
    t0 = *(int32_t*)(a0);                                       // 0x0070bc1c: lw $t0, 0($a0)
    a2 = *(int32_t*)(a1);                                       // 0x0070bc20: lw $a2, 0($a1)
    a3 = *(int32_t*)((a0) + 4);                                 // 0x0070bc24: lw $a3, 4($a0)
    *(uint32_t*)(a0) = a2;                                      // 0x0070bc28: sw $a2, 0($a0)
    v1 = *(int32_t*)((a1) + 4);                                 // 0x0070bc2c: lw $v1, 4($a1)
    *(uint32_t*)((a0) + 4) = v1;                                // 0x0070bc30: sw $v1, 4($a0)
    *(uint32_t*)((a1) + 4) = a3;                                // 0x0070bc34: sw $a3, 4($a1)
    *(uint32_t*)((a1) + 8) = t1;                                // 0x0070bc38: sw $t1, 8($a1)
    *(uint32_t*)(a1) = t0;                                      // 0x0070bc3c: sw $t0, 0($a1)
    return;                                                     // 0x0070bc40: jr $ra
    sp = sp + 0x10;                                             // 0x0070bc44: addiu $sp, $sp, 0x10
}