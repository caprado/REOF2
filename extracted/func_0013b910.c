void func_0013b910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x28);                              // 0x0013b910: lw $v0, 0x28($a0)
    a1 = *(int64_t*)((a0) + 8);                                 // 0x0013b914: ld $a1, 8($a0)
    v0 = v0 << 0xb;  // 64-bit                                  // 0x0013b918: dsll $v0, $v0, 0xb
    v1 = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x0013b91c: sltu $v1, $a1, $v0
    if (v1 != 0) v0 = a1;                                       // 0x0013b920: movn $v0, $a1, $v1
    return;                                                     // 0x0013b924: jr $ra
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0013b928: dsra32 $v0, $v0, 0
}