void func_0012fa88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 2;                                               // 0x0012fa88: sll $v0, $a1, 2
    a1 = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x0012fa8c: sltiu $a1, $a1, 2
    if (a1 == 0) goto label_0x12fa9c;                           // 0x0012fa90: beqz $a1, 0x12fa9c
    a0 = a0 + v0;                                               // 0x0012fa94: addu $a0, $a0, $v0
    *(uint32_t*)((a0) + 4) = a2;                                // 0x0012fa98: sw $a2, 4($a0)
label_0x12fa9c:
    return;                                                     // 0x0012fa9c: jr $ra
}