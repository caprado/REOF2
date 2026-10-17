void func_005a6b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005a6b90: lb $v1, 4($a0)
    a3 = 0x63 << 16;                                            // 0x005a6b94: lui $a3, 0x63
    a2 = 1;                                                     // 0x005a6b98: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x5a6bf8;                          // 0x005a6b9c: beq $v1, $a2, 0x5a6bf8
    a3 = 0x0062e6e8;  // a3 + -0x1918                           // 0x005a6ba0: addiu $a3, $a3, -0x1918
    if (v1 == 0) goto label_0x5a6bb4;                           // 0x005a6ba4: beqz $v1, 0x5a6bb4
    /* nop */                                                   // 0x005a6ba8: nop 
    goto label_0x5a6cc4;                                        // 0x005a6bac: b 0x5a6cc4
    /* nop */                                                   // 0x005a6bb0: nop 
label_0x5a6bb4:
    v1 = v1 + 1;                                                // 0x005a6bb4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x005a6bb8: sb $v1, 4($a0)
    *(uint8_t*)(a0) = a2;                                       // 0x005a6bbc: sb $a2, 0($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005a6bc0: sb $a2, 1($a0)
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x005a6bc4: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005a6bc8: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005a6bcc: sb $zero, 0xa($a0)
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005a6bd0: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5a6bf8;                           // 0x005a6bd4: beqz $v1, 0x5a6bf8
    /* nop */                                                   // 0x005a6bd8: nop 
    a1 = *(uint16_t*)((a0) + 0x24);                             // 0x005a6bdc: lhu $a1, 0x24($a0)
    v1 = 0x1ec8 << 16;                                          // 0x005a6be0: lui $v1, 0x1ec8
    v1 = 0x1ec86400;  // v1 | 0x6400                            // 0x005a6be4: ori $v1, $v1, 0x6400
    a1 = a1 | 0x400;                                            // 0x005a6be8: ori $a1, $a1, 0x400
    *(uint16_t*)((a0) + 0x24) = a1;                             // 0x005a6bec: sh $a1, 0x24($a0)
    *(uint32_t*)((a0) + 0x2c) = v1;                             // 0x005a6bf0: sw $v1, 0x2c($a0)
    *(uint16_t*)((a0) + 0x3a) = a2;                             // 0x005a6bf4: sh $a2, 0x3a($a0)
label_0x5a6bf8:
    a2 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005a6bf8: lb $a2, 7($a3)
    a1 = 0x5f << 16;                                            // 0x005a6bfc: lui $a1, 0x5f
    v1 = 0x5f << 16;                                            // 0x005a6c00: lui $v1, 0x5f
    a1 = 0x005e81a0;  // a1 + -0x7e60                           // 0x005a6c04: addiu $a1, $a1, -0x7e60
    v1 = 0x005e81a2;  // v1 + -0x7e5e                           // 0x005a6c08: addiu $v1, $v1, -0x7e5e
    a2 = a2 << 2;                                               // 0x005a6c0c: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x005a6c10: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x005a6c14: lhu $a1, 0($a1)
    *(uint16_t*)((a0) + 0x26) = a1;                             // 0x005a6c18: sh $a1, 0x26($a0)
    a1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005a6c1c: lb $a1, 7($a3)
    a1 = a1 << 2;                                               // 0x005a6c20: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005a6c24: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005a6c28: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005a6c2c: sh $v1, 0x28($a0)
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005a6c30: lb $v1, 7($a3)
    at = (v1 < 6) ? 1 : 0;                                      // 0x005a6c34: slti $at, $v1, 6
    if (at == 0) goto label_0x5a6c5c;                           // 0x005a6c38: beqz $at, 0x5a6c5c
    /* nop */                                                   // 0x005a6c3c: nop 
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005a6c40: lb $a1, 3($a0)
    v1 = 0x0024aa00;  // gp-0x66f0                              // 0x005a6c44: addiu $v1, $gp, -0x66f0
    a1 = a1 << 1;                                               // 0x005a6c48: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a6c4c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005a6c50: lhu $v1, 0($v1)
    goto label_0x5a6c74;                                        // 0x005a6c54: b 0x5a6c74
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005a6c58: sh $v1, 0x22($a0)
label_0x5a6c5c:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x005a6c5c: lb $a1, 3($a0)
    v1 = 0x0024aa04;  // gp-0x66ec                              // 0x005a6c60: addiu $v1, $gp, -0x66ec
    a1 = a1 << 1;                                               // 0x005a6c64: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x005a6c68: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x005a6c6c: lhu $v1, 0($v1)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x005a6c70: sh $v1, 0x22($a0)
label_0x5a6c74:
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005a6c74: lb $v1, 3($a0)
    if (v1 == 0) goto label_0x5a6cac;                           // 0x005a6c78: beqz $v1, 0x5a6cac
    at = 0x63 << 16;                                            // 0x005a6c7c: lui $at, 0x63
    *(uint16_t*)((a0) + 0x42) = 0;                              // 0x005a6c80: sh $zero, 0x42($a0)
    v1 = 0x40;                                                  // 0x005a6c84: addiu $v1, $zero, 0x40
    *(uint16_t*)((a0) + 0x44) = v1;                             // 0x005a6c88: sh $v1, 0x44($a0)
    *(uint16_t*)((a0) + 0x46) = v1;                             // 0x005a6c8c: sh $v1, 0x46($a0)
    a1 = *(int16_t*)((a0) + 0x40);                              // 0x005a6c90: lh $a1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x3a);                              // 0x005a6c94: lh $v1, 0x3a($a0)
    v1 = a1 - v1;                                               // 0x005a6c98: subu $v1, $a1, $v1
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005a6c9c: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x40);                              // 0x005a6ca0: lh $v1, 0x40($a0)
    v1 = v1 & 0x3f;                                             // 0x005a6ca4: andi $v1, $v1, 0x3f
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x005a6ca8: sh $v1, 0x40($a0)
label_0x5a6cac:
    v1 = g_0062d880;  // Global at 0x0062d880                   // 0x005a6cac: lbu $v1, -0x2780($at)
    if (v1 == 0) goto label_0x5a6cc0;                           // 0x005a6cb0: beqz $v1, 0x5a6cc0
    v1 = 1;                                                     // 0x005a6cb4: addiu $v1, $zero, 1
    goto label_0x5a6cc4;                                        // 0x005a6cb8: b 0x5a6cc4
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a6cbc: sb $zero, 1($a0)
label_0x5a6cc0:
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005a6cc0: sb $v1, 1($a0)
label_0x5a6cc4:
    return;                                                     // 0x005a6cc4: jr $ra
}