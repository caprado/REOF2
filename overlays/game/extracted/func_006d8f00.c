void func_006d8f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8f00: lw $v0, -0x5e74($gp)
    t4 = *(int32_t*)((a0) + 4);                                 // 0x006d8f04: lw $t4, 4($a0)
    t3 = *(int32_t*)((a0) + 8);                                 // 0x006d8f08: lw $t3, 8($a0)
    if (v0 != 0) goto label_0x6d90bc;                           // 0x006d8f0c: bnez $v0, 0x6d90bc
    t5 = *(int32_t*)(a0);                                       // 0x006d8f10: lw $t5, 0($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x006d8f14: lh $v1, -0x61b0($gp)
    v0 = 0x80;                                                  // 0x006d8f18: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x6d8f2c;                          // 0x006d8f1c: bne $v1, $v0, 0x6d8f2c
    v0 = 0;                                                     // 0x006d8f20: move $v0, $zero
    goto label_0x6d917c;                                        // 0x006d8f24: b 0x6d917c
    /* nop */                                                   // 0x006d8f28: nop 
label_0x6d8f2c:
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x006d8f2c: lw $t2, -0x61a8($gp)
    t1 = 0xd;                                                   // 0x006d8f30: addiu $t1, $zero, 0xd
    t0 = 0xb;                                                   // 0x006d8f34: addiu $t0, $zero, 0xb
    a3 = 7;                                                     // 0x006d8f38: addiu $a3, $zero, 7
    a2 = 6;                                                     // 0x006d8f3c: addiu $a2, $zero, 6
    a1 = 4;                                                     // 0x006d8f40: addiu $a1, $zero, 4
    a0 = 3;                                                     // 0x006d8f44: addiu $a0, $zero, 3
    v1 = 2;                                                     // 0x006d8f48: addiu $v1, $zero, 2
    goto label_0x6d90b4;                                        // 0x006d8f4c: b 0x6d90b4
    v0 = 1;                                                     // 0x006d8f50: addiu $v0, $zero, 1
label_0x6d8f54:
    t6 = *(uint8_t*)((t2) + 0x30);                              // 0x006d8f54: lbu $t6, 0x30($t2)
    if (t5 == t6) goto label_0x6d8f68;                          // 0x006d8f58: beq $t5, $t6, 0x6d8f68
    /* nop */                                                   // 0x006d8f5c: nop 
    goto label_0x6d90b4;                                        // 0x006d8f60: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8f64: lw $t2, 0x28($t2)
label_0x6d8f68:
    if (t6 == t1) goto label_0x6d90a0;                          // 0x006d8f68: beq $t6, $t1, 0x6d90a0
    /* nop */                                                   // 0x006d8f6c: nop 
    if (t6 == t0) goto label_0x6d9088;                          // 0x006d8f70: beq $t6, $t0, 0x6d9088
    /* nop */                                                   // 0x006d8f74: nop 
    if (t6 == a3) goto label_0x6d9070;                          // 0x006d8f78: beq $t6, $a3, 0x6d9070
    /* nop */                                                   // 0x006d8f7c: nop 
    if (t6 == a2) goto label_0x6d9058;                          // 0x006d8f80: beq $t6, $a2, 0x6d9058
    /* nop */                                                   // 0x006d8f84: nop 
    if (t6 == a1) goto label_0x6d9040;                          // 0x006d8f88: beq $t6, $a1, 0x6d9040
    /* nop */                                                   // 0x006d8f8c: nop 
    if (t6 == a0) goto label_0x6d9018;                          // 0x006d8f90: beq $t6, $a0, 0x6d9018
    /* nop */                                                   // 0x006d8f94: nop 
    if (t6 == v1) goto label_0x6d8fe8;                          // 0x006d8f98: beq $t6, $v1, 0x6d8fe8
    /* nop */                                                   // 0x006d8f9c: nop 
    if (t6 == v0) goto label_0x6d8fd0;                          // 0x006d8fa0: beq $t6, $v0, 0x6d8fd0
    /* nop */                                                   // 0x006d8fa4: nop 
    if (t6 == 0) goto label_0x6d8fb8;                           // 0x006d8fa8: beqz $t6, 0x6d8fb8
    /* nop */                                                   // 0x006d8fac: nop 
    goto label_0x6d90b4;                                        // 0x006d8fb0: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8fb4: lw $t2, 0x28($t2)
label_0x6d8fb8:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8fb8: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8fc8;                          // 0x006d8fbc: bne $t6, $t4, 0x6d8fc8
    /* nop */                                                   // 0x006d8fc0: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d8fc4: sb $zero, 0x3c($t2)
label_0x6d8fc8:
    goto label_0x6d90b4;                                        // 0x006d8fc8: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8fcc: lw $t2, 0x28($t2)
label_0x6d8fd0:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8fd0: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d8fe0;                          // 0x006d8fd4: bne $t6, $t4, 0x6d8fe0
    /* nop */                                                   // 0x006d8fd8: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d8fdc: sb $zero, 0x3c($t2)
label_0x6d8fe0:
    goto label_0x6d90b4;                                        // 0x006d8fe0: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d8fe4: lw $t2, 0x28($t2)
label_0x6d8fe8:
    if (t6 != v1) goto label_0x6d9014;                          // 0x006d8fe8: bne $t6, $v1, 0x6d9014
    /* nop */                                                   // 0x006d8fec: nop 
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d8ff0: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d900c;                          // 0x006d8ff4: bne $t6, $t4, 0x6d900c
    /* nop */                                                   // 0x006d8ff8: nop 
    t6 = *(int32_t*)((t2) + 0x50);                              // 0x006d8ffc: lw $t6, 0x50($t2)
    if (t6 != t3) goto label_0x6d900c;                          // 0x006d9000: bne $t6, $t3, 0x6d900c
    /* nop */                                                   // 0x006d9004: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d9008: sb $zero, 0x3c($t2)
label_0x6d900c:
    goto label_0x6d90b4;                                        // 0x006d900c: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d9010: lw $t2, 0x28($t2)
label_0x6d9014:
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d9014: lw $t2, 0x28($t2)
label_0x6d9018:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d9018: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d9038;                          // 0x006d901c: bne $t6, $t4, 0x6d9038
    /* nop */                                                   // 0x006d9020: nop 
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d9024: lw $t6, 0x44($t2)
    t6 = t6 & 1;                                                // 0x006d9028: andi $t6, $t6, 1
    if (t6 != t3) goto label_0x6d9038;                          // 0x006d902c: bne $t6, $t3, 0x6d9038
    /* nop */                                                   // 0x006d9030: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d9034: sb $zero, 0x3c($t2)
label_0x6d9038:
    goto label_0x6d90b4;                                        // 0x006d9038: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d903c: lw $t2, 0x28($t2)
label_0x6d9040:
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d9040: lw $t6, 0x44($t2)
    if (t6 != t4) goto label_0x6d9050;                          // 0x006d9044: bne $t6, $t4, 0x6d9050
    /* nop */                                                   // 0x006d9048: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d904c: sb $zero, 0x3c($t2)
label_0x6d9050:
    goto label_0x6d90b4;                                        // 0x006d9050: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d9054: lw $t2, 0x28($t2)
label_0x6d9058:
    t6 = *(int32_t*)((t2) + 0x54);                              // 0x006d9058: lw $t6, 0x54($t2)
    if (t6 != t4) goto label_0x6d9068;                          // 0x006d905c: bne $t6, $t4, 0x6d9068
    /* nop */                                                   // 0x006d9060: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d9064: sb $zero, 0x3c($t2)
label_0x6d9068:
    goto label_0x6d90b4;                                        // 0x006d9068: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d906c: lw $t2, 0x28($t2)
label_0x6d9070:
    t6 = *(int32_t*)((t2) + 0x70);                              // 0x006d9070: lw $t6, 0x70($t2)
    if (t6 != t4) goto label_0x6d9080;                          // 0x006d9074: bne $t6, $t4, 0x6d9080
    /* nop */                                                   // 0x006d9078: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d907c: sb $zero, 0x3c($t2)
label_0x6d9080:
    goto label_0x6d90b4;                                        // 0x006d9080: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d9084: lw $t2, 0x28($t2)
label_0x6d9088:
    t6 = *(int32_t*)((t2) + 0x40);                              // 0x006d9088: lw $t6, 0x40($t2)
    if (t6 != t4) goto label_0x6d9098;                          // 0x006d908c: bne $t6, $t4, 0x6d9098
    /* nop */                                                   // 0x006d9090: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d9094: sb $zero, 0x3c($t2)
label_0x6d9098:
    goto label_0x6d90b4;                                        // 0x006d9098: b 0x6d90b4
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d909c: lw $t2, 0x28($t2)
label_0x6d90a0:
    t6 = *(int32_t*)((t2) + 0x44);                              // 0x006d90a0: lw $t6, 0x44($t2)
    if (t6 != t4) goto label_0x6d90b0;                          // 0x006d90a4: bne $t6, $t4, 0x6d90b0
    /* nop */                                                   // 0x006d90a8: nop 
    *(uint8_t*)((t2) + 0x3c) = 0;                               // 0x006d90ac: sb $zero, 0x3c($t2)
label_0x6d90b0:
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x006d90b0: lw $t2, 0x28($t2)
label_0x6d90b4:
    if (t2 != 0) goto label_0x6d8f54;                           // 0x006d90b4: bnez $t2, 0x6d8f54
    /* nop */                                                   // 0x006d90b8: nop 
label_0x6d90bc:
    t0 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d90bc: lw $t0, -0x5e78($gp)
    v1 = 0x80 << 16;                                            // 0x006d90c0: lui $v1, 0x80
    a0 = 0x80 << 16;                                            // 0x006d90c4: lui $a0, 0x80
    v1 = 0x008058ec;  // v1 + 0x58ec                            // 0x006d90c8: addiu $v1, $v1, 0x58ec
    v0 = 0;                                                     // 0x006d90cc: move $v0, $zero
    a3 = 2;                                                     // 0x006d90d0: addiu $a3, $zero, 2
    a2 = 3;                                                     // 0x006d90d4: addiu $a2, $zero, 3
    a1 = t0 << 2;                                               // 0x006d90d8: sll $a1, $t0, 2
    a1 = a1 + t0;                                               // 0x006d90dc: addu $a1, $a1, $t0
    a1 = a1 << 3;                                               // 0x006d90e0: sll $a1, $a1, 3
    a1 = a1 + t0;                                               // 0x006d90e4: addu $a1, $a1, $t0
    a1 = a1 << 2;                                               // 0x006d90e8: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d90ec: addu $v1, $v1, $a1
    t0 = *(int32_t*)(v1);                                       // 0x006d90f0: lw $t0, 0($v1)
    goto label_0x6d914c;                                        // 0x006d90f4: b 0x6d914c
    a0 = 0x00805850;  // a0 + 0x5850                            // 0x006d90f8: addiu $a0, $a0, 0x5850
label_0x6d90fc:
    a1 = *(uint8_t*)((t0) + 1);                                 // 0x006d90fc: lbu $a1, 1($t0)
    if (a1 != t5) goto label_0x6d9144;                          // 0x006d9100: bne $a1, $t5, 0x6d9144
    /* nop */                                                   // 0x006d9104: nop 
    v1 = *(uint8_t*)((t0) + 2);                                 // 0x006d9108: lbu $v1, 2($t0)
    if (v1 != t4) goto label_0x6d9144;                          // 0x006d910c: bne $v1, $t4, 0x6d9144
    /* nop */                                                   // 0x006d9110: nop 
    if (a1 != a3) goto label_0x6d9128;                          // 0x006d9114: bne $a1, $a3, 0x6d9128
    /* nop */                                                   // 0x006d9118: nop 
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x006d911c: lbu $v1, 3($t0)
    if (v1 != t3) goto label_0x6d9144;                          // 0x006d9120: bne $v1, $t3, 0x6d9144
    /* nop */                                                   // 0x006d9124: nop 
label_0x6d9128:
    if (a1 != a2) goto label_0x6d9140;                          // 0x006d9128: bne $a1, $a2, 0x6d9140
    /* nop */                                                   // 0x006d912c: nop 
    v1 = *(uint8_t*)((t0) + 3);                                 // 0x006d9130: lbu $v1, 3($t0)
    v1 = v1 & 1;                                                // 0x006d9134: andi $v1, $v1, 1
    if (v1 != t3) goto label_0x6d9144;                          // 0x006d9138: bne $v1, $t3, 0x6d9144
    /* nop */                                                   // 0x006d913c: nop 
label_0x6d9140:
    *(uint8_t*)(t0) = 0;                                        // 0x006d9140: sb $zero, 0($t0)
label_0x6d9144:
    v0 = v0 + 1;                                                // 0x006d9144: addiu $v0, $v0, 1
    t0 = t0 + 0x10;                                             // 0x006d9148: addiu $t0, $t0, 0x10
label_0x6d914c:
    a1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d914c: lw $a1, -0x5e78($gp)
    v1 = a1 << 2;                                               // 0x006d9150: sll $v1, $a1, 2
    v1 = v1 + a1;                                               // 0x006d9154: addu $v1, $v1, $a1
    v1 = v1 << 3;                                               // 0x006d9158: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x006d915c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006d9160: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x006d9164: addu $v1, $a0, $v1
    v1 = *(int32_t*)((v1) + 0x98);                              // 0x006d9168: lw $v1, 0x98($v1)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x006d916c: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x6d90fc;                           // 0x006d9170: bnez $v1, 0x6d90fc
    /* nop */                                                   // 0x006d9174: nop 
    v0 = 0;                                                     // 0x006d9178: move $v0, $zero
label_0x6d917c:
    return;                                                     // 0x006d917c: jr $ra
}