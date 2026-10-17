void func_00584be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)(a0);                                       // 0x00584be0: lbu $a1, 0($a0)
    v1 = 0x2f;                                                  // 0x00584be4: addiu $v1, $zero, 0x2f
    if (a1 == v1) goto label_0x584c80;                          // 0x00584be8: beq $a1, $v1, 0x584c80
    v0 = 0;                                                     // 0x00584bec: move $v0, $zero
    v1 = 0x2e;                                                  // 0x00584bf0: addiu $v1, $zero, 0x2e
    if (a1 == v1) goto label_0x584c78;                          // 0x00584bf4: beq $a1, $v1, 0x584c78
    v1 = 0x2d;                                                  // 0x00584bf8: addiu $v1, $zero, 0x2d
    if (a1 == v1) goto label_0x584c70;                          // 0x00584bfc: beq $a1, $v1, 0x584c70
    /* nop */                                                   // 0x00584c00: nop 
    v1 = 0x2c;                                                  // 0x00584c04: addiu $v1, $zero, 0x2c
    if (a1 == v1) goto label_0x584c68;                          // 0x00584c08: beq $a1, $v1, 0x584c68
    v1 = 0x28;                                                  // 0x00584c0c: addiu $v1, $zero, 0x28
    if (a1 == v1) goto label_0x584c60;                          // 0x00584c10: beq $a1, $v1, 0x584c60
    /* nop */                                                   // 0x00584c14: nop 
    v1 = 0xa;                                                   // 0x00584c18: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x584c58;                          // 0x00584c1c: beq $a1, $v1, 0x584c58
    v1 = 9;                                                     // 0x00584c20: addiu $v1, $zero, 9
    if (a1 == v1) goto label_0x584c58;                          // 0x00584c24: beq $a1, $v1, 0x584c58
    /* nop */                                                   // 0x00584c28: nop 
    v1 = 0xb;                                                   // 0x00584c2c: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x584c50;                          // 0x00584c30: beq $a1, $v1, 0x584c50
    v1 = 8;                                                     // 0x00584c34: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x584c48;                          // 0x00584c38: beq $a1, $v1, 0x584c48
    /* nop */                                                   // 0x00584c3c: nop 
    goto label_0x584c88;                                        // 0x00584c40: b 0x584c88
    *(uint8_t*)(a0) = 0;                                        // 0x00584c44: sb $zero, 0($a0)
label_0x584c48:
    goto label_0x584c84;                                        // 0x00584c48: b 0x584c84
    v0 = 3;                                                     // 0x00584c4c: daddiu $v0, $zero, 3
label_0x584c50:
    goto label_0x584c84;                                        // 0x00584c50: b 0x584c84
    v0 = 2;                                                     // 0x00584c54: daddiu $v0, $zero, 2
label_0x584c58:
    goto label_0x584c84;                                        // 0x00584c58: b 0x584c84
    v0 = 1;                                                     // 0x00584c5c: daddiu $v0, $zero, 1
label_0x584c60:
    goto label_0x584c84;                                        // 0x00584c60: b 0x584c84
    v0 = 4;                                                     // 0x00584c64: daddiu $v0, $zero, 4
label_0x584c68:
    goto label_0x584c84;                                        // 0x00584c68: b 0x584c84
    v0 = 1;                                                     // 0x00584c6c: daddiu $v0, $zero, 1
label_0x584c70:
    goto label_0x584c84;                                        // 0x00584c70: b 0x584c84
    v0 = 2;                                                     // 0x00584c74: daddiu $v0, $zero, 2
label_0x584c78:
    goto label_0x584c84;                                        // 0x00584c78: b 0x584c84
    v0 = 3;                                                     // 0x00584c7c: daddiu $v0, $zero, 3
label_0x584c80:
    v0 = 0x11;                                                  // 0x00584c80: daddiu $v0, $zero, 0x11
label_0x584c84:
    *(uint8_t*)(a0) = 0;                                        // 0x00584c84: sb $zero, 0($a0)
label_0x584c88:
    return;                                                     // 0x00584c88: jr $ra
}