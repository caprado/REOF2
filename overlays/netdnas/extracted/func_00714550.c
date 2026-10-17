void func_00714550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 == 0) goto label_0x714584;                           // 0x00714550: beqz $a2, 0x714584
    a3 = a2 + -1;                                               // 0x00714554: addiu $a3, $a2, -1
    a2 = -1;                                                    // 0x00714558: addiu $a2, $zero, -1
    /* nop */                                                   // 0x0071455c: nop 
label_0x714560:
    v1 = *(uint8_t*)(a0);                                       // 0x00714560: lbu $v1, 0($a0)
    v0 = *(uint8_t*)(a1);                                       // 0x00714564: lbu $v0, 0($a1)
    if (v1 == v0) { a3 = a3 + -1; goto label_0x714578; }        // 0x00714568: beql $v1, $v0, 0x714578
    /* (delay slot executed only when the branch above is taken) */  // 0x0071456c: addiu $a3, $a3, -1
    return;                                                     // 0x00714570: jr $ra
    v0 = v1 - v0;                                               // 0x00714574: subu $v0, $v1, $v0
label_0x714578:
    a0 = a0 + 1;                                                // 0x00714578: addiu $a0, $a0, 1
    if (a3 != a2) goto label_0x714560;                          // 0x0071457c: bne $a3, $a2, 0x714560
    a1 = a1 + 1;                                                // 0x00714580: addiu $a1, $a1, 1
label_0x714584:
    return;                                                     // 0x00714584: jr $ra
    v0 = 0;                                                     // 0x00714588: move $v0, $zero
}