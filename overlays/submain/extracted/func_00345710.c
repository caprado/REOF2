void func_00345710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = (int64_t)a0 << 0x30;                                   // 0x00345710: dsll32 $a1, $a0, 0x10
    at = 0x3b << 16;                                            // 0x00345714: lui $at, 0x3b
    a0 = g_003adf60;  // Global at 0x003adf60                   // 0x00345718: lh $a0, -0x20a0($at)
    v1 = 0x3a << 16;                                            // 0x0034571c: lui $v1, 0x3a
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00345720: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x00345724: move $a2, $zero
    goto label_0x345754;                                        // 0x00345728: b 0x345754
    v1 = 0x0039b740;  // v1 + -0x48c0                           // 0x0034572c: addiu $v1, $v1, -0x48c0
label_0x345730:
    at = 1 << 16;                                               // 0x00345730: lui $at, 1
    v0 = v1 + v0;                                               // 0x00345734: addu $v0, $v1, $v0
    at = v0 + at;                                               // 0x00345738: addu $at, $v0, $at
    v0 = *(int16_t*)((at) + 0x28e4);                            // 0x0034573c: lh $v0, 0x28e4($at)
    if (a1 != v0) goto label_0x345750;                          // 0x00345740: bne $a1, $v0, 0x345750
    v0 = (int64_t)a2 << 0x30;                                   // 0x00345744: dsll32 $v0, $a2, 0x10
    goto label_0x345764;                                        // 0x00345748: b 0x345764
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0034574c: dsra32 $v0, $v0, 0x10
label_0x345750:
    a2 = a2 + 1;                                                // 0x00345750: addiu $a2, $a2, 1
label_0x345754:
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x00345754: slt $v0, $a2, $a0
    if (v0 != 0) goto label_0x345730;                           // 0x00345758: bnez $v0, 0x345730
    v0 = a2 << 2;                                               // 0x0034575c: sll $v0, $a2, 2
    v0 = -1;                                                    // 0x00345760: addiu $v0, $zero, -1
label_0x345764:
    return;                                                     // 0x00345764: jr $ra
}