void func_006115b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = (int64_t)a0 << 0x30;                                   // 0x006115b0: dsll32 $a2, $a0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006115b4: dsra32 $a2, $a2, 0x10
    if (a2 < 0) goto label_0x6115dc;                            // 0x006115b8: bltz $a2, 0x6115dc
    v0 = (int64_t)a1 << 0x30;                                   // 0x006115bc: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)a1 << 0x30;                                   // 0x006115c0: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006115c4: dsra32 $v0, $v0, 0x10
    at = (v0 < a2) ? 1 : 0;                                     // 0x006115c8: slt $at, $v0, $a2
    if (at != 0) a0 = a1;                                       // 0x006115cc: movn $a0, $a1, $at
    goto label_0x6115f8;                                        // 0x006115d0: b 0x6115f8
    v0 = a0;                                                    // 0x006115d4: move $v0, $a0
    v0 = (int64_t)a1 << 0x30;                                   // 0x006115d8: dsll32 $v0, $a1, 0x10
label_0x6115dc:
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006115dc: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x006115e0: negu $v0, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006115e4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006115e8: dsra32 $v1, $v1, 0x10
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006115ec: slt $v0, $a2, $v1
    if (v0 != 0) a0 = v1;                                       // 0x006115f0: movn $a0, $v1, $v0
    v0 = a0;                                                    // 0x006115f4: move $v0, $a0
label_0x6115f8:
    return;                                                     // 0x006115f8: jr $ra
}