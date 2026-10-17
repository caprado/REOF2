void func_006b2bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6b2c00;                           // 0x006b2bb0: beqz $a0, 0x6b2c00
    v0 = a1;                                                    // 0x006b2bb4: move $v0, $a1
    if (a1 != 0) goto label_0x6b2bc8;                           // 0x006b2bb8: bnez $a1, 0x6b2bc8
    a2 = a0;                                                    // 0x006b2bbc: move $a2, $a0
    return;                                                     // 0x006b2bc0: jr $ra
    v0 = a0;                                                    // 0x006b2bc4: move $v0, $a0
label_0x6b2bc8:
    v0 = *(int32_t*)(a2);                                       // 0x006b2bc8: lw $v0, 0($a2)
    if (v0 == 0) goto label_0x6b2bf0;                           // 0x006b2bcc: beqz $v0, 0x6b2bf0
    v1 = v0;                                                    // 0x006b2bd0: move $v1, $v0
    /* nop */                                                   // 0x006b2bd4: nop 
label_0x6b2bd8:
    a0 = v1;                                                    // 0x006b2bd8: move $a0, $v1
    if (a0 == 0) { *(uint32_t*)(a0) = a1; goto label_0x6b2bf4; }  // 0x006b2bdc: beqzl $a0, 0x6b2bf4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2be0: sw $a1, 0($a0)
    v0 = *(int32_t*)(a0);                                       // 0x006b2be4: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6b2bd8;                           // 0x006b2be8: bnez $v0, 0x6b2bd8
    v1 = v0;                                                    // 0x006b2bec: move $v1, $v0
label_0x6b2bf0:
    *(uint32_t*)(a0) = a1;                                      // 0x006b2bf0: sw $a1, 0($a0)
label_0x6b2bf4:
    v0 = a2;                                                    // 0x006b2bf4: move $v0, $a2
    return;                                                     // 0x006b2bf8: jr $ra
    *(uint32_t*)((a1) + 4) = a0;                                // 0x006b2bfc: sw $a0, 4($a1)
label_0x6b2c00:
    return;                                                     // 0x006b2c00: jr $ra
}