void func_001437a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x001437a8: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x001437ac: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001437b0: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001437b4: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001437b8: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001437bc: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001437c0: lw $t5, 4($a0)
    t8 = 1;                                                     // 0x001437c4: addiu $t8, $zero, 1
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x001437c8: lw $t1, 0x10($a0)
    t0 = t1 << 1;                                               // 0x001437cc: sll $t0, $t1, 1
    t3 = -1;                                                    // 0x001437d0: addiu $t3, $zero, -1
label_0x1437d4:
    t2 = *(vec128_t*)(a1);                                      // 0x001437d4: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x001437d8: lq $t7, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001437dc: mtsab $t5, 0
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x001437e0: qfsrv $v0, $t7, $t2
    /* MMI: qfsrv $v1, $t2, $t7 */                              // 0x001437e4: qfsrv $v1, $t2, $t7
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x001437e8: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x001437ec: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x001437f0: pextub $t7, $zero, $v0
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x001437f4: mtsab $t8, 0
    /* MMI: qfsrv $v1, $v1, $v0 */                              // 0x001437f8: qfsrv $v1, $v1, $v0
    /* MMI: pextlb $v0, $zero, $v1 */                           // 0x001437fc: pextlb $v0, $zero, $v1
    /* MMI: pextub $v1, $zero, $v1 */                           // 0x00143800: pextub $v1, $zero, $v1
    /* MMI: paddh $t2, $t2, $v0 */                              // 0x00143804: paddh $t2, $t2, $v0
    /* MMI: paddh $t7, $t7, $v1 */                              // 0x00143808: paddh $t7, $t7, $v1
    /* MMI: paddh $v0, $t2, $t9 */                              // 0x0014380c: paddh $v0, $t2, $t9
    /* MMI: paddh $v1, $t7, $t9 */                              // 0x00143810: paddh $v1, $t7, $t9
    /* MMI: psrlh $v0, $v0, 1 */                                // 0x00143814: psrlh $v0, $v0, 1
    /* MMI: psrlh $v1, $v1, 1 */                                // 0x00143818: psrlh $v1, $v1, 1
    t2 = *(vec128_t*)(t6);                                      // 0x0014381c: lq $t2, 0($t6)
    t7 = *(vec128_t*)((t6) + 0x10);                             // 0x00143820: lq $t7, 0x10($t6)
    /* MMI: paddh $v0, $v0, $t2 */                              // 0x00143824: paddh $v0, $v0, $t2
    /* MMI: paddh $v1, $v1, $t7 */                              // 0x00143828: paddh $v1, $v1, $t7
    /* MMI: paddh $t2, $v0, $t9 */                              // 0x0014382c: paddh $t2, $v0, $t9
    /* MMI: psrlh $v0, $t2, 1 */                                // 0x00143830: psrlh $v0, $t2, 1
    /* MMI: pcgth $t2, $v1, $zero */                            // 0x00143834: pcgth $t2, $v1, $zero
    /* MMI: psrlh $t2, $t2, 0xf */                              // 0x00143838: psrlh $t2, $t2, 0xf
    /* MMI: paddh $t2, $v1, $t2 */                              // 0x0014383c: paddh $t2, $v1, $t2
    /* MMI: psrlh $v1, $t2, 1 */                                // 0x00143840: psrlh $v1, $t2, 1
    *(vec128_t*)(t6) = v0;                                      // 0x00143844: sq $v0, 0($t6)
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x00143848: sq $v1, 0x10($t6)
    a1 = a1 + t1;                                               // 0x0014384c: addu $a1, $a1, $t1
    a2 = a2 + t1;                                               // 0x00143850: addu $a2, $a2, $t1
    if (a3 > 0) goto label_0x1437d4;                            // 0x00143854: bgtz $a3, 0x1437d4
    t6 = t6 + t0;                                               // 0x00143858: addu $t6, $t6, $t0
    a1 = a1 + 0x80;                                             // 0x0014385c: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00143860: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143864: lw $a3, 0xc($a0)
    t4 = t3 & a3;                                               // 0x00143868: and $t4, $t3, $a3
    if (t4 != 0) goto label_0x1437d4;                           // 0x0014386c: bnez $t4, 0x1437d4
    t3 = 0;                                                     // 0x00143870: move $t3, $zero
    return;                                                     // 0x00143874: jr $ra
}