void func_00143880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143880: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143884: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143888: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x0014388c: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143890: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00143894: lw $t5, 4($a0)
    t8 = 1;                                                     // 0x00143898: addiu $t8, $zero, 1
    t4 = -1;                                                    // 0x0014389c: addiu $t4, $zero, -1
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x001438a0: lw $v1, 0x10($a0)
    v0 = v1 << 1;                                               // 0x001438a4: sll $v0, $v1, 1
label_0x1438a8:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001438a8: lw $a3, 8($a0)
    t3 = -1;                                                    // 0x001438ac: addiu $t3, $zero, -1
label_0x1438b0:
    t0 = *(int64_t*)(a1);                                       // 0x001438b0: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x001438b4: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x001438b8: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001438bc: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x001438c0: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x001438c4: pextlb $t1, $zero, $t0
    a3 = a3 + -1;                                               // 0x001438c8: addi $a3, $a3, -1
    a1 = a1 + v1;                                               // 0x001438cc: addu $a1, $a1, $v1
    a2 = a2 + v1;                                               // 0x001438d0: addu $a2, $a2, $v1
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x001438d4: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x001438d8: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x001438dc: pextlb $t0, $zero, $t2
    /* MMI: paddh $t2, $t1, $t0 */                              // 0x001438e0: paddh $t2, $t1, $t0
    /* MMI: paddh $t2, $t2, $t9 */                              // 0x001438e4: paddh $t2, $t2, $t9
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x001438e8: psrlh $t2, $t2, 1
    t0 = *(vec128_t*)(t6);                                      // 0x001438ec: lq $t0, 0($t6)
    /* MMI: paddh $t2, $t2, $t0 */                              // 0x001438f0: paddh $t2, $t2, $t0
    /* MMI: pcgth $t1, $t2, $zero */                            // 0x001438f4: pcgth $t1, $t2, $zero
    /* MMI: psrlh $t1, $t1, 0xf */                              // 0x001438f8: psrlh $t1, $t1, 0xf
    /* MMI: paddh $t2, $t2, $t1 */                              // 0x001438fc: paddh $t2, $t2, $t1
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x00143900: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x00143904: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x1438b0;                            // 0x00143908: bgtz $a3, 0x1438b0
    t6 = t6 + v0;                                               // 0x0014390c: addu $t6, $t6, $v0
    a1 = a1 + 0x140;                                            // 0x00143910: addiu $a1, $a1, 0x140
    a2 = a2 + 0x140;                                            // 0x00143914: addiu $a2, $a2, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143918: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x0014391c: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x1438b0;                           // 0x00143920: bnez $t2, 0x1438b0
    t3 = 0;                                                     // 0x00143924: move $t3, $zero
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143928: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x0014392c: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143930: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x00143934: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143938: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x0014393c: addiu $t6, $t6, 0x80
    if (t4 != 0) goto label_0x1438a8;                           // 0x00143940: bnez $t4, 0x1438a8
    t4 = 0;                                                     // 0x00143944: move $t4, $zero
    return;                                                     // 0x00143948: jr $ra
}