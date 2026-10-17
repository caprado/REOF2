void func_0057d6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0 & 0xff;                                             // 0x0057d6f0: andi $a3, $a0, 0xff
    at = 0x49 << 16;                                            // 0x0057d6f4: lui $at, 0x49
    a0 = g_0049135e;  // Global at 0x0049135e                   // 0x0057d6f8: lbu $a0, 0x135e($at)
    t0 = 0x76 << 16;                                            // 0x0057d6fc: lui $t0, 0x76
    a1 = a1 & 0xff;                                             // 0x0057d700: andi $a1, $a1, 0xff
    t0 = 0x00760630;  // t0 + 0x630                             // 0x0057d704: addiu $t0, $t0, 0x630
    goto label_0x57d740;                                        // 0x0057d708: b 0x57d740
    t1 = 0;                                                     // 0x0057d70c: move $t1, $zero
label_0x57d710:
    v1 = *(uint8_t*)((t0) + 4);                                 // 0x0057d710: lbu $v1, 4($t0)
    if (v1 != a3) goto label_0x57d734;                          // 0x0057d714: bne $v1, $a3, 0x57d734
    v1 = t1 + 1;                                                // 0x0057d718: addiu $v1, $t1, 1
    v1 = *(uint8_t*)((t0) + 0x2d);                              // 0x0057d71c: lbu $v1, 0x2d($t0)
    if (v1 != a1) goto label_0x57d730;                          // 0x0057d720: bne $v1, $a1, 0x57d730
    /* nop */                                                   // 0x0057d724: nop 
    goto label_0x57d754;                                        // 0x0057d728: b 0x57d754
    *(uint8_t*)((t0) + 0x2e) = a2;                              // 0x0057d72c: sb $a2, 0x2e($t0)
label_0x57d730:
    v1 = t1 + 1;                                                // 0x0057d730: addiu $v1, $t1, 1
label_0x57d734:
    t0 = t0 + 0x60;                                             // 0x0057d734: addiu $t0, $t0, 0x60
    t1 = (int64_t)v1 << 0x30;                                   // 0x0057d738: dsll32 $t1, $v1, 0x10
    t1 = (int64_t)t1 >> 0x30;                                   // 0x0057d73c: dsra32 $t1, $t1, 0x10
label_0x57d740:
    v1 = (int64_t)t1 << 0x30;                                   // 0x0057d740: dsll32 $v1, $t1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057d744: dsra32 $v1, $v1, 0x10
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x0057d748: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x57d710;                           // 0x0057d74c: bnez $v1, 0x57d710
    /* nop */                                                   // 0x0057d750: nop 
label_0x57d754:
    return;                                                     // 0x0057d754: jr $ra
}