void func_006c5720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x6c5730;                                        // 0x006c5720: b 0x6c5730
    v0 = 0;                                                     // 0x006c5724: move $v0, $zero
label_0x6c5728:
    v0 = v0 + 1;                                                // 0x006c5728: addiu $v0, $v0, 1
    a0 = a0 + 0xc;                                              // 0x006c572c: addiu $a0, $a0, 0xc
label_0x6c5730:
    v1 = *(int16_t*)(a0);                                       // 0x006c5730: lh $v1, 0($a0)
    /* nop */                                                   // 0x006c5734: nop 
    /* nop */                                                   // 0x006c5738: nop 
    if (v1 >= 0) goto label_0x6c5728;                           // 0x006c573c: bgez $v1, 0x6c5728
    /* nop */                                                   // 0x006c5740: nop 
    return;                                                     // 0x006c5744: jr $ra
}