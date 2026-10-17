void func_00109938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x00109938: lui $v0, 0x1f
    a0 = (int64_t)a0 << 0x20;                                   // 0x0010993c: dsll32 $a0, $a0, 0
    v1 = g_001efdf0;  // Global at 0x001efdf0                   // 0x00109940: lw $v1, -0x210($v0)
    a0 = (uint64_t)a0 >> 0x20;                                  // 0x00109944: dsrl32 $a0, $a0, 0
    return;                                                     // 0x00109948: jr $ra
    *(uint64_t*)((v1) + 0xa8) = a0;                             // 0x0010994c: sd $a0, 0xa8($v1)
}