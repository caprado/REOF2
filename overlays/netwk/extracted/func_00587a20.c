void func_00587a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00587a20: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x587a34;                           // 0x00587a24: bnez $v0, 0x587a34
    /* nop */                                                   // 0x00587a28: nop 
    goto label_0x587a7c;                                        // 0x00587a2c: b 0x587a7c
    v0 = 0;                                                     // 0x00587a30: move $v0, $zero
label_0x587a34:
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x00587a34: lw $v0, 0xc($v0)
    if (v0 != 0) goto label_0x587a48;                           // 0x00587a38: bnez $v0, 0x587a48
    /* nop */                                                   // 0x00587a3c: nop 
    goto label_0x587a7c;                                        // 0x00587a40: b 0x587a7c
    v0 = 0;                                                     // 0x00587a44: move $v0, $zero
label_0x587a48:
    a0 = *(uint8_t*)((a0) + 0x4c);                              // 0x00587a48: lbu $a0, 0x4c($a0)
label_0x587a4c:
    v1 = *(uint8_t*)((v0) + 0x4c);                              // 0x00587a4c: lbu $v1, 0x4c($v0)
    if (v1 != a0) goto label_0x587a6c;                          // 0x00587a50: bne $v1, $a0, 0x587a6c
    /* nop */                                                   // 0x00587a54: nop 
    v1 = *(uint8_t*)((v0) + 0x48);                              // 0x00587a58: lbu $v1, 0x48($v0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x00587a5c: slti $at, $v1, 2
    if (at != 0) v0 = 0;                                        // 0x00587a60: movn $v0, $zero, $at
    goto label_0x587a7c;                                        // 0x00587a64: b 0x587a7c
    /* nop */                                                   // 0x00587a68: nop 
label_0x587a6c:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00587a6c: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x587a4c;                           // 0x00587a70: bnez $v0, 0x587a4c
    /* nop */                                                   // 0x00587a74: nop 
    v0 = 0;                                                     // 0x00587a78: move $v0, $zero
label_0x587a7c:
    return;                                                     // 0x00587a7c: jr $ra
}