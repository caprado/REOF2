void func_00128bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 << 2;                                               // 0x00128bd0: sll $a0, $a0, 2
    v1 = 0x1f << 16;                                            // 0x00128bd4: lui $v1, 0x1f
    v1 = v1 + a0;                                               // 0x00128bd8: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x3300);                            // 0x00128bdc: lw $v1, 0x3300($v1)
    return;                                                     // 0x00128be0: jr $ra
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00128be4: lw $v0, 4($v1)
}