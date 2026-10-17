void func_007d8fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d8fb0: addiu $sp, $sp, -0x10
    t1 = -1;                                                    // 0x007d8fb4: addiu $t1, $zero, -1
    *(uint64_t*)(sp) = ra;                                      // 0x007d8fb8: sd $ra, 0($sp)
    if (a1 != a2) goto label_0x7d8fcc;                          // 0x007d8fbc: bne $a1, $a2, 0x7d8fcc
    t0 = 0;                                                     // 0x007d8fc0: move $t0, $zero
    goto label_0x7d91ac;                                        // 0x007d8fc4: b 0x7d91ac
    v0 = 1;                                                     // 0x007d8fc8: addiu $v0, $zero, 1
label_0x7d8fcc:
    v0 = a3 << 2;                                               // 0x007d8fcc: sll $v0, $a3, 2
    v1 = 0x80 << 16;                                            // 0x007d8fd0: lui $v1, 0x80
    v0 = v0 + a3;                                               // 0x007d8fd4: addu $v0, $v0, $a3
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d8fd8: addiu $v1, $v1, 0x585c
    v0 = v0 << 3;                                               // 0x007d8fdc: sll $v0, $v0, 3
    a1 = a1 << 6;                                               // 0x007d8fe0: sll $a1, $a1, 6
    v0 = v0 + a3;                                               // 0x007d8fe4: addu $v0, $v0, $a3
    v0 = v0 << 2;                                               // 0x007d8fe8: sll $v0, $v0, 2
    v1 = v1 + v0;                                               // 0x007d8fec: addu $v1, $v1, $v0
    v1 = *(int32_t*)(v1);                                       // 0x007d8ff0: lw $v1, 0($v1)
    if (a2 != t1) goto label_0x7d9004;                          // 0x007d8ff4: bne $a2, $t1, 0x7d9004
    v1 = v1 + a1;                                               // 0x007d8ff8: addu $v1, $v1, $a1
    goto label_0x7d9178;                                        // 0x007d8ffc: b 0x7d9178
    t0 = 1;                                                     // 0x007d9000: addiu $t0, $zero, 1
label_0x7d9004:
    goto label_0x7d9024;                                        // 0x007d9004: b 0x7d9024
    t2 = 0;                                                     // 0x007d9008: move $t2, $zero
label_0x7d900c:
    a1 = *(int8_t*)((a1) + 0x14);                               // 0x007d900c: lb $a1, 0x14($a1)
    if (a1 != a2) goto label_0x7d9020;                          // 0x007d9010: bne $a1, $a2, 0x7d9020
    /* nop */                                                   // 0x007d9014: nop 
    goto label_0x7d9030;                                        // 0x007d9018: b 0x7d9030
    t1 = t2;                                                    // 0x007d901c: move $t1, $t2
label_0x7d9020:
    t2 = t2 + 1;                                                // 0x007d9020: addiu $t2, $t2, 1
label_0x7d9024:
    a1 = (t2 < 4) ? 1 : 0;                                      // 0x007d9024: slti $a1, $t2, 4
    if (a1 != 0) goto label_0x7d900c;                           // 0x007d9028: bnez $a1, 0x7d900c
    a1 = v1 + t2;                                               // 0x007d902c: addu $a1, $v1, $t2
label_0x7d9030:
    a1 = -1;                                                    // 0x007d9030: addiu $a1, $zero, -1
    if (t1 != a1) goto label_0x7d9044;                          // 0x007d9034: bne $t1, $a1, 0x7d9044
    a1 = t1 << 1;                                               // 0x007d9038: sll $a1, $t1, 1
    goto label_0x7d91ac;                                        // 0x007d903c: b 0x7d91ac
    v0 = 0;                                                     // 0x007d9040: move $v0, $zero
label_0x7d9044:
    a1 = a1 + v1;                                               // 0x007d9044: addu $a1, $a1, $v1
    a1 = *(uint8_t*)((a1) + 0x18);                              // 0x007d9048: lbu $a1, 0x18($a1)
    at = ((unsigned)a1 < (unsigned)0xe) ? 1 : 0;                // 0x007d904c: sltiu $at, $a1, 0xe
    if (at == 0) goto label_0x7d90d0;                           // 0x007d9050: beqz $at, 0x7d90d0
    a2 = 0x7f << 16;                                            // 0x007d9054: lui $a2, 0x7f
    a1 = a1 << 2;                                               // 0x007d9058: sll $a1, $a1, 2
    a2 = 0x007f27b0;  // a2 + 0x27b0                            // 0x007d905c: addiu $a2, $a2, 0x27b0
    a1 = a1 + a2;                                               // 0x007d9060: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x007d9064: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x007d9068: jr $a1
    /* nop */                                                   // 0x007d906c: nop 
label_0x7d9070:
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x007d9070: lw $a2, 0xbb8($a0)
    a1 = a2 & 8;                                                // 0x007d9074: andi $a1, $a2, 8
    if (a1 == 0) goto label_0x7d9088;                           // 0x007d9078: beqz $a1, 0x7d9088
    a1 = a2 & 0x20;                                             // 0x007d907c: andi $a1, $a2, 0x20
    goto label_0x7d91ac;                                        // 0x007d9080: b 0x7d91ac
    v0 = 0;                                                     // 0x007d9084: move $v0, $zero
label_0x7d9088:
    if (a1 == 0) goto label_0x7d9098;                           // 0x007d9088: beqz $a1, 0x7d9098
    t0 = 1;                                                     // 0x007d908c: addiu $t0, $zero, 1
    goto label_0x7d91ac;                                        // 0x007d9090: b 0x7d91ac
    v0 = 0;                                                     // 0x007d9094: move $v0, $zero
label_0x7d9098:
    goto label_0x7d90d4;                                        // 0x007d9098: b 0x7d90d4
    a1 = t1 << 2;                                               // 0x007d909c: sll $a1, $t1, 2
label_0x7d90a0:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x007d90a0: lw $a1, 0xbb8($a0)
    v0 = a1 & 8;                                                // 0x007d90a4: andi $v0, $a1, 8
    if (v0 == 0) goto label_0x7d90b8;                           // 0x007d90a8: beqz $v0, 0x7d90b8
    v0 = a1 & 0x20;                                             // 0x007d90ac: andi $v0, $a1, 0x20
    goto label_0x7d91ac;                                        // 0x007d90b0: b 0x7d91ac
    v0 = 0;                                                     // 0x007d90b4: move $v0, $zero
label_0x7d90b8:
    if (v0 == 0) goto label_0x7d90c8;                           // 0x007d90b8: beqz $v0, 0x7d90c8
    t0 = 1;                                                     // 0x007d90bc: addiu $t0, $zero, 1
    goto label_0x7d91ac;                                        // 0x007d90c0: b 0x7d91ac
    v0 = 0;                                                     // 0x007d90c4: move $v0, $zero
label_0x7d90c8:
    goto label_0x7d9178;                                        // 0x007d90c8: b 0x7d9178
    /* nop */                                                   // 0x007d90cc: nop 
label_0x7d90d0:
    a1 = t1 << 2;                                               // 0x007d90d0: sll $a1, $t1, 2
label_0x7d90d4:
    t2 = 0;                                                     // 0x007d90d4: move $t2, $zero
    a2 = a1 + v1;                                               // 0x007d90d8: addu $a2, $a1, $v1
    t1 = 2;                                                     // 0x007d90dc: addiu $t1, $zero, 2
    t4 = *(int32_t*)((a2) + 0x2c);                              // 0x007d90e0: lw $t4, 0x2c($a2)
    a1 = 0x80 << 16;                                            // 0x007d90e4: lui $a1, 0x80
    a1 = 0x00805850;  // a1 + 0x5850                            // 0x007d90e8: addiu $a1, $a1, 0x5850
    v0 = a1 + v0;                                               // 0x007d90ec: addu $v0, $a1, $v0
    t3 = v0 + 0xa0;                                             // 0x007d90f0: addiu $t3, $v0, 0xa0
    a1 = 1;                                                     // 0x007d90f4: addiu $a1, $zero, 1
    goto label_0x7d916c;                                        // 0x007d90f8: b 0x7d916c
    a2 = 3;                                                     // 0x007d90fc: addiu $a2, $zero, 3
label_0x7d9100:
    v0 = (unsigned)t4 >> v0;                                    // 0x007d9100: srlv $v0, $t4, $v0
    v0 = v0 & 0xff;                                             // 0x007d9104: andi $v0, $v0, 0xff
    if (v0 == t1) goto label_0x7d914c;                          // 0x007d9108: beq $v0, $t1, 0x7d914c
    /* nop */                                                   // 0x007d910c: nop 
    if (v0 == a2) goto label_0x7d9130;                          // 0x007d9110: beq $v0, $a2, 0x7d9130
    /* nop */                                                   // 0x007d9114: nop 
    if (v0 == a1) goto label_0x7d9130;                          // 0x007d9118: beq $v0, $a1, 0x7d9130
    /* nop */                                                   // 0x007d911c: nop 
    if (v0 == 0) goto label_0x7d9168;                           // 0x007d9120: beqz $v0, 0x7d9168
    /* nop */                                                   // 0x007d9124: nop 
    goto label_0x7d916c;                                        // 0x007d9128: b 0x7d916c
    t2 = t2 + 1;                                                // 0x007d912c: addiu $t2, $t2, 1
label_0x7d9130:
    v0 = *(int32_t*)(t3);                                       // 0x007d9130: lw $v0, 0($t3)
    v0 = v0 + t2;                                               // 0x007d9134: addu $v0, $v0, $t2
    v0 = *(uint8_t*)(v0);                                       // 0x007d9138: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x7d9168;                           // 0x007d913c: bnez $v0, 0x7d9168
    v0 = 0;                                                     // 0x007d9140: move $v0, $zero
    goto label_0x7d91b0;                                        // 0x007d9144: b 0x7d91b0
    ra = *(int64_t*)(sp);                                       // 0x007d9148: ld $ra, 0($sp)
label_0x7d914c:
    v0 = *(int32_t*)(t3);                                       // 0x007d914c: lw $v0, 0($t3)
    v0 = v0 + t2;                                               // 0x007d9150: addu $v0, $v0, $t2
    v0 = *(uint8_t*)(v0);                                       // 0x007d9154: lbu $v0, 0($v0)
    if (v0 == 0) goto label_0x7d9168;                           // 0x007d9158: beqz $v0, 0x7d9168
    v0 = 0;                                                     // 0x007d915c: move $v0, $zero
    goto label_0x7d91ac;                                        // 0x007d9160: b 0x7d91ac
    /* nop */                                                   // 0x007d9164: nop 
label_0x7d9168:
    t2 = t2 + 1;                                                // 0x007d9168: addiu $t2, $t2, 1
label_0x7d916c:
    v0 = (t2 < 4) ? 1 : 0;                                      // 0x007d916c: slti $v0, $t2, 4
    if (v0 != 0) goto label_0x7d9100;                           // 0x007d9170: bnez $v0, 0x7d9100
    v0 = t2 << 3;                                               // 0x007d9174: sll $v0, $t2, 3
label_0x7d9178:
    if (t0 == 0) goto label_0x7d91ac;                           // 0x007d9178: beqz $t0, 0x7d91ac
    v0 = 1;                                                     // 0x007d917c: addiu $v0, $zero, 1
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x007d9180: lw $a1, 0x10($v1)
    v0 = -1;                                                    // 0x007d9184: addiu $v0, $zero, -1
    if (a1 == v0) goto label_0x7d91a8;                          // 0x007d9188: beq $a1, $v0, 0x7d91a8
    a2 = a3;                                                    // 0x007d918c: move $a2, $a3
    func_007d91c0();  // 7d91c0                                 // 0x007d9190: jal 0x7d91c0
    /* nop */                                                   // 0x007d9194: nop 
    if (v0 != 0) goto label_0x7d91a8;                           // 0x007d9198: bnez $v0, 0x7d91a8
    /* nop */                                                   // 0x007d919c: nop 
    goto label_0x7d91ac;                                        // 0x007d91a0: b 0x7d91ac
    v0 = 0;                                                     // 0x007d91a4: move $v0, $zero
label_0x7d91a8:
    v0 = 1;                                                     // 0x007d91a8: addiu $v0, $zero, 1
label_0x7d91ac:
    ra = *(int64_t*)(sp);                                       // 0x007d91ac: ld $ra, 0($sp)
label_0x7d91b0:
    return;                                                     // 0x007d91b0: jr $ra
    sp = sp + 0x10;                                             // 0x007d91b4: addiu $sp, $sp, 0x10
}