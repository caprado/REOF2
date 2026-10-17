void func_0034a210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 0xffff;                                           // 0x0034a210: andi $a1, $a1, 0xffff
    v1 = a0 & 0xffff;                                           // 0x0034a214: andi $v1, $a0, 0xffff
    v1 = a1 - v1;                                               // 0x0034a218: subu $v1, $a1, $v1
    v0 = (int64_t)a2 << 0x30;                                   // 0x0034a21c: dsll32 $v0, $a2, 0x10
    v1 = (int64_t)v1 << 0x30;                                   // 0x0034a220: dsll32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034a224: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0034a228: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0034a22c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0034a230: nop 
    /* nop */                                                   // 0x0034a234: nop 
    v0 = lo;                                                    // 0x0034a238: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0034a23c: dsll32 $v0, $v0, 0x10
    return;                                                     // 0x0034a240: jr $ra
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034a244: dsra32 $v0, $v0, 0x10
}