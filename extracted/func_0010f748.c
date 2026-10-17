void func_0010f748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v0 = (int64_t)a1 << 0x20;                                   // 0x0010f748: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x0010f74c: dsra32 $v0, $v0, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x0010f750: dsra32 $a1, $a1, 0
    v1 = (int64_t)a0 << 0x20;                                   // 0x0010f754: dsll32 $v1, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x0010f758: dsra32 $v1, $v1, 0
    lo = (uint64_t)v1 * v0; hi = high32;                        // 0x0010f75c: multu $v1, $v0
    a2 = lo;                                                    // 0x0010f760: mflo $a2
    t0 = hi;                                                    // 0x0010f764: mfhi $t0
    a2 = (int64_t)a2 << 0x20;                                   // 0x0010f768: dsll32 $a2, $a2, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x0010f76c: dsra32 $a0, $a0, 0
    v1 = lo = (uint64_t)v1 * a1; hi = high32;                   // 0x0010f770: mult $v1, $v1, $a1
    a1 = -1;                                                    // 0x0010f774: addiu $a1, $zero, -1
    a1 = (int64_t)a1 << 0x20;                                   // 0x0010f778: dsll32 $a1, $a1, 0
    a0 = lo1 = (uint64_t)a0 * v0; hi1 = high32;                 // 0x0010f77c: mult1 $a0, $a0, $v0
    a2 = (uint64_t)a2 >> 0x20;                                  // 0x0010f780: dsrl32 $a2, $a2, 0
    t1 = t1 & a1;                                               // 0x0010f784: and $t1, $t1, $a1
    a3 = 0xffff << 16;                                          // 0x0010f788: lui $a3, 0xffff
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x0010f78c: dsrl32 $a3, $a3, 0
    t1 = t1 | a2;                                               // 0x0010f790: or $t1, $t1, $a2
    t0 = (int64_t)t0 << 0x20;                                   // 0x0010f794: dsll32 $t0, $t0, 0
    t1 = t1 & a3;                                               // 0x0010f798: and $t1, $t1, $a3
    t1 = t1 | t0;                                               // 0x0010f79c: or $t1, $t1, $t0
    v1 = v1 + a0;                                               // 0x0010f7a0: addu $v1, $v1, $a0
    v0 = (int64_t)t1 >> 0x20;                                   // 0x0010f7a4: dsra32 $v0, $t1, 0
    a3 = t1 & a3;                                               // 0x0010f7a8: and $a3, $t1, $a3
    v0 = v0 + v1;                                               // 0x0010f7ac: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x20;                                   // 0x0010f7b0: dsll32 $v0, $v0, 0
    return;                                                     // 0x0010f7b4: jr $ra
    v0 = a3 | v0;                                               // 0x0010f7b8: or $v0, $a3, $v0
}