void func_00143a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143a70: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143a74: psrlh $t9, $t9, 0xf
    /* MMI: psllh $t9, $t9, 1 */                                // 0x00143a78: psllh $t9, $t9, 1
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143a7c: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143a80: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143a84: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00143a88: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x00143a8c: lw $t4, 0x10($a0)
    t8 = 1;                                                     // 0x00143a90: addiu $t8, $zero, 1
    t3 = 1;                                                     // 0x00143a94: addiu $t3, $zero, 1
label_0x143a98:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143a98: lw $a3, 8($a0)
    t0 = *(int64_t*)(a1);                                       // 0x00143a9c: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00143aa0: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143aa4: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143aa8: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143aac: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x00143ab0: pextlb $t1, $zero, $t0
    a1 = a1 + t4;                                               // 0x00143ab4: addu $a1, $a1, $t4
    t3 = t3 | 0x8000;                                           // 0x00143ab8: ori $t3, $t3, 0x8000
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x00143abc: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x00143ac0: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x00143ac4: pextlb $t0, $zero, $t2
    if (a3 == 0) goto label_0x143b3c;                           // 0x00143ac8: beqz $a3, 0x143b3c
    /* MMI: paddh $t7, $t1, $t0 */                              // 0x00143acc: paddh $t7, $t1, $t0
label_0x143ad0:
    a2 = a2 + t4;                                               // 0x00143ad0: addu $a2, $a2, $t4
    t0 = *(int64_t*)(a1);                                       // 0x00143ad4: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00143ad8: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143adc: pcpyld $t0, $t1, $t0
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143ae0: mtsab $t5, 0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143ae4: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x00143ae8: pextlb $t1, $zero, $t0
    a3 = a3 + -1;                                               // 0x00143aec: addi $a3, $a3, -1
    a1 = a1 + t4;                                               // 0x00143af0: addu $a1, $a1, $t4
    sa = (t8 ^ 0) * 8;  // shift amount register                // 0x00143af4: mtsab $t8, 0
    /* MMI: qfsrv $t2, $zero, $t0 */                            // 0x00143af8: qfsrv $t2, $zero, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x00143afc: pextlb $t0, $zero, $t2
    /* MMI: paddh $t2, $t1, $t0 */                              // 0x00143b00: paddh $t2, $t1, $t0
    /* MMI: paddh $t1, $t2, $t7 */                              // 0x00143b04: paddh $t1, $t2, $t7
    t7 = t2 | 0;  // 128-bit                                    // 0x00143b08: por $t7, $t2, $zero
    /* MMI: paddh $t2, $t1, $t9 */                              // 0x00143b0c: paddh $t2, $t1, $t9
    /* MMI: psrlh $t2, $t2, 2 */                                // 0x00143b10: psrlh $t2, $t2, 2
    t0 = *(vec128_t*)(t6);                                      // 0x00143b14: lq $t0, 0($t6)
    /* MMI: paddh $t2, $t2, $t0 */                              // 0x00143b18: paddh $t2, $t2, $t0
    /* MMI: pcgth $t1, $t2, $zero */                            // 0x00143b1c: pcgth $t1, $t2, $zero
    /* MMI: psrlh $t1, $t1, 0xf */                              // 0x00143b20: psrlh $t1, $t1, 0xf
    /* MMI: paddh $t2, $t2, $t1 */                              // 0x00143b24: paddh $t2, $t2, $t1
    t0 = t4 << 1;                                               // 0x00143b28: sll $t0, $t4, 1
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x00143b2c: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x00143b30: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x143ad0;                            // 0x00143b34: bgtz $a3, 0x143ad0
    t6 = t6 + t0;                                               // 0x00143b38: addu $t6, $t6, $t0
label_0x143b3c:
    /* MMI: psrah $t2, $t3, 0xf */                              // 0x00143b3c: psrah $t2, $t3, 0xf
    a1 = a1 + 0x140;                                            // 0x00143b40: addiu $a1, $a1, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143b44: lw $a3, 0xc($a0)
    a2 = a2 + 0x140;                                            // 0x00143b48: addiu $a2, $a2, 0x140
    t2 = t2 & a3;                                               // 0x00143b4c: and $t2, $t2, $a3
    if (t2 != 0) goto label_0x143ad0;                           // 0x00143b50: bnez $t2, 0x143ad0
    t3 = t3 & 0x7fff;                                           // 0x00143b54: andi $t3, $t3, 0x7fff
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143b58: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143b5c: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143b60: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x00143b64: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143b68: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x00143b6c: addiu $t6, $t6, 0x80
    t2 = t3 & 1;                                                // 0x00143b70: andi $t2, $t3, 1
    if (t2 != 0) goto label_0x143a98;                           // 0x00143b74: bnez $t2, 0x143a98
    t3 = t3 & 0xfffe;                                           // 0x00143b78: andi $t3, $t3, 0xfffe
    return;                                                     // 0x00143b7c: jr $ra
}