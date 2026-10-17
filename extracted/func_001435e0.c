void func_001435e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x001435e0: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x001435e4: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001435e8: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001435ec: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x001435f0: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001435f4: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001435f8: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x001435fc: lw $t4, 0x10($a0)
    t0 = *(vec128_t*)(a1);                                      // 0x00143600: lq $t0, 0($a1)
    t1 = *(vec128_t*)(a2);                                      // 0x00143604: lq $t1, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143608: mtsab $t5, 0
    /* MMI: qfsrv $t2, $t1, $t0 */                              // 0x0014360c: qfsrv $t2, $t1, $t0
    t8 = t4 << 1;                                               // 0x00143610: sll $t8, $t4, 1
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x00143614: pextlb $t0, $zero, $t2
    t3 = -1;                                                    // 0x00143618: addiu $t3, $zero, -1
    if (a3 == 0) goto label_0x14369c;                           // 0x0014361c: beqz $a3, 0x14369c
    /* MMI: pextub $t1, $zero, $t2 */                           // 0x00143620: pextub $t1, $zero, $t2
label_0x143624:
    a1 = a1 + t4;                                               // 0x00143624: addu $a1, $a1, $t4
    a2 = a2 + t4;                                               // 0x00143628: addu $a2, $a2, $t4
    t2 = *(vec128_t*)(a1);                                      // 0x0014362c: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x00143630: lq $t7, 0($a2)
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x00143634: qfsrv $v0, $t7, $t2
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x00143638: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x0014363c: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x00143640: pextub $t7, $zero, $v0
    /* MMI: paddh $v0, $t0, $t2 */                              // 0x00143644: paddh $v0, $t0, $t2
    /* MMI: paddh $v1, $t1, $t7 */                              // 0x00143648: paddh $v1, $t1, $t7
    t0 = t2 | 0;  // 128-bit                                    // 0x0014364c: por $t0, $t2, $zero
    t1 = t7 | 0;  // 128-bit                                    // 0x00143650: por $t1, $t7, $zero
    /* MMI: paddh $v0, $v0, $t9 */                              // 0x00143654: paddh $v0, $v0, $t9
    /* MMI: paddh $v1, $v1, $t9 */                              // 0x00143658: paddh $v1, $v1, $t9
    /* MMI: psrlh $v0, $v0, 1 */                                // 0x0014365c: psrlh $v0, $v0, 1
    /* MMI: psrlh $v1, $v1, 1 */                                // 0x00143660: psrlh $v1, $v1, 1
    t2 = *(vec128_t*)(t6);                                      // 0x00143664: lq $t2, 0($t6)
    t7 = *(vec128_t*)((t6) + 0x10);                             // 0x00143668: lq $t7, 0x10($t6)
    /* MMI: paddh $v0, $v0, $t2 */                              // 0x0014366c: paddh $v0, $v0, $t2
    /* MMI: paddh $v1, $v1, $t7 */                              // 0x00143670: paddh $v1, $v1, $t7
    /* MMI: paddh $t2, $v0, $t9 */                              // 0x00143674: paddh $t2, $v0, $t9
    /* MMI: psrlh $v0, $t2, 1 */                                // 0x00143678: psrlh $v0, $t2, 1
    /* MMI: pcgth $t2, $v1, $zero */                            // 0x0014367c: pcgth $t2, $v1, $zero
    /* MMI: psrlh $t2, $t2, 0xf */                              // 0x00143680: psrlh $t2, $t2, 0xf
    /* MMI: paddh $t2, $v1, $t2 */                              // 0x00143684: paddh $t2, $v1, $t2
    /* MMI: psrlh $v1, $t2, 1 */                                // 0x00143688: psrlh $v1, $t2, 1
    *(vec128_t*)(t6) = v0;                                      // 0x0014368c: sq $v0, 0($t6)
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x00143690: sq $v1, 0x10($t6)
    if (a3 > 0) goto label_0x143624;                            // 0x00143694: bgtz $a3, 0x143624
    t6 = t6 + t8;                                               // 0x00143698: addu $t6, $t6, $t8
label_0x14369c:
    a1 = a1 + 0x80;                                             // 0x0014369c: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x001436a0: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x001436a4: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x001436a8: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x143624;                           // 0x001436ac: bnez $t2, 0x143624
    t3 = 0;                                                     // 0x001436b0: move $t3, $zero
    return;                                                     // 0x001436b4: jr $ra
}