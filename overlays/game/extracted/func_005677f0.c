void func_005677f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005677f0: sb $zero, 1($a0)
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x005677f4: lh $v1, 0x10($a0)
    v1 = v1 + -1;                                               // 0x005677f8: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x005677fc: sh $v1, 0x10($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00567800: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00567804: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x567820;                           // 0x00567808: bnez $v1, 0x567820
    a1 = 1;                                                     // 0x0056780c: addiu $a1, $zero, 1
    v1 = 0x56 << 16;                                            // 0x00567810: lui $v1, 0x56
    v1 = 0x00567520;  // v1 + 0x7520                            // 0x00567814: addiu $v1, $v1, 0x7520
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x00567818: sb $a1, 1($a0)
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x0056781c: sw $v1, 0x14($a0)
label_0x567820:
    return;                                                     // 0x00567820: jr $ra
}