void func_006b20a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int16_t*)((a0) + 0x3c);                              // 0x006b20a0: lh $a0, 0x3c($a0)
    v1 = a0 << 2;                                               // 0x006b20a4: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x006b20a8: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x006b20ac: sll $v1, $v1, 1
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x006b20b0: sh $v1, 0x12($a1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006b20b4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006b20b8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6b20c8;                            // 0x006b20bc: bgtz $v1, 0x6b20c8
    v1 = 0x96;                                                  // 0x006b20c0: addiu $v1, $zero, 0x96
    *(uint16_t*)((a1) + 0x12) = v1;                             // 0x006b20c4: sh $v1, 0x12($a1)
label_0x6b20c8:
    return;                                                     // 0x006b20c8: jr $ra
}