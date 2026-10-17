void func_0034a1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = (int64_t)a1 << 0x30;                                   // 0x0034a1e0: dsll32 $a1, $a1, 0x10
    v0 = (int64_t)a0 << 0x30;                                   // 0x0034a1e4: dsll32 $v0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0034a1e8: dsra32 $a1, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034a1ec: dsra32 $v0, $v0, 0x10
    a0 = a1 - v0;                                               // 0x0034a1f0: subu $a0, $a1, $v0
    v1 = -1;                                                    // 0x0034a1f4: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x0034a1f8: addiu $v0, $zero, 1
    a0 = a0 & 0x8000;                                           // 0x0034a1fc: andi $a0, $a0, 0x8000
    if (a0 == 0) v1 = v0;                                       // 0x0034a200: movz $v1, $v0, $a0
    v0 = (int64_t)v1 << 0x30;                                   // 0x0034a204: dsll32 $v0, $v1, 0x10
    return;                                                     // 0x0034a208: jr $ra
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034a20c: dsra32 $v0, $v0, 0x10
}