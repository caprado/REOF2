void func_00189ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(vec128_t*)(a0);                                      // 0x00189ad0: lq $v0, 0($a0)
    v1 = *(vec128_t*)((a0) + 0x10);                             // 0x00189ad4: lq $v1, 0x10($a0)
    t0 = *(vec128_t*)((a0) + 0x20);                             // 0x00189ad8: lq $t0, 0x20($a0)
    t1 = *(vec128_t*)((a0) + 0x30);                             // 0x00189adc: lq $t1, 0x30($a0)
    *(vec128_t*)(a1) = v0;                                      // 0x00189ae0: sq $v0, 0($a1)
    *(vec128_t*)((a1) + 0x10) = v1;                             // 0x00189ae4: sq $v1, 0x10($a1)
    *(vec128_t*)((a1) + 0x20) = t0;                             // 0x00189ae8: sq $t0, 0x20($a1)
    *(vec128_t*)((a1) + 0x30) = t1;                             // 0x00189aec: sq $t1, 0x30($a1)
    a2 = a2 + -1;                                               // 0x00189af0: addiu $a2, $a2, -1
    a0 = a0 + 0x40;                                             // 0x00189af4: addiu $a0, $a0, 0x40
    if (a2 != 0) goto label_0x189ad0;                           // 0x00189af8: bnez $a2, 0x189ad0
    a1 = a1 + 0x40;                                             // 0x00189afc: addiu $a1, $a1, 0x40
    return;                                                     // 0x00189b00: jr $ra
}