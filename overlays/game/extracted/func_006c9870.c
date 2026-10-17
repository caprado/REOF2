void func_006c9870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9870: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x006c9874: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9878: sd $ra, 0x40($sp)
    v1 = 1;                                                     // 0x006c987c: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006c9880: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006c9884: sq $s2, 0x20($sp)
    s3 = 0x76 << 16;                                            // 0x006c9888: lui $s3, 0x76
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006c988c: sq $s1, 0x10($sp)
    s3 = 0x00767250;  // s3 + 0x7250                            // 0x006c9890: addiu $s3, $s3, 0x7250
    *(vec128_t*)(sp) = s0;                                      // 0x006c9894: sq $s0, 0($sp)
    s2 = g_003135f0;  // Global at 0x003135f0                   // 0x006c9898: lhu $s2, 0x35f0($at)
    at = 0x31 << 16;                                            // 0x006c989c: lui $at, 0x31
    a1 = g_00313608;  // Global at 0x00313608                   // 0x006c98a0: lhu $a1, 0x3608($at)
    at = 0x49 << 16;                                            // 0x006c98a4: lui $at, 0x49
    a1 = a1 | s2;                                               // 0x006c98a8: or $a1, $a1, $s2
    s0 = g_00491360;  // Global at 0x00491360                   // 0x006c98ac: lhu $s0, 0x1360($at)
    at = 0x76 << 16;                                            // 0x006c98b0: lui $at, 0x76
    a0 = g_00767250;  // Global at 0x00767250                   // 0x006c98b4: lbu $a0, 0x7250($at)
    if (a0 == v1) goto label_0x6c98fc;                          // 0x006c98b8: beq $a0, $v1, 0x6c98fc
    s1 = a1 & 0xffff;                                           // 0x006c98bc: andi $s1, $a1, 0xffff
    if (a0 == 0) goto label_0x6c98d0;                           // 0x006c98c0: beqz $a0, 0x6c98d0
    /* nop */                                                   // 0x006c98c4: nop 
    goto label_0x6ca1a8;                                        // 0x006c98c8: b 0x6ca1a8
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c98cc: ld $ra, 0x40($sp)
label_0x6c98d0:
    func_006bc190();  // 6bc190                                 // 0x006c98d0: jal 0x6bc190
    /* nop */                                                   // 0x006c98d4: nop 
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006c98d8: lbu $v1, 0($s3)
    v0 = 0xa;                                                   // 0x006c98dc: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x006c98e0: addiu $v1, $v1, 1
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006c98e4: sb $v1, 0($s3)
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c98e8: sb $v0, 1($s3)
    func_006c9110();  // 6c9110                                 // 0x006c98ec: jal 0x6c9110
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006c98f0: sb $zero, 2($s3)
    goto label_0x6ca1a4;                                        // 0x006c98f4: b 0x6ca1a4
    /* nop */                                                   // 0x006c98f8: nop 
label_0x6c98fc:
    func_001afb40();  // 1afb40                                 // 0x006c98fc: jal 0x1afb40
    /* nop */                                                   // 0x006c9900: nop 
    v1 = 1;                                                     // 0x006c9904: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6c9940;                          // 0x006c9908: bne $v0, $v1, 0x6c9940
    /* nop */                                                   // 0x006c990c: nop 
    v0 = s2 & 0xffff;                                           // 0x006c9910: andi $v0, $s2, 0xffff
    v0 = v0 & 0x4000;                                           // 0x006c9914: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x6c9940;                           // 0x006c9918: beqz $v0, 0x6c9940
    /* nop */                                                   // 0x006c991c: nop 
    func_006be350();  // 6be350                                 // 0x006c9920: jal 0x6be350
    /* nop */                                                   // 0x006c9924: nop 
    at = 0x49 << 16;                                            // 0x006c9928: lui $at, 0x49
    a0 = 0;                                                     // 0x006c992c: move $a0, $zero
    func_006bb0f0();  // 6bb0f0                                 // 0x006c9930: jal 0x6bb0f0
    g_00491364 = 0;  // Global at 0x00491364                    // 0x006c9934: sb $zero, 0x1364($at)
    goto label_0x6ca1a4;                                        // 0x006c9938: b 0x6ca1a4
    /* nop */                                                   // 0x006c993c: nop 
label_0x6c9940:
    a0 = g_00767252;  // Global at 0x00767252                   // 0x006c9940: lbu $a0, 2($s3)
    if (a0 != 0) goto label_0x6c99e4;                           // 0x006c9944: bnez $a0, 0x6c99e4
    v1 = s1 & 0xffff;                                           // 0x006c9948: andi $v1, $s1, 0xffff
    v0 = v1 & 1;                                                // 0x006c994c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6c999c;                           // 0x006c9950: beqz $v0, 0x6c999c
    v0 = v1 & 2;                                                // 0x006c9954: andi $v0, $v1, 2
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006c9958: lbu $v0, 1($s3)
    if (v0 != 0) goto label_0x6c9970;                           // 0x006c995c: bnez $v0, 0x6c9970
    /* nop */                                                   // 0x006c9960: nop 
    v0 = 0xa;                                                   // 0x006c9964: addiu $v0, $zero, 0xa
    goto label_0x6c9978;                                        // 0x006c9968: b 0x6c9978
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c996c: sb $v0, 1($s3)
label_0x6c9970:
    v0 = v0 + -1;                                               // 0x006c9970: addiu $v0, $v0, -1
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c9974: sb $v0, 1($s3)
label_0x6c9978:
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c9978: lbu $v1, 1($s3)
    v0 = 2;                                                     // 0x006c997c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6c998c;                          // 0x006c9980: bne $v1, $v0, 0x6c998c
    v0 = 1;                                                     // 0x006c9984: addiu $v0, $zero, 1
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c9988: sb $v0, 1($s3)
label_0x6c998c:
    func_001b7fd0();  // 1b7fd0                                 // 0x006c998c: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9990: nop 
    goto label_0x6ca1a4;                                        // 0x006c9994: b 0x6ca1a4
    /* nop */                                                   // 0x006c9998: nop 
label_0x6c999c:
    if (v0 == 0) goto label_0x6c99e4;                           // 0x006c999c: beqz $v0, 0x6c99e4
    /* nop */                                                   // 0x006c99a0: nop 
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c99a4: lbu $v1, 1($s3)
    v0 = 0xa;                                                   // 0x006c99a8: addiu $v0, $zero, 0xa
    if (v1 != v0) goto label_0x6c99bc;                          // 0x006c99ac: bne $v1, $v0, 0x6c99bc
    v0 = v1 + 1;                                                // 0x006c99b0: addiu $v0, $v1, 1
    goto label_0x6c99c0;                                        // 0x006c99b4: b 0x6c99c0
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006c99b8: sb $zero, 1($s3)
label_0x6c99bc:
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c99bc: sb $v0, 1($s3)
label_0x6c99c0:
    v1 = g_00767251;  // Global at 0x00767251                   // 0x006c99c0: lbu $v1, 1($s3)
    v0 = 2;                                                     // 0x006c99c4: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6c99d4;                          // 0x006c99c8: bne $v1, $v0, 0x6c99d4
    v0 = 3;                                                     // 0x006c99cc: addiu $v0, $zero, 3
    g_00767251 = v0;  // Global at 0x00767251                   // 0x006c99d0: sb $v0, 1($s3)
label_0x6c99d4:
    func_001b7fd0();  // 1b7fd0                                 // 0x006c99d4: jal 0x1b7fd0
    /* nop */                                                   // 0x006c99d8: nop 
    goto label_0x6ca1a4;                                        // 0x006c99dc: b 0x6ca1a4
    /* nop */                                                   // 0x006c99e0: nop 
label_0x6c99e4:
    v0 = g_00767251;  // Global at 0x00767251                   // 0x006c99e4: lbu $v0, 1($s3)
    at = ((unsigned)v0 < (unsigned)0xd) ? 1 : 0;                // 0x006c99e8: sltiu $at, $v0, 0xd
    if (at == 0) goto label_0x6ca19c;                           // 0x006c99ec: beqz $at, 0x6ca19c
    v1 = 0x75 << 16;                                            // 0x006c99f0: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006c99f4: sll $v0, $v0, 2
    v1 = 0x007552d0;  // v1 + 0x52d0                            // 0x006c99f8: addiu $v1, $v1, 0x52d0
    v0 = v0 + v1;                                               // 0x006c99fc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006c9a00: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006c9a04: jr $v0
    /* nop */                                                   // 0x006c9a08: nop 
label_0x6c9a0c:
    v1 = s1 & 0xffff;                                           // 0x006c9a0c: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9a10: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9a54;                           // 0x006c9a14: beqz $v0, 0x6c9a54
    v0 = v1 & 4;                                                // 0x006c9a18: andi $v0, $v1, 4
    at = 0x31 << 16;                                            // 0x006c9a1c: lui $at, 0x31
    v0 = 5;                                                     // 0x006c9a20: addiu $v0, $zero, 5
    v1 = g_003137cc;  // Global at 0x003137cc                   // 0x006c9a24: lbu $v1, 0x37cc($at)
    if (v1 != v0) goto label_0x6c9a3c;                          // 0x006c9a28: bne $v1, $v0, 0x6c9a3c
    v0 = v1 + 1;                                                // 0x006c9a2c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x006c9a30: lui $at, 0x31
    goto label_0x6c9a44;                                        // 0x006c9a34: b 0x6c9a44
    g_003137cc = 0;  // Global at 0x003137cc                    // 0x006c9a38: sb $zero, 0x37cc($at)
label_0x6c9a3c:
    at = 0x31 << 16;                                            // 0x006c9a3c: lui $at, 0x31
    g_003137cc = v0;  // Global at 0x003137cc                   // 0x006c9a40: sb $v0, 0x37cc($at)
label_0x6c9a44:
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9a44: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9a48: nop 
    goto label_0x6ca19c;                                        // 0x006c9a4c: b 0x6ca19c
    /* nop */                                                   // 0x006c9a50: nop 
label_0x6c9a54:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9a54: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9a58: lui $at, 0x31
    v0 = g_003137cc;  // Global at 0x003137cc                   // 0x006c9a5c: lbu $v0, 0x37cc($at)
    if (v0 != 0) goto label_0x6c9a78;                           // 0x006c9a60: bnez $v0, 0x6c9a78
    /* nop */                                                   // 0x006c9a64: nop 
    v0 = 5;                                                     // 0x006c9a68: addiu $v0, $zero, 5
    at = 0x31 << 16;                                            // 0x006c9a6c: lui $at, 0x31
    goto label_0x6c9a84;                                        // 0x006c9a70: b 0x6c9a84
    g_003137cc = v0;  // Global at 0x003137cc                   // 0x006c9a74: sb $v0, 0x37cc($at)
label_0x6c9a78:
    v0 = v0 + -1;                                               // 0x006c9a78: addiu $v0, $v0, -1
    at = 0x31 << 16;                                            // 0x006c9a7c: lui $at, 0x31
    g_003137cc = v0;  // Global at 0x003137cc                   // 0x006c9a80: sb $v0, 0x37cc($at)
label_0x6c9a84:
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9a84: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9a88: nop 
    goto label_0x6ca19c;                                        // 0x006c9a8c: b 0x6ca19c
    /* nop */                                                   // 0x006c9a90: nop 
label_0x6c9a94:
    at = 0x31 << 16;                                            // 0x006c9a94: lui $at, 0x31
    v1 = s1 & 0xffff;                                           // 0x006c9a98: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9a9c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9ac4;                           // 0x006c9aa0: beqz $v0, 0x6c9ac4
    s0 = g_003137cf;  // Global at 0x003137cf                   // 0x006c9aa4: lbu $s0, 0x37cf($at)
    v0 = s0 + 1;                                                // 0x006c9aa8: addiu $v0, $s0, 1
    at = 0x31 << 16;                                            // 0x006c9aac: lui $at, 0x31
    v0 = v0 & 1;                                                // 0x006c9ab0: andi $v0, $v0, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9ab4: jal 0x1b7fd0
    g_003137cf = v0;  // Global at 0x003137cf                   // 0x006c9ab8: sb $v0, 0x37cf($at)
    goto label_0x6c9ae4;                                        // 0x006c9abc: b 0x6c9ae4
    /* nop */                                                   // 0x006c9ac0: nop 
label_0x6c9ac4:
    v0 = v1 & 4;                                                // 0x006c9ac4: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6c9ae4;                           // 0x006c9ac8: beqz $v0, 0x6c9ae4
    /* nop */                                                   // 0x006c9acc: nop 
    v0 = s0 + -1;                                               // 0x006c9ad0: addiu $v0, $s0, -1
    at = 0x31 << 16;                                            // 0x006c9ad4: lui $at, 0x31
    v0 = v0 & 1;                                                // 0x006c9ad8: andi $v0, $v0, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9adc: jal 0x1b7fd0
    g_003137cf = v0;  // Global at 0x003137cf                   // 0x006c9ae0: sb $v0, 0x37cf($at)
label_0x6c9ae4:
    at = 0x31 << 16;                                            // 0x006c9ae4: lui $at, 0x31
    v1 = g_003137cf;  // Global at 0x003137cf                   // 0x006c9ae8: lbu $v1, 0x37cf($at)
    if (s0 == v1) goto label_0x6ca19c;                          // 0x006c9aec: beq $s0, $v1, 0x6ca19c
    v0 = 1;                                                     // 0x006c9af0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ca19c;                          // 0x006c9af4: bne $v1, $v0, 0x6ca19c
    a0 = 2;                                                     // 0x006c9af8: addiu $a0, $zero, 2
    func_001ba1c0();  // 1ba1c0                                 // 0x006c9afc: jal 0x1ba1c0
    /* nop */                                                   // 0x006c9b00: nop 
    goto label_0x6ca19c;                                        // 0x006c9b04: b 0x6ca19c
    /* nop */                                                   // 0x006c9b08: nop 
label_0x6c9b0c:
    v1 = s1 & 0xffff;                                           // 0x006c9b0c: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9b10: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9b50;                           // 0x006c9b14: beqz $v0, 0x6c9b50
    v0 = v1 & 4;                                                // 0x006c9b18: andi $v0, $v1, 4
    at = 0x31 << 16;                                            // 0x006c9b1c: lui $at, 0x31
    v0 = g_003137a5;  // Global at 0x003137a5                   // 0x006c9b20: lbu $v0, 0x37a5($at)
    v0 = v0 + 1;                                                // 0x006c9b24: addiu $v0, $v0, 1
    at = 0x31 << 16;                                            // 0x006c9b28: lui $at, 0x31
    v0 = v0 & 1;                                                // 0x006c9b2c: andi $v0, $v0, 1
    g_003137a5 = v0;  // Global at 0x003137a5                   // 0x006c9b30: sb $v0, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x006c9b34: lui $at, 0x31
    func_001b7e60();  // 1b7e60                                 // 0x006c9b38: jal 0x1b7e60
    a0 = g_003137a5;  // Global at 0x003137a5                   // 0x006c9b3c: lbu $a0, 0x37a5($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9b40: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9b44: nop 
    goto label_0x6ca19c;                                        // 0x006c9b48: b 0x6ca19c
    /* nop */                                                   // 0x006c9b4c: nop 
label_0x6c9b50:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9b50: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9b54: lui $at, 0x31
    v0 = g_003137a5;  // Global at 0x003137a5                   // 0x006c9b58: lbu $v0, 0x37a5($at)
    v0 = v0 + -1;                                               // 0x006c9b5c: addiu $v0, $v0, -1
    at = 0x31 << 16;                                            // 0x006c9b60: lui $at, 0x31
    v0 = v0 & 1;                                                // 0x006c9b64: andi $v0, $v0, 1
    g_003137a5 = v0;  // Global at 0x003137a5                   // 0x006c9b68: sb $v0, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x006c9b6c: lui $at, 0x31
    func_001b7e60();  // 1b7e60                                 // 0x006c9b70: jal 0x1b7e60
    a0 = g_003137a5;  // Global at 0x003137a5                   // 0x006c9b74: lbu $a0, 0x37a5($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9b78: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9b7c: nop 
    goto label_0x6ca19c;                                        // 0x006c9b80: b 0x6ca19c
    /* nop */                                                   // 0x006c9b84: nop 
label_0x6c9b88:
    a0 = s1 & 0xffff;                                           // 0x006c9b88: andi $a0, $s1, 0xffff
    v0 = a0 & 8;                                                // 0x006c9b8c: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x6c9bd4;                           // 0x006c9b90: beqz $v0, 0x6c9bd4
    v0 = a0 & 4;                                                // 0x006c9b94: andi $v0, $a0, 4
    at = 0x31 << 16;                                            // 0x006c9b98: lui $at, 0x31
    v0 = 7;                                                     // 0x006c9b9c: addiu $v0, $zero, 7
    v1 = g_003137a9;  // Global at 0x003137a9                   // 0x006c9ba0: lbu $v1, 0x37a9($at)
    if (v1 == v0) goto label_0x6c9bd0;                          // 0x006c9ba4: beq $v1, $v0, 0x6c9bd0
    v0 = v1 + 1;                                                // 0x006c9ba8: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x006c9bac: lui $at, 0x31
    g_003137a9 = v0;  // Global at 0x003137a9                   // 0x006c9bb0: sb $v0, 0x37a9($at)
    at = 0x31 << 16;                                            // 0x006c9bb4: lui $at, 0x31
    func_001b7f10();  // 1b7f10                                 // 0x006c9bb8: jal 0x1b7f10
    a0 = g_003137a9;  // Global at 0x003137a9                   // 0x006c9bbc: lbu $a0, 0x37a9($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9bc0: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9bc4: nop 
    goto label_0x6ca19c;                                        // 0x006c9bc8: b 0x6ca19c
    /* nop */                                                   // 0x006c9bcc: nop 
label_0x6c9bd0:
    v0 = a0 & 4;                                                // 0x006c9bd0: andi $v0, $a0, 4
label_0x6c9bd4:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9bd4: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9bd8: lui $at, 0x31
    v0 = g_003137a9;  // Global at 0x003137a9                   // 0x006c9bdc: lbu $v0, 0x37a9($at)
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9be0: beqz $v0, 0x6ca19c
    /* nop */                                                   // 0x006c9be4: nop 
    v0 = v0 + -1;                                               // 0x006c9be8: addiu $v0, $v0, -1
    at = 0x31 << 16;                                            // 0x006c9bec: lui $at, 0x31
    g_003137a9 = v0;  // Global at 0x003137a9                   // 0x006c9bf0: sb $v0, 0x37a9($at)
    at = 0x31 << 16;                                            // 0x006c9bf4: lui $at, 0x31
    func_001b7f10();  // 1b7f10                                 // 0x006c9bf8: jal 0x1b7f10
    a0 = g_003137a9;  // Global at 0x003137a9                   // 0x006c9bfc: lbu $a0, 0x37a9($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9c00: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9c04: nop 
    goto label_0x6ca19c;                                        // 0x006c9c08: b 0x6ca19c
    /* nop */                                                   // 0x006c9c0c: nop 
label_0x6c9c10:
    a0 = s1 & 0xffff;                                           // 0x006c9c10: andi $a0, $s1, 0xffff
    v0 = a0 & 8;                                                // 0x006c9c14: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x6c9c5c;                           // 0x006c9c18: beqz $v0, 0x6c9c5c
    v0 = a0 & 4;                                                // 0x006c9c1c: andi $v0, $a0, 4
    at = 0x31 << 16;                                            // 0x006c9c20: lui $at, 0x31
    v0 = 7;                                                     // 0x006c9c24: addiu $v0, $zero, 7
    v1 = g_003137aa;  // Global at 0x003137aa                   // 0x006c9c28: lbu $v1, 0x37aa($at)
    if (v1 == v0) goto label_0x6c9c58;                          // 0x006c9c2c: beq $v1, $v0, 0x6c9c58
    v0 = v1 + 1;                                                // 0x006c9c30: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x006c9c34: lui $at, 0x31
    g_003137aa = v0;  // Global at 0x003137aa                   // 0x006c9c38: sb $v0, 0x37aa($at)
    at = 0x31 << 16;                                            // 0x006c9c3c: lui $at, 0x31
    func_001b7e90();  // 1b7e90                                 // 0x006c9c40: jal 0x1b7e90
    a0 = g_003137aa;  // Global at 0x003137aa                   // 0x006c9c44: lbu $a0, 0x37aa($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9c48: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9c4c: nop 
    goto label_0x6ca19c;                                        // 0x006c9c50: b 0x6ca19c
    /* nop */                                                   // 0x006c9c54: nop 
label_0x6c9c58:
    v0 = a0 & 4;                                                // 0x006c9c58: andi $v0, $a0, 4
label_0x6c9c5c:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9c5c: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9c60: lui $at, 0x31
    v0 = g_003137aa;  // Global at 0x003137aa                   // 0x006c9c64: lbu $v0, 0x37aa($at)
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9c68: beqz $v0, 0x6ca19c
    /* nop */                                                   // 0x006c9c6c: nop 
    v0 = v0 + -1;                                               // 0x006c9c70: addiu $v0, $v0, -1
    at = 0x31 << 16;                                            // 0x006c9c74: lui $at, 0x31
    g_003137aa = v0;  // Global at 0x003137aa                   // 0x006c9c78: sb $v0, 0x37aa($at)
    at = 0x31 << 16;                                            // 0x006c9c7c: lui $at, 0x31
    func_001b7e90();  // 1b7e90                                 // 0x006c9c80: jal 0x1b7e90
    a0 = g_003137aa;  // Global at 0x003137aa                   // 0x006c9c84: lbu $a0, 0x37aa($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9c88: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9c8c: nop 
    goto label_0x6ca19c;                                        // 0x006c9c90: b 0x6ca19c
    /* nop */                                                   // 0x006c9c94: nop 
label_0x6c9c98:
    v1 = s1 & 0xffff;                                           // 0x006c9c98: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9c9c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9d2c;                           // 0x006c9ca0: beqz $v0, 0x6c9d2c
    v0 = v1 & 4;                                                // 0x006c9ca4: andi $v0, $v1, 4
    at = 0x31 << 16;                                            // 0x006c9ca8: lui $at, 0x31
    v0 = g_003137d0;  // Global at 0x003137d0                   // 0x006c9cac: lbu $v0, 0x37d0($at)
    v1 = v0 + -0x80;                                            // 0x006c9cb0: addiu $v1, $v0, -0x80
    if (v1 != 0) goto label_0x6c9ccc;                           // 0x006c9cb4: bnez $v1, 0x6c9ccc
    /* nop */                                                   // 0x006c9cb8: nop 
    v0 = v0 + 1;                                                // 0x006c9cbc: addiu $v0, $v0, 1
    at = 0x31 << 16;                                            // 0x006c9cc0: lui $at, 0x31
    goto label_0x6c9d08;                                        // 0x006c9cc4: b 0x6c9d08
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9cc8: sb $v0, 0x37d0($at)
label_0x6c9ccc:
    if (v1 <= 0) goto label_0x6c9cf0;                           // 0x006c9ccc: blez $v1, 0x6c9cf0
    /* nop */                                                   // 0x006c9cd0: nop 
    v0 = v0 + 1;                                                // 0x006c9cd4: addiu $v0, $v0, 1
    at = (v0 < 0xa4) ? 1 : 0;                                   // 0x006c9cd8: slti $at, $v0, 0xa4
    if (at == 0) goto label_0x6c9d08;                           // 0x006c9cdc: beqz $at, 0x6c9d08
    /* nop */                                                   // 0x006c9ce0: nop 
    at = 0x31 << 16;                                            // 0x006c9ce4: lui $at, 0x31
    goto label_0x6c9d08;                                        // 0x006c9ce8: b 0x6c9d08
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9cec: sb $v0, 0x37d0($at)
label_0x6c9cf0:
    v0 = v0 + 2;                                                // 0x006c9cf0: addiu $v0, $v0, 2
    at = (v0 < 0xa4) ? 1 : 0;                                   // 0x006c9cf4: slti $at, $v0, 0xa4
    if (at == 0) goto label_0x6c9d08;                           // 0x006c9cf8: beqz $at, 0x6c9d08
    /* nop */                                                   // 0x006c9cfc: nop 
    at = 0x31 << 16;                                            // 0x006c9d00: lui $at, 0x31
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9d04: sb $v0, 0x37d0($at)
label_0x6c9d08:
    at = 0x31 << 16;                                            // 0x006c9d08: lui $at, 0x31
    v0 = g_003137d0;  // Global at 0x003137d0                   // 0x006c9d0c: lbu $v0, 0x37d0($at)
    v0 = v0 + -0x80;                                            // 0x006c9d10: addiu $v0, $v0, -0x80
    if (v1 == v0) goto label_0x6ca19c;                          // 0x006c9d14: beq $v1, $v0, 0x6ca19c
    /* nop */                                                   // 0x006c9d18: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9d1c: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9d20: nop 
    goto label_0x6ca19c;                                        // 0x006c9d24: b 0x6ca19c
    /* nop */                                                   // 0x006c9d28: nop 
label_0x6c9d2c:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9d2c: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9d30: lui $at, 0x31
    v0 = g_003137d0;  // Global at 0x003137d0                   // 0x006c9d34: lbu $v0, 0x37d0($at)
    v1 = v0 + -0x80;                                            // 0x006c9d38: addiu $v1, $v0, -0x80
    if (v1 != 0) goto label_0x6c9d54;                           // 0x006c9d3c: bnez $v1, 0x6c9d54
    /* nop */                                                   // 0x006c9d40: nop 
    v0 = v0 + -2;                                               // 0x006c9d44: addiu $v0, $v0, -2
    at = 0x31 << 16;                                            // 0x006c9d48: lui $at, 0x31
    goto label_0x6c9d90;                                        // 0x006c9d4c: b 0x6c9d90
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9d50: sb $v0, 0x37d0($at)
label_0x6c9d54:
    if (v1 <= 0) goto label_0x6c9d78;                           // 0x006c9d54: blez $v1, 0x6c9d78
    /* nop */                                                   // 0x006c9d58: nop 
    v0 = v0 + -1;                                               // 0x006c9d5c: addiu $v0, $v0, -1
    at = (v0 < 0x39) ? 1 : 0;                                   // 0x006c9d60: slti $at, $v0, 0x39
    if (at != 0) goto label_0x6c9d90;                           // 0x006c9d64: bnez $at, 0x6c9d90
    /* nop */                                                   // 0x006c9d68: nop 
    at = 0x31 << 16;                                            // 0x006c9d6c: lui $at, 0x31
    goto label_0x6c9d90;                                        // 0x006c9d70: b 0x6c9d90
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9d74: sb $v0, 0x37d0($at)
label_0x6c9d78:
    v0 = v0 + -2;                                               // 0x006c9d78: addiu $v0, $v0, -2
    at = (v0 < 0x39) ? 1 : 0;                                   // 0x006c9d7c: slti $at, $v0, 0x39
    if (at != 0) goto label_0x6c9d90;                           // 0x006c9d80: bnez $at, 0x6c9d90
    /* nop */                                                   // 0x006c9d84: nop 
    at = 0x31 << 16;                                            // 0x006c9d88: lui $at, 0x31
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9d8c: sb $v0, 0x37d0($at)
label_0x6c9d90:
    at = 0x31 << 16;                                            // 0x006c9d90: lui $at, 0x31
    v0 = g_003137d0;  // Global at 0x003137d0                   // 0x006c9d94: lbu $v0, 0x37d0($at)
    v0 = v0 + -0x80;                                            // 0x006c9d98: addiu $v0, $v0, -0x80
    if (v1 == v0) goto label_0x6ca19c;                          // 0x006c9d9c: beq $v1, $v0, 0x6ca19c
    /* nop */                                                   // 0x006c9da0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9da4: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9da8: nop 
    goto label_0x6ca19c;                                        // 0x006c9dac: b 0x6ca19c
    /* nop */                                                   // 0x006c9db0: nop 
label_0x6c9db4:
    v1 = s1 & 0xffff;                                           // 0x006c9db4: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9db8: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9e08;                           // 0x006c9dbc: beqz $v0, 0x6c9e08
    v0 = v1 & 4;                                                // 0x006c9dc0: andi $v0, $v1, 4
    at = 0x31 << 16;                                            // 0x006c9dc4: lui $at, 0x31
    v0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9dc8: lb $v0, 0x37cd($at)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x006c9dcc: slti $at, $v0, 0xa
    if (at == 0) goto label_0x6c9e04;                           // 0x006c9dd0: beqz $at, 0x6c9e04
    at = 0x31 << 16;                                            // 0x006c9dd4: lui $at, 0x31
    v0 = v0 + 1;                                                // 0x006c9dd8: addiu $v0, $v0, 1
    a1 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9ddc: lb $a1, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x006c9de0: lui $at, 0x31
    g_003137cd = v0;  // Global at 0x003137cd                   // 0x006c9de4: sb $v0, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9de8: lui $at, 0x31
    func_001af010();  // 1af010                                 // 0x006c9dec: jal 0x1af010
    a0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9df0: lb $a0, 0x37cd($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9df4: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9df8: nop 
    goto label_0x6ca19c;                                        // 0x006c9dfc: b 0x6ca19c
    /* nop */                                                   // 0x006c9e00: nop 
label_0x6c9e04:
    v0 = v1 & 4;                                                // 0x006c9e04: andi $v0, $v1, 4
label_0x6c9e08:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9e08: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9e0c: lui $at, 0x31
    v0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9e10: lb $v0, 0x37cd($at)
    at = (v0 < -9) ? 1 : 0;                                     // 0x006c9e14: slti $at, $v0, -9
    if (at != 0) goto label_0x6ca19c;                           // 0x006c9e18: bnez $at, 0x6ca19c
    /* nop */                                                   // 0x006c9e1c: nop 
    at = 0x31 << 16;                                            // 0x006c9e20: lui $at, 0x31
    v0 = v0 + -1;                                               // 0x006c9e24: addiu $v0, $v0, -1
    a1 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9e28: lb $a1, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x006c9e2c: lui $at, 0x31
    g_003137cd = v0;  // Global at 0x003137cd                   // 0x006c9e30: sb $v0, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9e34: lui $at, 0x31
    func_001af010();  // 1af010                                 // 0x006c9e38: jal 0x1af010
    a0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9e3c: lb $a0, 0x37cd($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9e40: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9e44: nop 
    goto label_0x6ca19c;                                        // 0x006c9e48: b 0x6ca19c
    /* nop */                                                   // 0x006c9e4c: nop 
label_0x6c9e50:
    v1 = s1 & 0xffff;                                           // 0x006c9e50: andi $v1, $s1, 0xffff
    v0 = v1 & 8;                                                // 0x006c9e54: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6c9ea4;                           // 0x006c9e58: beqz $v0, 0x6c9ea4
    v0 = v1 & 4;                                                // 0x006c9e5c: andi $v0, $v1, 4
    at = 0x31 << 16;                                            // 0x006c9e60: lui $at, 0x31
    v0 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9e64: lb $v0, 0x37ce($at)
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x006c9e68: slti $at, $v0, 0xa
    if (at == 0) goto label_0x6c9ea0;                           // 0x006c9e6c: beqz $at, 0x6c9ea0
    at = 0x31 << 16;                                            // 0x006c9e70: lui $at, 0x31
    v0 = v0 + 2;                                                // 0x006c9e74: addiu $v0, $v0, 2
    a0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9e78: lb $a0, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9e7c: lui $at, 0x31
    g_003137ce = v0;  // Global at 0x003137ce                   // 0x006c9e80: sb $v0, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x006c9e84: lui $at, 0x31
    func_001af010();  // 1af010                                 // 0x006c9e88: jal 0x1af010
    a1 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9e8c: lb $a1, 0x37ce($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9e90: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9e94: nop 
    goto label_0x6ca19c;                                        // 0x006c9e98: b 0x6ca19c
    /* nop */                                                   // 0x006c9e9c: nop 
label_0x6c9ea0:
    v0 = v1 & 4;                                                // 0x006c9ea0: andi $v0, $v1, 4
label_0x6c9ea4:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9ea4: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9ea8: lui $at, 0x31
    v0 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9eac: lb $v0, 0x37ce($at)
    at = (v0 < -9) ? 1 : 0;                                     // 0x006c9eb0: slti $at, $v0, -9
    if (at != 0) goto label_0x6ca19c;                           // 0x006c9eb4: bnez $at, 0x6ca19c
    /* nop */                                                   // 0x006c9eb8: nop 
    at = 0x31 << 16;                                            // 0x006c9ebc: lui $at, 0x31
    v0 = v0 + -2;                                               // 0x006c9ec0: addiu $v0, $v0, -2
    a0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9ec4: lb $a0, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9ec8: lui $at, 0x31
    g_003137ce = v0;  // Global at 0x003137ce                   // 0x006c9ecc: sb $v0, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x006c9ed0: lui $at, 0x31
    func_001af010();  // 1af010                                 // 0x006c9ed4: jal 0x1af010
    a1 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9ed8: lb $a1, 0x37ce($at)
    func_001b7fd0();  // 1b7fd0                                 // 0x006c9edc: jal 0x1b7fd0
    /* nop */                                                   // 0x006c9ee0: nop 
    goto label_0x6ca19c;                                        // 0x006c9ee4: b 0x6ca19c
    /* nop */                                                   // 0x006c9ee8: nop 
label_0x6c9eec:
    v0 = s0 & 0xffff;                                           // 0x006c9eec: andi $v0, $s0, 0xffff
    v0 = v0 & 0x20;                                             // 0x006c9ef0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9ef4: beqz $v0, 0x6ca19c
    at = 0x31 << 16;                                            // 0x006c9ef8: lui $at, 0x31
    v0 = 1;                                                     // 0x006c9efc: addiu $v0, $zero, 1
    g_003137cc = 0;  // Global at 0x003137cc                    // 0x006c9f00: sb $zero, 0x37cc($at)
    v1 = 7;                                                     // 0x006c9f04: addiu $v1, $zero, 7
    at = 0x31 << 16;                                            // 0x006c9f08: lui $at, 0x31
    g_003137cf = v0;  // Global at 0x003137cf                   // 0x006c9f0c: sb $v0, 0x37cf($at)
    at = 0x31 << 16;                                            // 0x006c9f10: lui $at, 0x31
    v0 = 0x80;                                                  // 0x006c9f14: addiu $v0, $zero, 0x80
    g_003137a5 = 0;  // Global at 0x003137a5                    // 0x006c9f18: sb $zero, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x006c9f1c: lui $at, 0x31
    g_003137d0 = v0;  // Global at 0x003137d0                   // 0x006c9f20: sb $v0, 0x37d0($at)
    at = 0x31 << 16;                                            // 0x006c9f24: lui $at, 0x31
    g_003137a9 = v1;  // Global at 0x003137a9                   // 0x006c9f28: sb $v1, 0x37a9($at)
    at = 0x31 << 16;                                            // 0x006c9f2c: lui $at, 0x31
    g_003137aa = v1;  // Global at 0x003137aa                   // 0x006c9f30: sb $v1, 0x37aa($at)
    at = 0x31 << 16;                                            // 0x006c9f34: lui $at, 0x31
    g_003137cd = 0;  // Global at 0x003137cd                    // 0x006c9f38: sb $zero, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9f3c: lui $at, 0x31
    g_003137ce = 0;  // Global at 0x003137ce                    // 0x006c9f40: sb $zero, 0x37ce($at)
    at = 0x31 << 16;                                            // 0x006c9f44: lui $at, 0x31
    func_001b7e60();  // 1b7e60                                 // 0x006c9f48: jal 0x1b7e60
    a0 = g_003137a5;  // Global at 0x003137a5                   // 0x006c9f4c: lbu $a0, 0x37a5($at)
    at = 0x31 << 16;                                            // 0x006c9f50: lui $at, 0x31
    func_001b7f10();  // 1b7f10                                 // 0x006c9f54: jal 0x1b7f10
    a0 = g_003137a9;  // Global at 0x003137a9                   // 0x006c9f58: lbu $a0, 0x37a9($at)
    at = 0x31 << 16;                                            // 0x006c9f5c: lui $at, 0x31
    func_001b7e90();  // 1b7e90                                 // 0x006c9f60: jal 0x1b7e90
    a0 = g_003137aa;  // Global at 0x003137aa                   // 0x006c9f64: lbu $a0, 0x37aa($at)
    at = 0x31 << 16;                                            // 0x006c9f68: lui $at, 0x31
    a0 = g_003137cd;  // Global at 0x003137cd                   // 0x006c9f6c: lb $a0, 0x37cd($at)
    at = 0x31 << 16;                                            // 0x006c9f70: lui $at, 0x31
    func_001af010();  // 1af010                                 // 0x006c9f74: jal 0x1af010
    a1 = g_003137ce;  // Global at 0x003137ce                   // 0x006c9f78: lb $a1, 0x37ce($at)
    func_001b7fb0();  // 1b7fb0                                 // 0x006c9f7c: jal 0x1b7fb0
    /* nop */                                                   // 0x006c9f80: nop 
    goto label_0x6ca19c;                                        // 0x006c9f84: b 0x6ca19c
    /* nop */                                                   // 0x006c9f88: nop 
label_0x6c9f8c:
    v0 = a0 & 0xff;                                             // 0x006c9f8c: andi $v0, $a0, 0xff
    v1 = 1;                                                     // 0x006c9f90: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6c9fec;                          // 0x006c9f94: beq $v0, $v1, 0x6c9fec
    /* nop */                                                   // 0x006c9f98: nop 
    if (v0 == 0) goto label_0x6c9fac;                           // 0x006c9f9c: beqz $v0, 0x6c9fac
    /* nop */                                                   // 0x006c9fa0: nop 
    goto label_0x6ca19c;                                        // 0x006c9fa4: b 0x6ca19c
    /* nop */                                                   // 0x006c9fa8: nop 
label_0x6c9fac:
    v0 = s0 & 0xffff;                                           // 0x006c9fac: andi $v0, $s0, 0xffff
    v0 = v0 & 0x20;                                             // 0x006c9fb0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006c9fb4: beqz $v0, 0x6ca19c
    at = 0x49 << 16;                                            // 0x006c9fb8: lui $at, 0x49
    v0 = -0x21;                                                 // 0x006c9fbc: addiu $v0, $zero, -0x21
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006c9fc0: lw $v1, 0x1360($at)
    v0 = v1 & v0;                                               // 0x006c9fc4: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x006c9fc8: lui $at, 0x49
    func_001b7fb0();  // 1b7fb0                                 // 0x006c9fcc: jal 0x1b7fb0
    g_00491360 = v0;  // Global at 0x00491360                   // 0x006c9fd0: sw $v0, 0x1360($at)
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x006c9fd4: lbu $v1, 2($s3)
    v0 = 1;                                                     // 0x006c9fd8: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x006c9fdc: addiu $v1, $v1, 1
    *(uint8_t*)((s3) + 2) = v1;                                 // 0x006c9fe0: sb $v1, 2($s3)
    goto label_0x6ca19c;                                        // 0x006c9fe4: b 0x6ca19c
    *(uint8_t*)((s3) + 3) = v0;                                 // 0x006c9fe8: sb $v0, 3($s3)
label_0x6c9fec:
    a0 = s1 & 0xffff;                                           // 0x006c9fec: andi $a0, $s1, 0xffff
    v0 = a0 & 8;                                                // 0x006c9ff0: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x6ca018;                           // 0x006c9ff4: beqz $v0, 0x6ca018
    v0 = a0 & 4;                                                // 0x006c9ff8: andi $v0, $a0, 4
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x006c9ffc: lbu $v0, 3($s3)
    if (v0 != 0) goto label_0x6ca19c;                           // 0x006ca000: bnez $v0, 0x6ca19c
    /* nop */                                                   // 0x006ca004: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006ca008: jal 0x1b7fd0
    *(uint8_t*)((s3) + 3) = v1;                                 // 0x006ca00c: sb $v1, 3($s3)
    goto label_0x6ca19c;                                        // 0x006ca010: b 0x6ca19c
    /* nop */                                                   // 0x006ca014: nop 
label_0x6ca018:
    if (v0 == 0) goto label_0x6ca03c;                           // 0x006ca018: beqz $v0, 0x6ca03c
    /* nop */                                                   // 0x006ca01c: nop 
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x006ca020: lbu $v0, 3($s3)
    if (v0 != v1) goto label_0x6ca19c;                          // 0x006ca024: bne $v0, $v1, 0x6ca19c
    /* nop */                                                   // 0x006ca028: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006ca02c: jal 0x1b7fd0
    *(uint8_t*)((s3) + 3) = 0;                                  // 0x006ca030: sb $zero, 3($s3)
    goto label_0x6ca19c;                                        // 0x006ca034: b 0x6ca19c
    /* nop */                                                   // 0x006ca038: nop 
label_0x6ca03c:
    v0 = s0 & 0xffff;                                           // 0x006ca03c: andi $v0, $s0, 0xffff
    v0 = v0 & 0x20;                                             // 0x006ca040: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6ca08c;                           // 0x006ca044: beqz $v0, 0x6ca08c
    v0 = a0 & 0x10;                                             // 0x006ca048: andi $v0, $a0, 0x10
    at = 0x49 << 16;                                            // 0x006ca04c: lui $at, 0x49
    v0 = -0x21;                                                 // 0x006ca050: addiu $v0, $zero, -0x21
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006ca054: lw $v1, 0x1360($at)
    v0 = v1 & v0;                                               // 0x006ca058: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x006ca05c: lui $at, 0x49
    func_001b7fb0();  // 1b7fb0                                 // 0x006ca060: jal 0x1b7fb0
    g_00491360 = v0;  // Global at 0x00491360                   // 0x006ca064: sw $v0, 0x1360($at)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x006ca068: lbu $v0, 3($s3)
    if (v0 != 0) goto label_0x6ca084;                           // 0x006ca06c: bnez $v0, 0x6ca084
    v1 = 0xa;                                                   // 0x006ca070: addiu $v1, $zero, 0xa
    v0 = 0xb;                                                   // 0x006ca074: addiu $v0, $zero, 0xb
    *(uint8_t*)((s3) + 2) = v1;                                 // 0x006ca078: sb $v1, 2($s3)
    goto label_0x6ca19c;                                        // 0x006ca07c: b 0x6ca19c
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006ca080: sb $v0, 1($s3)
label_0x6ca084:
    goto label_0x6ca19c;                                        // 0x006ca084: b 0x6ca19c
    *(uint8_t*)((s3) + 2) = 0;                                  // 0x006ca088: sb $zero, 2($s3)
label_0x6ca08c:
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006ca08c: beqz $v0, 0x6ca19c
    /* nop */                                                   // 0x006ca090: nop 
    func_001b7fc0();  // 1b7fc0                                 // 0x006ca094: jal 0x1b7fc0
    /* nop */                                                   // 0x006ca098: nop 
    goto label_0x6ca19c;                                        // 0x006ca09c: b 0x6ca19c
    *(uint8_t*)((s3) + 2) = 0;                                  // 0x006ca0a0: sb $zero, 2($s3)
label_0x6ca0a4:
    v0 = s0 & 0xffff;                                           // 0x006ca0a4: andi $v0, $s0, 0xffff
    v0 = v0 & 0x20;                                             // 0x006ca0a8: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006ca0ac: beqz $v0, 0x6ca19c
    at = 0x49 << 16;                                            // 0x006ca0b0: lui $at, 0x49
    v0 = -0x21;                                                 // 0x006ca0b4: addiu $v0, $zero, -0x21
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006ca0b8: lw $v1, 0x1360($at)
    v0 = v1 & v0;                                               // 0x006ca0bc: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x006ca0c0: lui $at, 0x49
    func_001b7fb0();  // 1b7fb0                                 // 0x006ca0c4: jal 0x1b7fb0
    g_00491360 = v0;  // Global at 0x00491360                   // 0x006ca0c8: sw $v0, 0x1360($at)
    func_006be350();  // 6be350                                 // 0x006ca0cc: jal 0x6be350
    /* nop */                                                   // 0x006ca0d0: nop 
    at = 0x49 << 16;                                            // 0x006ca0d4: lui $at, 0x49
    a0 = 0;                                                     // 0x006ca0d8: move $a0, $zero
    func_006bb0f0();  // 6bb0f0                                 // 0x006ca0dc: jal 0x6bb0f0
    g_00491364 = 0;  // Global at 0x00491364                    // 0x006ca0e0: sb $zero, 0x1364($at)
    goto label_0x6ca19c;                                        // 0x006ca0e4: b 0x6ca19c
    /* nop */                                                   // 0x006ca0e8: nop 
label_0x6ca0ec:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x006ca0ec: lbu $v0, 2($s3)
    v0 = v0 + -1;                                               // 0x006ca0f0: addiu $v0, $v0, -1
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x006ca0f4: sb $v0, 2($s3)
    v0 = v0 & 0xff;                                             // 0x006ca0f8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6ca19c;                           // 0x006ca0fc: bnez $v0, 0x6ca19c
    at = 0x49 << 16;                                            // 0x006ca100: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006ca104: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006ca108: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006ca10c: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006ca110: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006ca114: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006ca118: sll $v1, $v1, 8
    func_0063da40();  // 63da40                                 // 0x006ca11c: jal 0x63da40
    a0 = v0 + v1;                                               // 0x006ca120: addu $a0, $v0, $v1
    v0 = 1;                                                     // 0x006ca124: addiu $v0, $zero, 1
    at = 0x49 << 16;                                            // 0x006ca128: lui $at, 0x49
    g_00491347 = v0;  // Global at 0x00491347                   // 0x006ca12c: sb $v0, 0x1347($at)
    at = 0x49 << 16;                                            // 0x006ca130: lui $at, 0x49
    g_00491346 = v0;  // Global at 0x00491346                   // 0x006ca134: sb $v0, 0x1346($at)
    at = 0x49 << 16;                                            // 0x006ca138: lui $at, 0x49
    func_006be350();  // 6be350                                 // 0x006ca13c: jal 0x6be350
    g_004912ca = v0;  // Global at 0x004912ca                   // 0x006ca140: sb $v0, 0x12ca($at)
    func_001afb40();  // 1afb40                                 // 0x006ca144: jal 0x1afb40
    /* nop */                                                   // 0x006ca148: nop 
    if (v0 != 0) goto label_0x6ca19c;                           // 0x006ca14c: bnez $v0, 0x6ca19c
    /* nop */                                                   // 0x006ca150: nop 
    v0 = 1;                                                     // 0x006ca154: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x006ca158: lui $at, 0x31
    goto label_0x6ca19c;                                        // 0x006ca15c: b 0x6ca19c
    g_00313879 = v0;  // Global at 0x00313879                   // 0x006ca160: sb $v0, 0x3879($at)
label_0x6ca164:
    v0 = a0 & 0xff;                                             // 0x006ca164: andi $v0, $a0, 0xff
    if (v0 != 0) goto label_0x6ca188;                           // 0x006ca168: bnez $v0, 0x6ca188
    v0 = s0 & 0xffff;                                           // 0x006ca16c: andi $v0, $s0, 0xffff
    v0 = v0 & 0x20;                                             // 0x006ca170: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006ca174: beqz $v0, 0x6ca19c
    /* nop */                                                   // 0x006ca178: nop 
    v0 = 1;                                                     // 0x006ca17c: addiu $v0, $zero, 1
    goto label_0x6ca19c;                                        // 0x006ca180: b 0x6ca19c
    *(uint8_t*)((s3) + 2) = v0;                                 // 0x006ca184: sb $v0, 2($s3)
label_0x6ca188:
    func_001b3820();  // 1b3820                                 // 0x006ca188: jal 0x1b3820
    /* nop */                                                   // 0x006ca18c: nop 
    if (v0 == 0) goto label_0x6ca19c;                           // 0x006ca190: beqz $v0, 0x6ca19c
    /* nop */                                                   // 0x006ca194: nop 
    *(uint8_t*)((s3) + 2) = 0;                                  // 0x006ca198: sb $zero, 2($s3)
label_0x6ca19c:
    func_001ae6e0();  // 1ae6e0                                 // 0x006ca19c: jal 0x1ae6e0
    /* nop */                                                   // 0x006ca1a0: nop 
label_0x6ca1a4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ca1a4: ld $ra, 0x40($sp)
label_0x6ca1a8:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006ca1a8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ca1ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ca1b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ca1b4: lq $s0, 0($sp)
    return;                                                     // 0x006ca1b8: jr $ra
    sp = sp + 0x50;                                             // 0x006ca1bc: addiu $sp, $sp, 0x50
}