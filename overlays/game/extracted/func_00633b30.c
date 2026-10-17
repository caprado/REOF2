void func_00633b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00633b30: lw $v0, 0xbb8($a0)
    v0 = v0 & 2;                                                // 0x00633b34: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x633b48;                           // 0x00633b38: bnez $v0, 0x633b48
    v0 = 0;                                                     // 0x00633b3c: move $v0, $zero
    goto label_0x633c20;                                        // 0x00633b40: b 0x633c20
    /* nop */                                                   // 0x00633b44: nop 
label_0x633b48:
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x00633b48: lw $v1, 0xbbc($a0)
    v0 = 1 << 16;                                               // 0x00633b4c: lui $v0, 1
    v0 = v1 & v0;                                               // 0x00633b50: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x633b64;                           // 0x00633b54: beqz $v0, 0x633b64
    v0 = 0;                                                     // 0x00633b58: move $v0, $zero
    goto label_0x633c20;                                        // 0x00633b5c: b 0x633c20
    /* nop */                                                   // 0x00633b60: nop 
label_0x633b64:
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x00633b64: lbu $v1, 0x54b($a0)
    v0 = 0x24;                                                  // 0x00633b68: addiu $v0, $zero, 0x24
    if (v1 == v0) goto label_0x633bec;                          // 0x00633b6c: beq $v1, $v0, 0x633bec
    v0 = 1;                                                     // 0x00633b70: addiu $v0, $zero, 1
    v0 = 0x23;                                                  // 0x00633b74: addiu $v0, $zero, 0x23
    if (v1 == v0) goto label_0x633be8;                          // 0x00633b78: beq $v1, $v0, 0x633be8
    v0 = 0x22;                                                  // 0x00633b7c: addiu $v0, $zero, 0x22
    if (v1 == v0) goto label_0x633be8;                          // 0x00633b80: beq $v1, $v0, 0x633be8
    /* nop */                                                   // 0x00633b84: nop 
    v0 = 0x2f;                                                  // 0x00633b88: addiu $v0, $zero, 0x2f
    if (v1 == v0) goto label_0x633be8;                          // 0x00633b8c: beq $v1, $v0, 0x633be8
    v0 = 0x2e;                                                  // 0x00633b90: addiu $v0, $zero, 0x2e
    if (v1 == v0) goto label_0x633be8;                          // 0x00633b94: beq $v1, $v0, 0x633be8
    /* nop */                                                   // 0x00633b98: nop 
    v0 = 7;                                                     // 0x00633b9c: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x633be8;                          // 0x00633ba0: beq $v1, $v0, 0x633be8
    v0 = 3;                                                     // 0x00633ba4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x633be8;                          // 0x00633ba8: beq $v1, $v0, 0x633be8
    /* nop */                                                   // 0x00633bac: nop 
    v0 = 2;                                                     // 0x00633bb0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x633be8;                          // 0x00633bb4: beq $v1, $v0, 0x633be8
    v0 = 1;                                                     // 0x00633bb8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x633be8;                          // 0x00633bbc: beq $v1, $v0, 0x633be8
    /* nop */                                                   // 0x00633bc0: nop 
    v0 = 0x1a;                                                  // 0x00633bc4: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x633bd8;                          // 0x00633bc8: beq $v1, $v0, 0x633bd8
    /* nop */                                                   // 0x00633bcc: nop 
    goto label_0x633bf8;                                        // 0x00633bd0: b 0x633bf8
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00633bd4: lbu $v1, 8($a0)
label_0x633bd8:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00633bd8: lbu $v1, 9($a0)
    v0 = 0x34;                                                  // 0x00633bdc: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x633bf4;                          // 0x00633be0: beq $v1, $v0, 0x633bf4
    /* nop */                                                   // 0x00633be4: nop 
label_0x633be8:
    v0 = 1;                                                     // 0x00633be8: addiu $v0, $zero, 1
label_0x633bec:
    goto label_0x633c20;                                        // 0x00633bec: b 0x633c20
    /* nop */                                                   // 0x00633bf0: nop 
label_0x633bf4:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00633bf4: lbu $v1, 8($a0)
label_0x633bf8:
    v0 = 2;                                                     // 0x00633bf8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x633c20;                          // 0x00633bfc: bne $v1, $v0, 0x633c20
    v0 = 0;                                                     // 0x00633c00: move $v0, $zero
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00633c04: lbu $v1, 9($a0)
    v0 = 0x32;                                                  // 0x00633c08: addiu $v0, $zero, 0x32
    if (v1 != v0) goto label_0x633c1c;                          // 0x00633c0c: bne $v1, $v0, 0x633c1c
    v0 = 1;                                                     // 0x00633c10: addiu $v0, $zero, 1
    goto label_0x633c20;                                        // 0x00633c14: b 0x633c20
    /* nop */                                                   // 0x00633c18: nop 
label_0x633c1c:
    v0 = 0;                                                     // 0x00633c1c: move $v0, $zero
label_0x633c20:
    return;                                                     // 0x00633c20: jr $ra
}