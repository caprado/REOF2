void func_00572be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572be0: lw $a1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00572be4: lui $at, 7
    v1 = 5;                                                     // 0x00572be8: addiu $v1, $zero, 5
    at = a1 + at;                                               // 0x00572bec: addu $at, $a1, $at
    a1 = *(uint8_t*)((at) + -0x7180);                           // 0x00572bf0: lbu $a1, -0x7180($at)
    if (a1 == v1) goto label_0x572ca8;                          // 0x00572bf4: beq $a1, $v1, 0x572ca8
    v1 = 0x63;                                                  // 0x00572bf8: addiu $v1, $zero, 0x63
    v1 = 4;                                                     // 0x00572bfc: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x572c74;                          // 0x00572c00: beq $a1, $v1, 0x572c74
    v1 = 3;                                                     // 0x00572c04: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x00572c08: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x572c44;                          // 0x00572c0c: beq $a1, $v1, 0x572c44
    a2 = 2;                                                     // 0x00572c10: addiu $a2, $zero, 2
    v1 = 2;                                                     // 0x00572c14: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x572c3c;                          // 0x00572c18: beq $a1, $v1, 0x572c3c
    v1 = 1;                                                     // 0x00572c1c: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00572c20: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x572c34;                          // 0x00572c24: beq $a1, $v1, 0x572c34
    /* nop */                                                   // 0x00572c28: nop 
    goto label_0x572cac;                                        // 0x00572c2c: b 0x572cac
    /* nop */                                                   // 0x00572c30: nop 
label_0x572c34:
    goto label_0x572cac;                                        // 0x00572c34: b 0x572cac
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x00572c38: sb $zero, 6($a0)
label_0x572c3c:
    goto label_0x572cac;                                        // 0x00572c3c: b 0x572cac
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572c40: sb $v1, 6($a0)
label_0x572c44:
    *(uint8_t*)((a0) + 6) = a2;                                 // 0x00572c44: sb $a2, 6($a0)
    a1 = *(uint8_t*)((a0) + 0x30);                              // 0x00572c48: lbu $a1, 0x30($a0)
    v1 = a1 + 1;                                                // 0x00572c4c: addiu $v1, $a1, 1
    at = (a1 < 3) ? 1 : 0;                                      // 0x00572c50: slti $at, $a1, 3
    if (at != 0) goto label_0x572cac;                           // 0x00572c54: bnez $at, 0x572cac
    *(uint8_t*)((a0) + 0x30) = v1;                              // 0x00572c58: sb $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x30) = 0;                               // 0x00572c5c: sb $zero, 0x30($a0)
    at = 7 << 16;                                               // 0x00572c60: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572c64: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00572c68: addu $at, $v1, $at
    goto label_0x572cac;                                        // 0x00572c6c: b 0x572cac
    *(uint8_t*)((at) + -0x7180) = a2;                           // 0x00572c70: sb $a2, -0x7180($at)
label_0x572c74:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572c74: sb $v1, 6($a0)
    a1 = *(uint8_t*)((a0) + 0x30);                              // 0x00572c78: lbu $a1, 0x30($a0)
    v1 = a1 + 1;                                                // 0x00572c7c: addiu $v1, $a1, 1
    at = (a1 < 3) ? 1 : 0;                                      // 0x00572c80: slti $at, $a1, 3
    if (at != 0) goto label_0x572cac;                           // 0x00572c84: bnez $at, 0x572cac
    *(uint8_t*)((a0) + 0x30) = v1;                              // 0x00572c88: sb $v1, 0x30($a0)
    *(uint8_t*)((a0) + 0x30) = 0;                               // 0x00572c8c: sb $zero, 0x30($a0)
    at = 7 << 16;                                               // 0x00572c90: lui $at, 7
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00572c94: lw $v1, -0x5d98($gp)
    a0 = 2;                                                     // 0x00572c98: addiu $a0, $zero, 2
    at = v1 + at;                                               // 0x00572c9c: addu $at, $v1, $at
    goto label_0x572cac;                                        // 0x00572ca0: b 0x572cac
    *(uint8_t*)((at) + -0x7180) = a0;                           // 0x00572ca4: sb $a0, -0x7180($at)
label_0x572ca8:
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00572ca8: sb $v1, 6($a0)
label_0x572cac:
    return;                                                     // 0x00572cac: jr $ra
}