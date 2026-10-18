/** @category graphics/render @status complete @author caprado */
void func_001912b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(vec128_t*)(a1);                                      // 0x001912b0: lq $a2, 0($a1)
    a3 = *(vec128_t*)((a1) + 0x10);                             // 0x001912b4: lq $a3, 0x10($a1)
    t0 = *(vec128_t*)((a1) + 0x20);                             // 0x001912b8: lq $t0, 0x20($a1)
    t1 = *(vec128_t*)((a1) + 0x30);                             // 0x001912bc: lq $t1, 0x30($a1)
    *(vec128_t*)(a0) = a2;                                      // 0x001912c0: sq $a2, 0($a0)
    *(vec128_t*)((a0) + 0x10) = a3;                             // 0x001912c4: sq $a3, 0x10($a0)
    *(vec128_t*)((a0) + 0x20) = t0;                             // 0x001912c8: sq $t0, 0x20($a0)
    return;                                                     // 0x001912cc: jr $ra
    *(vec128_t*)((a0) + 0x30) = t1;                             // 0x001912d0: sq $t1, 0x30($a0)
}