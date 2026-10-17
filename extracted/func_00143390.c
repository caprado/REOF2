void func_00143390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143390: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143394: psrlh $t9, $t9, 0xf
    /* MMI: psllh $t9, $t9, 1 */                                // 0x00143398: psllh $t9, $t9, 1
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x0014339c: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001433a0: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001433a4: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001433a8: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x001433ac: lw $t4, 0x10($a0)
    t8 = 1;                                                     // 0x001433b0: addiu $t8, $zero, 1
    t3 = 1;                                                     // 0x001433b4: addiu $t3, $zero, 1
label_0x1433b8:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001433b8: lw $a3, 8($a0)
    t0 = *(int64_t*)(a1);                                       // 0x001433bc: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x001433c0: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x001433c4: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001433c8: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x001433cc: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x001433d0: pextlb $t1, $zero, $t0
    a1 = a1 + t4;                                               // 0x001433d4: addu $a1, $a1, $t4
    t3 = t3 | 0x8000;                                           // 0x001433d8: ori $t3, $t3, 0x8000
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x001433dc: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x001433e0: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x001433e4: pextlb $t0, $zero, $t2
    if (a3 == 0) goto label_0x143444;                           // 0x001433e8: beqz $a3, 0x143444
    /* MMI: paddh $t7, $t1, $t0 */                              // 0x001433ec: paddh $t7, $t1, $t0
label_0x1433f0:
    a2 = a2 + t4;                                               // 0x001433f0: addu $a2, $a2, $t4
    t0 = *(int64_t*)(a1);                                       // 0x001433f4: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x001433f8: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x001433fc: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143400: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143404: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x00143408: pextlb $t1, $zero, $t0
    a3 = a3 + -1;                                               // 0x0014340c: addi $a3, $a3, -1
    a1 = a1 + t4;                                               // 0x00143410: addu $a1, $a1, $t4
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x00143414: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x00143418: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x0014341c: pextlb $t0, $zero, $t2
    /* MMI: paddh $t2, $t1, $t0 */                              // 0x00143420: paddh $t2, $t1, $t0
    /* MMI: paddh $t1, $t2, $t7 */                              // 0x00143424: paddh $t1, $t2, $t7
    t7 = t2 | 0;  // 128-bit                                    // 0x00143428: por $t7, $t2, $zero
    /* MMI: paddh $t2, $t1, $t9 */                              // 0x0014342c: paddh $t2, $t1, $t9
    t0 = t4 << 1;                                               // 0x00143430: sll $t0, $t4, 1
    /* MMI: psrlh $t2, $t2, 2 */                                // 0x00143434: psrlh $t2, $t2, 2
    *(vec128_t*)(t6) = t2;                                      // 0x00143438: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x1433f0;                            // 0x0014343c: bgtz $a3, 0x1433f0
    t6 = t6 + t0;                                               // 0x00143440: addu $t6, $t6, $t0
label_0x143444:
    /* MMI: psrah $t2, $t3, 0xf */                              // 0x00143444: psrah $t2, $t3, 0xf
    a1 = a1 + 0x140;                                            // 0x00143448: addiu $a1, $a1, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x0014344c: lw $a3, 0xc($a0)
    a2 = a2 + 0x140;                                            // 0x00143450: addiu $a2, $a2, 0x140
    t2 = t2 & a3;                                               // 0x00143454: and $t2, $t2, $a3
    if (t2 != 0) goto label_0x1433f0;                           // 0x00143458: bnez $t2, 0x1433f0
    t3 = t3 & 0x7fff;                                           // 0x0014345c: andi $t3, $t3, 0x7fff
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143460: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143464: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143468: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x0014346c: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143470: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x00143474: addiu $t6, $t6, 0x80
    t2 = t3 & 1;                                                // 0x00143478: andi $t2, $t3, 1
    if (t2 != 0) goto label_0x1433b8;                           // 0x0014347c: bnez $t2, 0x1433b8
    t3 = t3 & 0xfffe;                                           // 0x00143480: andi $t3, $t3, 0xfffe
    return;                                                     // 0x00143484: jr $ra
}