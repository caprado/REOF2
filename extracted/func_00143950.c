void func_00143950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143950: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143954: psrlh $t9, $t9, 0xf
    /* MMI: psllh $t9, $t9, 1 */                                // 0x00143958: psllh $t9, $t9, 1
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x0014395c: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143960: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143964: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143968: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x0014396c: lw $t5, 4($a0)
    t8 = *(int32_t*)((a0) + 0x10);                              // 0x00143970: lw $t8, 0x10($a0)
    t4 = 1;                                                     // 0x00143974: addiu $t4, $zero, 1
    t0 = *(vec128_t*)(a1);                                      // 0x00143978: lq $t0, 0($a1)
    t1 = *(vec128_t*)(a2);                                      // 0x0014397c: lq $t1, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143980: mtsab $t5, 0
    /* MMI: qfsrv $t2, $t1, $t0 */                              // 0x00143984: qfsrv $t2, $t1, $t0
    /* MMI: qfsrv $t7, $t0, $t1 */                              // 0x00143988: qfsrv $t7, $t0, $t1
    /* MMI: pextlb $t0, $zero, $t2 */                           // 0x0014398c: pextlb $t0, $zero, $t2
    /* MMI: pextub $t1, $zero, $t2 */                           // 0x00143990: pextub $t1, $zero, $t2
    t3 = -1;                                                    // 0x00143994: addiu $t3, $zero, -1
    sa = (t4 ^ 0) * 8;  // shift amount register                // 0x00143998: mtsab $t4, 0
    /* MMI: qfsrv $t7, $t7, $t2 */                              // 0x0014399c: qfsrv $t7, $t7, $t2
    /* MMI: pextlb $t2, $zero, $t7 */                           // 0x001439a0: pextlb $t2, $zero, $t7
    /* MMI: pextub $t7, $zero, $t7 */                           // 0x001439a4: pextub $t7, $zero, $t7
    /* MMI: paddh $t0, $t0, $t2 */                              // 0x001439a8: paddh $t0, $t0, $t2
    if (a3 == 0) goto label_0x143a50;                           // 0x001439ac: beqz $a3, 0x143a50
    /* MMI: paddh $t1, $t1, $t7 */                              // 0x001439b0: paddh $t1, $t1, $t7
label_0x1439b4:
    a1 = a1 + t8;                                               // 0x001439b4: addu $a1, $a1, $t8
    a2 = a2 + t8;                                               // 0x001439b8: addu $a2, $a2, $t8
    t2 = *(vec128_t*)(a1);                                      // 0x001439bc: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x001439c0: lq $t7, 0($a2)
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001439c4: mtsab $t5, 0
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x001439c8: qfsrv $v0, $t7, $t2
    /* MMI: qfsrv $v1, $t2, $t7 */                              // 0x001439cc: qfsrv $v1, $t2, $t7
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x001439d0: pextlb $t2, $zero, $v0
    a3 = a3 + -1;                                               // 0x001439d4: addi $a3, $a3, -1
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x001439d8: pextub $t7, $zero, $v0
    sa = (t4 ^ 0) * 8;  // shift amount register                // 0x001439dc: mtsab $t4, 0
    /* MMI: qfsrv $v1, $v1, $v0 */                              // 0x001439e0: qfsrv $v1, $v1, $v0
    /* MMI: pextlb $v0, $zero, $v1 */                           // 0x001439e4: pextlb $v0, $zero, $v1
    /* MMI: pextub $v1, $zero, $v1 */                           // 0x001439e8: pextub $v1, $zero, $v1
    /* MMI: paddh $t2, $t2, $v0 */                              // 0x001439ec: paddh $t2, $t2, $v0
    /* MMI: paddh $t7, $t7, $v1 */                              // 0x001439f0: paddh $t7, $t7, $v1
    /* MMI: paddh $v0, $t0, $t2 */                              // 0x001439f4: paddh $v0, $t0, $t2
    /* MMI: paddh $v1, $t1, $t7 */                              // 0x001439f8: paddh $v1, $t1, $t7
    t0 = t2 | 0;  // 128-bit                                    // 0x001439fc: por $t0, $t2, $zero
    t1 = t7 | 0;  // 128-bit                                    // 0x00143a00: por $t1, $t7, $zero
    /* MMI: paddh $v0, $v0, $t9 */                              // 0x00143a04: paddh $v0, $v0, $t9
    /* MMI: paddh $v1, $v1, $t9 */                              // 0x00143a08: paddh $v1, $v1, $t9
    /* MMI: psrlh $v0, $v0, 2 */                                // 0x00143a0c: psrlh $v0, $v0, 2
    /* MMI: psrlh $v1, $v1, 2 */                                // 0x00143a10: psrlh $v1, $v1, 2
    t2 = *(vec128_t*)(t6);                                      // 0x00143a14: lq $t2, 0($t6)
    t7 = *(vec128_t*)((t6) + 0x10);                             // 0x00143a18: lq $t7, 0x10($t6)
    /* MMI: paddh $v0, $v0, $t2 */                              // 0x00143a1c: paddh $v0, $v0, $t2
    /* MMI: paddh $v1, $v1, $t7 */                              // 0x00143a20: paddh $v1, $v1, $t7
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143a24: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143a28: psrlh $t9, $t9, 0xf
    /* MMI: paddh $t2, $v0, $t9 */                              // 0x00143a2c: paddh $t2, $v0, $t9
    /* MMI: psrlh $v0, $t2, 1 */                                // 0x00143a30: psrlh $v0, $t2, 1
    /* MMI: paddh $t2, $v1, $t9 */                              // 0x00143a34: paddh $t2, $v1, $t9
    /* MMI: psrlh $v1, $t2, 1 */                                // 0x00143a38: psrlh $v1, $t2, 1
    *(vec128_t*)(t6) = v0;                                      // 0x00143a3c: sq $v0, 0($t6)
    t2 = t8 << 1;                                               // 0x00143a40: sll $t2, $t8, 1
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x00143a44: sq $v1, 0x10($t6)
    if (a3 > 0) goto label_0x1439b4;                            // 0x00143a48: bgtz $a3, 0x1439b4
    t6 = t6 + t2;                                               // 0x00143a4c: addu $t6, $t6, $t2
label_0x143a50:
    a1 = a1 + 0x80;                                             // 0x00143a50: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00143a54: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143a58: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x00143a5c: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x1439b4;                           // 0x00143a60: bnez $t2, 0x1439b4
    t3 = 0;                                                     // 0x00143a64: move $t3, $zero
    return;                                                     // 0x00143a68: jr $ra
}