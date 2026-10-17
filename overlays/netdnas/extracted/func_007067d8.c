void func_007067d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 + -0x800;                                           // 0x007067d8: addiu $v1, $a0, -0x800
    v0 = ((unsigned)v1 < (unsigned)5) ? 1 : 0;                  // 0x007067dc: sltiu $v0, $v1, 5
    if (v0 == 0) goto label_0x706828;                           // 0x007067e0: beqz $v0, 0x706828
    /* nop */                                                   // 0x007067e4: nop 
    v0 = v1 << 2;                                               // 0x007067e8: sll $v0, $v1, 2
    v1 = 0x75 << 16;                                            // 0x007067ec: lui $v1, 0x75
    v1 = v1 + v0;                                               // 0x007067f0: addu $v1, $v1, $v0
    v1 = *(int32_t*)((v1) + -0x2f0);                            // 0x007067f4: lw $v1, -0x2f0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007067f8: jr $v1
    /* nop */                                                   // 0x007067fc: nop 
label_0x706800:
    return;                                                     // 0x00706800: jr $ra
    v0 = 6;                                                     // 0x00706804: addiu $v0, $zero, 6
label_0x706808:
    return;                                                     // 0x00706808: jr $ra
    v0 = 5;                                                     // 0x0070680c: addiu $v0, $zero, 5
label_0x706810:
    return;                                                     // 0x00706810: jr $ra
    v0 = 0xa;                                                   // 0x00706814: addiu $v0, $zero, 0xa
label_0x706818:
    return;                                                     // 0x00706818: jr $ra
    v0 = 0x10;                                                  // 0x0070681c: addiu $v0, $zero, 0x10
label_0x706820:
    return;                                                     // 0x00706820: jr $ra
    v0 = 2;                                                     // 0x00706824: addiu $v0, $zero, 2
label_0x706828:
    return;                                                     // 0x00706828: jr $ra
    v0 = a0;                                                    // 0x0070682c: move $v0, $a0
}