void func_006f7a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a1) + 0xc8);                              // 0x006f7a38: lw $a2, 0xc8($a1)
    if (a2 == 0) goto label_0x6f7aa4;                           // 0x006f7a3c: beqz $a2, 0x6f7aa4
    /* nop */                                                   // 0x006f7a40: nop 
    v1 = *(int32_t*)((a1) + 0xc4);                              // 0x006f7a44: lw $v1, 0xc4($a1)
    if (v1 == 0) goto label_0x6f7aa4;                           // 0x006f7a48: beqz $v1, 0x6f7aa4
    v0 = a0 + 0x2c;                                             // 0x006f7a4c: addiu $v0, $a0, 0x2c
    if (a2 != v0) goto label_0x6f7a78;                          // 0x006f7a50: bne $a2, $v0, 0x6f7a78
    v0 = a0 + 0x28;                                             // 0x006f7a54: addiu $v0, $a0, 0x28
    if (v1 != v0) { *(uint32_t*)((a0) + 0x2c) = v1; goto label_0x6f7a6c; }  // 0x006f7a58: bnel $v1, $v0, 0x6f7a6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7a5c: sw $v1, 0x2c($a0)
    *(uint32_t*)((a0) + 0x2c) = 0;                              // 0x006f7a60: sw $zero, 0x2c($a0)
    goto label_0x6f7a9c;                                        // 0x006f7a64: b 0x6f7a9c
    *(uint32_t*)((a0) + 0x28) = 0;                              // 0x006f7a68: sw $zero, 0x28($a0)
label_0x6f7a6c:
    v0 = *(int32_t*)((a1) + 0xc4);                              // 0x006f7a6c: lw $v0, 0xc4($a1)
    goto label_0x6f7a9c;                                        // 0x006f7a70: b 0x6f7a9c
    *(uint32_t*)((v0) + 0xc8) = a2;                             // 0x006f7a74: sw $a2, 0xc8($v0)
label_0x6f7a78:
    if (v1 != v0) { *(uint32_t*)((a2) + 0xc4) = v1; goto label_0x6f7a90; }  // 0x006f7a78: bnel $v1, $v0, 0x6f7a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006f7a7c: sw $v1, 0xc4($a2)
    *(uint32_t*)((a0) + 0x28) = a2;                             // 0x006f7a80: sw $a2, 0x28($a0)
    v0 = *(int32_t*)((a1) + 0xc8);                              // 0x006f7a84: lw $v0, 0xc8($a1)
    goto label_0x6f7a9c;                                        // 0x006f7a88: b 0x6f7a9c
    *(uint32_t*)((v0) + 0xc4) = v1;                             // 0x006f7a8c: sw $v1, 0xc4($v0)
label_0x6f7a90:
    v1 = *(int32_t*)((a1) + 0xc4);                              // 0x006f7a90: lw $v1, 0xc4($a1)
    v0 = *(int32_t*)((a1) + 0xc8);                              // 0x006f7a94: lw $v0, 0xc8($a1)
    *(uint32_t*)((v1) + 0xc8) = v0;                             // 0x006f7a98: sw $v0, 0xc8($v1)
label_0x6f7a9c:
    *(uint32_t*)((a1) + 0xc4) = 0;                              // 0x006f7a9c: sw $zero, 0xc4($a1)
    *(uint32_t*)((a1) + 0xc8) = 0;                              // 0x006f7aa0: sw $zero, 0xc8($a1)
label_0x6f7aa4:
    return;                                                     // 0x006f7aa4: jr $ra
}