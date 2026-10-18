/** @category game/ui @status complete @author caprado */
void func_00558970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558970: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558974: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00558978: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055897c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00558980: move $s1, $a0
    v1 = *(int8_t*)((a1) + 9);                                  // 0x00558984: lb $v1, 9($a1)
    at = ((unsigned)v1 < (unsigned)0xd) ? 1 : 0;                // 0x00558988: sltiu $at, $v1, 0xd
    if (at == 0) goto label_0x558e94;                           // 0x0055898c: beqz $at, 0x558e94
    s0 = a1;                                                    // 0x00558990: move $s0, $a1
    a1 = 0x57 << 16;                                            // 0x00558994: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x00558998: sll $v1, $v1, 2
    a1 = 0x0056c440;  // a1 + -0x3bc0                           // 0x0055899c: addiu $a1, $a1, -0x3bc0
    v1 = v1 + a1;                                               // 0x005589a0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005589a4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005589a8: jr $v1
    /* nop */                                                   // 0x005589ac: nop 
label_0x5589b0:
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x005589b0: sw $zero, 0x28($s0)
    v1 = 1;                                                     // 0x005589b4: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xe) = v1;                               // 0x005589b8: sb $v1, 0xe($s1)
    v0 = 2;                                                     // 0x005589bc: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xf) = v0;                               // 0x005589c0: sb $v0, 0xf($s1)
    a1 = s0 + 0x5198;                                           // 0x005589c4: addiu $a1, $s0, 0x5198
    a0 = 0;                                                     // 0x005589c8: move $a0, $zero
label_0x5589cc:
    a0 = a0 + 1;                                                // 0x005589cc: addiu $a0, $a0, 1
    *(uint16_t*)((a1) + 2) = v1;                                // 0x005589d0: sh $v1, 2($a1)
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x005589d4: slti $v0, $a0, 8
    a1 = a1 + 0x48;                                             // 0x005589d8: addiu $a1, $a1, 0x48
    /* nop */                                                   // 0x005589dc: nop 
    if (v0 != 0) goto label_0x5589cc;                           // 0x005589e0: bnez $v0, 0x5589cc
    /* nop */                                                   // 0x005589e4: nop 
    v1 = 0;                                                     // 0x005589e8: move $v1, $zero
label_0x5589ec:
    v0 = v1 << 2;                                               // 0x005589ec: sll $v0, $v1, 2
    a0 = s0 + v0;                                               // 0x005589f0: addu $a0, $s0, $v0
    v1 = v1 + 1;                                                // 0x005589f4: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x7a34) = 0;                            // 0x005589f8: sw $zero, 0x7a34($a0)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x005589fc: slti $v0, $v1, 8
    if (v0 != 0) goto label_0x5589ec;                           // 0x00558a00: bnez $v0, 0x5589ec
    *(uint32_t*)((a0) + 0x7a54) = 0;                            // 0x00558a04: sw $zero, 0x7a54($a0)
    v1 = 1;                                                     // 0x00558a08: addiu $v1, $zero, 1
    a0 = 0x55 << 16;                                            // 0x00558a0c: lui $a0, 0x55
    v0 = 3;                                                     // 0x00558a10: addiu $v0, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = v1;                           // 0x00558a14: sw $v1, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00558a18: sw $v0, 0x24($s0)
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00558a1c: addiu $a0, $a0, 0x7110
    v0 = *(int8_t*)((s0) + 9);                                  // 0x00558a20: lb $v0, 9($s0)
    v0 = v0 + 1;                                                // 0x00558a24: addiu $v0, $v0, 1
    func_001af2f0();  // 1af2f0                                 // 0x00558a28: jal 0x1af2f0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00558a2c: sb $v0, 9($s0)
    a0 = 0x55 << 16;                                            // 0x00558a30: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00558a34: jal 0x1af280
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00558a38: addiu $a0, $a0, 0x7dc0
    goto label_0x558e98;                                        // 0x00558a3c: b 0x558e98
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558a40: ld $ra, 0x20($sp)
label_0x558a44:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558a44: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558a48: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558a4c: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558a50: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558a54: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558a58: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x00558a5c: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558a60: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558a64: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558a68: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558a6c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558a70: sb $v1, 9($s0)
label_0x558a74:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558a74: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558a78: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558a7c: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558a80: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558a84: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558a88: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00558a8c: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558a90: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558a94: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558a98: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558a9c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558aa0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558aa4: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558aa8: lbu $v1, 0xf($s1)
    at = (v1 < 3) ? 1 : 0;                                      // 0x00558aac: slti $at, $v1, 3
    if (at == 0) goto label_0x558e94;                           // 0x00558ab0: beqz $at, 0x558e94
    /* nop */                                                   // 0x00558ab4: nop 
    v1 = 5;                                                     // 0x00558ab8: addiu $v1, $zero, 5
    goto label_0x558e94;                                        // 0x00558abc: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558ac0: sb $v1, 9($s0)
label_0x558ac4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558ac4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558ac8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558acc: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558ad0: sw $v1, 0x24($s0)
    a0 = 1;                                                     // 0x00558ad4: addiu $a0, $zero, 1
    v1 = 3;                                                     // 0x00558ad8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00558adc: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558ae0: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558ae4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558ae8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558aec: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558af0: lbu $v1, 0xf($s1)
    at = (v1 < 4) ? 1 : 0;                                      // 0x00558af4: slti $at, $v1, 4
    if (at == 0) goto label_0x558e94;                           // 0x00558af8: beqz $at, 0x558e94
    /* nop */                                                   // 0x00558afc: nop 
    v1 = 5;                                                     // 0x00558b00: addiu $v1, $zero, 5
    goto label_0x558e94;                                        // 0x00558b04: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558b08: sb $v1, 9($s0)
label_0x558b0c:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558b0c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558b10: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558b14: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558b18: sw $v1, 0x24($s0)
    v1 = 1;                                                     // 0x00558b1c: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x7a4c) = v1;                           // 0x00558b20: sw $v1, 0x7a4c($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558b24: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558b28: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558b2c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558b30: sb $v1, 9($s0)
label_0x558b34:
    a0 = *(uint16_t*)((s0) + 0x10);                             // 0x00558b34: lhu $a0, 0x10($s0)
    v1 = a0 & 1;                                                // 0x00558b38: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x558b6c;                           // 0x00558b3c: beqz $v1, 0x558b6c
    v1 = a0 & 2;                                                // 0x00558b40: andi $v1, $a0, 2
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00558b44: lbu $v1, 0xe($s1)
    if (v1 == 0) goto label_0x558b68;                           // 0x00558b48: beqz $v1, 0x558b68
    /* nop */                                                   // 0x00558b4c: nop 
    v0 = v1 + -1;                                               // 0x00558b50: addiu $v0, $v1, -1
    a0 = 2;                                                     // 0x00558b54: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00558b58: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x00558b5c: sb $v0, 0xe($s1)
    goto label_0x558e94;                                        // 0x00558b60: b 0x558e94
    /* nop */                                                   // 0x00558b64: nop 
label_0x558b68:
    v1 = a0 & 2;                                                // 0x00558b68: andi $v1, $a0, 2
label_0x558b6c:
    if (v1 == 0) goto label_0x558ba0;                           // 0x00558b6c: beqz $v1, 0x558ba0
    /* nop */                                                   // 0x00558b70: nop 
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558b74: lbu $v1, 0xf($s1)
    a0 = *(uint8_t*)((s1) + 0xe);                               // 0x00558b78: lbu $a0, 0xe($s1)
    v1 = v1 + -1;                                               // 0x00558b7c: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x558ba0;                          // 0x00558b80: beq $a0, $v1, 0x558ba0
    /* nop */                                                   // 0x00558b84: nop 
    v0 = a0 + 1;                                                // 0x00558b88: addiu $v0, $a0, 1
    a0 = 2;                                                     // 0x00558b8c: addiu $a0, $zero, 2
    func_001b8000();  // 1b8000                                 // 0x00558b90: jal 0x1b8000
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x00558b94: sb $v0, 0xe($s1)
    goto label_0x558e94;                                        // 0x00558b98: b 0x558e94
    /* nop */                                                   // 0x00558b9c: nop 
label_0x558ba0:
    a0 = *(uint16_t*)((s0) + 0xe);                              // 0x00558ba0: lhu $a0, 0xe($s0)
    v1 = a0 & 0x20;                                             // 0x00558ba4: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x558c4c;                           // 0x00558ba8: beqz $v1, 0x558c4c
    v1 = a0 & 0x10;                                             // 0x00558bac: andi $v1, $a0, 0x10
    func_001b8000();  // 1b8000                                 // 0x00558bb0: jal 0x1b8000
    a0 = 4;                                                     // 0x00558bb4: addiu $a0, $zero, 4
    a0 = 0;                                                     // 0x00558bb8: move $a0, $zero
    a1 = 0;                                                     // 0x00558bbc: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x00558bc0: jal 0x1addd0
    a2 = 0x1c;                                                  // 0x00558bc4: addiu $a2, $zero, 0x1c
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558bc8: lbu $v1, 0xf($s1)
    a1 = 3;                                                     // 0x00558bcc: addiu $a1, $zero, 3
    if (v1 == a1) goto label_0x558c0c;                          // 0x00558bd0: beq $v1, $a1, 0x558c0c
    a0 = 2;                                                     // 0x00558bd4: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00558bd8: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x558bec;                          // 0x00558bdc: beq $v1, $a0, 0x558bec
    /* nop */                                                   // 0x00558be0: nop 
    goto label_0x558c2c;                                        // 0x00558be4: b 0x558c2c
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558be8: sw $a0, 0x7a4c($s0)
label_0x558bec:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00558bec: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x00558bf0: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558bf4: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558bf8: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558bfc: sw $a1, 0x24($s0)
    goto label_0x558e94;                                        // 0x00558c00: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558c04: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x00558c08: addiu $a0, $zero, 2
label_0x558c0c:
    v1 = 7;                                                     // 0x00558c0c: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00558c10: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558c14: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558c18: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558c1c: sw $a1, 0x24($s0)
    goto label_0x558e94;                                        // 0x00558c20: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558c24: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558c28: sw $a0, 0x7a4c($s0)
label_0x558c2c:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558c2c: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558c30: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558c34: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558c38: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558c3c: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558c40: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558c44: sb $v1, 9($s0)
    v1 = a0 & 0x10;                                             // 0x00558c48: andi $v1, $a0, 0x10
label_0x558c4c:
    if (v1 == 0) goto label_0x558e94;                           // 0x00558c4c: beqz $v1, 0x558e94
    /* nop */                                                   // 0x00558c50: nop 
    func_001b8000();  // 1b8000                                 // 0x00558c54: jal 0x1b8000
    a0 = 1;                                                     // 0x00558c58: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x00558c5c: addiu $v1, $zero, 1
    a1 = 3;                                                     // 0x00558c60: addiu $a1, $zero, 3
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00558c64: sw $v1, 0x28($s0)
    v1 = *(uint8_t*)((s1) + 0xf);                               // 0x00558c68: lbu $v1, 0xf($s1)
    if (v1 == a1) goto label_0x558ca8;                          // 0x00558c6c: beq $v1, $a1, 0x558ca8
    a0 = 2;                                                     // 0x00558c70: addiu $a0, $zero, 2
    a0 = 2;                                                     // 0x00558c74: addiu $a0, $zero, 2
    if (v1 == a0) goto label_0x558c88;                          // 0x00558c78: beq $v1, $a0, 0x558c88
    /* nop */                                                   // 0x00558c7c: nop 
    goto label_0x558cc8;                                        // 0x00558c80: b 0x558cc8
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558c84: sw $a0, 0x7a4c($s0)
label_0x558c88:
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00558c88: sw $a0, 0x7a44($s0)
    v1 = 8;                                                     // 0x00558c8c: addiu $v1, $zero, 8
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558c90: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558c94: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558c98: sw $a1, 0x24($s0)
    goto label_0x558e94;                                        // 0x00558c9c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558ca0: sb $v1, 9($s0)
    a0 = 2;                                                     // 0x00558ca4: addiu $a0, $zero, 2
label_0x558ca8:
    v1 = 7;                                                     // 0x00558ca8: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00558cac: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558cb0: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558cb4: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558cb8: sw $a1, 0x24($s0)
    goto label_0x558e94;                                        // 0x00558cbc: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558cc0: sb $v1, 9($s0)
    *(uint32_t*)((s0) + 0x7a4c) = a0;                           // 0x00558cc4: sw $a0, 0x7a4c($s0)
label_0x558cc8:
    *(uint32_t*)((s0) + 0x7a3c) = a0;                           // 0x00558cc8: sw $a0, 0x7a3c($s0)
    *(uint32_t*)((s0) + 0x7a38) = a0;                           // 0x00558ccc: sw $a0, 0x7a38($s0)
    *(uint32_t*)((s0) + 0x24) = a1;                             // 0x00558cd0: sw $a1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558cd4: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558cd8: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558cdc: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558ce0: sb $v1, 9($s0)
label_0x558ce4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558ce4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558ce8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558cec: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558cf0: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558cf4: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558cf8: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a48) = a0;                           // 0x00558cfc: sw $a0, 0x7a48($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d00: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558d04: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558d08: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558d0c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558d10: sb $v1, 9($s0)
label_0x558d14:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558d14: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558d18: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558d1c: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d20: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558d24: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558d28: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a44) = a0;                           // 0x00558d2c: sw $a0, 0x7a44($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d30: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558d34: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558d38: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558d3c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558d40: sb $v1, 9($s0)
label_0x558d44:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558d44: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558d48: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558d4c: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d50: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558d54: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558d58: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a40) = a0;                           // 0x00558d5c: sw $a0, 0x7a40($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d60: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558d64: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558d68: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558d6c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558d70: sb $v1, 9($s0)
label_0x558d74:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558d74: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558d78: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558d7c: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d80: sw $v1, 0x24($s0)
    a0 = 2;                                                     // 0x00558d84: addiu $a0, $zero, 2
    v1 = 3;                                                     // 0x00558d88: addiu $v1, $zero, 3
    *(uint32_t*)((s0) + 0x7a34) = a0;                           // 0x00558d8c: sw $a0, 0x7a34($s0)
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558d90: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558d94: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558d98: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558d9c: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558da0: sb $v1, 9($s0)
label_0x558da4:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558da4: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558da8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558dac: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558db0: sw $v1, 0x24($s0)
    v1 = *(int32_t*)((s0) + 0x28);                              // 0x00558db4: lw $v1, 0x28($s0)
    if (v1 == 0) goto label_0x558e10;                           // 0x00558db8: beqz $v1, 0x558e10
    /* nop */                                                   // 0x00558dbc: nop 
    at = 1 << 16;                                               // 0x00558dc0: lui $at, 1
    at = s0 + at;                                               // 0x00558dc4: addu $at, $s0, $at
    v1 = *(int32_t*)((at) + -0x5314);                           // 0x00558dc8: lw $v1, -0x5314($at)
    if (v1 != 0) goto label_0x558e00;                           // 0x00558dcc: bnez $v1, 0x558e00
    a0 = s0;                                                    // 0x00558dd0: move $a0, $s0
    func_00552bb0();  // 552bb0                                 // 0x00558dd4: jal 0x552bb0
    a0 = s0;                                                    // 0x00558dd8: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x00558ddc: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00558de0: jal 0x1af2f0
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00558de4: addiu $a0, $a0, 0x7dc0
    a0 = 0x55 << 16;                                            // 0x00558de8: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00558dec: jal 0x1af280
    a0 = 0x00557110;  // a0 + 0x7110                            // 0x00558df0: addiu $a0, $a0, 0x7110
    goto label_0x558e94;                                        // 0x00558df4: b 0x558e94
    /* nop */                                                   // 0x00558df8: nop 
    a0 = s0;                                                    // 0x00558dfc: move $a0, $s0
label_0x558e00:
    func_00552bd0();  // 552bd0                                 // 0x00558e00: jal 0x552bd0
    /* nop */                                                   // 0x00558e04: nop 
    goto label_0x558e94;                                        // 0x00558e08: b 0x558e94
    /* nop */                                                   // 0x00558e0c: nop 
label_0x558e10:
    v1 = *(uint8_t*)((s1) + 0xe);                               // 0x00558e10: lbu $v1, 0xe($s1)
    at = 0x31 << 16;                                            // 0x00558e14: lui $at, 0x31
    v0 = 0x14;                                                  // 0x00558e18: addiu $v0, $zero, 0x14
    a0 = 7;                                                     // 0x00558e1c: addiu $a0, $zero, 7
    v1 = v1 ^ 1;                                                // 0x00558e20: xori $v1, $v1, 1
    g_00308091 = v1;  // Global at 0x00308091                   // 0x00558e24: sb $v1, -0x7f6f($at)
    func_001bb9e0();  // 1bb9e0                                 // 0x00558e28: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x00558e2c: sw $v0, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558e30: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558e34: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558e38: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558e3c: sb $v1, 9($s0)
label_0x558e40:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558e40: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558e44: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558e48: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558e4c: sw $v1, 0x24($s0)
    a0 = 0x55 << 16;                                            // 0x00558e50: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x00558e54: jal 0x1af2f0
    a0 = 0x00557dc0;  // a0 + 0x7dc0                            // 0x00558e58: addiu $a0, $a0, 0x7dc0
    func_0034d560();  // 34d560                                 // 0x00558e5c: jal 0x34d560
    /* nop */                                                   // 0x00558e60: nop 
    v1 = 5;                                                     // 0x00558e64: addiu $v1, $zero, 5
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558e68: sw $v1, 0x24($s0)
    v1 = *(int8_t*)((s0) + 9);                                  // 0x00558e6c: lb $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x00558e70: addiu $v1, $v1, 1
    goto label_0x558e94;                                        // 0x00558e74: b 0x558e94
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00558e78: sb $v1, 9($s0)
label_0x558e7c:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x00558e7c: lw $v1, 0x24($s0)
    v1 = v1 + -1;                                               // 0x00558e80: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x558e94;                           // 0x00558e84: bnez $v1, 0x558e94
    *(uint32_t*)((s0) + 0x24) = v1;                             // 0x00558e88: sw $v1, 0x24($s0)
    func_00552c10();  // 552c10                                 // 0x00558e8c: jal 0x552c10
    /* nop */                                                   // 0x00558e90: nop 
label_0x558e94:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00558e94: ld $ra, 0x20($sp)
label_0x558e98:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00558e98: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558e9c: lq $s0, 0($sp)
    return;                                                     // 0x00558ea0: jr $ra
    sp = sp + 0x30;                                             // 0x00558ea4: addiu $sp, $sp, 0x30
}