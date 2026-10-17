void func_00143298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143298: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x0014329c: psrlh $t9, $t9, 0xf
    /* MMI: psllh $t9, $t9, 1 */                                // 0x001432a0: psllh $t9, $t9, 1
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001432a4: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001432a8: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001432ac: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001432b0: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001432b4: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x001432b8: lw $t4, 0x10($a0)
    t8 = 1;                                                     // 0x001432bc: addiu $t8, $zero, 1
    t0 = *(vec128_t*)(a1);                                      // 0x001432c0: lq $t0, 0($a1)
    t1 = *(vec128_t*)(a2);                                      // 0x001432c4: lq $t1, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001432c8: mtsab $t5, 0
    /* MMI: qfsrv $t2, $t1, $t0 */                              // 0x001432cc: qfsrv $t2, $t1, $t0
    /* MMI: qfsrv $t7, $t0, $t1 */                              // 0x001432d0: qfsrv $t7, $t0, $t1
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x001432d4: pextlb $t0, $zero, $t2
    /* MMI: pextub $t1, $zero, $t2 */                           // 0x001432d8: pextub $t1, $zero, $t2
    t3 = -1;                                                    // 0x001432dc: addiu $t3, $zero, -1
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x001432e0: mtsab $t8, 0
    /* MMI: qfsrv $t7, $t7, $t2 */                              // 0x001432e4: qfsrv $t7, $t7, $t2
    /* MMI: pextlb $t2, $zero, $t7 */                           // 0x001432e8: pextlb $t2, $zero, $t7
    /* MMI: pextub $t7, $zero, $t7 */                           // 0x001432ec: pextub $t7, $zero, $t7
    /* MMI: paddh $t0, $t0, $t2 */                              // 0x001432f0: paddh $t0, $t0, $t2
    if (a3 == 0) goto label_0x143370;                           // 0x001432f4: beqz $a3, 0x143370
    /* MMI: paddh $t1, $t1, $t7 */                              // 0x001432f8: paddh $t1, $t1, $t7
label_0x1432fc:
    a1 = a1 + t4;                                               // 0x001432fc: addu $a1, $a1, $t4
    a2 = a2 + t4;                                               // 0x00143300: addu $a2, $a2, $t4
    t2 = *(vec128_t*)(a1);                                      // 0x00143304: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x00143308: lq $t7, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x0014330c: mtsab $t5, 0
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x00143310: qfsrv $v0, $t7, $t2
    /* MMI: qfsrv $v1, $t2, $t7 */                              // 0x00143314: qfsrv $v1, $t2, $t7
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x00143318: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x0014331c: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x00143320: pextub $t7, $zero, $v0
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x00143324: mtsab $t8, 0
    /* MMI: qfsrv $v1, $v1, $v0 */                              // 0x00143328: qfsrv $v1, $v1, $v0
    /* MMI: pextlb $v0, $zero, $v1 */                           // 0x0014332c: pextlb $v0, $zero, $v1
    /* MMI: pextub $v1, $zero, $v1 */                           // 0x00143330: pextub $v1, $zero, $v1
    /* MMI: paddh $t2, $t2, $v0 */                              // 0x00143334: paddh $t2, $t2, $v0
    /* MMI: paddh $t7, $t7, $v1 */                              // 0x00143338: paddh $t7, $t7, $v1
    /* MMI: paddh $v0, $t0, $t2 */                              // 0x0014333c: paddh $v0, $t0, $t2
    /* MMI: paddh $v1, $t1, $t7 */                              // 0x00143340: paddh $v1, $t1, $t7
    t0 = t2 | 0;  // 128-bit                                    // 0x00143344: por $t0, $t2, $zero
    t1 = t7 | 0;  // 128-bit                                    // 0x00143348: por $t1, $t7, $zero
    /* MMI: paddh $v0, $v0, $t9 */                              // 0x0014334c: paddh $v0, $v0, $t9
    /* MMI: paddh $v1, $v1, $t9 */                              // 0x00143350: paddh $v1, $v1, $t9
    /* MMI: psrlh $v0, $v0, 2 */                                // 0x00143354: psrlh $v0, $v0, 2
    /* MMI: psrlh $v1, $v1, 2 */                                // 0x00143358: psrlh $v1, $v1, 2
    *(vec128_t*)(t6) = v0;                                      // 0x0014335c: sq $v0, 0($t6)
    t2 = t4 << 1;                                               // 0x00143360: sll $t2, $t4, 1
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x00143364: sq $v1, 0x10($t6)
    if (a3 > 0) goto label_0x1432fc;                            // 0x00143368: bgtz $a3, 0x1432fc
    t6 = t6 + t2;                                               // 0x0014336c: addu $t6, $t6, $t2
label_0x143370:
    a1 = a1 + 0x80;                                             // 0x00143370: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00143374: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143378: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x0014337c: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x1432fc;                           // 0x00143380: bnez $t2, 0x1432fc
    t3 = 0;                                                     // 0x00143384: move $t3, $zero
    return;                                                     // 0x00143388: jr $ra
}