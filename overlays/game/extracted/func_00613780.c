void func_00613780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x00613780: move $t0, $zero
    a1 = (int64_t)t0 << 0x30;                                   // 0x00613784: dsll32 $a1, $t0, 0x10
label_0x613788:
    a3 = 0;                                                     // 0x00613788: move $a3, $zero
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0061378c: dsra32 $a1, $a1, 0x10
    v1 = a1 << 2;                                               // 0x00613790: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x00613794: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00613798: sll $v1, $v1, 2
    a2 = a0 + v1;                                               // 0x0061379c: addu $a2, $a0, $v1
label_0x6137a0:
    a1 = (int64_t)a3 << 0x30;                                   // 0x006137a0: dsll32 $a1, $a3, 0x10
    v1 = a3 + 1;                                                // 0x006137a4: addiu $v1, $a3, 1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006137a8: dsra32 $a1, $a1, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x006137ac: dsll32 $a3, $v1, 0x10
    a1 = a1 << 1;                                               // 0x006137b0: sll $a1, $a1, 1
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006137b4: dsra32 $a3, $a3, 0x10
    a1 = a2 + a1;                                               // 0x006137b8: addu $a1, $a2, $a1
    v1 = (a3 < 0xa) ? 1 : 0;                                    // 0x006137bc: slti $v1, $a3, 0xa
    if (v1 != 0) goto label_0x6137a0;                           // 0x006137c0: bnez $v1, 0x6137a0
    *(uint16_t*)((a1) + 0xc00) = 0;                             // 0x006137c4: sh $zero, 0xc00($a1)
    v1 = t0 + 1;                                                // 0x006137c8: addiu $v1, $t0, 1
    t0 = (int64_t)v1 << 0x30;                                   // 0x006137cc: dsll32 $t0, $v1, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x006137d0: dsra32 $t0, $t0, 0x10
    v1 = (t0 < 3) ? 1 : 0;                                      // 0x006137d4: slti $v1, $t0, 3
    if (v1 != 0) goto label_0x613788;                           // 0x006137d8: bnez $v1, 0x613788
    a1 = (int64_t)t0 << 0x30;                                   // 0x006137dc: dsll32 $a1, $t0, 0x10
    return;                                                     // 0x006137e0: jr $ra
    *(uint16_t*)((a0) + 0xc4e) = 0;                             // 0x006137e4: sh $zero, 0xc4e($a0)
}