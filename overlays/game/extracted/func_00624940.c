void func_00624940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00624940: addiu $sp, $sp, -0x20
    a1 = 0x10;                                                  // 0x00624944: addiu $a1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00624948: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062494c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00624950: lbu $v1, 9($a0)
    if (v1 == a1) goto label_0x624c08;                          // 0x00624954: beq $v1, $a1, 0x624c08
    s0 = a0;                                                    // 0x00624958: move $s0, $a0
    v0 = 0xf;                                                   // 0x0062495c: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x624af0;                          // 0x00624960: beq $v1, $v0, 0x624af0
    v0 = 0x34;                                                  // 0x00624964: addiu $v0, $zero, 0x34
    if (v1 == v0) goto label_0x624978;                          // 0x00624968: beq $v1, $v0, 0x624978
    /* nop */                                                   // 0x0062496c: nop 
    goto label_0x624cd4;                                        // 0x00624970: b 0x624cd4
    v0 = 0;                                                     // 0x00624974: move $v0, $zero
label_0x624978:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00624978: lw $v0, 0xf90($s0)
    v0 = v0 & 1;                                                // 0x0062497c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x624a54;                           // 0x00624980: beqz $v0, 0x624a54
    a0 = 0;                                                     // 0x00624984: move $a0, $zero
    func_0054ff60();  // 54ff60                                 // 0x00624988: jal 0x54ff60
    a1 = s0;                                                    // 0x0062498c: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00624990: andi $v1, $v0, 0xff
    v0 = 3;                                                     // 0x00624994: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x624a34;                          // 0x00624998: beq $v1, $v0, 0x624a34
    /* nop */                                                   // 0x0062499c: nop 
    v0 = 2;                                                     // 0x006249a0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624a0c;                          // 0x006249a4: beq $v1, $v0, 0x624a0c
    v0 = 1;                                                     // 0x006249a8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6249e8;                          // 0x006249ac: beq $v1, $v0, 0x6249e8
    /* nop */                                                   // 0x006249b0: nop 
    if (v1 == 0) goto label_0x6249c4;                           // 0x006249b4: beqz $v1, 0x6249c4
    /* nop */                                                   // 0x006249b8: nop 
    goto label_0x624a58;                                        // 0x006249bc: b 0x624a58
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x006249c0: lw $v0, 0xf90($s0)
label_0x6249c4:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006249c4: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006249c8: move $a0, $s0
    v0 = 0x34;                                                  // 0x006249cc: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006249d0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006249d4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006249d8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006249dc: sb $zero, 0xb($s0)
    goto label_0x624a54;                                        // 0x006249e0: b 0x624a54
    /* nop */                                                   // 0x006249e4: nop 
label_0x6249e8:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006249e8: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006249ec: move $a0, $s0
    v0 = 0xf;                                                   // 0x006249f0: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006249f4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006249f8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006249fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624a00: sb $zero, 0xb($s0)
    goto label_0x624a54;                                        // 0x00624a04: b 0x624a54
    /* nop */                                                   // 0x00624a08: nop 
label_0x624a0c:
    v1 = 1;                                                     // 0x00624a0c: addiu $v1, $zero, 1
    v0 = 0x35;                                                  // 0x00624a10: addiu $v0, $zero, 0x35
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624a14: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624a18: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624a1c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624a20: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624a24: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624a28: sb $zero, 0xb($s0)
    goto label_0x624a54;                                        // 0x00624a2c: b 0x624a54
    /* nop */                                                   // 0x00624a30: nop 
label_0x624a34:
    v1 = 1;                                                     // 0x00624a34: addiu $v1, $zero, 1
    v0 = 0x63;                                                  // 0x00624a38: addiu $v0, $zero, 0x63
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624a3c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624a40: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624a44: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624a48: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624a4c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624a50: sb $zero, 0xb($s0)
label_0x624a54:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00624a54: lw $v0, 0xf90($s0)
label_0x624a58:
    v0 = v0 & 2;                                                // 0x00624a58: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x624cd0;                           // 0x00624a5c: beqz $v0, 0x624cd0
    a0 = 1;                                                     // 0x00624a60: addiu $a0, $zero, 1
    func_0054ff60();  // 54ff60                                 // 0x00624a64: jal 0x54ff60
    a1 = s0;                                                    // 0x00624a68: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00624a6c: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00624a70: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624ae0;                          // 0x00624a74: beq $v1, $v0, 0x624ae0
    a0 = s0;                                                    // 0x00624a78: move $a0, $s0
    v0 = 1;                                                     // 0x00624a7c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x624abc;                          // 0x00624a80: beq $v1, $v0, 0x624abc
    /* nop */                                                   // 0x00624a84: nop 
    if (v1 == 0) goto label_0x624a98;                           // 0x00624a88: beqz $v1, 0x624a98
    /* nop */                                                   // 0x00624a8c: nop 
    goto label_0x624cd0;                                        // 0x00624a90: b 0x624cd0
    /* nop */                                                   // 0x00624a94: nop 
label_0x624a98:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00624a98: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00624a9c: move $a0, $s0
    v0 = 0x34;                                                  // 0x00624aa0: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624aa4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624aa8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624aac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624ab0: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624ab4: b 0x624cd0
    /* nop */                                                   // 0x00624ab8: nop 
label_0x624abc:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00624abc: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x00624ac0: move $a0, $s0
    v0 = 0x10;                                                  // 0x00624ac4: addiu $v0, $zero, 0x10
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624ac8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624acc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624ad0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624ad4: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624ad8: b 0x624cd0
    /* nop */                                                   // 0x00624adc: nop 
label_0x624ae0:
    func_006248e0();  // 6248e0                                 // 0x00624ae0: jal 0x6248e0
    /* nop */                                                   // 0x00624ae4: nop 
    goto label_0x624cd0;                                        // 0x00624ae8: b 0x624cd0
    /* nop */                                                   // 0x00624aec: nop 
label_0x624af0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00624af0: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00624af4: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x624cd0;                          // 0x00624af8: bne $v1, $v0, 0x624cd0
    /* nop */                                                   // 0x00624afc: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00624b00: lw $v1, 0xf90($s0)
    v0 = v1 & 2;                                                // 0x00624b04: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x624b30;                           // 0x00624b08: beqz $v0, 0x624b30
    v0 = v1 & 1;                                                // 0x00624b0c: andi $v0, $v1, 1
    v0 = 1;                                                     // 0x00624b10: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00624b14: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00624b18: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624b1c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624b20: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624b24: sb $zero, 0xb($s0)
    goto label_0x624cd4;                                        // 0x00624b28: b 0x624cd4
    v0 = 1;                                                     // 0x00624b2c: addiu $v0, $zero, 1
label_0x624b30:
    if (v0 != 0) goto label_0x624b58;                           // 0x00624b30: bnez $v0, 0x624b58
    v1 = 1;                                                     // 0x00624b34: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x00624b38: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624b3c: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624b40: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624b44: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624b48: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624b4c: sb $zero, 0xb($s0)
    goto label_0x624cd4;                                        // 0x00624b50: b 0x624cd4
    v0 = 1;                                                     // 0x00624b54: addiu $v0, $zero, 1
label_0x624b58:
    a0 = 0;                                                     // 0x00624b58: move $a0, $zero
    func_0054ff60();  // 54ff60                                 // 0x00624b5c: jal 0x54ff60
    a1 = s0;                                                    // 0x00624b60: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00624b64: andi $v1, $v0, 0xff
    v0 = 3;                                                     // 0x00624b68: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x624be0;                          // 0x00624b6c: beq $v1, $v0, 0x624be0
    /* nop */                                                   // 0x00624b70: nop 
    v0 = 2;                                                     // 0x00624b74: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624bb8;                          // 0x00624b78: beq $v1, $v0, 0x624bb8
    /* nop */                                                   // 0x00624b7c: nop 
    if (v1 == 0) goto label_0x624b90;                           // 0x00624b80: beqz $v1, 0x624b90
    /* nop */                                                   // 0x00624b84: nop 
    goto label_0x624cd0;                                        // 0x00624b88: b 0x624cd0
    /* nop */                                                   // 0x00624b8c: nop 
label_0x624b90:
    v1 = 1;                                                     // 0x00624b90: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x00624b94: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624b98: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624b9c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624ba0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624ba4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624ba8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624bac: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624bb0: b 0x624cd0
    /* nop */                                                   // 0x00624bb4: nop 
label_0x624bb8:
    v1 = 1;                                                     // 0x00624bb8: addiu $v1, $zero, 1
    v0 = 0x35;                                                  // 0x00624bbc: addiu $v0, $zero, 0x35
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624bc0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624bc4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624bc8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624bcc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624bd0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624bd4: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624bd8: b 0x624cd0
    /* nop */                                                   // 0x00624bdc: nop 
label_0x624be0:
    v1 = 1;                                                     // 0x00624be0: addiu $v1, $zero, 1
    v0 = 0x63;                                                  // 0x00624be4: addiu $v0, $zero, 0x63
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624be8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624bec: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624bf0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624bf4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624bf8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624bfc: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624c00: b 0x624cd0
    /* nop */                                                   // 0x00624c04: nop 
label_0x624c08:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00624c08: lbu $v1, 0xa($s0)
    v0 = 3;                                                     // 0x00624c0c: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x624cd0;                          // 0x00624c10: bne $v1, $v0, 0x624cd0
    /* nop */                                                   // 0x00624c14: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x00624c18: lw $v1, 0xf90($s0)
    v0 = v1 & 1;                                                // 0x00624c1c: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x624c4c;                           // 0x00624c20: beqz $v0, 0x624c4c
    v0 = v1 & 2;                                                // 0x00624c24: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x00624c28: addiu $v1, $zero, 1
    v0 = 0xf;                                                   // 0x00624c2c: addiu $v0, $zero, 0xf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624c30: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624c34: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624c38: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624c3c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624c40: sb $zero, 0xb($s0)
    goto label_0x624cd4;                                        // 0x00624c44: b 0x624cd4
    v0 = 1;                                                     // 0x00624c48: addiu $v0, $zero, 1
label_0x624c4c:
    if (v0 != 0) goto label_0x624c74;                           // 0x00624c4c: bnez $v0, 0x624c74
    v1 = 1;                                                     // 0x00624c50: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x00624c54: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624c58: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624c5c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624c60: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624c64: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624c68: sb $zero, 0xb($s0)
    goto label_0x624cd4;                                        // 0x00624c6c: b 0x624cd4
    v0 = 1;                                                     // 0x00624c70: addiu $v0, $zero, 1
label_0x624c74:
    a0 = 1;                                                     // 0x00624c74: addiu $a0, $zero, 1
    func_0054ff60();  // 54ff60                                 // 0x00624c78: jal 0x54ff60
    a1 = s0;                                                    // 0x00624c7c: move $a1, $s0
    v1 = v0 & 0xff;                                             // 0x00624c80: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00624c84: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x624cc8;                          // 0x00624c88: beq $v1, $v0, 0x624cc8
    a0 = s0;                                                    // 0x00624c8c: move $a0, $s0
    if (v1 == 0) goto label_0x624ca0;                           // 0x00624c90: beqz $v1, 0x624ca0
    /* nop */                                                   // 0x00624c94: nop 
    goto label_0x624cd0;                                        // 0x00624c98: b 0x624cd0
    /* nop */                                                   // 0x00624c9c: nop 
label_0x624ca0:
    v1 = 1;                                                     // 0x00624ca0: addiu $v1, $zero, 1
    v0 = 0x34;                                                  // 0x00624ca4: addiu $v0, $zero, 0x34
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624ca8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00624cac: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00624cb0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624cb4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624cb8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624cbc: sb $zero, 0xb($s0)
    goto label_0x624cd0;                                        // 0x00624cc0: b 0x624cd0
    /* nop */                                                   // 0x00624cc4: nop 
label_0x624cc8:
    func_006248e0();  // 6248e0                                 // 0x00624cc8: jal 0x6248e0
    /* nop */                                                   // 0x00624ccc: nop 
label_0x624cd0:
    v0 = 0;                                                     // 0x00624cd0: move $v0, $zero
label_0x624cd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624cd4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00624cd8: lq $s0, 0($sp)
    return;                                                     // 0x00624cdc: jr $ra
    sp = sp + 0x20;                                             // 0x00624ce0: addiu $sp, $sp, 0x20
}