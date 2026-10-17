void func_006eb6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = ((unsigned)a0 < (unsigned)0x65) ? 1 : 0;               // 0x006eb6d8: sltiu $v0, $a0, 0x65
    if (v0 == 0) goto label_0x6eb764;                           // 0x006eb6dc: beqz $v0, 0x6eb764
    v0 = 0x75 << 16;                                            // 0x006eb6e0: lui $v0, 0x75
    v1 = a0 << 2;                                               // 0x006eb6e4: sll $v1, $a0, 2
    v0 = 0x0074db70;  // v0 + -0x2490                           // 0x006eb6e8: addiu $v0, $v0, -0x2490
    v1 = v1 + v0;                                               // 0x006eb6ec: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006eb6f0: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006eb6f4: jr $a0
    /* nop */                                                   // 0x006eb6f8: nop 
label_0x6eb6fc:
    return;                                                     // 0x006eb6fc: jr $ra
    v0 = 0;                                                     // 0x006eb700: move $v0, $zero
label_0x6eb704:
    return;                                                     // 0x006eb704: jr $ra
    v0 = 0xa;                                                   // 0x006eb708: addiu $v0, $zero, 0xa
label_0x6eb70c:
    return;                                                     // 0x006eb70c: jr $ra
    v0 = 0x14;                                                  // 0x006eb710: addiu $v0, $zero, 0x14
label_0x6eb714:
    return;                                                     // 0x006eb714: jr $ra
    v0 = 0x1e;                                                  // 0x006eb718: addiu $v0, $zero, 0x1e
label_0x6eb71c:
    return;                                                     // 0x006eb71c: jr $ra
    v0 = 0x28;                                                  // 0x006eb720: addiu $v0, $zero, 0x28
label_0x6eb724:
    return;                                                     // 0x006eb724: jr $ra
    v0 = 0x29;                                                  // 0x006eb728: addiu $v0, $zero, 0x29
label_0x6eb72c:
    return;                                                     // 0x006eb72c: jr $ra
    v0 = 0x2a;                                                  // 0x006eb730: addiu $v0, $zero, 0x2a
label_0x6eb734:
    return;                                                     // 0x006eb734: jr $ra
    v0 = 0x2b;                                                  // 0x006eb738: addiu $v0, $zero, 0x2b
label_0x6eb73c:
    return;                                                     // 0x006eb73c: jr $ra
    v0 = 0x2c;                                                  // 0x006eb740: addiu $v0, $zero, 0x2c
label_0x6eb744:
    return;                                                     // 0x006eb744: jr $ra
    v0 = 0x2d;                                                  // 0x006eb748: addiu $v0, $zero, 0x2d
label_0x6eb74c:
    return;                                                     // 0x006eb74c: jr $ra
    v0 = 0x2e;                                                  // 0x006eb750: addiu $v0, $zero, 0x2e
label_0x6eb754:
    return;                                                     // 0x006eb754: jr $ra
    v0 = 0x2f;                                                  // 0x006eb758: addiu $v0, $zero, 0x2f
label_0x6eb75c:
    return;                                                     // 0x006eb75c: jr $ra
    v0 = -1;                                                    // 0x006eb760: addiu $v0, $zero, -1
label_0x6eb764:
    return;                                                     // 0x006eb764: jr $ra
    v0 = -1;                                                    // 0x006eb768: addiu $v0, $zero, -1
}