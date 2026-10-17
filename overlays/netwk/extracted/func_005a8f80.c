void func_005a8f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a8f80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a8f84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a8f88: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a8f8c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005a8f90: lb $a1, 0x10($a0)
    at = ((unsigned)a1 < (unsigned)0xb) ? 1 : 0;                // 0x005a8f94: sltiu $at, $a1, 0xb
    if (at == 0) goto label_0x5a91cc;                           // 0x005a8f98: beqz $at, 0x5a91cc
    s1 = a0;                                                    // 0x005a8f9c: move $s1, $a0
    a0 = 0x60 << 16;                                            // 0x005a8fa0: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005a8fa4: sll $v1, $a1, 2
    a0 = 0x005f8ef0;  // a0 + -0x7110                           // 0x005a8fa8: addiu $a0, $a0, -0x7110
    v1 = v1 + a0;                                               // 0x005a8fac: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005a8fb0: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a8fb4: jr $v1
    /* nop */                                                   // 0x005a8fb8: nop 
label_0x5a8fbc:
    v0 = 1;                                                     // 0x005a8fbc: addiu $v0, $zero, 1
    func_0054de20();  // 54de20                                 // 0x005a8fc0: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005a8fc4: sb $v0, 0x10($s1)
    v0 = 0xd;                                                   // 0x005a8fc8: addiu $v0, $zero, 0xd
    s0 = s1 + 0x1c40;                                           // 0x005a8fcc: addiu $s0, $s1, 0x1c40
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005a8fd0: sb $v0, 0x42b($s1)
    a0 = s0;                                                    // 0x005a8fd4: move $a0, $s0
    a1 = 0;                                                     // 0x005a8fd8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005a8fdc: jal 0x107c70
    a2 = 0xd0;                                                  // 0x005a8fe0: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x005a8fe4: jal 0x7d4b30
    a0 = s0;                                                    // 0x005a8fe8: move $a0, $s0
    at = 0x63 << 16;                                            // 0x005a8fec: lui $at, 0x63
    a2 = 0x5b << 16;                                            // 0x005a8ff0: lui $a2, 0x5b
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a8ff4: lh $v0, -0x220c($at)
    a0 = s0;                                                    // 0x005a8ff8: move $a0, $s0
    a1 = 0xd0;                                                  // 0x005a8ffc: addiu $a1, $zero, 0xd0
    a2 = 0x005aa810;  // a2 + -0x57f0                           // 0x005a9000: addiu $a2, $a2, -0x57f0
    v0 = v0 << 2;                                               // 0x005a9004: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005a9008: lui $at, 0x63
    v0 = v0 + s1;                                               // 0x005a900c: addu $v0, $v0, $s1
    v0 = *(uint8_t*)((v0) + 0x1c);                              // 0x005a9010: lbu $v0, 0x1c($v0)
    *(uint16_t*)((s0) + 0xc8) = v0;                             // 0x005a9014: sh $v0, 0xc8($s0)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a9018: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005a901c: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005a9020: lui $at, 0x63
    v0 = v0 + s1;                                               // 0x005a9024: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x005a9028: lb $v0, 0x1a($v0)
    *(uint16_t*)((s0) + 0xca) = v0;                             // 0x005a902c: sh $v0, 0xca($s0)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005a9030: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005a9034: sll $v0, $v0, 2
    at = 0x31 << 16;                                            // 0x005a9038: lui $at, 0x31
    v0 = v0 + s1;                                               // 0x005a903c: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x005a9040: lb $v0, 0x1b($v0)
    *(uint16_t*)((s0) + 0xcc) = v0;                             // 0x005a9044: sh $v0, 0xcc($s0)
    v0 = g_00313865;  // Global at 0x00313865                   // 0x005a9048: lbu $v0, 0x3865($at)
    func_00555fb0();  // 555fb0                                 // 0x005a904c: jal 0x555fb0
    *(uint16_t*)((s0) + 0xce) = v0;                             // 0x005a9050: sh $v0, 0xce($s0)
label_0x5a9054:
    func_0054de40();  // 54de40                                 // 0x005a9054: jal 0x54de40
    /* nop */                                                   // 0x005a9058: nop 
    goto label_0x5a91d0;                                        // 0x005a905c: b 0x5a91d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a9060: ld $ra, 0x20($sp)
label_0x5a9064:
    v0 = a1 + 1;                                                // 0x005a9064: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005a9068: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005a906c: sb $v0, 0x10($s1)
    v0 = 0x11;                                                  // 0x005a9070: addiu $v0, $zero, 0x11
    v1 = 0x708;                                                 // 0x005a9074: addiu $v1, $zero, 0x708
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005a9078: sb $v0, 0x42b($s1)
    a0 = 2;                                                     // 0x005a907c: addiu $a0, $zero, 2
    v0 = -1;                                                    // 0x005a9080: addiu $v0, $zero, -1
    *(uint32_t*)((s1) + 0x99c) = v1;                            // 0x005a9084: sw $v1, 0x99c($s1)
    func_00544be0();  // 544be0                                 // 0x005a9088: jal 0x544be0
    *(uint8_t*)((s1) + 0x9a1) = v0;                             // 0x005a908c: sb $v0, 0x9a1($s1)
    a1 = 0x60 << 16;                                            // 0x005a9090: lui $a1, 0x60
    a2 = 0x5b << 16;                                            // 0x005a9094: lui $a2, 0x5b
    a0 = v0 & 0xffff;                                           // 0x005a9098: andi $a0, $v0, 0xffff
    a1 = 0x005ff6e2;  // a1 + -0x91e                            // 0x005a909c: addiu $a1, $a1, -0x91e
    func_0055ac00();  // 55ac00                                 // 0x005a90a0: jal 0x55ac00
    a2 = 0x005aaab0;  // a2 + -0x5550                           // 0x005a90a4: addiu $a2, $a2, -0x5550
    goto label_0x5a91cc;                                        // 0x005a90a8: b 0x5a91cc
    /* nop */                                                   // 0x005a90ac: nop 
label_0x5a90b0:
    func_0054de40();  // 54de40                                 // 0x005a90b0: jal 0x54de40
    /* nop */                                                   // 0x005a90b4: nop 
    goto label_0x5a91cc;                                        // 0x005a90b8: b 0x5a91cc
    /* nop */                                                   // 0x005a90bc: nop 
label_0x5a90c0:
    func_005a9840();  // 5a9840                                 // 0x005a90c0: jal 0x5a9840
    /* nop */                                                   // 0x005a90c4: nop 
    if (v0 == 0) goto label_0x5a90e4;                           // 0x005a90c8: beqz $v0, 0x5a90e4
    a0 = 3;                                                     // 0x005a90cc: addiu $a0, $zero, 3
    v1 = 8;                                                     // 0x005a90d0: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 0xf) = a0;                               // 0x005a90d4: sb $a0, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005a90d8: sb $v1, 0x10($s1)
    goto label_0x5a91cc;                                        // 0x005a90dc: b 0x5a91cc
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a90e0: sb $zero, 0x11($s1)
label_0x5a90e4:
    v1 = *(int32_t*)((s1) + 0x99c);                             // 0x005a90e4: lw $v1, 0x99c($s1)
    v1 = v1 + -1;                                               // 0x005a90e8: addiu $v1, $v1, -1
    *(uint32_t*)((s1) + 0x99c) = v1;                            // 0x005a90ec: sw $v1, 0x99c($s1)
    a0 = *(int8_t*)((s1) + 0x9a1);                              // 0x005a90f0: lb $a0, 0x9a1($s1)
    if (a0 != 0) goto label_0x5a910c;                           // 0x005a90f4: bnez $a0, 0x5a910c
    a1 = 1;                                                     // 0x005a90f8: addiu $a1, $zero, 1
    func_005ac770();  // 5ac770                                 // 0x005a90fc: jal 0x5ac770
    /* nop */                                                   // 0x005a9100: nop 
    goto label_0x5a91cc;                                        // 0x005a9104: b 0x5a91cc
    /* nop */                                                   // 0x005a9108: nop 
label_0x5a910c:
    if (a0 != a1) goto label_0x5a9124;                          // 0x005a910c: bne $a0, $a1, 0x5a9124
    v1 = 2;                                                     // 0x005a9110: addiu $v1, $zero, 2
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005a9114: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005a9118: addiu $v1, $v1, 1
    goto label_0x5a91cc;                                        // 0x005a911c: b 0x5a91cc
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005a9120: sb $v1, 0x10($s1)
label_0x5a9124:
    if (a0 != v1) goto label_0x5a9144;                          // 0x005a9124: bne $a0, $v1, 0x5a9144
    /* nop */                                                   // 0x005a9128: nop 
    a0 = 3;                                                     // 0x005a912c: addiu $a0, $zero, 3
    v1 = 8;                                                     // 0x005a9130: addiu $v1, $zero, 8
    *(uint8_t*)((s1) + 0xf) = a0;                               // 0x005a9134: sb $a0, 0xf($s1)
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005a9138: sb $v1, 0x10($s1)
    goto label_0x5a91cc;                                        // 0x005a913c: b 0x5a91cc
    *(uint8_t*)((s1) + 0x11) = a1;                              // 0x005a9140: sb $a1, 0x11($s1)
label_0x5a9144:
    v1 = *(int32_t*)((s1) + 0x99c);                             // 0x005a9144: lw $v1, 0x99c($s1)
    if (v1 > 0) goto label_0x5a91cc;                            // 0x005a9148: bgtz $v1, 0x5a91cc
    /* nop */                                                   // 0x005a914c: nop 
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005a9150: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005a9154: addiu $v1, $v1, 1
    goto label_0x5a91cc;                                        // 0x005a9158: b 0x5a91cc
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005a915c: sb $v1, 0x10($s1)
label_0x5a9160:
    v0 = a1 + 1;                                                // 0x005a9160: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005a9164: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005a9168: sb $v0, 0x10($s1)
    v0 = 0x14;                                                  // 0x005a916c: addiu $v0, $zero, 0x14
    a0 = 0x5b << 16;                                            // 0x005a9170: lui $a0, 0x5b
    a0 = 0x005aaa40;  // a0 + -0x55c0                           // 0x005a9174: addiu $a0, $a0, -0x55c0
    func_0055acd0();  // 55acd0                                 // 0x005a9178: jal 0x55acd0
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005a917c: sb $v0, 0x42b($s1)
    goto label_0x5a91cc;                                        // 0x005a9180: b 0x5a91cc
    /* nop */                                                   // 0x005a9184: nop 
label_0x5a9188:
    *(uint8_t*)((s1) + 0xf) = 0;                                // 0x005a9188: sb $zero, 0xf($s1)
    v1 = -1;                                                    // 0x005a918c: addiu $v1, $zero, -1
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a9190: sb $zero, 0x10($s1)
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a9194: sb $zero, 0x11($s1)
    goto label_0x5a91cc;                                        // 0x005a9198: b 0x5a91cc
    *(uint8_t*)((s1) + 0x9a1) = v1;                             // 0x005a919c: sb $v1, 0x9a1($s1)
label_0x5a91a0:
    v1 = *(int8_t*)((s1) + 0x11);                               // 0x005a91a0: lb $v1, 0x11($s1)
    if (v1 != 0) goto label_0x5a91b8;                           // 0x005a91a4: bnez $v1, 0x5a91b8
    v1 = 7;                                                     // 0x005a91a8: addiu $v1, $zero, 7
    v1 = 4;                                                     // 0x005a91ac: addiu $v1, $zero, 4
    goto label_0x5a91bc;                                        // 0x005a91b0: b 0x5a91bc
    *(uint8_t*)((s1) + 0xf) = v1;                               // 0x005a91b4: sb $v1, 0xf($s1)
label_0x5a91b8:
    *(uint8_t*)((s1) + 0xf) = v1;                               // 0x005a91b8: sb $v1, 0xf($s1)
label_0x5a91bc:
    *(uint8_t*)((s1) + 0x10) = 0;                               // 0x005a91bc: sb $zero, 0x10($s1)
    v1 = -1;                                                    // 0x005a91c0: addiu $v1, $zero, -1
    *(uint8_t*)((s1) + 0x11) = 0;                               // 0x005a91c4: sb $zero, 0x11($s1)
    *(uint8_t*)((s1) + 0x9a1) = v1;                             // 0x005a91c8: sb $v1, 0x9a1($s1)
label_0x5a91cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a91cc: ld $ra, 0x20($sp)
label_0x5a91d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a91d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a91d4: lq $s0, 0($sp)
    return;                                                     // 0x005a91d8: jr $ra
    sp = sp + 0x30;                                             // 0x005a91dc: addiu $sp, $sp, 0x30
}