void func_0017d1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0017d1b0: lw $v1, 4($a0)
    a2 = *(int32_t*)(a0);                                       // 0x0017d1b4: lw $a2, 0($a0)
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x0017d1b8: mult $v1, $a1, $v1
    v0 = *(int32_t*)((a0) + 8);                                 // 0x0017d1bc: lw $v0, 8($a0)
    v0 = v0 - a1;                                               // 0x0017d1c0: subu $v0, $v0, $a1
    *(uint32_t*)((a0) + 8) = v0;                                // 0x0017d1c4: sw $v0, 8($a0)
    a2 = a2 + v1;                                               // 0x0017d1c8: addu $a2, $a2, $v1
    return;                                                     // 0x0017d1cc: jr $ra
    *(uint32_t*)(a0) = a2;                                      // 0x0017d1d0: sw $a2, 0($a0)
}