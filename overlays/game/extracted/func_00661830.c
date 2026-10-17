void func_00661830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x00661830: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x00661834: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x00661838: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x0066183c: ori $v0, $v0, 0xf000
    a0 = (int64_t)a0 << 0x30;                                   // 0x00661840: dsll32 $a0, $a0, 0x10
    a1 = 0;                                                     // 0x00661844: move $a1, $zero
    a2 = v1 + v0;                                               // 0x00661848: addu $a2, $v1, $v0
    v1 = *(int16_t*)((a2) + 0x820);                             // 0x0066184c: lh $v1, 0x820($a2)
    goto label_0x661874;                                        // 0x00661850: b 0x661874
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00661854: dsra32 $a0, $a0, 0x10
label_0x661858:
    v0 = a2 + v0;                                               // 0x00661858: addu $v0, $a2, $v0
    v0 = *(int16_t*)((v0) + 0x824);                             // 0x0066185c: lh $v0, 0x824($v0)
    if (a0 != v0) goto label_0x661870;                          // 0x00661860: bne $a0, $v0, 0x661870
    v0 = (int64_t)a1 << 0x30;                                   // 0x00661864: dsll32 $v0, $a1, 0x10
    goto label_0x661884;                                        // 0x00661868: b 0x661884
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0066186c: dsra32 $v0, $v0, 0x10
label_0x661870:
    a1 = a1 + 1;                                                // 0x00661870: addiu $a1, $a1, 1
label_0x661874:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x00661874: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x661858;                           // 0x00661878: bnez $v0, 0x661858
    v0 = a1 << 1;                                               // 0x0066187c: sll $v0, $a1, 1
    v0 = -1;                                                    // 0x00661880: addiu $v0, $zero, -1
label_0x661884:
    return;                                                     // 0x00661884: jr $ra
}