void func_001899d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)(a0);                                       // 0x001899d0: ld $v0, 0($a0)
    v1 = *(int64_t*)((a0) + 8);                                 // 0x001899d4: ld $v1, 8($a0)
    *(uint64_t*)(a1) = v0;                                      // 0x001899d8: sd $v0, 0($a1)
    *(uint64_t*)((a1) + 8) = v1;                                // 0x001899dc: sd $v1, 8($a1)
    a2 = a2 + -1;                                               // 0x001899e0: addiu $a2, $a2, -1
    a0 = a0 + 0x10;                                             // 0x001899e4: addiu $a0, $a0, 0x10
    if (a2 != 0) goto label_0x1899d0;                           // 0x001899e8: bnez $a2, 0x1899d0
    a1 = a1 + 0x10;                                             // 0x001899ec: addiu $a1, $a1, 0x10
    return;                                                     // 0x001899f0: jr $ra
}