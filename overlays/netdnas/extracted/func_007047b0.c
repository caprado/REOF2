void func_007047b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x15) ? 1 : 0;               // 0x007047b0: sltiu $v0, $a0, 0x15
    if (v0 == 0) goto label_0x704870;                           // 0x007047b4: beqz $v0, 0x704870
    /* nop */                                                   // 0x007047b8: nop 
    v0 = a0 << 2;                                               // 0x007047bc: sll $v0, $a0, 2
    v1 = 0x75 << 16;                                            // 0x007047c0: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x007047c4: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x350);                            // 0x007047c8: lw $v1, -0x350($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007047cc: jr $v1
    /* nop */                                                   // 0x007047d0: nop 
    /* nop */                                                   // 0x007047d4: nop 
label_0x7047d8:
    return;                                                     // 0x007047d8: jr $ra
    v0 = 0;                                                     // 0x007047dc: move $v0, $zero
label_0x7047e0:
    return;                                                     // 0x007047e0: jr $ra
    v0 = 0x207;                                                 // 0x007047e4: addiu $v0, $zero, 0x207
label_0x7047e8:
    return;                                                     // 0x007047e8: jr $ra
    v0 = 0x208;                                                 // 0x007047ec: addiu $v0, $zero, 0x208
label_0x7047f0:
    return;                                                     // 0x007047f0: jr $ra
    v0 = 0x209;                                                 // 0x007047f4: addiu $v0, $zero, 0x209
label_0x7047f8:
    return;                                                     // 0x007047f8: jr $ra
    v0 = 0x223;                                                 // 0x007047fc: addiu $v0, $zero, 0x223
label_0x704800:
    return;                                                     // 0x00704800: jr $ra
    v0 = 0x20a;                                                 // 0x00704804: addiu $v0, $zero, 0x20a
label_0x704808:
    return;                                                     // 0x00704808: jr $ra
    v0 = 0x20b;                                                 // 0x0070480c: addiu $v0, $zero, 0x20b
label_0x704810:
    return;                                                     // 0x00704810: jr $ra
    v0 = 0x20c;                                                 // 0x00704814: addiu $v0, $zero, 0x20c
label_0x704818:
    return;                                                     // 0x00704818: jr $ra
    v0 = 0x20d;                                                 // 0x0070481c: addiu $v0, $zero, 0x20d
label_0x704820:
    return;                                                     // 0x00704820: jr $ra
    v0 = 0x20f;                                                 // 0x00704824: addiu $v0, $zero, 0x20f
label_0x704828:
    return;                                                     // 0x00704828: jr $ra
    v0 = 0x210;                                                 // 0x0070482c: addiu $v0, $zero, 0x210
label_0x704830:
    return;                                                     // 0x00704830: jr $ra
    v0 = 0x215;                                                 // 0x00704834: addiu $v0, $zero, 0x215
label_0x704838:
    return;                                                     // 0x00704838: jr $ra
    v0 = 0x216;                                                 // 0x0070483c: addiu $v0, $zero, 0x216
label_0x704840:
    return;                                                     // 0x00704840: jr $ra
    v0 = 0x217;                                                 // 0x00704844: addiu $v0, $zero, 0x217
label_0x704848:
    return;                                                     // 0x00704848: jr $ra
    v0 = 0x218;                                                 // 0x0070484c: addiu $v0, $zero, 0x218
label_0x704850:
    return;                                                     // 0x00704850: jr $ra
    v0 = 0x201;                                                 // 0x00704854: addiu $v0, $zero, 0x201
label_0x704858:
    return;                                                     // 0x00704858: jr $ra
    v0 = 0x206;                                                 // 0x0070485c: addiu $v0, $zero, 0x206
label_0x704860:
    return;                                                     // 0x00704860: jr $ra
    v0 = 0x226;                                                 // 0x00704864: addiu $v0, $zero, 0x226
label_0x704868:
    return;                                                     // 0x00704868: jr $ra
    v0 = 0x227;                                                 // 0x0070486c: addiu $v0, $zero, 0x227
label_0x704870:
    return;                                                     // 0x00704870: jr $ra
    v0 = 0x208;                                                 // 0x00704874: addiu $v0, $zero, 0x208
}