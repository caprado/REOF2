void func_00143490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143490: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143494: lw $a2, 0x18($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143498: lw $a3, 8($a0)
    t6 = *(int32_t*)(a0);                                       // 0x0014349c: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x001434a0: lw $t5, 4($a0)
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x001434a4: lw $t1, 0x10($a0)
    t0 = t1 << 1;                                               // 0x001434a8: sll $t0, $t1, 1
    t3 = -1;                                                    // 0x001434ac: addiu $t3, $zero, -1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x001434b0: mtsab $t5, 0
label_0x1434b4:
    t2 = *(vec128_t*)(a1);                                      // 0x001434b4: lq $t2, 0($a1)
    t7 = *(vec128_t*)(a2);                                      // 0x001434b8: lq $t7, 0($a2)
    /* MMI: qfsrv $v0, $t7, $t2 */                              // 0x001434bc: qfsrv $v0, $t7, $t2
    /* MMI: pextlb $t2, $zero, $v0 */                           // 0x001434c0: pextlb $t2, $zero, $v0
    /* MMI: pextub $t7, $zero, $v0 */                           // 0x001434c4: pextub $t7, $zero, $v0
    v0 = *(vec128_t*)(t6);                                      // 0x001434c8: lq $v0, 0($t6)
    v1 = *(vec128_t*)((t6) + 0x10);                             // 0x001434cc: lq $v1, 0x10($t6)
    /* MMI: paddh $v0, $v0, $t2 */                              // 0x001434d0: paddh $v0, $v0, $t2
    /* MMI: paddh $v1, $v1, $t7 */                              // 0x001434d4: paddh $v1, $v1, $t7
    t9 = ~(0 | 0);  // 128-bit                                  // 0x001434d8: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x001434dc: psrlh $t9, $t9, 0xf
    /* MMI: paddh $t2, $v0, $t9 */                              // 0x001434e0: paddh $t2, $v0, $t9
    /* MMI: psrlh $v0, $t2, 1 */                                // 0x001434e4: psrlh $v0, $t2, 1
    /* MMI: paddh $t2, $v1, $t9 */                              // 0x001434e8: paddh $t2, $v1, $t9
    /* MMI: psrlh $v1, $t2, 1 */                                // 0x001434ec: psrlh $v1, $t2, 1
    *(vec128_t*)(t6) = v0;                                      // 0x001434f0: sq $v0, 0($t6)
    *(vec128_t*)((t6) + 0x10) = v1;                             // 0x001434f4: sq $v1, 0x10($t6)
    a3 = a3 + -1;                                               // 0x001434f8: addi $a3, $a3, -1
    a1 = a1 + t1;                                               // 0x001434fc: addu $a1, $a1, $t1
    t6 = t6 + t0;                                               // 0x00143500: addu $t6, $t6, $t0
    if (a3 > 0) goto label_0x1434b4;                            // 0x00143504: bgtz $a3, 0x1434b4
    a2 = a2 + t1;                                               // 0x00143508: addu $a2, $a2, $t1
    a1 = a1 + 0x80;                                             // 0x0014350c: addiu $a1, $a1, 0x80
    a2 = a2 + 0x80;                                             // 0x00143510: addiu $a2, $a2, 0x80
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00143514: lw $a3, 0xc($a0)
    t4 = t3 & a3;                                               // 0x00143518: and $t4, $t3, $a3
    if (t4 != 0) goto label_0x1434b4;                           // 0x0014351c: bnez $t4, 0x1434b4
    t3 = 0;                                                     // 0x00143520: move $t3, $zero
    return;                                                     // 0x00143524: jr $ra
}