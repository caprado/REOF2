void func_00550a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00550a50: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x00550a54: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x550a68;                          // 0x00550a58: bne $v1, $v0, 0x550a68
    v0 = 0;                                                     // 0x00550a5c: move $v0, $zero
    goto label_0x550ab0;                                        // 0x00550a60: b 0x550ab0
    /* nop */                                                   // 0x00550a64: nop 
label_0x550a68:
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00550a68: lw $v0, -0x61a8($gp)
    a1 = a0 & 0xff;                                             // 0x00550a6c: andi $a1, $a0, 0xff
    goto label_0x550aa4;                                        // 0x00550a70: b 0x550aa4
    a0 = 1;                                                     // 0x00550a74: addiu $a0, $zero, 1
label_0x550a78:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x00550a78: lbu $v1, 0x30($v0)
    if (v1 != a0) goto label_0x550aa0;                          // 0x00550a7c: bne $v1, $a0, 0x550aa0
    /* nop */                                                   // 0x00550a80: nop 
    v1 = *(int32_t*)((v0) + 0x40);                              // 0x00550a84: lw $v1, 0x40($v0)
    if (v1 != a1) goto label_0x550a98;                          // 0x00550a88: bne $v1, $a1, 0x550a98
    /* nop */                                                   // 0x00550a8c: nop 
    goto label_0x550ab0;                                        // 0x00550a90: b 0x550ab0
    /* nop */                                                   // 0x00550a94: nop 
label_0x550a98:
    goto label_0x550aa4;                                        // 0x00550a98: b 0x550aa4
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550a9c: lw $v0, 0x28($v0)
label_0x550aa0:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550aa0: lw $v0, 0x28($v0)
label_0x550aa4:
    if (v0 != 0) goto label_0x550a78;                           // 0x00550aa4: bnez $v0, 0x550a78
    /* nop */                                                   // 0x00550aa8: nop 
    v0 = 0;                                                     // 0x00550aac: move $v0, $zero
label_0x550ab0:
    return;                                                     // 0x00550ab0: jr $ra
}