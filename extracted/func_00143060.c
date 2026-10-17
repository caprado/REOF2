void func_00143060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t9 = ~(0 | 0);  // 128-bit                                  // 0x00143060: pnor $t9, $zero, $zero
    /* MMI: psrlh $t9, $t9, 0xf */                              // 0x00143064: psrlh $t9, $t9, 0xf
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143068: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x0014306c: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143070: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x00143074: lw $t5, 4($a0)
    t4 = *(int32_t*)((a0) + 0x10);                              // 0x00143078: lw $t4, 0x10($a0)
    t3 = 1;                                                     // 0x0014307c: addiu $t3, $zero, 1
    t8 = t4 << 1;                                               // 0x00143080: sll $t8, $t4, 1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x00143084: mtsab $t5, 0
label_0x143088:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143088: lw $a3, 8($a0)
    t0 = *(int64_t*)(a1);                                       // 0x0014308c: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x00143090: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143094: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143098: qfsrv $t0, $t0, $t0
    t3 = t3 | 0x8000;                                           // 0x0014309c: ori $t3, $t3, 0x8000
    if (a3 == 0) goto label_0x1430e4;                           // 0x001430a0: beqz $a3, 0x1430e4
    /* MMI: pextlb $t7, $zero, $t0 */                           // 0x001430a4: pextlb $t7, $zero, $t0
label_0x1430a8:
    a1 = a1 + t4;                                               // 0x001430a8: addu $a1, $a1, $t4
    a2 = a2 + t4;                                               // 0x001430ac: addu $a2, $a2, $t4
    t0 = *(int64_t*)(a1);                                       // 0x001430b0: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x001430b4: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x001430b8: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x001430bc: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t2, $zero, $t0 */                           // 0x001430c0: pextlb $t2, $zero, $t0
    a3 = a3 + -1;                                               // 0x001430c4: addi $a3, $a3, -1
    /* MMI: paddh $t1, $t2, $t7 */                              // 0x001430c8: paddh $t1, $t2, $t7
    t7 = t2 | 0;  // 128-bit                                    // 0x001430cc: por $t7, $t2, $zero
    /* MMI: paddh $t2, $t1, $t9 */                              // 0x001430d0: paddh $t2, $t1, $t9
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x001430d4: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x001430d8: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x1430a8;                            // 0x001430dc: bgtz $a3, 0x1430a8
    t6 = t6 + t8;                                               // 0x001430e0: addu $t6, $t6, $t8
label_0x1430e4:
    /* MMI: psrah $t2, $t3, 0xf */                              // 0x001430e4: psrah $t2, $t3, 0xf
    a1 = a1 + 0x140;                                            // 0x001430e8: addiu $a1, $a1, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x001430ec: lw $a3, 0xc($a0)
    a2 = a2 + 0x140;                                            // 0x001430f0: addiu $a2, $a2, 0x140
    t2 = t2 & a3;                                               // 0x001430f4: and $t2, $t2, $a3
    if (t2 != 0) goto label_0x1430a8;                           // 0x001430f8: bnez $t2, 0x1430a8
    t3 = t3 & 0x7fff;                                           // 0x001430fc: andi $t3, $t3, 0x7fff
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143100: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143104: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143108: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x0014310c: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x00143110: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x00143114: addiu $t6, $t6, 0x80
    t2 = t3 & 1;                                                // 0x00143118: andi $t2, $t3, 1
    if (t2 != 0) goto label_0x143088;                           // 0x0014311c: bnez $t2, 0x143088
    t3 = t3 & 0xfffe;                                           // 0x00143120: andi $t3, $t3, 0xfffe
    return;                                                     // 0x00143124: jr $ra
}