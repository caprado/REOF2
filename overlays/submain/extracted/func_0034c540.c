void func_0034c540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t2 = 0;                                                     // 0x0034c540: move $t2, $zero
    if (a3 >= 0) goto label_0x34c554;                           // 0x0034c544: bgez $a3, 0x34c554
    t0 = a3 >> 4;                                               // 0x0034c548: sra $t0, $a3, 4
    v1 = a3 + 0xf;                                              // 0x0034c54c: addiu $v1, $a3, 0xf
    t0 = v1 >> 4;                                               // 0x0034c550: sra $t0, $v1, 4
label_0x34c554:
    if (a2 >= 0) goto label_0x34c564;                           // 0x0034c554: bgez $a2, 0x34c564
    a3 = a2 >> 4;                                               // 0x0034c558: sra $a3, $a2, 4
    v1 = a2 + 0xf;                                              // 0x0034c55c: addiu $v1, $a2, 0xf
    a3 = v1 >> 4;                                               // 0x0034c560: sra $a3, $v1, 4
label_0x34c564:
    goto label_0x34c5a4;                                        // 0x0034c564: b 0x34c5a4
    a2 = 0x1e0;                                                 // 0x0034c568: addiu $a2, $zero, 0x1e0
label_0x34c56c:
    goto label_0x34c584;                                        // 0x0034c56c: b 0x34c584
    t1 = 0;                                                     // 0x0034c570: move $t1, $zero
label_0x34c574:
    *(uint32_t*)((a0) + 0x54) = a1;                             // 0x0034c574: sw $a1, 0x54($a0)
    t1 = t1 + 1;                                                // 0x0034c578: addiu $t1, $t1, 1
    a0 = a0 + 0x60;                                             // 0x0034c57c: addiu $a0, $a0, 0x60
    a1 = a1 + 0x400;                                            // 0x0034c580: addiu $a1, $a1, 0x400
label_0x34c584:
    v1 = (t1 < t0) ? 1 : 0;                                     // 0x0034c584: slt $v1, $t1, $t0
    if (v1 != 0) goto label_0x34c574;                           // 0x0034c588: bnez $v1, 0x34c574
    /* nop */                                                   // 0x0034c58c: nop 
    v1 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c590: lw $v1, -0x60a0($gp)
    if (v1 != a2) goto label_0x34c5a0;                          // 0x0034c594: bne $v1, $a2, 0x34c5a0
    /* nop */                                                   // 0x0034c598: nop 
    a1 = a1 + 0x800;                                            // 0x0034c59c: addiu $a1, $a1, 0x800
label_0x34c5a0:
    t2 = t2 + 1;                                                // 0x0034c5a0: addiu $t2, $t2, 1
label_0x34c5a4:
    v1 = (t2 < a3) ? 1 : 0;                                     // 0x0034c5a4: slt $v1, $t2, $a3
    if (v1 != 0) goto label_0x34c56c;                           // 0x0034c5a8: bnez $v1, 0x34c56c
    /* nop */                                                   // 0x0034c5ac: nop 
    return;                                                     // 0x0034c5b0: jr $ra
}