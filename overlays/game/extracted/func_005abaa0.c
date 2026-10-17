void func_005abaa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024af94;  // Global at 0x0024af94 (gp-0x615c)       // 0x005abaa0: lw $v0, -0x615c($gp)
    goto label_0x5abac4;                                        // 0x005abaa4: b 0x5abac4
    a0 = a0 & 0xff;                                             // 0x005abaa8: andi $a0, $a0, 0xff
label_0x5abaac:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x005abaac: lbu $v1, 0x30($v0)
    if (v1 != a0) goto label_0x5abac0;                          // 0x005abab0: bne $v1, $a0, 0x5abac0
    /* nop */                                                   // 0x005abab4: nop 
    goto label_0x5abad0;                                        // 0x005abab8: b 0x5abad0
    /* nop */                                                   // 0x005ababc: nop 
label_0x5abac0:
    v0 = *(int32_t*)((v0) + 0x1c);                              // 0x005abac0: lw $v0, 0x1c($v0)
label_0x5abac4:
    if (v0 != 0) goto label_0x5abaac;                           // 0x005abac4: bnez $v0, 0x5abaac
    /* nop */                                                   // 0x005abac8: nop 
    v0 = 0;                                                     // 0x005abacc: move $v0, $zero
label_0x5abad0:
    return;                                                     // 0x005abad0: jr $ra
}