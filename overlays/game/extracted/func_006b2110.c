void func_006b2110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)((a0) + 0x44);                              // 0x006b2110: lbu $a0, 0x44($a0)
    v1 = 1;                                                     // 0x006b2114: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6b2128;                          // 0x006b2118: bne $a0, $v1, 0x6b2128
    v0 = 0;                                                     // 0x006b211c: move $v0, $zero
    v0 = (int64_t)v1 << 0x38;                                   // 0x006b2120: dsll32 $v0, $v1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2124: dsra32 $v0, $v0, 0x18
label_0x6b2128:
    return;                                                     // 0x006b2128: jr $ra
}