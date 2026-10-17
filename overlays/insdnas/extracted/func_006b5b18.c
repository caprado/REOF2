void func_006b5b18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6b5c90;                           // 0x006b5b18: beqz $a0, 0x6b5c90
    v0 = 0;                                                     // 0x006b5b1c: move $v0, $zero
    v0 = (a0 < 0x1f6) ? 1 : 0;                                  // 0x006b5b20: slti $v0, $a0, 0x1f6
    if (v0 == 0) goto label_0x6b5be0;                           // 0x006b5b24: beqz $v0, 0x6b5be0
    v0 = 0x3ea;                                                 // 0x006b5b28: addiu $v0, $zero, 0x3ea
    v0 = (a0 < 0x1f4) ? 1 : 0;                                  // 0x006b5b2c: slti $v0, $a0, 0x1f4
    if (v0 == 0) goto label_0x6b5c7c;                           // 0x006b5b30: beqz $v0, 0x6b5c7c
    v1 = 0x106;                                                 // 0x006b5b34: addiu $v1, $zero, 0x106
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5b38: beq $a0, $v1, 0x6b5c90
    v0 = 5;                                                     // 0x006b5b3c: addiu $v0, $zero, 5
    v0 = (a0 < 0x107) ? 1 : 0;                                  // 0x006b5b40: slti $v0, $a0, 0x107
    if (v0 == 0) goto label_0x6b5b80;                           // 0x006b5b44: beqz $v0, 0x6b5b80
    v1 = 0x109;                                                 // 0x006b5b48: addiu $v1, $zero, 0x109
    v1 = 0x100;                                                 // 0x006b5b4c: addiu $v1, $zero, 0x100
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5b50: beq $a0, $v1, 0x6b5c90
    v0 = 0x10;                                                  // 0x006b5b54: addiu $v0, $zero, 0x10
    v0 = (a0 < 0x101) ? 1 : 0;                                  // 0x006b5b58: slti $v0, $a0, 0x101
    if (v0 == 0) goto label_0x6b5b78;                           // 0x006b5b5c: beqz $v0, 0x6b5b78
    /* nop */                                                   // 0x006b5b60: nop 
    v0 = (a0 < 0x66) ? 1 : 0;                                   // 0x006b5b64: slti $v0, $a0, 0x66
    if (v0 == 0) { v0 = a0; goto label_0x6b5c90; }              // 0x006b5b68: beqzl $v0, 0x6b5c90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5b6c: move $v0, $a0
    goto label_0x6b5c74;                                        // 0x006b5b70: b 0x6b5c74
    v0 = (a0 < 0x64) ? 1 : 0;                                   // 0x006b5b74: slti $v0, $a0, 0x64
label_0x6b5b78:
    return;                                                     // 0x006b5b78: jr $ra
    v0 = 5;                                                     // 0x006b5b7c: addiu $v0, $zero, 5
label_0x6b5b80:
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5b80: beq $a0, $v1, 0x6b5c90
    v0 = 5;                                                     // 0x006b5b84: addiu $v0, $zero, 5
    v0 = (a0 < 0x10a) ? 1 : 0;                                  // 0x006b5b88: slti $v0, $a0, 0x10a
    if (v0 == 0) goto label_0x6b5bb8;                           // 0x006b5b8c: beqz $v0, 0x6b5bb8
    v1 = 0x10b;                                                 // 0x006b5b90: addiu $v1, $zero, 0x10b
    v1 = 0x107;                                                 // 0x006b5b94: addiu $v1, $zero, 0x107
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5b98: beq $a0, $v1, 0x6b5c90
    v0 = 7;                                                     // 0x006b5b9c: addiu $v0, $zero, 7
    v1 = 0x108;                                                 // 0x006b5ba0: addiu $v1, $zero, 0x108
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5ba4: beq $a0, $v1, 0x6b5c90
    v0 = 5;                                                     // 0x006b5ba8: addiu $v0, $zero, 5
    return;                                                     // 0x006b5bac: jr $ra
    v0 = a0;                                                    // 0x006b5bb0: move $v0, $a0
    /* nop */                                                   // 0x006b5bb4: nop 
label_0x6b5bb8:
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5bb8: beq $a0, $v1, 0x6b5c90
    v0 = 5;                                                     // 0x006b5bbc: addiu $v0, $zero, 5
    v1 = (a0 < 0x10b) ? 1 : 0;                                  // 0x006b5bc0: slti $v1, $a0, 0x10b
    if (v1 != 0) goto label_0x6b5c90;                           // 0x006b5bc4: bnez $v1, 0x6b5c90
    v1 = 0x10c;                                                 // 0x006b5bc8: addiu $v1, $zero, 0x10c
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5bcc: beq $a0, $v1, 0x6b5c90
    v0 = 0xa;                                                   // 0x006b5bd0: addiu $v0, $zero, 0xa
    return;                                                     // 0x006b5bd4: jr $ra
    v0 = a0;                                                    // 0x006b5bd8: move $v0, $a0
    /* nop */                                                   // 0x006b5bdc: nop 
label_0x6b5be0:
    if (a0 == v0) goto label_0x6b5c7c;                          // 0x006b5be0: beq $a0, $v0, 0x6b5c7c
    /* nop */                                                   // 0x006b5be4: nop 
    v0 = (a0 < 0x3eb) ? 1 : 0;                                  // 0x006b5be8: slti $v0, $a0, 0x3eb
    if (v0 == 0) goto label_0x6b5c30;                           // 0x006b5bec: beqz $v0, 0x6b5c30
    v0 = (a0 < 0x3f5) ? 1 : 0;                                  // 0x006b5bf0: slti $v0, $a0, 0x3f5
    v0 = 0x1f9;                                                 // 0x006b5bf4: addiu $v0, $zero, 0x1f9
    if (a0 == v0) goto label_0x6b5c88;                          // 0x006b5bf8: beq $a0, $v0, 0x6b5c88
    /* nop */                                                   // 0x006b5bfc: nop 
    v0 = (a0 < 0x1fa) ? 1 : 0;                                  // 0x006b5c00: slti $v0, $a0, 0x1fa
    if (v0 == 0) { v0 = 0x1fb; goto label_0x6b5c18; }           // 0x006b5c04: beqzl $v0, 0x6b5c18
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5c08: addiu $v0, $zero, 0x1fb
    goto label_0x6b5c74;                                        // 0x006b5c0c: b 0x6b5c74
    v0 = (a0 < 0x1f7) ? 1 : 0;                                  // 0x006b5c10: slti $v0, $a0, 0x1f7
    /* nop */                                                   // 0x006b5c14: nop 
label_0x6b5c18:
    if (a0 == v0) goto label_0x6b5c7c;                          // 0x006b5c18: beq $a0, $v0, 0x6b5c7c
    v1 = 0x3e9;                                                 // 0x006b5c1c: addiu $v1, $zero, 0x3e9
    if (a0 == v1) goto label_0x6b5c90;                          // 0x006b5c20: beq $a0, $v1, 0x6b5c90
    v0 = 0x10;                                                  // 0x006b5c24: addiu $v0, $zero, 0x10
    return;                                                     // 0x006b5c28: jr $ra
    v0 = a0;                                                    // 0x006b5c2c: move $v0, $a0
label_0x6b5c30:
    if (v0 == 0) goto label_0x6b5c68;                           // 0x006b5c30: beqz $v0, 0x6b5c68
    v0 = (a0 < 0x4b4) ? 1 : 0;                                  // 0x006b5c34: slti $v0, $a0, 0x4b4
    v0 = (a0 < 0x3f1) ? 1 : 0;                                  // 0x006b5c38: slti $v0, $a0, 0x3f1
    if (v0 == 0) goto label_0x6b5c7c;                           // 0x006b5c3c: beqz $v0, 0x6b5c7c
    /* nop */                                                   // 0x006b5c40: nop 
    v0 = 0x3ef;                                                 // 0x006b5c44: addiu $v0, $zero, 0x3ef
    if (a0 == v0) goto label_0x6b5c7c;                          // 0x006b5c48: beq $a0, $v0, 0x6b5c7c
    /* nop */                                                   // 0x006b5c4c: nop 
    v0 = 0x3f0;                                                 // 0x006b5c50: addiu $v0, $zero, 0x3f0
    if (a0 == v0) goto label_0x6b5c88;                          // 0x006b5c54: beq $a0, $v0, 0x6b5c88
    /* nop */                                                   // 0x006b5c58: nop 
    return;                                                     // 0x006b5c5c: jr $ra
    v0 = a0;                                                    // 0x006b5c60: move $v0, $a0
    /* nop */                                                   // 0x006b5c64: nop 
label_0x6b5c68:
    if (v0 == 0) goto label_0x6b5c90;                           // 0x006b5c68: beqz $v0, 0x6b5c90
    v0 = a0;                                                    // 0x006b5c6c: move $v0, $a0
    v0 = (a0 < 0x4b1) ? 1 : 0;                                  // 0x006b5c70: slti $v0, $a0, 0x4b1
label_0x6b5c74:
    if (v0 != 0) { v0 = a0; goto label_0x6b5c90; }              // 0x006b5c74: bnezl $v0, 0x6b5c90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b5c78: move $v0, $a0
label_0x6b5c7c:
    return;                                                     // 0x006b5c7c: jr $ra
    v0 = 5;                                                     // 0x006b5c80: addiu $v0, $zero, 5
    /* nop */                                                   // 0x006b5c84: nop 
label_0x6b5c88:
    return;                                                     // 0x006b5c88: jr $ra
    v0 = 0xa;                                                   // 0x006b5c8c: addiu $v0, $zero, 0xa
label_0x6b5c90:
    return;                                                     // 0x006b5c90: jr $ra
}