void func_005979b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005979b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005979b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005979b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005979bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005979c0: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x005979c4: lw $s0, 0x34($a0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005979c8: lbu $v1, 2($s0)
    a0 = 2;                                                     // 0x005979cc: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x59868c;                          // 0x005979d0: beq $v1, $a0, 0x59868c
    /* nop */                                                   // 0x005979d4: nop 
    a2 = 1;                                                     // 0x005979d8: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x598480;                          // 0x005979dc: beq $v1, $a2, 0x598480
    /* nop */                                                   // 0x005979e0: nop 
    if (v1 == 0) goto label_0x5979f4;                           // 0x005979e4: beqz $v1, 0x5979f4
    /* nop */                                                   // 0x005979e8: nop 
    goto label_0x598958;                                        // 0x005979ec: b 0x598958
    a0 = s0 + 0xabc;                                            // 0x005979f0: addiu $a0, $s0, 0xabc
label_0x5979f4:
    t2 = *(int32_t*)((s1) + 0x40);                              // 0x005979f4: lw $t2, 0x40($s1)
    v1 = 0x48 << 16;                                            // 0x005979f8: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x005979fc: addiu $v1, $v1, -0x68df
    a1 = t2 << 1;                                               // 0x00597a00: sll $a1, $t2, 1
    a1 = a1 + t2;                                               // 0x00597a04: addu $a1, $a1, $t2
    a1 = a1 << 5;                                               // 0x00597a08: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00597a0c: addu $a1, $v1, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x00597a10: lbu $a1, 0($a1)
    if (a1 != 0) goto label_0x59897c;                           // 0x00597a14: bnez $a1, 0x59897c
    /* nop */                                                   // 0x00597a18: nop 
    at = 0x31 << 16;                                            // 0x00597a1c: lui $at, 0x31
    a3 = 0x49 << 16;                                            // 0x00597a20: lui $a3, 0x49
    t1 = g_003137bc;  // Global at 0x003137bc                   // 0x00597a24: lhu $t1, 0x37bc($at)
    a3 = 0x00490214;  // a3 + 0x214                             // 0x00597a28: addiu $a3, $a3, 0x214
    a1 = a2 << t2;                                              // 0x00597a2c: sllv $a1, $a2, $t2
    t0 = t1 << 1;                                               // 0x00597a30: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x00597a34: addu $t0, $t0, $t1
    t0 = t0 << 2;                                               // 0x00597a38: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x00597a3c: addu $a3, $a3, $t0
    a3 = *(uint16_t*)(a3);                                      // 0x00597a40: lhu $a3, 0($a3)
    a1 = a3 & a1;                                               // 0x00597a44: and $a1, $a3, $a1
    if (a1 != 0) goto label_0x59897c;                           // 0x00597a48: bnez $a1, 0x59897c
    /* nop */                                                   // 0x00597a4c: nop 
    *(uint8_t*)((s0) + 0xad0) = t2;                             // 0x00597a50: sb $t2, 0xad0($s0)
    a1 = 5;                                                     // 0x00597a54: addiu $a1, $zero, 5
    t0 = *(uint8_t*)((s1) + 0x3e);                              // 0x00597a58: lbu $t0, 0x3e($s1)
    if (t0 != a1) goto label_0x597bbc;                          // 0x00597a5c: bne $t0, $a1, 0x597bbc
    /* nop */                                                   // 0x00597a60: nop 
    at = 0x49 << 16;                                            // 0x00597a64: lui $at, 0x49
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00597a68: lbu $a1, 3($s0)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00597a6c: lbu $a0, 0x12bd($at)
    if (a1 != a0) goto label_0x59897c;                          // 0x00597a70: bne $a1, $a0, 0x59897c
    /* nop */                                                   // 0x00597a74: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x00597a78: lw $a0, 0x60($s1)
    if (a0 != 0) goto label_0x59897c;                           // 0x00597a7c: bnez $a0, 0x59897c
    /* nop */                                                   // 0x00597a80: nop 
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597a84: lw $a1, 0x40($s1)
    a0 = a1 << 1;                                               // 0x00597a88: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00597a8c: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00597a90: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00597a94: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00597a98: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x59897c;                           // 0x00597a9c: bnez $v1, 0x59897c
    /* nop */                                                   // 0x00597aa0: nop 
    at = 0x31 << 16;                                            // 0x00597aa4: lui $at, 0x31
    a0 = 0x49 << 16;                                            // 0x00597aa8: lui $a0, 0x49
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x00597aac: lhu $a3, 0x37bc($at)
    v1 = a2 << a1;                                              // 0x00597ab0: sllv $v1, $a2, $a1
    a0 = 0x00490216;  // a0 + 0x216                             // 0x00597ab4: addiu $a0, $a0, 0x216
    a1 = a3 << 1;                                               // 0x00597ab8: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x00597abc: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x00597ac0: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00597ac4: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x00597ac8: lhu $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00597acc: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x59897c;                           // 0x00597ad0: bnez $v1, 0x59897c
    /* nop */                                                   // 0x00597ad4: nop 
    *(uint8_t*)((s0) + 0xab8) = a2;                             // 0x00597ad8: sb $a2, 0xab8($s0)
    v0 = 0xff;                                                  // 0x00597adc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xad1) = v0;                             // 0x00597ae0: sb $v0, 0xad1($s0)
    v1 = 0x49 << 16;                                            // 0x00597ae4: lui $v1, 0x49
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x00597ae8: lw $a0, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00597aec: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00597af0: addiu $v0, $v0, -0x6828
    at = 0x31 << 16;                                            // 0x00597af4: lui $at, 0x31
    v1 = 0x0049021a;  // v1 + 0x21a                             // 0x00597af8: addiu $v1, $v1, 0x21a
    v0 = v0 + a0;                                               // 0x00597afc: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x00597b00: lbu $v0, 0($v0)
    v0 = v0 + 0x18;                                             // 0x00597b04: addiu $v0, $v0, 0x18
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00597b08: sb $v0, 0xab9($s0)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597b0c: lw $a1, 0x40($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597b10: lhu $a0, 0x37bc($at)
    v0 = a2 << a1;                                              // 0x00597b14: sllv $v0, $a2, $a1
    a2 = a0 << 1;                                               // 0x00597b18: sll $a2, $a0, 1
    a2 = a2 + a0;                                               // 0x00597b1c: addu $a2, $a2, $a0
    a2 = a2 << 2;                                               // 0x00597b20: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x00597b24: addu $v1, $v1, $a2
    v1 = *(uint16_t*)(v1);                                      // 0x00597b28: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x00597b2c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x597b50;                           // 0x00597b30: bnez $v0, 0x597b50
    /* nop */                                                   // 0x00597b34: nop 
    func_005436e0();  // 5436e0                                 // 0x00597b38: jal 0x5436e0
    a2 = 3;                                                     // 0x00597b3c: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x00597b40: lw $a0, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x00597b44: lw $a1, 0x48($s1)
    func_005436e0();  // 5436e0                                 // 0x00597b48: jal 0x5436e0
    a2 = 3;                                                     // 0x00597b4c: addiu $a2, $zero, 3
label_0x597b50:
    at = 0x49 << 16;                                            // 0x00597b50: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x00597b54: lui $v0, 0x48
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00597b58: lbu $v1, 0x12bd($at)
    v0 = 0x0047bd25;  // v0 + -0x42db                           // 0x00597b5c: addiu $v0, $v0, -0x42db
    a1 = 1;                                                     // 0x00597b60: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00597b64: move $a0, $s0
    v0 = v0 + v1;                                               // 0x00597b68: addu $v0, $v0, $v1
    func_001afb80();  // 1afb80                                 // 0x00597b6c: jal 0x1afb80
    *(uint8_t*)(v0) = a1;                                       // 0x00597b70: sb $a1, 0($v0)
    if (v0 == 0) goto label_0x598384;                           // 0x00597b74: beqz $v0, 0x598384
    /* nop */                                                   // 0x00597b78: nop 
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00597b7c: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00597b80: lui $at, 0x31
    a1 = 1;                                                     // 0x00597b84: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00597b88: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597b8c: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00597b90: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00597b94: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00597b98: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00597b9c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00597ba0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00597ba4: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00597ba8: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00597bac: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00597bb0: or $v0, $v0, $a1
    goto label_0x598384;                                        // 0x00597bb4: b 0x598384
    *(uint16_t*)(v1) = v0;                                      // 0x00597bb8: sh $v0, 0($v1)
label_0x597bbc:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597bbc: lw $a1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00597bc0: lui $at, 0x31
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x00597bc4: lhu $a3, 0x37bc($at)
    v1 = 0x49 << 16;                                            // 0x00597bc8: lui $v1, 0x49
    v1 = 0x00490210;  // v1 + 0x210                             // 0x00597bcc: addiu $v1, $v1, 0x210
    t1 = a2 << a1;                                              // 0x00597bd0: sllv $t1, $a2, $a1
    a1 = a3 << 1;                                               // 0x00597bd4: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x00597bd8: addu $a1, $a1, $a3
    a1 = a1 << 2;                                               // 0x00597bdc: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00597be0: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x00597be4: lhu $v1, 0($v1)
    v1 = v1 & t1;                                               // 0x00597be8: and $v1, $v1, $t1
    if (v1 == 0) goto label_0x59805c;                           // 0x00597bec: beqz $v1, 0x59805c
    /* nop */                                                   // 0x00597bf0: nop 
    v0 = *(int32_t*)((s1) + 0x60);                              // 0x00597bf4: lw $v0, 0x60($s1)
    if (v0 == 0) goto label_0x597c0c;                           // 0x00597bf8: beqz $v0, 0x597c0c
    v0 = 6;                                                     // 0x00597bfc: addiu $v0, $zero, 6
    goto label_0x598050;                                        // 0x00597c00: b 0x598050
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x00597c04: sb $zero, 0xab9($s0)
    v0 = 6;                                                     // 0x00597c08: addiu $v0, $zero, 6
label_0x597c0c:
    if (t0 == v0) goto label_0x597dc8;                          // 0x00597c0c: beq $t0, $v0, 0x597dc8
    /* nop */                                                   // 0x00597c10: nop 
    if (t0 == a0) goto label_0x597c24;                          // 0x00597c14: beq $t0, $a0, 0x597c24
    /* nop */                                                   // 0x00597c18: nop 
    goto label_0x597ee0;                                        // 0x00597c1c: b 0x597ee0
    a0 = s0;                                                    // 0x00597c20: move $a0, $s0
label_0x597c24:
    a0 = *(uint8_t*)((s0) + 0xc92);                             // 0x00597c24: lbu $a0, 0xc92($s0)
    v0 = 0x39 << 16;                                            // 0x00597c28: lui $v0, 0x39
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x00597c2c: addiu $v0, $v0, 0x7b46
    v1 = a0 << 4;                                               // 0x00597c30: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00597c34: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00597c38: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00597c3c: addu $v0, $v0, $v1
    v1 = *(uint16_t*)(v0);                                      // 0x00597c40: lhu $v1, 0($v0)
    v0 = (v1 < 0x19e) ? 1 : 0;                                  // 0x00597c44: slti $v0, $v1, 0x19e
    if (v0 != 0) goto label_0x597ce0;                           // 0x00597c48: bnez $v0, 0x597ce0
    /* nop */                                                   // 0x00597c4c: nop 
    at = (v1 < 0x1a2) ? 1 : 0;                                  // 0x00597c50: slti $at, $v1, 0x1a2
    if (at == 0) goto label_0x597ce0;                           // 0x00597c54: beqz $at, 0x597ce0
    /* nop */                                                   // 0x00597c58: nop 
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x00597c5c: lw $a1, 0x54($s1)
    v1 = 0x25 << 16;                                            // 0x00597c60: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00597c64: addiu $v1, $v1, -0x6828
    v0 = 0xc8;                                                  // 0x00597c68: addiu $v0, $zero, 0xc8
    a0 = s0;                                                    // 0x00597c6c: move $a0, $s0
    v1 = v1 + a1;                                               // 0x00597c70: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00597c74: lbu $v1, 0($v1)
    v1 = v1 + 0x21;                                             // 0x00597c78: addiu $v1, $v1, 0x21
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x00597c7c: sb $v1, 0xab9($s0)
    *(uint8_t*)((s0) + 0xab8) = a2;                             // 0x00597c80: sb $a2, 0xab8($s0)
    func_001afb80();  // 1afb80                                 // 0x00597c84: jal 0x1afb80
    *(uint16_t*)((s1) + 0x64) = v0;                             // 0x00597c88: sh $v0, 0x64($s1)
    if (v0 == 0) goto label_0x597cd0;                           // 0x00597c8c: beqz $v0, 0x597cd0
    /* nop */                                                   // 0x00597c90: nop 
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00597c94: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00597c98: lui $at, 0x31
    a1 = 1;                                                     // 0x00597c9c: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00597ca0: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597ca4: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00597ca8: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00597cac: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00597cb0: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00597cb4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00597cb8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00597cbc: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00597cc0: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00597cc4: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00597cc8: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00597ccc: sh $v0, 0($v1)
label_0x597cd0:
    func_005c8a10();  // 5c8a10                                 // 0x00597cd0: jal 0x5c8a10
    /* nop */                                                   // 0x00597cd4: nop 
    goto label_0x598054;                                        // 0x00597cd8: b 0x598054
    *(uint8_t*)((s0) + 0xaba) = 0;                              // 0x00597cdc: sb $zero, 0xaba($s0)
label_0x597ce0:
    v0 = *(int32_t*)((s1) + 0x6c);                              // 0x00597ce0: lw $v0, 0x6c($s1)
    if (v0 != v1) goto label_0x597dc0;                          // 0x00597ce4: bne $v0, $v1, 0x597dc0
    /* nop */                                                   // 0x00597ce8: nop 
    func_001afb80();  // 1afb80                                 // 0x00597cec: jal 0x1afb80
    a0 = s0;                                                    // 0x00597cf0: move $a0, $s0
    if (v0 == 0) goto label_0x597d50;                           // 0x00597cf4: beqz $v0, 0x597d50
    /* nop */                                                   // 0x00597cf8: nop 
    func_00597380();  // 597380                                 // 0x00597cfc: jal 0x597380
    a0 = 1;                                                     // 0x00597d00: addiu $a0, $zero, 1
    a0 = 2;                                                     // 0x00597d04: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x00597d08: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x00597d0c: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00597d10: addiu $a2, $zero, 0x3c
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00597d14: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00597d18: lui $at, 0x31
    a1 = 1;                                                     // 0x00597d1c: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00597d20: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597d24: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00597d28: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00597d2c: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00597d30: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00597d34: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00597d38: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00597d3c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00597d40: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00597d44: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00597d48: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00597d4c: sh $v0, 0($v1)
label_0x597d50:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x00597d50: lw $a0, 0x54($s1)
    v1 = 0x25 << 16;                                            // 0x00597d54: lui $v1, 0x25
    v1 = 0x002497d8;  // v1 + -0x6828                           // 0x00597d58: addiu $v1, $v1, -0x6828
    v0 = 1;                                                     // 0x00597d5c: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x00597d60: lui $at, 0x31
    v1 = v1 + a0;                                               // 0x00597d64: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00597d68: lbu $v1, 0($v1)
    v1 = v1 + 3;                                                // 0x00597d6c: addiu $v1, $v1, 3
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x00597d70: sb $v1, 0xab9($s0)
    *(uint8_t*)((s0) + 0xab8) = v0;                             // 0x00597d74: sb $v0, 0xab8($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597d78: lhu $a0, 0x37bc($at)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597d7c: lw $a1, 0x40($s1)
    func_00543730();  // 543730                                 // 0x00597d80: jal 0x543730
    a2 = 0;                                                     // 0x00597d84: move $a2, $zero
    v0 = *(uint8_t*)((s1) + 0x72);                              // 0x00597d88: lbu $v0, 0x72($s1)
    if (v0 == 0) goto label_0x597da4;                           // 0x00597d8c: beqz $v0, 0x597da4
    /* nop */                                                   // 0x00597d90: nop 
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x00597d94: lw $a0, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x00597d98: lw $a1, 0x48($s1)
    func_00543730();  // 543730                                 // 0x00597d9c: jal 0x543730
    a2 = 0;                                                     // 0x00597da0: move $a2, $zero
label_0x597da4:
    a1 = *(uint16_t*)((s1) + 0x6c);                             // 0x00597da4: lhu $a1, 0x6c($s1)
    func_00588da0();  // 588da0                                 // 0x00597da8: jal 0x588da0
    a0 = s0;                                                    // 0x00597dac: move $a0, $s0
    func_005c8a10();  // 5c8a10                                 // 0x00597db0: jal 0x5c8a10
    /* nop */                                                   // 0x00597db4: nop 
    goto label_0x598050;                                        // 0x00597db8: b 0x598050
    /* nop */                                                   // 0x00597dbc: nop 
label_0x597dc0:
    goto label_0x598050;                                        // 0x00597dc0: b 0x598050
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x00597dc4: sb $zero, 0xab9($s0)
label_0x597dc8:
    v0 = *(int16_t*)((s1) + 0x64);                              // 0x00597dc8: lh $v0, 0x64($s1)
    if (v0 == 0) goto label_0x598050;                           // 0x00597dcc: beqz $v0, 0x598050
    /* nop */                                                   // 0x00597dd0: nop 
    v0 = 0x49 << 16;                                            // 0x00597dd4: lui $v0, 0x49
    v0 = 0x0049021a;  // v0 + 0x21a                             // 0x00597dd8: addiu $v0, $v0, 0x21a
    v0 = v0 + a1;                                               // 0x00597ddc: addu $v0, $v0, $a1
    v0 = *(uint16_t*)(v0);                                      // 0x00597de0: lhu $v0, 0($v0)
    v0 = v0 & t1;                                               // 0x00597de4: and $v0, $v0, $t1
    if (v0 != 0) goto label_0x597e10;                           // 0x00597de8: bnez $v0, 0x597e10
    /* nop */                                                   // 0x00597dec: nop 
    a1 = *(uint8_t*)((s0) + 0xc92);                             // 0x00597df0: lbu $a1, 0xc92($s0)
    func_00544020();  // 544020                                 // 0x00597df4: jal 0x544020
    a0 = *(int16_t*)((s1) + 0x66);                              // 0x00597df8: lh $a0, 0x66($s1)
    v1 = (int64_t)v0 << 0x30;                                   // 0x00597dfc: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x64);                              // 0x00597e00: lh $v0, 0x64($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00597e04: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x00597e08: subu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x64) = v0;                             // 0x00597e0c: sh $v0, 0x64($s1)
label_0x597e10:
    v0 = *(int16_t*)((s1) + 0x64);                              // 0x00597e10: lh $v0, 0x64($s1)
    if (v0 > 0) goto label_0x597e94;                            // 0x00597e14: bgtz $v0, 0x597e94
    /* nop */                                                   // 0x00597e18: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00597e1c: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00597e20: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00597e24: addiu $v0, $v0, -0x6828
    at = 0x31 << 16;                                            // 0x00597e28: lui $at, 0x31
    v0 = v0 + v1;                                               // 0x00597e2c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00597e30: lbu $v0, 0($v0)
    v0 = v0 + 0x25;                                             // 0x00597e34: addiu $v0, $v0, 0x25
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00597e38: sb $v0, 0xab9($s0)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597e3c: lhu $a0, 0x37bc($at)
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597e40: lw $a1, 0x40($s1)
    func_00543730();  // 543730                                 // 0x00597e44: jal 0x543730
    a2 = 0;                                                     // 0x00597e48: move $a2, $zero
    func_001afb80();  // 1afb80                                 // 0x00597e4c: jal 0x1afb80
    a0 = s0;                                                    // 0x00597e50: move $a0, $s0
    if (v0 == 0) goto label_0x597e6c;                           // 0x00597e54: beqz $v0, 0x597e6c
    /* nop */                                                   // 0x00597e58: nop 
    a0 = 2;                                                     // 0x00597e5c: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x00597e60: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x00597e64: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00597e68: addiu $a2, $zero, 0x3c
label_0x597e6c:
    v0 = *(uint8_t*)((s1) + 0x72);                              // 0x00597e6c: lbu $v0, 0x72($s1)
    if (v0 == 0) goto label_0x597e8c;                           // 0x00597e70: beqz $v0, 0x597e8c
    v0 = 1;                                                     // 0x00597e74: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x00597e78: lw $a0, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x00597e7c: lw $a1, 0x48($s1)
    func_00543730();  // 543730                                 // 0x00597e80: jal 0x543730
    a2 = 0;                                                     // 0x00597e84: move $a2, $zero
    v0 = 1;                                                     // 0x00597e88: addiu $v0, $zero, 1
label_0x597e8c:
    goto label_0x598050;                                        // 0x00597e8c: b 0x598050
    *(uint8_t*)((s0) + 0xab8) = v0;                             // 0x00597e90: sb $v0, 0xab8($s0)
label_0x597e94:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00597e94: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00597e98: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00597e9c: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00597ea0: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00597ea4: lbu $v0, 0($v0)
    v0 = v0 + 0x23;                                             // 0x00597ea8: addiu $v0, $v0, 0x23
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00597eac: sb $v0, 0xab9($s0)
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x00597eb0: sb $zero, 0xab8($s0)
    a0 = *(uint8_t*)((s1) + 0x4c);                              // 0x00597eb4: lbu $a0, 0x4c($s1)
    func_00543fd0();  // 543fd0                                 // 0x00597eb8: jal 0x543fd0
    a1 = 5;                                                     // 0x00597ebc: addiu $a1, $zero, 5
    a1 = v0;                                                    // 0x00597ec0: move $a1, $v0
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00597ec4: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x85c);                             // 0x00597ec8: lw $v0, 0x85c($v0)
    func_001b8250();  // 1b8250                                 // 0x00597ecc: jal 0x1b8250
    a0 = v0 + 0x30;                                             // 0x00597ed0: addiu $a0, $v0, 0x30
    goto label_0x598050;                                        // 0x00597ed4: b 0x598050
    /* nop */                                                   // 0x00597ed8: nop 
    a0 = s0;                                                    // 0x00597edc: move $a0, $s0
label_0x597ee0:
    func_001afb80();  // 1afb80                                 // 0x00597ee0: jal 0x1afb80
    /* nop */                                                   // 0x00597ee4: nop 
    if (v0 == 0) goto label_0x597f34;                           // 0x00597ee8: beqz $v0, 0x597f34
    /* nop */                                                   // 0x00597eec: nop 
    func_00597380();  // 597380                                 // 0x00597ef0: jal 0x597380
    a0 = 1;                                                     // 0x00597ef4: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00597ef8: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00597efc: lui $at, 0x31
    a1 = 1;                                                     // 0x00597f00: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00597f04: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597f08: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00597f0c: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00597f10: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00597f14: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00597f18: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00597f1c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00597f20: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00597f24: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00597f28: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00597f2c: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00597f30: sh $v0, 0($v1)
label_0x597f34:
    v1 = *(int32_t*)((s1) + 0x6c);                              // 0x00597f34: lw $v1, 0x6c($s1)
    v0 = -2;                                                    // 0x00597f38: addiu $v0, $zero, -2
    if (v1 != v0) goto label_0x597fb8;                          // 0x00597f3c: bne $v1, $v0, 0x597fb8
    /* nop */                                                   // 0x00597f40: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00597f44: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00597f48: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00597f4c: addiu $v0, $v0, -0x6828
    a0 = s0;                                                    // 0x00597f50: move $a0, $s0
    v0 = v0 + v1;                                               // 0x00597f54: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00597f58: lbu $v0, 0($v0)
    v0 = v0 + 9;                                                // 0x00597f5c: addiu $v0, $v0, 9
    func_001afb80();  // 1afb80                                 // 0x00597f60: jal 0x1afb80
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00597f64: sb $v0, 0xab9($s0)
    if (v0 == 0) goto label_0x597f80;                           // 0x00597f68: beqz $v0, 0x597f80
    /* nop */                                                   // 0x00597f6c: nop 
    a0 = 2;                                                     // 0x00597f70: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x00597f74: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x00597f78: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00597f7c: addiu $a2, $zero, 0x3c
label_0x597f80:
    at = 0x31 << 16;                                            // 0x00597f80: lui $at, 0x31
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00597f84: lw $a1, 0x40($s1)
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00597f88: lhu $a0, 0x37bc($at)
    func_00543730();  // 543730                                 // 0x00597f8c: jal 0x543730
    a2 = 0;                                                     // 0x00597f90: move $a2, $zero
    v0 = *(uint8_t*)((s1) + 0x72);                              // 0x00597f94: lbu $v0, 0x72($s1)
    if (v0 == 0) goto label_0x59804c;                           // 0x00597f98: beqz $v0, 0x59804c
    v0 = 1;                                                     // 0x00597f9c: addiu $v0, $zero, 1
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x00597fa0: lw $a0, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x00597fa4: lw $a1, 0x48($s1)
    func_00543730();  // 543730                                 // 0x00597fa8: jal 0x543730
    a2 = 0;                                                     // 0x00597fac: move $a2, $zero
    goto label_0x598048;                                        // 0x00597fb0: b 0x598048
    /* nop */                                                   // 0x00597fb4: nop 
label_0x597fb8:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00597fb8: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00597fbc: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00597fc0: addiu $v0, $v0, -0x6828
    a0 = s0;                                                    // 0x00597fc4: move $a0, $s0
    v0 = v0 + v1;                                               // 0x00597fc8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00597fcc: lbu $v0, 0($v0)
    v0 = v0 + 5;                                                // 0x00597fd0: addiu $v0, $v0, 5
    func_001afb80();  // 1afb80                                 // 0x00597fd4: jal 0x1afb80
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00597fd8: sb $v0, 0xab9($s0)
    if (v0 == 0) goto label_0x598048;                           // 0x00597fdc: beqz $v0, 0x598048
    /* nop */                                                   // 0x00597fe0: nop 
    a0 = *(uint16_t*)((s1) + 0x68);                             // 0x00597fe4: lhu $a0, 0x68($s1)
    v0 = 0 | 0xffff;                                            // 0x00597fe8: ori $v0, $zero, 0xffff
    if (a0 == v0) goto label_0x598004;                          // 0x00597fec: beq $a0, $v0, 0x598004
    /* nop */                                                   // 0x00597ff0: nop 
    a1 = 0x14;                                                  // 0x00597ff4: addiu $a1, $zero, 0x14
    a2 = 0x28;                                                  // 0x00597ff8: addiu $a2, $zero, 0x28
    func_00543100();  // 543100                                 // 0x00597ffc: jal 0x543100
    a3 = 3;                                                     // 0x00598000: addiu $a3, $zero, 3
label_0x598004:
    func_00597380();  // 597380                                 // 0x00598004: jal 0x597380
    a0 = 1;                                                     // 0x00598008: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x0059800c: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00598010: lui $at, 0x31
    a1 = 1;                                                     // 0x00598014: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00598018: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0059801c: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00598020: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x00598024: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00598028: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x0059802c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00598030: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00598034: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00598038: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x0059803c: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00598040: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00598044: sh $v0, 0($v1)
label_0x598048:
    v0 = 1;                                                     // 0x00598048: addiu $v0, $zero, 1
label_0x59804c:
    *(uint8_t*)((s0) + 0xab8) = v0;                             // 0x0059804c: sb $v0, 0xab8($s0)
label_0x598050:
    *(uint8_t*)((s0) + 0xaba) = 0;                              // 0x00598050: sb $zero, 0xaba($s0)
label_0x598054:
    goto label_0x598388;                                        // 0x00598054: b 0x598388
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598058: lw $v1, 0x4c($s1)
label_0x59805c:
    if (t0 == a0) goto label_0x59897c;                          // 0x0059805c: beq $t0, $a0, 0x59897c
    /* nop */                                                   // 0x00598060: nop 
    v1 = 6;                                                     // 0x00598064: addiu $v1, $zero, 6
    if (t0 != v1) goto label_0x598078;                          // 0x00598068: bne $t0, $v1, 0x598078
    /* nop */                                                   // 0x0059806c: nop 
    goto label_0x598980;                                        // 0x00598070: b 0x598980
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00598074: ld $ra, 0x20($sp)
label_0x598078:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x00598078: lw $a0, 0x60($s1)
    v1 = 3;                                                     // 0x0059807c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x5982ac;                          // 0x00598080: beq $a0, $v1, 0x5982ac
    /* nop */                                                   // 0x00598084: nop 
    if (a0 == a2) goto label_0x59823c;                          // 0x00598088: beq $a0, $a2, 0x59823c
    /* nop */                                                   // 0x0059808c: nop 
    if (a0 == 0) goto label_0x5980a0;                           // 0x00598090: beqz $a0, 0x5980a0
    /* nop */                                                   // 0x00598094: nop 
    goto label_0x59831c;                                        // 0x00598098: b 0x59831c
    /* nop */                                                   // 0x0059809c: nop 
label_0x5980a0:
    func_001afb80();  // 1afb80                                 // 0x005980a0: jal 0x1afb80
    a0 = s0;                                                    // 0x005980a4: move $a0, $s0
    if (v0 == 0) goto label_0x59811c;                           // 0x005980a8: beqz $v0, 0x59811c
    /* nop */                                                   // 0x005980ac: nop 
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x005980b0: lw $a0, 0x40($s1)
    v0 = 0x48 << 16;                                            // 0x005980b4: lui $v0, 0x48
    v0 = 0x00479736;  // v0 + -0x68ca                           // 0x005980b8: addiu $v0, $v0, -0x68ca
    v1 = a0 << 1;                                               // 0x005980bc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005980c0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005980c4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005980c8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005980cc: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x5980e0;                           // 0x005980d0: bnez $v0, 0x5980e0
    /* nop */                                                   // 0x005980d4: nop 
    func_00597380();  // 597380                                 // 0x005980d8: jal 0x597380
    a0 = 1;                                                     // 0x005980dc: addiu $a0, $zero, 1
label_0x5980e0:
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x005980e0: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x005980e4: lui $at, 0x31
    a1 = 1;                                                     // 0x005980e8: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x005980ec: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005980f0: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x005980f4: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x005980f8: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x005980fc: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00598100: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00598104: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00598108: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x0059810c: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00598110: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00598114: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x00598118: sh $v0, 0($v1)
label_0x59811c:
    at = 0x31 << 16;                                            // 0x0059811c: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x00598120: lui $v1, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00598124: lhu $a0, 0x37bc($at)
    v1 = 0x00490216;  // v1 + 0x216                             // 0x00598128: addiu $v1, $v1, 0x216
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x0059812c: lw $a1, 0x40($s1)
    v0 = 1;                                                     // 0x00598130: addiu $v0, $zero, 1
    a2 = a0 << 1;                                               // 0x00598134: sll $a2, $a0, 1
    a2 = a2 + a0;                                               // 0x00598138: addu $a2, $a2, $a0
    v0 = v0 << a1;                                              // 0x0059813c: sllv $v0, $v0, $a1
    a2 = a2 << 2;                                               // 0x00598140: sll $a2, $a2, 2
    v1 = v1 + a2;                                               // 0x00598144: addu $v1, $v1, $a2
    v1 = *(uint16_t*)(v1);                                      // 0x00598148: lhu $v1, 0($v1)
    v0 = v1 & v0;                                               // 0x0059814c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5981a0;                           // 0x00598150: beqz $v0, 0x5981a0
    a2 = 3;                                                     // 0x00598154: addiu $a2, $zero, 3
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00598158: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x0059815c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00598160: addiu $v0, $v0, -0x6828
    a0 = s0;                                                    // 0x00598164: move $a0, $s0
    v0 = v0 + v1;                                               // 0x00598168: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0059816c: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x00598170: addiu $v0, $v0, 0x27
    func_001afb80();  // 1afb80                                 // 0x00598174: jal 0x1afb80
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598178: sb $v0, 0xab9($s0)
    if (v0 == 0) goto label_0x598328;                           // 0x0059817c: beqz $v0, 0x598328
    v1 = 1;                                                     // 0x00598180: addiu $v1, $zero, 1
    a0 = 1;                                                     // 0x00598184: addiu $a0, $zero, 1
    a1 = 0x28;                                                  // 0x00598188: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x0059818c: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x00598190: addiu $a2, $zero, 0x3c
    goto label_0x598324;                                        // 0x00598194: b 0x598324
    /* nop */                                                   // 0x00598198: nop 
    a2 = 3;                                                     // 0x0059819c: addiu $a2, $zero, 3
label_0x5981a0:
    func_00543730();  // 543730                                 // 0x005981a0: jal 0x543730
    /* nop */                                                   // 0x005981a4: nop 
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x005981a8: lw $a0, 0x44($s1)
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x005981ac: lw $a1, 0x48($s1)
    func_00543730();  // 543730                                 // 0x005981b0: jal 0x543730
    a2 = 3;                                                     // 0x005981b4: addiu $a2, $zero, 3
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x005981b8: lw $a0, 0x40($s1)
    v0 = 0x48 << 16;                                            // 0x005981bc: lui $v0, 0x48
    v0 = 0x00479736;  // v0 + -0x68ca                           // 0x005981c0: addiu $v0, $v0, -0x68ca
    v1 = a0 << 1;                                               // 0x005981c4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005981c8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005981cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005981d0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005981d4: lh $v0, 0($v0)
    if (v0 == 0) goto label_0x598200;                           // 0x005981d8: beqz $v0, 0x598200
    /* nop */                                                   // 0x005981dc: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x005981e0: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x005981e4: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005981e8: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x005981ec: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005981f0: lbu $v0, 0($v0)
    v0 = v0 + 0x33;                                             // 0x005981f4: addiu $v0, $v0, 0x33
    goto label_0x598324;                                        // 0x005981f8: b 0x598324
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005981fc: sb $v0, 0xab9($s0)
label_0x598200:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00598200: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00598204: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00598208: addiu $v0, $v0, -0x6828
    at = 0x49 << 16;                                            // 0x0059820c: lui $at, 0x49
    v0 = v0 + v1;                                               // 0x00598210: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00598214: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x00598218: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059821c: sb $v0, 0xab9($s0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00598220: lbu $v1, 3($s0)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00598224: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x598324;                          // 0x00598228: bne $v1, $v0, 0x598324
    /* nop */                                                   // 0x0059822c: nop 
    v0 = 1;                                                     // 0x00598230: addiu $v0, $zero, 1
    goto label_0x598324;                                        // 0x00598234: b 0x598324
    *(uint8_t*)((s0) + 0xaba) = v0;                             // 0x00598238: sb $v0, 0xaba($s0)
label_0x59823c:
    func_001afb80();  // 1afb80                                 // 0x0059823c: jal 0x1afb80
    a0 = s0;                                                    // 0x00598240: move $a0, $s0
    if (v0 == 0) goto label_0x598290;                           // 0x00598244: beqz $v0, 0x598290
    /* nop */                                                   // 0x00598248: nop 
    func_00597380();  // 597380                                 // 0x0059824c: jal 0x597380
    a0 = 1;                                                     // 0x00598250: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00598254: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x00598258: lui $at, 0x31
    a1 = 1;                                                     // 0x0059825c: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x00598260: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x00598264: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x00598268: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x0059826c: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x00598270: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x00598274: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00598278: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059827c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00598280: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x00598284: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x00598288: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x0059828c: sh $v0, 0($v1)
label_0x598290:
    v0 = 0x430c << 16;                                          // 0x00598290: lui $v0, 0x430c
    v1 = 0x1a;                                                  // 0x00598294: addiu $v1, $zero, 0x1a
    *(uint32_t*)((s0) + 0xacc) = v0;                            // 0x00598298: sw $v0, 0xacc($s0)
    v0 = 1;                                                     // 0x0059829c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x005982a0: sb $v1, 0xab9($s0)
    goto label_0x598324;                                        // 0x005982a4: b 0x598324
    *(uint8_t*)((s0) + 0xaba) = v0;                             // 0x005982a8: sb $v0, 0xaba($s0)
label_0x5982ac:
    func_001afb80();  // 1afb80                                 // 0x005982ac: jal 0x1afb80
    a0 = s0;                                                    // 0x005982b0: move $a0, $s0
    if (v0 == 0) goto label_0x598300;                           // 0x005982b4: beqz $v0, 0x598300
    /* nop */                                                   // 0x005982b8: nop 
    func_00597380();  // 597380                                 // 0x005982bc: jal 0x597380
    a0 = 1;                                                     // 0x005982c0: addiu $a0, $zero, 1
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x005982c4: lw $v1, 0x40($s1)
    at = 0x31 << 16;                                            // 0x005982c8: lui $at, 0x31
    a1 = 1;                                                     // 0x005982cc: addiu $a1, $zero, 1
    v0 = 0x49 << 16;                                            // 0x005982d0: lui $v0, 0x49
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005982d4: lhu $a0, 0x37bc($at)
    v0 = 0x00490212;  // v0 + 0x212                             // 0x005982d8: addiu $v0, $v0, 0x212
    v1 = a1 << v1;                                              // 0x005982dc: sllv $v1, $a1, $v1
    a1 = v1 & 0xffff;                                           // 0x005982e0: andi $a1, $v1, 0xffff
    v1 = a0 << 1;                                               // 0x005982e4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005982e8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005982ec: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x005982f0: addu $v1, $v0, $v1
    v0 = *(uint16_t*)(v1);                                      // 0x005982f4: lhu $v0, 0($v1)
    v0 = v0 | a1;                                               // 0x005982f8: or $v0, $v0, $a1
    *(uint16_t*)(v1) = v0;                                      // 0x005982fc: sh $v0, 0($v1)
label_0x598300:
    v0 = 0x430c << 16;                                          // 0x00598300: lui $v0, 0x430c
    v1 = 0x29;                                                  // 0x00598304: addiu $v1, $zero, 0x29
    *(uint32_t*)((s0) + 0xacc) = v0;                            // 0x00598308: sw $v0, 0xacc($s0)
    v0 = 1;                                                     // 0x0059830c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x00598310: sb $v1, 0xab9($s0)
    goto label_0x598324;                                        // 0x00598314: b 0x598324
    *(uint8_t*)((s0) + 0xaba) = v0;                             // 0x00598318: sb $v0, 0xaba($s0)
label_0x59831c:
    goto label_0x59897c;                                        // 0x0059831c: b 0x59897c
    /* nop */                                                   // 0x00598320: nop 
label_0x598324:
    v1 = 1;                                                     // 0x00598324: addiu $v1, $zero, 1
label_0x598328:
    v0 = 0xff;                                                  // 0x00598328: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059832c: sb $v1, 0xab8($s0)
    *(uint8_t*)((s0) + 0xad1) = v0;                             // 0x00598330: sb $v0, 0xad1($s0)
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00598334: lbu $v0, 0xaba($s0)
    if (v0 == 0) goto label_0x598384;                           // 0x00598338: beqz $v0, 0x598384
    /* nop */                                                   // 0x0059833c: nop 
    func_001afb80();  // 1afb80                                 // 0x00598340: jal 0x1afb80
    a0 = s0;                                                    // 0x00598344: move $a0, $s0
    if (v0 == 0) goto label_0x598384;                           // 0x00598348: beqz $v0, 0x598384
    /* nop */                                                   // 0x0059834c: nop 
    at = 0x31 << 16;                                            // 0x00598350: lui $at, 0x31
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x00598354: lw $a0, 0x48($s1)
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x00598358: lhu $v0, 0x37ba($at)
    v1 = 1;                                                     // 0x0059835c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x00598360: lui $at, 0x49
    g_004912d5 = a0;  // Global at 0x004912d5                   // 0x00598364: sb $a0, 0x12d5($at)
    at = 0x49 << 16;                                            // 0x00598368: lui $at, 0x49
    g_004912d7 = v1;  // Global at 0x004912d7                   // 0x0059836c: sb $v1, 0x12d7($at)
    at = 0x31 << 16;                                            // 0x00598370: lui $at, 0x31
    g_003137c0 = v0;  // Global at 0x003137c0                   // 0x00598374: sh $v0, 0x37c0($at)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x00598378: lw $v0, 0x44($s1)
    at = 0x31 << 16;                                            // 0x0059837c: lui $at, 0x31
    g_003137c2 = v0;  // Global at 0x003137c2                   // 0x00598380: sh $v0, 0x37c2($at)
label_0x598384:
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598384: lw $v1, 0x4c($s1)
label_0x598388:
    v0 = 0x47 << 16;                                            // 0x00598388: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059838c: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x40;                                             // 0x00598390: addiu $a0, $sp, 0x40
    v1 = v1 << 6;                                               // 0x00598394: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x00598398: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059839c: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x005983a0: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x005983a4: lbu $v1, 0xab9($s0)
    v0 = 0x1a;                                                  // 0x005983a8: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x5983c0;                          // 0x005983ac: beq $v1, $v0, 0x5983c0
    /* nop */                                                   // 0x005983b0: nop 
    v0 = 0x29;                                                  // 0x005983b4: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x598404;                          // 0x005983b8: bne $v1, $v0, 0x598404
    /* nop */                                                   // 0x005983bc: nop 
label_0x5983c0:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x005983c0: lw $a3, 0x54($s1)
    v0 = 0x47 << 16;                                            // 0x005983c4: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x005983c8: lw $v1, 0x4c($s1)
    a1 = 0x72 << 16;                                            // 0x005983cc: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005983d0: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x005983d4: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x30;                                             // 0x005983d8: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x005983dc: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x005983e0: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x005983e4: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x005983e8: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x005983ec: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x005983f0: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x005983f4: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x005983f8: addiu $a2, $v0, 0xb20
    goto label_0x598444;                                        // 0x005983fc: b 0x598444
    v0 = *(int8_t*)((s1) + 0x73);                               // 0x00598400: lb $v0, 0x73($s1)
label_0x598404:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x00598404: lw $a3, 0x54($s1)
    v0 = 0x47 << 16;                                            // 0x00598408: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x0059840c: lw $v1, 0x4c($s1)
    a1 = 0x72 << 16;                                            // 0x00598410: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598414: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x00598418: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x30;                                             // 0x0059841c: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x00598420: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00598424: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00598428: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059842c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00598430: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00598434: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00598438: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059843c: addiu $a2, $v0, 0xb20
    v0 = *(int8_t*)((s1) + 0x73);                               // 0x00598440: lb $v0, 0x73($s1)
label_0x598444:
    v1 = 1;                                                     // 0x00598444: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x598954;                          // 0x00598448: bne $v0, $v1, 0x598954
    /* nop */                                                   // 0x0059844c: nop 
    v0 = *(uint8_t*)((s0) + 0xaba);                             // 0x00598450: lbu $v0, 0xaba($s0)
    if (v0 != v1) goto label_0x598954;                          // 0x00598454: bne $v0, $v1, 0x598954
    /* nop */                                                   // 0x00598458: nop 
    v0 = -1;                                                    // 0x0059845c: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 0x73) = v0;                              // 0x00598460: sb $v0, 0x73($s1)
    v1 = *(uint16_t*)((s1) + 0x6a);                             // 0x00598464: lhu $v1, 0x6a($s1)
    v0 = v1 & 0xf000;                                           // 0x00598468: andi $v0, $v1, 0xf000
    a1 = v1 & 0x1ff;                                            // 0x0059846c: andi $a1, $v1, 0x1ff
    func_0059a140();  // 59a140                                 // 0x00598470: jal 0x59a140
    a0 = v0 >> 0xc;                                             // 0x00598474: sra $a0, $v0, 0xc
    goto label_0x598954;                                        // 0x00598478: b 0x598954
    /* nop */                                                   // 0x0059847c: nop 
label_0x598480:
    a1 = *(int32_t*)((s1) + 0x40);                              // 0x00598480: lw $a1, 0x40($s1)
    v1 = 0x48 << 16;                                            // 0x00598484: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x00598488: addiu $v1, $v1, -0x68df
    a0 = a1 << 1;                                               // 0x0059848c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00598490: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00598494: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00598498: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0059849c: lbu $v1, 0($v1)
    if (v1 != 0) goto label_0x59897c;                           // 0x005984a0: bnez $v1, 0x59897c
    /* nop */                                                   // 0x005984a4: nop 
    *(uint8_t*)((s0) + 0xad0) = a1;                             // 0x005984a8: sb $a1, 0xad0($s0)
    v1 = 0xff;                                                  // 0x005984ac: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xad1) = v1;                             // 0x005984b0: sb $v1, 0xad1($s0)
    at = 0x31 << 16;                                            // 0x005984b4: lui $at, 0x31
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x005984b8: lhu $a3, 0x37bc($at)
    a0 = 0x49 << 16;                                            // 0x005984bc: lui $a0, 0x49
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x005984c0: lw $v1, 0x40($s1)
    a0 = 0x00490210;  // a0 + 0x210                             // 0x005984c4: addiu $a0, $a0, 0x210
    a1 = a3 << 1;                                               // 0x005984c8: sll $a1, $a3, 1
    a1 = a1 + a3;                                               // 0x005984cc: addu $a1, $a1, $a3
    v1 = a2 << v1;                                              // 0x005984d0: sllv $v1, $a2, $v1
    a1 = a1 << 2;                                               // 0x005984d4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005984d8: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x005984dc: lhu $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x005984e0: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x598510;                           // 0x005984e4: beqz $v1, 0x598510
    /* nop */                                                   // 0x005984e8: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x005984ec: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x005984f0: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005984f4: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x005984f8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005984fc: lbu $v0, 0($v0)
    v0 = v0 + 5;                                                // 0x00598500: addiu $v0, $v0, 5
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598504: sb $v0, 0xab9($s0)
    goto label_0x5985c4;                                        // 0x00598508: b 0x5985c4
    *(uint8_t*)((s0) + 0xaba) = 0;                              // 0x0059850c: sb $zero, 0xaba($s0)
label_0x598510:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x00598510: lw $a0, 0x60($s1)
    v1 = 3;                                                     // 0x00598514: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x598598;                          // 0x00598518: beq $a0, $v1, 0x598598
    v1 = 0x430c << 16;                                          // 0x0059851c: lui $v1, 0x430c
    if (a0 == a2) goto label_0x598570;                          // 0x00598520: beq $a0, $a2, 0x598570
    v1 = 0x430c << 16;                                          // 0x00598524: lui $v1, 0x430c
    if (a0 == 0) goto label_0x598538;                           // 0x00598528: beqz $a0, 0x598538
    /* nop */                                                   // 0x0059852c: nop 
    goto label_0x5985bc;                                        // 0x00598530: b 0x5985bc
    /* nop */                                                   // 0x00598534: nop 
label_0x598538:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00598538: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x0059853c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x00598540: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00598544: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00598548: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x0059854c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598550: sb $v0, 0xab9($s0)
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x00598554: lw $v0, 0x48($s1)
    *(uint8_t*)((s0) + 0x1049) = v0;                            // 0x00598558: sb $v0, 0x1049($s0)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x0059855c: lw $v0, 0x44($s1)
    *(uint8_t*)((s0) + 0x1171) = v0;                            // 0x00598560: sb $v0, 0x1171($s0)
    goto label_0x5985c4;                                        // 0x00598564: b 0x5985c4
    *(uint8_t*)((s0) + 0xaba) = a2;                             // 0x00598568: sb $a2, 0xaba($s0)
    v1 = 0x430c << 16;                                          // 0x0059856c: lui $v1, 0x430c
label_0x598570:
    v0 = 0x1a;                                                  // 0x00598570: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x00598574: sw $v1, 0xacc($s0)
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598578: sb $v0, 0xab9($s0)
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x0059857c: lw $v0, 0x48($s1)
    *(uint8_t*)((s0) + 0x1049) = v0;                            // 0x00598580: sb $v0, 0x1049($s0)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x00598584: lw $v0, 0x44($s1)
    *(uint8_t*)((s0) + 0x1171) = v0;                            // 0x00598588: sb $v0, 0x1171($s0)
    goto label_0x5985c4;                                        // 0x0059858c: b 0x5985c4
    *(uint8_t*)((s0) + 0xaba) = a2;                             // 0x00598590: sb $a2, 0xaba($s0)
    v1 = 0x430c << 16;                                          // 0x00598594: lui $v1, 0x430c
label_0x598598:
    v0 = 0x29;                                                  // 0x00598598: addiu $v0, $zero, 0x29
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x0059859c: sw $v1, 0xacc($s0)
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005985a0: sb $v0, 0xab9($s0)
    v0 = *(int32_t*)((s1) + 0x48);                              // 0x005985a4: lw $v0, 0x48($s1)
    *(uint8_t*)((s0) + 0x1049) = v0;                            // 0x005985a8: sb $v0, 0x1049($s0)
    v0 = *(int32_t*)((s1) + 0x44);                              // 0x005985ac: lw $v0, 0x44($s1)
    *(uint8_t*)((s0) + 0x1171) = v0;                            // 0x005985b0: sb $v0, 0x1171($s0)
    goto label_0x5985c4;                                        // 0x005985b4: b 0x5985c4
    *(uint8_t*)((s0) + 0xaba) = a2;                             // 0x005985b8: sb $a2, 0xaba($s0)
label_0x5985bc:
    goto label_0x59897c;                                        // 0x005985bc: b 0x59897c
    /* nop */                                                   // 0x005985c0: nop 
label_0x5985c4:
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x005985c4: lw $v1, 0x4c($s1)
    v0 = 0x47 << 16;                                            // 0x005985c8: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005985cc: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x40;                                             // 0x005985d0: addiu $a0, $sp, 0x40
    v1 = v1 << 6;                                               // 0x005985d4: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005985d8: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x005985dc: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x005985e0: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x005985e4: lbu $v1, 0xab9($s0)
    v0 = 0x1a;                                                  // 0x005985e8: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x598600;                          // 0x005985ec: beq $v1, $v0, 0x598600
    /* nop */                                                   // 0x005985f0: nop 
    v0 = 0x29;                                                  // 0x005985f4: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x598644;                          // 0x005985f8: bne $v1, $v0, 0x598644
    /* nop */                                                   // 0x005985fc: nop 
label_0x598600:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x00598600: lw $a3, 0x54($s1)
    v0 = 0x47 << 16;                                            // 0x00598604: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598608: lw $v1, 0x4c($s1)
    a1 = 0x72 << 16;                                            // 0x0059860c: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598610: addiu $v0, $v0, 0x47e0
    a1 = 0x00719520;  // a1 + -0x6ae0                           // 0x00598614: addiu $a1, $a1, -0x6ae0
    a0 = sp + 0x30;                                             // 0x00598618: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x0059861c: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00598620: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00598624: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00598628: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x0059862c: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00598630: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00598634: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00598638: addiu $a2, $v0, 0xb20
    goto label_0x598684;                                        // 0x0059863c: b 0x598684
    v0 = 1;                                                     // 0x00598640: addiu $v0, $zero, 1
label_0x598644:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x00598644: lw $a3, 0x54($s1)
    v0 = 0x47 << 16;                                            // 0x00598648: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x0059864c: lw $v1, 0x4c($s1)
    a1 = 0x72 << 16;                                            // 0x00598650: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598654: addiu $v0, $v0, 0x47e0
    a1 = 0x007194f0;  // a1 + -0x6b10                           // 0x00598658: addiu $a1, $a1, -0x6b10
    a0 = sp + 0x30;                                             // 0x0059865c: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x00598660: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00598664: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00598668: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059866c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00598670: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00598674: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00598678: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059867c: addiu $a2, $v0, 0xb20
    v0 = 1;                                                     // 0x00598680: addiu $v0, $zero, 1
label_0x598684:
    goto label_0x598954;                                        // 0x00598684: b 0x598954
    *(uint8_t*)((s0) + 0xab8) = v0;                             // 0x00598688: sb $v0, 0xab8($s0)
label_0x59868c:
    a2 = *(int32_t*)((s1) + 0x40);                              // 0x0059868c: lw $a2, 0x40($s1)
    v1 = 0x48 << 16;                                            // 0x00598690: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x00598694: addiu $v1, $v1, -0x68df
    a1 = a2 << 1;                                               // 0x00598698: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0059869c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005986a0: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005986a4: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005986a8: lbu $v1, 0($v1)
    if (v1 == a0) goto label_0x5988ac;                          // 0x005986ac: beq $v1, $a0, 0x5988ac
    /* nop */                                                   // 0x005986b0: nop 
    a3 = 1;                                                     // 0x005986b4: addiu $a3, $zero, 1
    if (v1 == a3) goto label_0x59897c;                          // 0x005986b8: beq $v1, $a3, 0x59897c
    /* nop */                                                   // 0x005986bc: nop 
    if (v1 == 0) goto label_0x5986d4;                           // 0x005986c0: beqz $v1, 0x5986d4
    t0 = a3 << a2;                                              // 0x005986c4: sllv $t0, $a3, $a2
    goto label_0x598954;                                        // 0x005986c8: b 0x598954
    /* nop */                                                   // 0x005986cc: nop 
    t0 = a3 << a2;                                              // 0x005986d0: sllv $t0, $a3, $a2
label_0x5986d4:
    at = 0x31 << 16;                                            // 0x005986d4: lui $at, 0x31
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x005986d8: lhu $a2, 0x37bc($at)
    v1 = 0x49 << 16;                                            // 0x005986dc: lui $v1, 0x49
    v1 = 0x00490210;  // v1 + 0x210                             // 0x005986e0: addiu $v1, $v1, 0x210
    a1 = a2 << 1;                                               // 0x005986e4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005986e8: addu $a1, $a1, $a2
    a2 = a1 << 2;                                               // 0x005986ec: sll $a2, $a1, 2
    v1 = v1 + a2;                                               // 0x005986f0: addu $v1, $v1, $a2
    v1 = *(uint16_t*)(v1);                                      // 0x005986f4: lhu $v1, 0($v1)
    v1 = v1 & t0;                                               // 0x005986f8: and $v1, $v1, $t0
    if (v1 == 0) goto label_0x598724;                           // 0x005986fc: beqz $v1, 0x598724
    /* nop */                                                   // 0x00598700: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00598704: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x00598708: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x0059870c: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x00598710: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00598714: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x00598718: addiu $v0, $v0, 0x27
    goto label_0x598808;                                        // 0x0059871c: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598720: sb $v0, 0xab9($s0)
label_0x598724:
    a1 = *(int32_t*)((s1) + 0x60);                              // 0x00598724: lw $a1, 0x60($s1)
    v1 = 3;                                                     // 0x00598728: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5987f0;                          // 0x0059872c: beq $a1, $v1, 0x5987f0
    v1 = 0x4328 << 16;                                          // 0x00598730: lui $v1, 0x4328
    if (a1 == a0) goto label_0x598808;                          // 0x00598734: beq $a1, $a0, 0x598808
    /* nop */                                                   // 0x00598738: nop 
    if (a1 == a3) goto label_0x5987dc;                          // 0x0059873c: beq $a1, $a3, 0x5987dc
    v1 = 0x4328 << 16;                                          // 0x00598740: lui $v1, 0x4328
    if (a1 == 0) goto label_0x598754;                           // 0x00598744: beqz $a1, 0x598754
    /* nop */                                                   // 0x00598748: nop 
    goto label_0x598800;                                        // 0x0059874c: b 0x598800
    /* nop */                                                   // 0x00598750: nop 
label_0x598754:
    v0 = 0x49 << 16;                                            // 0x00598754: lui $v0, 0x49
    v0 = 0x00490214;  // v0 + 0x214                             // 0x00598758: addiu $v0, $v0, 0x214
    v0 = v0 + a2;                                               // 0x0059875c: addu $v0, $v0, $a2
    v0 = *(uint16_t*)(v0);                                      // 0x00598760: lhu $v0, 0($v0)
    v0 = v0 & t0;                                               // 0x00598764: and $v0, $v0, $t0
    if (v0 == 0) goto label_0x59877c;                           // 0x00598768: beqz $v0, 0x59877c
    /* nop */                                                   // 0x0059876c: nop 
    v0 = 7;                                                     // 0x00598770: addiu $v0, $zero, 7
    goto label_0x598808;                                        // 0x00598774: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x00598778: sb $v0, 0xab9($s0)
label_0x59877c:
    v0 = 0x49 << 16;                                            // 0x0059877c: lui $v0, 0x49
    v0 = 0x00490216;  // v0 + 0x216                             // 0x00598780: addiu $v0, $v0, 0x216
    v0 = v0 + a2;                                               // 0x00598784: addu $v0, $v0, $a2
    v0 = *(uint16_t*)(v0);                                      // 0x00598788: lhu $v0, 0($v0)
    v0 = v0 & t0;                                               // 0x0059878c: and $v0, $v0, $t0
    if (v0 == 0) goto label_0x5987b8;                           // 0x00598790: beqz $v0, 0x5987b8
    /* nop */                                                   // 0x00598794: nop 
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x00598798: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x0059879c: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005987a0: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x005987a4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005987a8: lbu $v0, 0($v0)
    v0 = v0 + 0x27;                                             // 0x005987ac: addiu $v0, $v0, 0x27
    goto label_0x598808;                                        // 0x005987b0: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005987b4: sb $v0, 0xab9($s0)
label_0x5987b8:
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x005987b8: lw $v1, 0x54($s1)
    v0 = 0x25 << 16;                                            // 0x005987bc: lui $v0, 0x25
    v0 = 0x002497d8;  // v0 + -0x6828                           // 0x005987c0: addiu $v0, $v0, -0x6828
    v0 = v0 + v1;                                               // 0x005987c4: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005987c8: lbu $v0, 0($v0)
    v0 = v0 + 1;                                                // 0x005987cc: addiu $v0, $v0, 1
    goto label_0x598808;                                        // 0x005987d0: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005987d4: sb $v0, 0xab9($s0)
    v1 = 0x4328 << 16;                                          // 0x005987d8: lui $v1, 0x4328
label_0x5987dc:
    v0 = 0x1a;                                                  // 0x005987dc: addiu $v0, $zero, 0x1a
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x005987e0: sw $v1, 0xacc($s0)
    goto label_0x598808;                                        // 0x005987e4: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005987e8: sb $v0, 0xab9($s0)
    v1 = 0x4328 << 16;                                          // 0x005987ec: lui $v1, 0x4328
label_0x5987f0:
    v0 = 0x29;                                                  // 0x005987f0: addiu $v0, $zero, 0x29
    *(uint32_t*)((s0) + 0xacc) = v1;                            // 0x005987f4: sw $v1, 0xacc($s0)
    goto label_0x598808;                                        // 0x005987f8: b 0x598808
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005987fc: sb $v0, 0xab9($s0)
label_0x598800:
    goto label_0x59897c;                                        // 0x00598800: b 0x59897c
    /* nop */                                                   // 0x00598804: nop 
label_0x598808:
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598808: lw $v1, 0x4c($s1)
    v0 = 0x47 << 16;                                            // 0x0059880c: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598810: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x40;                                             // 0x00598814: addiu $a0, $sp, 0x40
    v1 = v1 << 6;                                               // 0x00598818: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059881c: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x00598820: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x00598824: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x00598828: lbu $v1, 3($s0)
    v0 = 0x2d;                                                  // 0x0059882c: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x598864;                          // 0x00598830: beq $v1, $v0, 0x598864
    /* nop */                                                   // 0x00598834: nop 
    v0 = 0x29;                                                  // 0x00598838: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x598864;                          // 0x0059883c: beq $v1, $v0, 0x598864
    /* nop */                                                   // 0x00598840: nop 
    v0 = 0x16;                                                  // 0x00598844: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x598864;                          // 0x00598848: beq $v1, $v0, 0x598864
    /* nop */                                                   // 0x0059884c: nop 
    v0 = 1;                                                     // 0x00598850: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x598864;                          // 0x00598854: beq $v1, $v0, 0x598864
    /* nop */                                                   // 0x00598858: nop 
    goto label_0x5988a4;                                        // 0x0059885c: b 0x5988a4
    v0 = 1;                                                     // 0x00598860: addiu $v0, $zero, 1
label_0x598864:
    a3 = *(int32_t*)((s1) + 0x48);                              // 0x00598864: lw $a3, 0x48($s1)
    v0 = 0x47 << 16;                                            // 0x00598868: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x44);                              // 0x0059886c: lw $v1, 0x44($s1)
    a1 = 0x72 << 16;                                            // 0x00598870: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598874: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x00598878: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x30;                                             // 0x0059887c: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x00598880: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00598884: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x00598888: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x0059888c: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00598890: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00598894: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x00598898: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059889c: addiu $a2, $v0, 0xb20
    v0 = 1;                                                     // 0x005988a0: addiu $v0, $zero, 1
label_0x5988a4:
    goto label_0x598954;                                        // 0x005988a4: b 0x598954
    *(uint8_t*)((s0) + 0xab8) = v0;                             // 0x005988a8: sb $v0, 0xab8($s0)
label_0x5988ac:
    v0 = 7;                                                     // 0x005988ac: addiu $v0, $zero, 7
    v1 = 1;                                                     // 0x005988b0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x005988b4: sb $v0, 0xab9($s0)
    a0 = sp + 0x40;                                             // 0x005988b8: addiu $a0, $sp, 0x40
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x005988bc: sb $v1, 0xab8($s0)
    v0 = 0x47 << 16;                                            // 0x005988c0: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x005988c4: lw $v1, 0x4c($s1)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005988c8: addiu $v0, $v0, 0x47e0
    v1 = v1 << 6;                                               // 0x005988cc: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005988d0: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x005988d4: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x005988d8: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x005988dc: lbu $v1, 3($s0)
    v0 = 0x2d;                                                  // 0x005988e0: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x598918;                          // 0x005988e4: beq $v1, $v0, 0x598918
    /* nop */                                                   // 0x005988e8: nop 
    v0 = 0x29;                                                  // 0x005988ec: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x598918;                          // 0x005988f0: beq $v1, $v0, 0x598918
    /* nop */                                                   // 0x005988f4: nop 
    v0 = 0x16;                                                  // 0x005988f8: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x598918;                          // 0x005988fc: beq $v1, $v0, 0x598918
    /* nop */                                                   // 0x00598900: nop 
    v0 = 1;                                                     // 0x00598904: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x598918;                          // 0x00598908: beq $v1, $v0, 0x598918
    /* nop */                                                   // 0x0059890c: nop 
    goto label_0x598954;                                        // 0x00598910: b 0x598954
    /* nop */                                                   // 0x00598914: nop 
label_0x598918:
    a3 = *(int32_t*)((s1) + 0x54);                              // 0x00598918: lw $a3, 0x54($s1)
    v0 = 0x47 << 16;                                            // 0x0059891c: lui $v0, 0x47
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598920: lw $v1, 0x4c($s1)
    a1 = 0x72 << 16;                                            // 0x00598924: lui $a1, 0x72
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00598928: addiu $v0, $v0, 0x47e0
    a1 = 0x00719550;  // a1 + -0x6ab0                           // 0x0059892c: addiu $a1, $a1, -0x6ab0
    a0 = sp + 0x30;                                             // 0x00598930: addiu $a0, $sp, 0x30
    a2 = a3 << 1;                                               // 0x00598934: sll $a2, $a3, 1
    v1 = v1 << 6;                                               // 0x00598938: sll $v1, $v1, 6
    a2 = a2 + a3;                                               // 0x0059893c: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x00598940: addu $v0, $v0, $v1
    v1 = a2 << 2;                                               // 0x00598944: sll $v1, $a2, 2
    a1 = a1 + v1;                                               // 0x00598948: addu $a1, $a1, $v1
    func_00191780();  // 191780                                 // 0x0059894c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x00598950: addiu $a2, $v0, 0xb20
label_0x598954:
    a0 = s0 + 0xabc;                                            // 0x00598954: addiu $a0, $s0, 0xabc
label_0x598958:
    a1 = sp + 0x40;                                             // 0x00598958: addiu $a1, $sp, 0x40
    func_003434f0();  // 3434f0                                 // 0x0059895c: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x00598960: addiu $a2, $sp, 0x30
    v1 = *(int32_t*)((s1) + 0x58);                              // 0x00598964: lw $v1, 0x58($s1)
    v1 = v1 + -0x8000;                                          // 0x00598968: addiu $v1, $v1, -0x8000
    v1 = v1 & 0xffff;                                           // 0x0059896c: andi $v1, $v1, 0xffff
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x00598970: sw $v1, 0xac8($s0)
    v1 = *(int32_t*)((s1) + 0x4c);                              // 0x00598974: lw $v1, 0x4c($s1)
    *(uint8_t*)((s0) + 0xabb) = v1;                             // 0x00598978: sb $v1, 0xabb($s0)
label_0x59897c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059897c: ld $ra, 0x20($sp)
label_0x598980:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00598980: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00598984: lq $s0, 0($sp)
    return;                                                     // 0x00598988: jr $ra
    sp = sp + 0x50;                                             // 0x0059898c: addiu $sp, $sp, 0x50
}