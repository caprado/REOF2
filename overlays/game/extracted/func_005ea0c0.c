void func_005ea0c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int16_t*)((a0) + 0xd58);                             // 0x005ea0c0: lh $v1, 0xd58($a0)
    if (v1 <= 0) goto label_0x5ea0d4;                           // 0x005ea0c4: blez $v1, 0x5ea0d4
    /* nop */                                                   // 0x005ea0c8: nop 
    v1 = v1 + -1;                                               // 0x005ea0cc: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xd58) = v1;                            // 0x005ea0d0: sh $v1, 0xd58($a0)
label_0x5ea0d4:
    return;                                                     // 0x005ea0d4: jr $ra
}