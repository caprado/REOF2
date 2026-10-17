void func_00558a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)(a0);                                      // 0x00558a70: lhu $v0, 0($a0)
    a1 = a0 + 4;                                                // 0x00558a74: addiu $a1, $a0, 4
    at = 0x64 << 16;                                            // 0x00558a78: lui $at, 0x64
    a0 = g_00638c9c;  // Global at 0x00638c9c                   // 0x00558a7c: lw $a0, -0x7364($at)
    v0 = v0 + 0xc;                                              // 0x00558a80: addiu $v0, $v0, 0xc
    a2 = (int64_t)v0 << 0x30;                                   // 0x00558a84: dsll32 $a2, $v0, 0x10
    return func_001c9220();  // Tail call                       // 0x00558a88: j 0x1c9220
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00558a8c: dsra32 $a2, $a2, 0x10
}