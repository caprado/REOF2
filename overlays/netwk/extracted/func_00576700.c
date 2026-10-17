void func_00576700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x2e;                                                  // 0x00576700: addiu $v1, $zero, 0x2e
    goto label_0x576748;                                        // 0x00576704: b 0x576748
    a2 = 0x2f;                                                  // 0x00576708: addiu $a2, $zero, 0x2f
label_0x57670c:
    v0 = *(int8_t*)(a0);                                        // 0x0057670c: lb $v0, 0($a0)
    if (v0 != a2) goto label_0x576744;                          // 0x00576710: bne $v0, $a2, 0x576744
    /* nop */                                                   // 0x00576714: nop 
    v0 = *(int8_t*)((a0) + 1);                                  // 0x00576718: lb $v0, 1($a0)
    if (v0 != v1) goto label_0x576744;                          // 0x0057671c: bne $v0, $v1, 0x576744
    /* nop */                                                   // 0x00576720: nop 
    v0 = *(int8_t*)((a0) + 2);                                  // 0x00576724: lb $v0, 2($a0)
    if (v0 != v1) goto label_0x576744;                          // 0x00576728: bne $v0, $v1, 0x576744
    /* nop */                                                   // 0x0057672c: nop 
    v0 = *(int8_t*)((a0) + 3);                                  // 0x00576730: lb $v0, 3($a0)
    if (v0 != a2) goto label_0x576744;                          // 0x00576734: bne $v0, $a2, 0x576744
    v0 = a0;                                                    // 0x00576738: move $v0, $a0
    goto label_0x576758;                                        // 0x0057673c: b 0x576758
    /* nop */                                                   // 0x00576740: nop 
label_0x576744:
    a0 = a0 + 1;                                                // 0x00576744: addiu $a0, $a0, 1
label_0x576748:
    v0 = a0 + 3;                                                // 0x00576748: addiu $v0, $a0, 3
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x0057674c: sltu $v0, $v0, $a1
    if (v0 != 0) goto label_0x57670c;                           // 0x00576750: bnez $v0, 0x57670c
    v0 = 0;                                                     // 0x00576754: move $v0, $zero
label_0x576758:
    return;                                                     // 0x00576758: jr $ra
}