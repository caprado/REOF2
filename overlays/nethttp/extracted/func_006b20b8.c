void func_006b20b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xb4);                              // 0x006b20b8: lw $v0, 0xb4($a0)
    v1 = 4;                                                     // 0x006b20bc: addiu $v1, $zero, 4
    if (v0 != v1) goto label_0x6b20d0;                          // 0x006b20c0: bne $v0, $v1, 0x6b20d0
    /* nop */                                                   // 0x006b20c4: nop 
    return;                                                     // 0x006b20c8: jr $ra
    v0 = *(uint32_t*)((a0) + 0x88);                             // 0x006b20cc: lwu $v0, 0x88($a0)
label_0x6b20d0:
    return;                                                     // 0x006b20d0: jr $ra
    v0 = *(int64_t*)((a0) + 0x100);                             // 0x006b20d4: ld $v0, 0x100($a0)
}