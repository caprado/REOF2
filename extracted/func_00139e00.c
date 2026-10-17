void func_00139e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x00139e00: lw $v0, 0x14($a0)
    v1 = 0xffff << 16;                                          // 0x00139e04: lui $v1, 0xffff
    v1 = (uint64_t)v1 >> 0x20;                                  // 0x00139e08: dsrl32 $v1, $v1, 0
    v0 = v0 << 0xb;  // 64-bit                                  // 0x00139e0c: dsll $v0, $v0, 0xb
    v0 = v0 & v1;                                               // 0x00139e10: and $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x00139e14: dsll32 $v0, $v0, 0
    return;                                                     // 0x00139e18: jr $ra
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00139e1c: dsra32 $v0, $v0, 0
}