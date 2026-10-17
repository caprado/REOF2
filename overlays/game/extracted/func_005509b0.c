void func_005509b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x005509b0: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x005509b4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x5509c8;                          // 0x005509b8: bne $v1, $v0, 0x5509c8
    v0 = 0;                                                     // 0x005509bc: move $v0, $zero
    goto label_0x550a44;                                        // 0x005509c0: b 0x550a44
    /* nop */                                                   // 0x005509c4: nop 
label_0x5509c8:
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x005509c8: lw $v0, -0x61a8($gp)
    a2 = a0 & 0xff;                                             // 0x005509cc: andi $a2, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x005509d0: andi $a1, $a1, 0xff
    goto label_0x550a38;                                        // 0x005509d4: b 0x550a38
    a0 = 2;                                                     // 0x005509d8: addiu $a0, $zero, 2
label_0x5509dc:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x005509dc: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x550a04;                           // 0x005509e0: bnez $v1, 0x550a04
    /* nop */                                                   // 0x005509e4: nop 
    v1 = *(int32_t*)((v0) + 0x40);                              // 0x005509e8: lw $v1, 0x40($v0)
    if (v1 != a2) goto label_0x5509fc;                          // 0x005509ec: bne $v1, $a2, 0x5509fc
    /* nop */                                                   // 0x005509f0: nop 
    goto label_0x550a44;                                        // 0x005509f4: b 0x550a44
    /* nop */                                                   // 0x005509f8: nop 
label_0x5509fc:
    goto label_0x550a38;                                        // 0x005509fc: b 0x550a38
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550a00: lw $v0, 0x28($v0)
label_0x550a04:
    if (v1 != a0) goto label_0x550a34;                          // 0x00550a04: bne $v1, $a0, 0x550a34
    /* nop */                                                   // 0x00550a08: nop 
    v1 = *(int32_t*)((v0) + 0x40);                              // 0x00550a0c: lw $v1, 0x40($v0)
    if (v1 != a2) goto label_0x550a2c;                          // 0x00550a10: bne $v1, $a2, 0x550a2c
    /* nop */                                                   // 0x00550a14: nop 
    v1 = *(int32_t*)((v0) + 0x50);                              // 0x00550a18: lw $v1, 0x50($v0)
    if (v1 != a1) goto label_0x550a2c;                          // 0x00550a1c: bne $v1, $a1, 0x550a2c
    /* nop */                                                   // 0x00550a20: nop 
    goto label_0x550a44;                                        // 0x00550a24: b 0x550a44
    /* nop */                                                   // 0x00550a28: nop 
label_0x550a2c:
    goto label_0x550a38;                                        // 0x00550a2c: b 0x550a38
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550a30: lw $v0, 0x28($v0)
label_0x550a34:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00550a34: lw $v0, 0x28($v0)
label_0x550a38:
    if (v0 != 0) goto label_0x5509dc;                           // 0x00550a38: bnez $v0, 0x5509dc
    /* nop */                                                   // 0x00550a3c: nop 
    v0 = 0;                                                     // 0x00550a40: move $v0, $zero
label_0x550a44:
    return;                                                     // 0x00550a44: jr $ra
}