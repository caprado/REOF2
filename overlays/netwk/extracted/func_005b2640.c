void func_005b2640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x69 << 16;                                            // 0x005b2640: lui $a1, 0x69
    a2 = 0;                                                     // 0x005b2644: move $a2, $zero
    a3 = 0;                                                     // 0x005b2648: move $a3, $zero
    a1 = 0x00696430;  // a1 + 0x6430                            // 0x005b264c: addiu $a1, $a1, 0x6430
    v0 = 1;                                                     // 0x005b2650: addiu $v0, $zero, 1
    goto label_0x5b268c;                                        // 0x005b2654: b 0x5b268c
    a0 = 3;                                                     // 0x005b2658: addiu $a0, $zero, 3
label_0x5b265c:
    v1 = v1 + a3;                                               // 0x005b265c: addu $v1, $v1, $a3
    v1 = v1 << 4;                                               // 0x005b2660: sll $v1, $v1, 4
    v1 = a1 + v1;                                               // 0x005b2664: addu $v1, $a1, $v1
    v1 = *(int32_t*)((v1) + 0x18);                              // 0x005b2668: lw $v1, 0x18($v1)
    if (v1 != v0) goto label_0x5b267c;                          // 0x005b266c: bne $v1, $v0, 0x5b267c
    /* nop */                                                   // 0x005b2670: nop 
    goto label_0x5b26a0;                                        // 0x005b2674: b 0x5b26a0
    /* nop */                                                   // 0x005b2678: nop 
label_0x5b267c:
    if (v1 != a0) goto label_0x5b2688;                          // 0x005b267c: bne $v1, $a0, 0x5b2688
    /* nop */                                                   // 0x005b2680: nop 
    a2 = v0;                                                    // 0x005b2684: move $a2, $v0
label_0x5b2688:
    a3 = a3 + 1;                                                // 0x005b2688: addiu $a3, $a3, 1
label_0x5b268c:
    v1 = (a3 < 0x32) ? 1 : 0;                                   // 0x005b268c: slti $v1, $a3, 0x32
    if (v1 != 0) goto label_0x5b265c;                           // 0x005b2690: bnez $v1, 0x5b265c
    v1 = a3 << 1;                                               // 0x005b2694: sll $v1, $a3, 1
    v0 = 2;                                                     // 0x005b2698: addiu $v0, $zero, 2
    if (a2 == 0) v0 = 0;                                        // 0x005b269c: movz $v0, $zero, $a2
label_0x5b26a0:
    return;                                                     // 0x005b26a0: jr $ra
}