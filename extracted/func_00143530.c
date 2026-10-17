void func_00143530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x00143530: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x00143534: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x00143538: lw $t6, 0($a0)
    t5 = *(int32_t*)((a0) + 4);                                 // 0x0014353c: lw $t5, 4($a0)
    t4 = -1;                                                    // 0x00143540: addiu $t4, $zero, -1
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00143544: lw $v1, 0x10($a0)
    v0 = v1 << 1;                                               // 0x00143548: sll $v0, $v1, 1
    sa = (t5 ^ 0) * 8;  // shift amount register                // 0x0014354c: mtsab $t5, 0
label_0x143550:
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00143550: lw $a3, 8($a0)
    t3 = -1;                                                    // 0x00143554: addiu $t3, $zero, -1
label_0x143558:
    t0 = *(int64_t*)(a1);                                       // 0x00143558: ld $t0, 0($a1)
    t1 = *(int64_t*)(a2);                                       // 0x0014355c: ld $t1, 0($a2)
    t0 = (uint128_t)t1 << 64 | (uint64_t)t0;  // pack two 64-bit  // 0x00143560: pcpyld $t0, $t1, $t0
    /* MMI: qfsrv $t0, $t0, $t0 */                              // 0x00143564: qfsrv $t0, $t0, $t0
    /* MMI: pextlb $t1, $zero, $t0 */                           // 0x00143568: pextlb $t1, $zero, $t0
    a3 = a3 + -1;                                               // 0x0014356c: addi $a3, $a3, -1
    a1 = a1 + v1;                                               // 0x00143570: addu $a1, $a1, $v1
    a2 = a2 + v1;                                               // 0x00143574: addu $a2, $a2, $v1
    t0 = *(vec128_t*)(t6);                                      // 0x00143578: lq $t0, 0($t6)
    /* MMI: paddh $t2, $t1, $t0 */                              // 0x0014357c: paddh $t2, $t1, $t0
    /* MMI: pcgth $t1, $t2, $zero */                            // 0x00143580: pcgth $t1, $t2, $zero
    /* MMI: psrlh $t1, $t1, 0xf */                              // 0x00143584: psrlh $t1, $t1, 0xf
    /* MMI: paddh $t2, $t2, $t1 */                              // 0x00143588: paddh $t2, $t2, $t1
    /* MMI: psrlh $t2, $t2, 1 */                                // 0x0014358c: psrlh $t2, $t2, 1
    *(vec128_t*)(t6) = t2;                                      // 0x00143590: sq $t2, 0($t6)
    if (a3 > 0) goto label_0x143558;                            // 0x00143594: bgtz $a3, 0x143558
    t6 = t6 + v0;                                               // 0x00143598: addu $t6, $t6, $v0
    a1 = a1 + 0x140;                                            // 0x0014359c: addiu $a1, $a1, 0x140
    a2 = a2 + 0x140;                                            // 0x001435a0: addiu $a2, $a2, 0x140
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x001435a4: lw $a3, 0xc($a0)
    t2 = t3 & a3;                                               // 0x001435a8: and $t2, $t3, $a3
    if (t2 != 0) goto label_0x143558;                           // 0x001435ac: bnez $t2, 0x143558
    t3 = 0;                                                     // 0x001435b0: move $t3, $zero
    a1 = *(int32_t*)((a0) + 0x14);                              // 0x001435b4: lw $a1, 0x14($a0)
    a2 = *(int32_t*)((a0) + 0x18);                              // 0x001435b8: lw $a2, 0x18($a0)
    t6 = *(int32_t*)(a0);                                       // 0x001435bc: lw $t6, 0($a0)
    a1 = a1 + 0x40;                                             // 0x001435c0: addiu $a1, $a1, 0x40
    a2 = a2 + 0x40;                                             // 0x001435c4: addiu $a2, $a2, 0x40
    t6 = t6 + 0x80;                                             // 0x001435c8: addiu $t6, $t6, 0x80
    if (t4 != 0) goto label_0x143550;                           // 0x001435cc: bnez $t4, 0x143550
    t4 = 0;                                                     // 0x001435d0: move $t4, $zero
    return;                                                     // 0x001435d4: jr $ra
}