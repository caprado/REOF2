void func_00671a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x00671a10: lw $a2, 0($a0)
    v0 = 0x80;                                                  // 0x00671a14: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671a18: lw $a1, 4($a0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x00671a1c: lw $v1, 8($a0)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00671a20: lh $a0, -0x61b0($gp)
    if (a0 != v0) goto label_0x671a34;                          // 0x00671a24: bne $a0, $v0, 0x671a34
    v0 = 0;                                                     // 0x00671a28: move $v0, $zero
    goto label_0x671bc8;                                        // 0x00671a2c: b 0x671bc8
    /* nop */                                                   // 0x00671a30: nop 
label_0x671a34:
    v0 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00671a34: lw $v0, -0x61a8($gp)
    t6 = 0xd;                                                   // 0x00671a38: addiu $t6, $zero, 0xd
    t5 = 0xb;                                                   // 0x00671a3c: addiu $t5, $zero, 0xb
    t4 = 7;                                                     // 0x00671a40: addiu $t4, $zero, 7
    t3 = 6;                                                     // 0x00671a44: addiu $t3, $zero, 6
    t2 = 4;                                                     // 0x00671a48: addiu $t2, $zero, 4
    t1 = 3;                                                     // 0x00671a4c: addiu $t1, $zero, 3
    t0 = 2;                                                     // 0x00671a50: addiu $t0, $zero, 2
    goto label_0x671bbc;                                        // 0x00671a54: b 0x671bbc
    a3 = 1;                                                     // 0x00671a58: addiu $a3, $zero, 1
label_0x671a5c:
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x00671a5c: lbu $a0, 0x30($v0)
    if (a2 == a0) goto label_0x671a70;                          // 0x00671a60: beq $a2, $a0, 0x671a70
    /* nop */                                                   // 0x00671a64: nop 
    goto label_0x671bbc;                                        // 0x00671a68: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671a6c: lw $v0, 0x28($v0)
label_0x671a70:
    if (a0 == t6) goto label_0x671ba8;                          // 0x00671a70: beq $a0, $t6, 0x671ba8
    /* nop */                                                   // 0x00671a74: nop 
    if (a0 == t5) goto label_0x671b90;                          // 0x00671a78: beq $a0, $t5, 0x671b90
    /* nop */                                                   // 0x00671a7c: nop 
    if (a0 == t4) goto label_0x671b78;                          // 0x00671a80: beq $a0, $t4, 0x671b78
    /* nop */                                                   // 0x00671a84: nop 
    if (a0 == t3) goto label_0x671b60;                          // 0x00671a88: beq $a0, $t3, 0x671b60
    /* nop */                                                   // 0x00671a8c: nop 
    if (a0 == t2) goto label_0x671b48;                          // 0x00671a90: beq $a0, $t2, 0x671b48
    /* nop */                                                   // 0x00671a94: nop 
    if (a0 == t1) goto label_0x671b20;                          // 0x00671a98: beq $a0, $t1, 0x671b20
    /* nop */                                                   // 0x00671a9c: nop 
    if (a0 == t0) goto label_0x671af0;                          // 0x00671aa0: beq $a0, $t0, 0x671af0
    /* nop */                                                   // 0x00671aa4: nop 
    if (a0 == a3) goto label_0x671ad8;                          // 0x00671aa8: beq $a0, $a3, 0x671ad8
    /* nop */                                                   // 0x00671aac: nop 
    if (a0 == 0) goto label_0x671ac0;                           // 0x00671ab0: beqz $a0, 0x671ac0
    /* nop */                                                   // 0x00671ab4: nop 
    goto label_0x671bbc;                                        // 0x00671ab8: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671abc: lw $v0, 0x28($v0)
label_0x671ac0:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671ac0: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671ad0;                          // 0x00671ac4: bne $a0, $a1, 0x671ad0
    /* nop */                                                   // 0x00671ac8: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671acc: sb $zero, 0x3c($v0)
label_0x671ad0:
    goto label_0x671bbc;                                        // 0x00671ad0: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671ad4: lw $v0, 0x28($v0)
label_0x671ad8:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671ad8: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671ae8;                          // 0x00671adc: bne $a0, $a1, 0x671ae8
    /* nop */                                                   // 0x00671ae0: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671ae4: sb $zero, 0x3c($v0)
label_0x671ae8:
    goto label_0x671bbc;                                        // 0x00671ae8: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671aec: lw $v0, 0x28($v0)
label_0x671af0:
    if (a0 != t0) goto label_0x671b1c;                          // 0x00671af0: bne $a0, $t0, 0x671b1c
    /* nop */                                                   // 0x00671af4: nop 
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671af8: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671b14;                          // 0x00671afc: bne $a0, $a1, 0x671b14
    /* nop */                                                   // 0x00671b00: nop 
    a0 = *(int32_t*)((v0) + 0x50);                              // 0x00671b04: lw $a0, 0x50($v0)
    if (a0 != v1) goto label_0x671b14;                          // 0x00671b08: bne $a0, $v1, 0x671b14
    /* nop */                                                   // 0x00671b0c: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b10: sb $zero, 0x3c($v0)
label_0x671b14:
    goto label_0x671bbc;                                        // 0x00671b14: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b18: lw $v0, 0x28($v0)
label_0x671b1c:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b1c: lw $v0, 0x28($v0)
label_0x671b20:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671b20: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671b40;                          // 0x00671b24: bne $a0, $a1, 0x671b40
    /* nop */                                                   // 0x00671b28: nop 
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x00671b2c: lw $a0, 0x44($v0)
    a0 = a0 & 1;                                                // 0x00671b30: andi $a0, $a0, 1
    if (a0 != v1) goto label_0x671b40;                          // 0x00671b34: bne $a0, $v1, 0x671b40
    /* nop */                                                   // 0x00671b38: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b3c: sb $zero, 0x3c($v0)
label_0x671b40:
    goto label_0x671bbc;                                        // 0x00671b40: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b44: lw $v0, 0x28($v0)
label_0x671b48:
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x00671b48: lw $a0, 0x44($v0)
    if (a0 != a1) goto label_0x671b58;                          // 0x00671b4c: bne $a0, $a1, 0x671b58
    /* nop */                                                   // 0x00671b50: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b54: sb $zero, 0x3c($v0)
label_0x671b58:
    goto label_0x671bbc;                                        // 0x00671b58: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b5c: lw $v0, 0x28($v0)
label_0x671b60:
    a0 = *(int32_t*)((v0) + 0x54);                              // 0x00671b60: lw $a0, 0x54($v0)
    if (a0 != a1) goto label_0x671b70;                          // 0x00671b64: bne $a0, $a1, 0x671b70
    /* nop */                                                   // 0x00671b68: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b6c: sb $zero, 0x3c($v0)
label_0x671b70:
    goto label_0x671bbc;                                        // 0x00671b70: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b74: lw $v0, 0x28($v0)
label_0x671b78:
    a0 = *(int32_t*)((v0) + 0x70);                              // 0x00671b78: lw $a0, 0x70($v0)
    if (a0 != a1) goto label_0x671b88;                          // 0x00671b7c: bne $a0, $a1, 0x671b88
    /* nop */                                                   // 0x00671b80: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b84: sb $zero, 0x3c($v0)
label_0x671b88:
    goto label_0x671bbc;                                        // 0x00671b88: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671b8c: lw $v0, 0x28($v0)
label_0x671b90:
    a0 = *(int32_t*)((v0) + 0x40);                              // 0x00671b90: lw $a0, 0x40($v0)
    if (a0 != a1) goto label_0x671ba0;                          // 0x00671b94: bne $a0, $a1, 0x671ba0
    /* nop */                                                   // 0x00671b98: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671b9c: sb $zero, 0x3c($v0)
label_0x671ba0:
    goto label_0x671bbc;                                        // 0x00671ba0: b 0x671bbc
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671ba4: lw $v0, 0x28($v0)
label_0x671ba8:
    a0 = *(int32_t*)((v0) + 0x44);                              // 0x00671ba8: lw $a0, 0x44($v0)
    if (a0 != a1) goto label_0x671bb8;                          // 0x00671bac: bne $a0, $a1, 0x671bb8
    /* nop */                                                   // 0x00671bb0: nop 
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00671bb4: sb $zero, 0x3c($v0)
label_0x671bb8:
    v0 = *(int32_t*)((v0) + 0x28);                              // 0x00671bb8: lw $v0, 0x28($v0)
label_0x671bbc:
    if (v0 != 0) goto label_0x671a5c;                           // 0x00671bbc: bnez $v0, 0x671a5c
    /* nop */                                                   // 0x00671bc0: nop 
    v0 = 0;                                                     // 0x00671bc4: move $v0, $zero
label_0x671bc8:
    return;                                                     // 0x00671bc8: jr $ra
}