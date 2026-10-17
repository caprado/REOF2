void func_001436c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x001436c0: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x001436c4: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001436c8: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001436cc: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001436d0: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001436d4: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x001436d8: lw $t4, 0x10($a0)
    t3 = 1;                                                     // 0x001436dc: addiu $t3, $zero, 1
    t8 = t4 << 1;                                               // 0x001436e0: sll $t8, $t4, 1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001436e4: mtsab $t5, 0
label_0x1436e8:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001436e8: lw $a3, 8($a0)
    t0 = *(int64_t*)(a1);                                       // 0x001436ec: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x001436f0: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x001436f4: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x001436f8: qfsrv $t0, $t0, $t0
    t3 = t3 | 0x8000;                                           // 0x001436fc: ori $t3, $t3, 0x8000
    if (a3 == 0) goto label_0x14375c;                           // 0x00143700: beqz $a3, 0x14375c
    /* MMI: pextlb $t7, $zero, $t0 */                           // 0x00143704: pextlb $t7, $zero, $t0
label_0x143708:
    a1 = a1 + t4;                                               // 0x00143708: addu $a1, $a1, $t4
    a2 = a2 + t4;                                               // 0x0014370c: addu $a2, $a2, $t4
    t0 = *(int64_t*)(a1);                                       // 0x00143710: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00143714: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143718: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x0014371c: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t2, $zero, $t0 */                           // 0x00143720: pextlb $t2, $zero, $t0
    a3 = a3 + -1;                                               // 0x00143724: addi $a3, $a3, -1
    /* MMI: paddh $t1, $t2, $t7 */                              // 0x00143728: paddh $t1, $t2, $t7
    t7 = t2 | 0;  // 128-bit                                    // 0x0014372c: por $t7, $t2, $zero
    /* MMI: paddh $t2, $t1, $t9 */                              // 0x00143730: paddh $t2, $t1, $t9
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x00143734: psrlh $t2, $t2, 1
    t0 = *(vec128_t*)(t6);                                      // 0x00143738: lq $t0, 0($t6)
    /* MMI: paddh $t2, $t2, $t0 */                              // 0x0014373c: paddh $t2, $t2, $t0
    /* MMI: pcgth $t1, $t2, $zero */                            // 0x00143740: pcgth $t1, $t2, $zero
    /* MMI: psrlh $t1, $t1, 0xf */                              // 0x00143744: psrlh $t1, $t1, 0xf
    /* MMI: paddh $t2, $t2, $t1 */                              // 0x00143748: paddh $t2, $t2, $t1
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x0014374c: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x00143750: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x143708;                            // 0x00143754: bgtz $a3, 0x143708
    t6 = t6 + t8;                                               // 0x00143758: addu $t6, $t6, $t8
label_0x14375c:
    /* MMI: psrah $t2, $t3, 0xf */                              // 0x0014375c: psrah $t2, $t3, 0xf
    a1 = a1 + 0x140;                                            // 0x00143760: addiu $a1, $a1, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143764: lw $a3, 0xc($a0)
    a2 = a2 + 0x140;                                            // 0x00143768: addiu $a2, $a2, 0x140
    t2 = t2 & a3;                                               // 0x0014376c: and $t2, $t2, $a3
    if (t2 != 0) goto label_0x143708;                           // 0x00143770: bnez $t2, 0x143708
    t3 = t3 & 0x7fff;                                           // 0x00143774: andi $t3, $t3, 0x7fff
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143778: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x0014377c: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143780: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x00143784: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143788: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x0014378c: addiu $t6, $t6, 0x80
    t2 = t3 & 1;                                                // 0x00143790: andi $t2, $t3, 1
    if (t2 != 0) goto label_0x1436e8;                           // 0x00143794: bnez $t2, 0x1436e8
    t3 = t3 & 0xfffe;                                           // 0x00143798: andi $t3, $t3, 0xfffe
    return;                                                     // 0x0014379c: jr $ra
}