void func_00124440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(uint16_t*)(a1);                                      // 0x00124440: lhu $a3, 0($a1)
    v0 = 0;                                                     // 0x00124444: move $v0, $zero
    a1 = *(uint16_t*)(a0);                                      // 0x00124448: lhu $a1, 0($a0)
    v1 = *(uint16_t*)(a2);                                      // 0x0012444c: lhu $v1, 0($a2)
    a1 = lo = (uint64_t)a1 * a3; hi = high32;                   // 0x00124450: mult $a1, $a1, $a3
    v1 = v1 + a1;                                               // 0x00124454: addu $v1, $v1, $a1
    return;                                                     // 0x00124458: jr $ra
    *(uint16_t*)(a0) = v1;                                      // 0x0012445c: sh $v1, 0($a0)
}