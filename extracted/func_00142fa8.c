void func_00142fa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00142fa8: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00142fac: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00142fb0: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00142fb4: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00142fb8: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00142fbc: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00142fc0: lw $t5, 4($a0)
    t8 = *(int32_t*)((a0) + 0x10);                              // 0x00142fc4: lw $t8, 0x10($a0)
    t0 = *(vec128_t*)(a1);                                      // 0x00142fc8: lq $t0, 0($a1)
    t4 = t8 << 1;                                               // 0x00142fcc: sll $t4, $t8, 1
    t1 = *(vec128_t*)(a2);                                      // 0x00142fd0: lq $t1, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00142fd4: mtsab $t5, 0
    /* MMI: qfsrv $t2, $t1, $t0 */                              // 0x00142fd8: qfsrv $t2, $t1, $t0
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x00142fdc: pextlb $t0, $zero, $t2
    t3 = -1;                                                    // 0x00142fe0: addiu $t3, $zero, -1
    if (a3 == 0) goto label_0x14303c;                           // 0x00142fe4: beqz $a3, 0x14303c
    /* MMI: pextub $t1, $zero, $t2 */                           // 0x00142fe8: pextub $t1, $zero, $t2
label_0x142fec:
    a1 = a1 + t8;                                               // 0x00142fec: addu $a1, $a1, $t8
    a2 = a2 + t8;                                               // 0x00142ff0: addu $a2, $a2, $t8
    t2 = *(vec128_t*)(a1);                                      // 0x00142ff4: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x00142ff8: lq $t7, 0($a2)
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x00142ffc: qfsrv $v0, $t7, $t2
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x00143000: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x00143004: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x00143008: pextub $t7, $zero, $v0
    /* MMI: paddh $v0, $t0, $t2 */                              // 0x0014300c: paddh $v0, $t0, $t2
    /* MMI: paddh $v1, $t1, $t7 */                              // 0x00143010: paddh $v1, $t1, $t7
    t0 = t2 | 0;  // 128-bit                                    // 0x00143014: por $t0, $t2, $zero
    t1 = t7 | 0;  // 128-bit                                    // 0x00143018: por $t1, $t7, $zero
    /* MMI: paddh $v0, $v0, $t9 */                              // 0x0014301c: paddh $v0, $v0, $t9
    /* MMI: paddh $v1, $v1, $t9 */                              // 0x00143020: paddh $v1, $v1, $t9
    /* MMI: psrlh $v0, $v0, 1 */                                // 0x00143024: psrlh $v0, $v0, 1
    /* MMI: psrlh $v1, $v1, 1 */                                // 0x00143028: psrlh $v1, $v1, 1
    *(vec128_t*)(t6) = v0;                                      // 0x0014302c: sq $v0, 0($t6)
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x00143030: sq $v1, 0x10($t6)
    if (a3 > 0) goto label_0x142fec;                            // 0x00143034: bgtz $a3, 0x142fec
    t6 = t6 + t4;                                               // 0x00143038: addu $t6, $t6, $t4
label_0x14303c:
    a1 = a1 + 0x80;                                             // 0x0014303c: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00143040: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143044: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x00143048: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x142fec;                           // 0x0014304c: bnez $t2, 0x142fec
    t3 = 0;                                                     // 0x00143050: move $t3, $zero
    return;                                                     // 0x00143054: jr $ra
}