void func_00602ad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00602ad0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00602ad4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00602ad8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00602adc: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x00602ae0: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x00602ae4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00602ae8: move $s0, $v0
    if (s0 != 0) goto label_0x602b78;                           // 0x00602aec: bnez $s0, 0x602b78
    /* nop */                                                   // 0x00602af0: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00602af4: lbu $v0, 8($s1)
    a0 = 1;                                                     // 0x00602af8: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x602b0c;                          // 0x00602afc: beq $v0, $a0, 0x602b0c
    /* nop */                                                   // 0x00602b00: nop 
    goto label_0x602b54;                                        // 0x00602b04: b 0x602b54
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00602b08: sb $a0, 8($s1)
label_0x602b0c:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00602b0c: lbu $v1, 9($s1)
    v0 = 0xdd;                                                  // 0x00602b10: addiu $v0, $zero, 0xdd
    if (v1 == v0) goto label_0x602b78;                          // 0x00602b14: beq $v1, $v0, 0x602b78
    /* nop */                                                   // 0x00602b18: nop 
    v0 = 0xb5;                                                  // 0x00602b1c: addiu $v0, $zero, 0xb5
    if (v1 == v0) goto label_0x602b78;                          // 0x00602b20: beq $v1, $v0, 0x602b78
    /* nop */                                                   // 0x00602b24: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00602b28: sb $a0, 8($s1)
    v0 = 0xa2;                                                  // 0x00602b2c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602b30: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x00602b34: move $a0, $s1
    v0 = 0xff;                                                  // 0x00602b38: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602b3c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602b40: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602b44: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602b48: b 0x6039a0
    v0 = 1;                                                     // 0x00602b4c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x00602b50: sb $a0, 8($s1)
label_0x602b54:
    v0 = 0xa2;                                                  // 0x00602b54: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602b58: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x00602b5c: move $a0, $s1
    v0 = 0xff;                                                  // 0x00602b60: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602b64: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602b68: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602b6c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602b70: b 0x6039a0
    v0 = 1;                                                     // 0x00602b74: addiu $v0, $zero, 1
label_0x602b78:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00602b78: lbu $v1, 8($s0)
    v0 = 1;                                                     // 0x00602b7c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x602b90;                          // 0x00602b80: beq $v1, $v0, 0x602b90
    /* nop */                                                   // 0x00602b84: nop 
    goto label_0x602ba4;                                        // 0x00602b88: b 0x602ba4
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00602b8c: lbu $v1, 9($s1)
label_0x602b90:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x00602b90: lbu $v1, 9($s0)
    v0 = 0xad;                                                  // 0x00602b94: addiu $v0, $zero, 0xad
    if (v1 != v0) goto label_0x602bec;                          // 0x00602b98: bne $v1, $v0, 0x602bec
    a0 = s0;                                                    // 0x00602b9c: move $a0, $s0
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00602ba0: lbu $v1, 9($s1)
label_0x602ba4:
    v0 = 0xdd;                                                  // 0x00602ba4: addiu $v0, $zero, 0xdd
    if (v1 == v0) goto label_0x602be8;                          // 0x00602ba8: beq $v1, $v0, 0x602be8
    /* nop */                                                   // 0x00602bac: nop 
    v0 = 0xb5;                                                  // 0x00602bb0: addiu $v0, $zero, 0xb5
    if (v1 == v0) goto label_0x602be8;                          // 0x00602bb4: beq $v1, $v0, 0x602be8
    /* nop */                                                   // 0x00602bb8: nop 
    v0 = 1;                                                     // 0x00602bbc: addiu $v0, $zero, 1
    v1 = 0xa2;                                                  // 0x00602bc0: addiu $v1, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00602bc4: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00602bc8: move $a0, $s1
    v0 = 0xff;                                                  // 0x00602bcc: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00602bd0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602bd4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602bd8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602bdc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602be0: b 0x6039a0
    v0 = 1;                                                     // 0x00602be4: addiu $v0, $zero, 1
label_0x602be8:
    a0 = s0;                                                    // 0x00602be8: move $a0, $s0
label_0x602bec:
    func_0063a820();  // 63a820                                 // 0x00602bec: jal 0x63a820
    /* nop */                                                   // 0x00602bf0: nop 
    if (v0 == s1) goto label_0x602c28;                          // 0x00602bf4: beq $v0, $s1, 0x602c28
    /* nop */                                                   // 0x00602bf8: nop 
    v0 = 1;                                                     // 0x00602bfc: addiu $v0, $zero, 1
    v1 = 0xa2;                                                  // 0x00602c00: addiu $v1, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00602c04: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00602c08: move $a0, $s1
    v0 = 0xff;                                                  // 0x00602c0c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00602c10: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602c14: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602c18: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602c1c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602c20: b 0x6039a0
    v0 = 1;                                                     // 0x00602c24: addiu $v0, $zero, 1
label_0x602c28:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00602c28: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x602c4c;                           // 0x00602c2c: bnez $v0, 0x602c4c
    /* nop */                                                   // 0x00602c30: nop 
    func_00623720();  // 623720                                 // 0x00602c34: jal 0x623720
    a0 = s1;                                                    // 0x00602c38: move $a0, $s1
    if (v0 == 0) goto label_0x602c4c;                           // 0x00602c3c: beqz $v0, 0x602c4c
    /* nop */                                                   // 0x00602c40: nop 
    goto label_0x6039a0;                                        // 0x00602c44: b 0x6039a0
    v0 = 1;                                                     // 0x00602c48: addiu $v0, $zero, 1
label_0x602c4c:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00602c4c: lbu $v1, 9($s1)
    v0 = 0xdd;                                                  // 0x00602c50: addiu $v0, $zero, 0xdd
    if (v1 == v0) goto label_0x602c80;                          // 0x00602c54: beq $v1, $v0, 0x602c80
    /* nop */                                                   // 0x00602c58: nop 
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00602c5c: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x602c80;                           // 0x00602c60: bnez $v0, 0x602c80
    /* nop */                                                   // 0x00602c64: nop 
    func_00623e60();  // 623e60                                 // 0x00602c68: jal 0x623e60
    a0 = s1;                                                    // 0x00602c6c: move $a0, $s1
    if (v0 == 0) goto label_0x602c80;                           // 0x00602c70: beqz $v0, 0x602c80
    /* nop */                                                   // 0x00602c74: nop 
    goto label_0x6039a0;                                        // 0x00602c78: b 0x6039a0
    v0 = 1;                                                     // 0x00602c7c: addiu $v0, $zero, 1
label_0x602c80:
    v1 = *(uint8_t*)((s1) + 9);                                 // 0x00602c80: lbu $v1, 9($s1)
    v0 = 0xdd;                                                  // 0x00602c84: addiu $v0, $zero, 0xdd
    if (v1 == v0) goto label_0x603954;                          // 0x00602c88: beq $v1, $v0, 0x603954
    /* nop */                                                   // 0x00602c8c: nop 
    v0 = 0xb5;                                                  // 0x00602c90: addiu $v0, $zero, 0xb5
    if (v1 == v0) goto label_0x603920;                          // 0x00602c94: beq $v1, $v0, 0x603920
    /* nop */                                                   // 0x00602c98: nop 
    v0 = 0xa0;                                                  // 0x00602c9c: addiu $v0, $zero, 0xa0
    if (v1 == v0) goto label_0x6037fc;                          // 0x00602ca0: beq $v1, $v0, 0x6037fc
    /* nop */                                                   // 0x00602ca4: nop 
    v0 = 0x9f;                                                  // 0x00602ca8: addiu $v0, $zero, 0x9f
    if (v1 == v0) goto label_0x6036d8;                          // 0x00602cac: beq $v1, $v0, 0x6036d8
    /* nop */                                                   // 0x00602cb0: nop 
    v0 = 0x9e;                                                  // 0x00602cb4: addiu $v0, $zero, 0x9e
    if (v1 == v0) goto label_0x6035b0;                          // 0x00602cb8: beq $v1, $v0, 0x6035b0
    /* nop */                                                   // 0x00602cbc: nop 
    v0 = 0x9d;                                                  // 0x00602cc0: addiu $v0, $zero, 0x9d
    if (v1 == v0) goto label_0x60348c;                          // 0x00602cc4: beq $v1, $v0, 0x60348c
    /* nop */                                                   // 0x00602cc8: nop 
    v0 = 0x9c;                                                  // 0x00602ccc: addiu $v0, $zero, 0x9c
    if (v1 == v0) goto label_0x603368;                          // 0x00602cd0: beq $v1, $v0, 0x603368
    /* nop */                                                   // 0x00602cd4: nop 
    v0 = 0x9b;                                                  // 0x00602cd8: addiu $v0, $zero, 0x9b
    if (v1 == v0) goto label_0x603240;                          // 0x00602cdc: beq $v1, $v0, 0x603240
    /* nop */                                                   // 0x00602ce0: nop 
    v0 = 0x9a;                                                  // 0x00602ce4: addiu $v0, $zero, 0x9a
    if (v1 == v0) goto label_0x603120;                          // 0x00602ce8: beq $v1, $v0, 0x603120
    /* nop */                                                   // 0x00602cec: nop 
    v0 = 0x99;                                                  // 0x00602cf0: addiu $v0, $zero, 0x99
    if (v1 == v0) goto label_0x603000;                          // 0x00602cf4: beq $v1, $v0, 0x603000
    /* nop */                                                   // 0x00602cf8: nop 
    v0 = 0x98;                                                  // 0x00602cfc: addiu $v0, $zero, 0x98
    if (v1 == v0) goto label_0x602de8;                          // 0x00602d00: beq $v1, $v0, 0x602de8
    /* nop */                                                   // 0x00602d04: nop 
    v0 = 0xa1;                                                  // 0x00602d08: addiu $v0, $zero, 0xa1
    if (v1 == v0) goto label_0x602d1c;                          // 0x00602d0c: beq $v1, $v0, 0x602d1c
    /* nop */                                                   // 0x00602d10: nop 
    goto label_0x6039a0;                                        // 0x00602d14: b 0x6039a0
    v0 = 0;                                                     // 0x00602d18: move $v0, $zero
label_0x602d1c:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00602d1c: lbu $v0, 0xa($s1)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x00602d20: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x60399c;                           // 0x00602d24: bnez $v0, 0x60399c
    /* nop */                                                   // 0x00602d28: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00602d2c: lbu $v0, 8($s0)
    a3 = 1;                                                     // 0x00602d30: addiu $a3, $zero, 1
    if (v0 == a3) goto label_0x602d78;                          // 0x00602d34: beq $v0, $a3, 0x602d78
    /* nop */                                                   // 0x00602d38: nop 
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x00602d3c: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00602d40: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00602d44: ori $a1, $v0, 0xffff
    v1 = 0xa2;                                                  // 0x00602d48: addiu $v1, $zero, 0xa2
    v0 = 0xff;                                                  // 0x00602d4c: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x00602d50: move $a0, $s1
    a1 = a2 & a1;                                               // 0x00602d54: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x00602d58: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = a3;                                 // 0x00602d5c: sb $a3, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00602d60: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602d64: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602d68: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602d6c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602d70: b 0x6039a0
    v0 = 1;                                                     // 0x00602d74: addiu $v0, $zero, 1
label_0x602d78:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00602d78: lbu $v0, 9($s0)
    v0 = v0 + -0xa3;                                            // 0x00602d7c: addi $v0, $v0, -0xa3
    at = ((unsigned)v0 < (unsigned)0xb) ? 1 : 0;                // 0x00602d80: sltiu $at, $v0, 0xb
    if (at == 0) goto label_0x602da8;                           // 0x00602d84: beqz $at, 0x602da8
    /* nop */                                                   // 0x00602d88: nop 
    v1 = 0x75 << 16;                                            // 0x00602d8c: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00602d90: sll $v0, $v0, 2
    v1 = 0x00752af0;  // v1 + 0x2af0                            // 0x00602d94: addiu $v1, $v1, 0x2af0
    v0 = v0 + v1;                                               // 0x00602d98: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00602d9c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00602da0: jr $v0
    /* nop */                                                   // 0x00602da4: nop 
label_0x602da8:
    a3 = *(int32_t*)((s1) + 0xbb8);                             // 0x00602da8: lw $a3, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x00602dac: lui $v0, 0xf7ff
    a2 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00602db0: ori $a2, $v0, 0xffff
    a1 = 1;                                                     // 0x00602db4: addiu $a1, $zero, 1
    v1 = 0xa2;                                                  // 0x00602db8: addiu $v1, $zero, 0xa2
    v0 = 0xff;                                                  // 0x00602dbc: addiu $v0, $zero, 0xff
    a0 = s1;                                                    // 0x00602dc0: move $a0, $s1
    a2 = a3 & a2;                                               // 0x00602dc4: and $a2, $a3, $a2
    *(uint32_t*)((s1) + 0xbb8) = a2;                            // 0x00602dc8: sw $a2, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00602dcc: sb $a1, 8($s1)
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00602dd0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00602dd4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602dd8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602ddc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602de0: b 0x6039a0
    v0 = 1;                                                     // 0x00602de4: addiu $v0, $zero, 1
label_0x602de8:
    v1 = *(uint8_t*)((s1) + 0xbb2);                             // 0x00602de8: lbu $v1, 0xbb2($s1)
    v0 = 2;                                                     // 0x00602dec: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x602e20;                          // 0x00602df0: bne $v1, $v0, 0x602e20
    /* nop */                                                   // 0x00602df4: nop 
    v1 = 1;                                                     // 0x00602df8: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x00602dfc: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602e00: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602e04: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602e08: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602e0c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602e10: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602e14: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602e18: b 0x6039a0
    v0 = 1;                                                     // 0x00602e1c: addiu $v0, $zero, 1
label_0x602e20:
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x00602e20: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x602e7c;                           // 0x00602e24: bnez $v0, 0x602e7c
    /* nop */                                                   // 0x00602e28: nop 
    func_001afb10();  // 1afb10                                 // 0x00602e2c: jal 0x1afb10
    /* nop */                                                   // 0x00602e30: nop 
    v1 = 1;                                                     // 0x00602e34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x602e7c;                          // 0x00602e38: bne $v0, $v1, 0x602e7c
    /* nop */                                                   // 0x00602e3c: nop 
    v0 = *(uint8_t*)((s1) + 0xbb4);                             // 0x00602e40: lbu $v0, 0xbb4($s1)
    if (v0 == 0) goto label_0x602e7c;                           // 0x00602e44: beqz $v0, 0x602e7c
    /* nop */                                                   // 0x00602e48: nop 
    v0 = *(uint16_t*)((s1) + 0x10d6);                           // 0x00602e4c: lhu $v0, 0x10d6($s1)
    if (v0 != 0) goto label_0x602e7c;                           // 0x00602e50: bnez $v0, 0x602e7c
    /* nop */                                                   // 0x00602e54: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602e58: sb $v1, 8($s1)
    v0 = 0xa2;                                                  // 0x00602e5c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602e60: sb $v0, 9($s1)
    a0 = s1;                                                    // 0x00602e64: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602e68: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602e6c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602e70: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602e74: b 0x6039a0
    v0 = 1;                                                     // 0x00602e78: addiu $v0, $zero, 1
label_0x602e7c:
    a0 = *(int32_t*)((s1) + 0xf88);                             // 0x00602e7c: lw $a0, 0xf88($s1)
    v0 = a0 & 0x20;                                             // 0x00602e80: andi $v0, $a0, 0x20
    if (v0 == 0) goto label_0x602eb4;                           // 0x00602e84: beqz $v0, 0x602eb4
    /* nop */                                                   // 0x00602e88: nop 
    v1 = 1;                                                     // 0x00602e8c: addiu $v1, $zero, 1
    v0 = 0xb5;                                                  // 0x00602e90: addiu $v0, $zero, 0xb5
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602e94: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602e98: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602e9c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602ea0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602ea4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602ea8: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602eac: b 0x6039a0
    v0 = 1;                                                     // 0x00602eb0: addiu $v0, $zero, 1
label_0x602eb4:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00602eb4: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00602eb8: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x602efc;                          // 0x00602ebc: bne $v1, $v0, 0x602efc
    v0 = a0 & 0x10;                                             // 0x00602ec0: andi $v0, $a0, 0x10
    v0 = a0 & 0x400;                                            // 0x00602ec4: andi $v0, $a0, 0x400
    if (v0 == 0) goto label_0x602ef8;                           // 0x00602ec8: beqz $v0, 0x602ef8
    /* nop */                                                   // 0x00602ecc: nop 
    v1 = 2;                                                     // 0x00602ed0: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00602ed4: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602ed8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602edc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602ee0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602ee4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602ee8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602eec: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602ef0: b 0x6039a0
    v0 = 1;                                                     // 0x00602ef4: addiu $v0, $zero, 1
label_0x602ef8:
    v0 = a0 & 0x10;                                             // 0x00602ef8: andi $v0, $a0, 0x10
label_0x602efc:
    if (v0 == 0) goto label_0x602f2c;                           // 0x00602efc: beqz $v0, 0x602f2c
    /* nop */                                                   // 0x00602f00: nop 
    v1 = 1;                                                     // 0x00602f04: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x00602f08: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602f0c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602f10: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602f14: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602f18: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602f1c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602f20: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602f24: b 0x6039a0
    v0 = 1;                                                     // 0x00602f28: addiu $v0, $zero, 1
label_0x602f2c:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00602f2c: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x00602f30: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x602f68;                           // 0x00602f34: beqz $v0, 0x602f68
    v0 = v1 & 2;                                                // 0x00602f38: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x00602f3c: addiu $v1, $zero, 1
    v0 = 0x9b;                                                  // 0x00602f40: addiu $v0, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602f44: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602f48: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602f4c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602f50: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602f54: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602f58: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602f5c: b 0x6039a0
    v0 = 1;                                                     // 0x00602f60: addiu $v0, $zero, 1
    v0 = v1 & 2;                                                // 0x00602f64: andi $v0, $v1, 2
label_0x602f68:
    if (v0 == 0) goto label_0x602f9c;                           // 0x00602f68: beqz $v0, 0x602f9c
    v0 = v1 & 8;                                                // 0x00602f6c: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x00602f70: addiu $v1, $zero, 1
    v0 = 0x9e;                                                  // 0x00602f74: addiu $v0, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602f78: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602f7c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602f80: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602f84: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602f88: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602f8c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602f90: b 0x6039a0
    v0 = 1;                                                     // 0x00602f94: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x00602f98: andi $v0, $v1, 8
label_0x602f9c:
    if (v0 == 0) goto label_0x602fd0;                           // 0x00602f9c: beqz $v0, 0x602fd0
    v0 = v1 & 4;                                                // 0x00602fa0: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x00602fa4: addiu $v1, $zero, 1
    v0 = 0x99;                                                  // 0x00602fa8: addiu $v0, $zero, 0x99
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602fac: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602fb0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602fb4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602fb8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602fbc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602fc0: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602fc4: b 0x6039a0
    v0 = 1;                                                     // 0x00602fc8: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x00602fcc: andi $v0, $v1, 4
label_0x602fd0:
    if (v0 == 0) goto label_0x60399c;                           // 0x00602fd0: beqz $v0, 0x60399c
    /* nop */                                                   // 0x00602fd4: nop 
    v1 = 1;                                                     // 0x00602fd8: addiu $v1, $zero, 1
    v0 = 0x9a;                                                  // 0x00602fdc: addiu $v0, $zero, 0x9a
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00602fe0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00602fe4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00602fe8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00602fec: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00602ff0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00602ff4: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00602ff8: b 0x6039a0
    v0 = 1;                                                     // 0x00602ffc: addiu $v0, $zero, 1
label_0x603000:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00603000: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00603004: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x603048;                          // 0x00603008: bne $v1, $v0, 0x603048
    /* nop */                                                   // 0x0060300c: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603010: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x00603014: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x603048;                           // 0x00603018: beqz $v0, 0x603048
    /* nop */                                                   // 0x0060301c: nop 
    v1 = 2;                                                     // 0x00603020: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00603024: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603028: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060302c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603030: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603034: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603038: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060303c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603040: b 0x6039a0
    v0 = 1;                                                     // 0x00603044: addiu $v0, $zero, 1
label_0x603048:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603048: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x0060304c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x603080;                           // 0x00603050: beqz $v0, 0x603080
    /* nop */                                                   // 0x00603054: nop 
    v1 = 1;                                                     // 0x00603058: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x0060305c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603060: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603064: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603068: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060306c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603070: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603074: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603078: b 0x6039a0
    v0 = 1;                                                     // 0x0060307c: addiu $v0, $zero, 1
label_0x603080:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00603080: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x00603084: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6030bc;                           // 0x00603088: beqz $v0, 0x6030bc
    v0 = v1 & 2;                                                // 0x0060308c: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x00603090: addiu $v1, $zero, 1
    v0 = 0x9b;                                                  // 0x00603094: addiu $v0, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603098: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060309c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006030a0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006030a4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006030a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006030ac: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006030b0: b 0x6039a0
    v0 = 1;                                                     // 0x006030b4: addiu $v0, $zero, 1
    v0 = v1 & 2;                                                // 0x006030b8: andi $v0, $v1, 2
label_0x6030bc:
    if (v0 == 0) goto label_0x6030f0;                           // 0x006030bc: beqz $v0, 0x6030f0
    v0 = v1 & 8;                                                // 0x006030c0: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x006030c4: addiu $v1, $zero, 1
    v0 = 0x9e;                                                  // 0x006030c8: addiu $v0, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006030cc: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006030d0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006030d4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006030d8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006030dc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006030e0: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006030e4: b 0x6039a0
    v0 = 1;                                                     // 0x006030e8: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x006030ec: andi $v0, $v1, 8
label_0x6030f0:
    if (v0 != 0) goto label_0x60399c;                           // 0x006030f0: bnez $v0, 0x60399c
    /* nop */                                                   // 0x006030f4: nop 
    v1 = 1;                                                     // 0x006030f8: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x006030fc: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603100: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603104: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603108: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060310c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603110: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603114: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603118: b 0x6039a0
    v0 = 1;                                                     // 0x0060311c: addiu $v0, $zero, 1
label_0x603120:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00603120: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00603124: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x603168;                          // 0x00603128: bne $v1, $v0, 0x603168
    /* nop */                                                   // 0x0060312c: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603130: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x00603134: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x603168;                           // 0x00603138: beqz $v0, 0x603168
    /* nop */                                                   // 0x0060313c: nop 
    v1 = 2;                                                     // 0x00603140: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00603144: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603148: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060314c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603150: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603154: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603158: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060315c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603160: b 0x6039a0
    v0 = 1;                                                     // 0x00603164: addiu $v0, $zero, 1
label_0x603168:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603168: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x0060316c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6031a0;                           // 0x00603170: beqz $v0, 0x6031a0
    /* nop */                                                   // 0x00603174: nop 
    v1 = 1;                                                     // 0x00603178: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x0060317c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603180: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603184: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603188: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060318c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603190: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603194: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603198: b 0x6039a0
    v0 = 1;                                                     // 0x0060319c: addiu $v0, $zero, 1
label_0x6031a0:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x006031a0: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x006031a4: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6031dc;                           // 0x006031a8: beqz $v0, 0x6031dc
    v0 = v1 & 2;                                                // 0x006031ac: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x006031b0: addiu $v1, $zero, 1
    v0 = 0x9b;                                                  // 0x006031b4: addiu $v0, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006031b8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006031bc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006031c0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006031c4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006031c8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006031cc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006031d0: b 0x6039a0
    v0 = 1;                                                     // 0x006031d4: addiu $v0, $zero, 1
    v0 = v1 & 2;                                                // 0x006031d8: andi $v0, $v1, 2
label_0x6031dc:
    if (v0 == 0) goto label_0x603210;                           // 0x006031dc: beqz $v0, 0x603210
    v0 = v1 & 4;                                                // 0x006031e0: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x006031e4: addiu $v1, $zero, 1
    v0 = 0x9e;                                                  // 0x006031e8: addiu $v0, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006031ec: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006031f0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006031f4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006031f8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006031fc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603200: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603204: b 0x6039a0
    v0 = 1;                                                     // 0x00603208: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x0060320c: andi $v0, $v1, 4
label_0x603210:
    if (v0 != 0) goto label_0x60399c;                           // 0x00603210: bnez $v0, 0x60399c
    /* nop */                                                   // 0x00603214: nop 
    v1 = 1;                                                     // 0x00603218: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x0060321c: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603220: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603224: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603228: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060322c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603230: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603234: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603238: b 0x6039a0
    v0 = 1;                                                     // 0x0060323c: addiu $v0, $zero, 1
label_0x603240:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00603240: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00603244: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x603288;                          // 0x00603248: bne $v1, $v0, 0x603288
    /* nop */                                                   // 0x0060324c: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603250: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x00603254: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x603288;                           // 0x00603258: beqz $v0, 0x603288
    /* nop */                                                   // 0x0060325c: nop 
    v1 = 2;                                                     // 0x00603260: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00603264: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603268: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060326c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603270: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603274: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603278: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060327c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603280: b 0x6039a0
    v0 = 1;                                                     // 0x00603284: addiu $v0, $zero, 1
label_0x603288:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603288: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x0060328c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6032c0;                           // 0x00603290: beqz $v0, 0x6032c0
    /* nop */                                                   // 0x00603294: nop 
    v1 = 1;                                                     // 0x00603298: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x0060329c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006032a0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006032a4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006032a8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006032ac: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006032b0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006032b4: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006032b8: b 0x6039a0
    v0 = 1;                                                     // 0x006032bc: addiu $v0, $zero, 1
label_0x6032c0:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x006032c0: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x006032c4: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x6032fc;                           // 0x006032c8: bnez $v0, 0x6032fc
    v0 = v1 & 8;                                                // 0x006032cc: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x006032d0: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x006032d4: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006032d8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006032dc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006032e0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006032e4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006032e8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006032ec: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006032f0: b 0x6039a0
    v0 = 1;                                                     // 0x006032f4: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x006032f8: andi $v0, $v1, 8
label_0x6032fc:
    if (v0 == 0) goto label_0x603334;                           // 0x006032fc: beqz $v0, 0x603334
    v0 = v1 & 4;                                                // 0x00603300: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00603304: addiu $v0, $zero, 1
    v1 = 0x9c;                                                  // 0x00603308: addiu $v1, $zero, 0x9c
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060330c: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603310: move $a0, $s1
    v0 = 2;                                                     // 0x00603314: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603318: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060331c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603320: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603324: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603328: b 0x6039a0
    v0 = 1;                                                     // 0x0060332c: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x00603330: andi $v0, $v1, 4
label_0x603334:
    if (v0 == 0) goto label_0x60399c;                           // 0x00603334: beqz $v0, 0x60399c
    /* nop */                                                   // 0x00603338: nop 
    v0 = 1;                                                     // 0x0060333c: addiu $v0, $zero, 1
    v1 = 0x9d;                                                  // 0x00603340: addiu $v1, $zero, 0x9d
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00603344: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603348: move $a0, $s1
    v0 = 2;                                                     // 0x0060334c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603350: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00603354: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603358: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060335c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603360: b 0x6039a0
    v0 = 1;                                                     // 0x00603364: addiu $v0, $zero, 1
label_0x603368:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00603368: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x0060336c: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6033b0;                          // 0x00603370: bne $v1, $v0, 0x6033b0
    /* nop */                                                   // 0x00603374: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603378: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x0060337c: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6033b0;                           // 0x00603380: beqz $v0, 0x6033b0
    /* nop */                                                   // 0x00603384: nop 
    v1 = 2;                                                     // 0x00603388: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x0060338c: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603390: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603394: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603398: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060339c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006033a0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006033a4: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006033a8: b 0x6039a0
    v0 = 1;                                                     // 0x006033ac: addiu $v0, $zero, 1
label_0x6033b0:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006033b0: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x006033b4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6033e8;                           // 0x006033b8: beqz $v0, 0x6033e8
    /* nop */                                                   // 0x006033bc: nop 
    v1 = 1;                                                     // 0x006033c0: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x006033c4: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006033c8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006033cc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006033d0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006033d4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006033d8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006033dc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006033e0: b 0x6039a0
    v0 = 1;                                                     // 0x006033e4: addiu $v0, $zero, 1
label_0x6033e8:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x006033e8: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x006033ec: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x603424;                           // 0x006033f0: bnez $v0, 0x603424
    v0 = v1 & 2;                                                // 0x006033f4: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x006033f8: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x006033fc: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603400: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603404: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603408: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060340c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603410: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603414: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603418: b 0x6039a0
    v0 = 1;                                                     // 0x0060341c: addiu $v0, $zero, 1
    v0 = v1 & 2;                                                // 0x00603420: andi $v0, $v1, 2
label_0x603424:
    if (v0 == 0) goto label_0x603458;                           // 0x00603424: beqz $v0, 0x603458
    v0 = v1 & 8;                                                // 0x00603428: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x0060342c: addiu $v1, $zero, 1
    v0 = 0x9e;                                                  // 0x00603430: addiu $v0, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603434: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603438: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0060343c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603440: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603444: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603448: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x0060344c: b 0x6039a0
    v0 = 1;                                                     // 0x00603450: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x00603454: andi $v0, $v1, 8
label_0x603458:
    if (v0 != 0) goto label_0x60399c;                           // 0x00603458: bnez $v0, 0x60399c
    /* nop */                                                   // 0x0060345c: nop 
    v0 = 1;                                                     // 0x00603460: addiu $v0, $zero, 1
    v1 = 0x9b;                                                  // 0x00603464: addiu $v1, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00603468: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x0060346c: move $a0, $s1
    v0 = 2;                                                     // 0x00603470: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603474: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00603478: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060347c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603480: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603484: b 0x6039a0
    v0 = 1;                                                     // 0x00603488: addiu $v0, $zero, 1
label_0x60348c:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0060348c: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00603490: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6034d4;                          // 0x00603494: bne $v1, $v0, 0x6034d4
    /* nop */                                                   // 0x00603498: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x0060349c: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x006034a0: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6034d4;                           // 0x006034a4: beqz $v0, 0x6034d4
    /* nop */                                                   // 0x006034a8: nop 
    v1 = 2;                                                     // 0x006034ac: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x006034b0: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006034b4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006034b8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006034bc: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006034c0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006034c4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006034c8: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006034cc: b 0x6039a0
    v0 = 1;                                                     // 0x006034d0: addiu $v0, $zero, 1
label_0x6034d4:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006034d4: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x006034d8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x60350c;                           // 0x006034dc: beqz $v0, 0x60350c
    /* nop */                                                   // 0x006034e0: nop 
    v1 = 1;                                                     // 0x006034e4: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x006034e8: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006034ec: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006034f0: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006034f4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006034f8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006034fc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603500: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603504: b 0x6039a0
    v0 = 1;                                                     // 0x00603508: addiu $v0, $zero, 1
label_0x60350c:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x0060350c: lw $v1, 0xf90($s1)
    v0 = v1 & 1;                                                // 0x00603510: andi $v0, $v1, 1
    if (v0 != 0) goto label_0x603548;                           // 0x00603514: bnez $v0, 0x603548
    v0 = v1 & 2;                                                // 0x00603518: andi $v0, $v1, 2
    v1 = 1;                                                     // 0x0060351c: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x00603520: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603524: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603528: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0060352c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603530: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603534: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603538: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x0060353c: b 0x6039a0
    v0 = 1;                                                     // 0x00603540: addiu $v0, $zero, 1
    v0 = v1 & 2;                                                // 0x00603544: andi $v0, $v1, 2
label_0x603548:
    if (v0 == 0) goto label_0x60357c;                           // 0x00603548: beqz $v0, 0x60357c
    v0 = v1 & 4;                                                // 0x0060354c: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x00603550: addiu $v1, $zero, 1
    v0 = 0x9e;                                                  // 0x00603554: addiu $v0, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603558: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060355c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603560: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603564: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603568: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060356c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603570: b 0x6039a0
    v0 = 1;                                                     // 0x00603574: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x00603578: andi $v0, $v1, 4
label_0x60357c:
    if (v0 != 0) goto label_0x60399c;                           // 0x0060357c: bnez $v0, 0x60399c
    /* nop */                                                   // 0x00603580: nop 
    v0 = 1;                                                     // 0x00603584: addiu $v0, $zero, 1
    v1 = 0x9b;                                                  // 0x00603588: addiu $v1, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060358c: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603590: move $a0, $s1
    v0 = 2;                                                     // 0x00603594: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603598: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060359c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006035a0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006035a4: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006035a8: b 0x6039a0
    v0 = 1;                                                     // 0x006035ac: addiu $v0, $zero, 1
label_0x6035b0:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006035b0: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x006035b4: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6035f8;                          // 0x006035b8: bne $v1, $v0, 0x6035f8
    /* nop */                                                   // 0x006035bc: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006035c0: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x006035c4: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x6035f8;                           // 0x006035c8: beqz $v0, 0x6035f8
    /* nop */                                                   // 0x006035cc: nop 
    v1 = 2;                                                     // 0x006035d0: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x006035d4: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006035d8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006035dc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006035e0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006035e4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006035e8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006035ec: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006035f0: b 0x6039a0
    v0 = 1;                                                     // 0x006035f4: addiu $v0, $zero, 1
label_0x6035f8:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006035f8: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x006035fc: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x603630;                           // 0x00603600: beqz $v0, 0x603630
    /* nop */                                                   // 0x00603604: nop 
    v1 = 1;                                                     // 0x00603608: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x0060360c: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603610: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603614: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603618: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060361c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603620: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603624: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603628: b 0x6039a0
    v0 = 1;                                                     // 0x0060362c: addiu $v0, $zero, 1
label_0x603630:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00603630: lw $v1, 0xf90($s1)
    v0 = v1 & 2;                                                // 0x00603634: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x60366c;                           // 0x00603638: bnez $v0, 0x60366c
    v0 = v1 & 8;                                                // 0x0060363c: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x00603640: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x00603644: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603648: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060364c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603650: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603654: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603658: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060365c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603660: b 0x6039a0
    v0 = 1;                                                     // 0x00603664: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x00603668: andi $v0, $v1, 8
label_0x60366c:
    if (v0 == 0) goto label_0x6036a4;                           // 0x0060366c: beqz $v0, 0x6036a4
    v0 = v1 & 4;                                                // 0x00603670: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00603674: addiu $v0, $zero, 1
    v1 = 0x9f;                                                  // 0x00603678: addiu $v1, $zero, 0x9f
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060367c: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603680: move $a0, $s1
    v0 = 2;                                                     // 0x00603684: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603688: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060368c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603690: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603694: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603698: b 0x6039a0
    v0 = 1;                                                     // 0x0060369c: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x006036a0: andi $v0, $v1, 4
label_0x6036a4:
    if (v0 == 0) goto label_0x60399c;                           // 0x006036a4: beqz $v0, 0x60399c
    /* nop */                                                   // 0x006036a8: nop 
    v0 = 1;                                                     // 0x006036ac: addiu $v0, $zero, 1
    v1 = 0xa0;                                                  // 0x006036b0: addiu $v1, $zero, 0xa0
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006036b4: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x006036b8: move $a0, $s1
    v0 = 2;                                                     // 0x006036bc: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006036c0: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006036c4: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006036c8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006036cc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006036d0: b 0x6039a0
    v0 = 1;                                                     // 0x006036d4: addiu $v0, $zero, 1
label_0x6036d8:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006036d8: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x006036dc: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x603720;                          // 0x006036e0: bne $v1, $v0, 0x603720
    /* nop */                                                   // 0x006036e4: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x006036e8: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x006036ec: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x603720;                           // 0x006036f0: beqz $v0, 0x603720
    /* nop */                                                   // 0x006036f4: nop 
    v1 = 2;                                                     // 0x006036f8: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x006036fc: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603700: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603704: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603708: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060370c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603710: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603714: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603718: b 0x6039a0
    v0 = 1;                                                     // 0x0060371c: addiu $v0, $zero, 1
label_0x603720:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603720: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x00603724: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x603758;                           // 0x00603728: beqz $v0, 0x603758
    /* nop */                                                   // 0x0060372c: nop 
    v1 = 1;                                                     // 0x00603730: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x00603734: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603738: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060373c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603740: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603744: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603748: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060374c: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603750: b 0x6039a0
    v0 = 1;                                                     // 0x00603754: addiu $v0, $zero, 1
label_0x603758:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x00603758: lw $v1, 0xf90($s1)
    v0 = v1 & 2;                                                // 0x0060375c: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x603794;                           // 0x00603760: bnez $v0, 0x603794
    v0 = v1 & 1;                                                // 0x00603764: andi $v0, $v1, 1
    v1 = 1;                                                     // 0x00603768: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x0060376c: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603770: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603774: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603778: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060377c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603780: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603784: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603788: b 0x6039a0
    v0 = 1;                                                     // 0x0060378c: addiu $v0, $zero, 1
    v0 = v1 & 1;                                                // 0x00603790: andi $v0, $v1, 1
label_0x603794:
    if (v0 == 0) goto label_0x6037c8;                           // 0x00603794: beqz $v0, 0x6037c8
    v0 = v1 & 8;                                                // 0x00603798: andi $v0, $v1, 8
    v1 = 1;                                                     // 0x0060379c: addiu $v1, $zero, 1
    v0 = 0x9b;                                                  // 0x006037a0: addiu $v0, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006037a4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006037a8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006037ac: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006037b0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006037b4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006037b8: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006037bc: b 0x6039a0
    v0 = 1;                                                     // 0x006037c0: addiu $v0, $zero, 1
    v0 = v1 & 8;                                                // 0x006037c4: andi $v0, $v1, 8
label_0x6037c8:
    if (v0 != 0) goto label_0x60399c;                           // 0x006037c8: bnez $v0, 0x60399c
    /* nop */                                                   // 0x006037cc: nop 
    v0 = 1;                                                     // 0x006037d0: addiu $v0, $zero, 1
    v1 = 0x9e;                                                  // 0x006037d4: addiu $v1, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006037d8: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x006037dc: move $a0, $s1
    v0 = 2;                                                     // 0x006037e0: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x006037e4: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006037e8: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006037ec: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006037f0: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006037f4: b 0x6039a0
    v0 = 1;                                                     // 0x006037f8: addiu $v0, $zero, 1
label_0x6037fc:
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x006037fc: lbu $v1, 0xbb0($s1)
    v0 = 7;                                                     // 0x00603800: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x603844;                          // 0x00603804: bne $v1, $v0, 0x603844
    /* nop */                                                   // 0x00603808: nop 
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x0060380c: lw $v0, 0xf88($s1)
    v0 = v0 & 0x400;                                            // 0x00603810: andi $v0, $v0, 0x400
    if (v0 == 0) goto label_0x603844;                           // 0x00603814: beqz $v0, 0x603844
    /* nop */                                                   // 0x00603818: nop 
    v1 = 2;                                                     // 0x0060381c: addiu $v1, $zero, 2
    v0 = 0x25;                                                  // 0x00603820: addiu $v0, $zero, 0x25
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603824: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603828: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0060382c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603830: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603834: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603838: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x0060383c: b 0x6039a0
    v0 = 1;                                                     // 0x00603840: addiu $v0, $zero, 1
label_0x603844:
    v0 = *(int32_t*)((s1) + 0xf88);                             // 0x00603844: lw $v0, 0xf88($s1)
    v0 = v0 & 0x10;                                             // 0x00603848: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x60387c;                           // 0x0060384c: beqz $v0, 0x60387c
    /* nop */                                                   // 0x00603850: nop 
    v1 = 1;                                                     // 0x00603854: addiu $v1, $zero, 1
    v0 = 0xa2;                                                  // 0x00603858: addiu $v0, $zero, 0xa2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0060385c: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603860: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00603864: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00603868: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060386c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603870: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603874: b 0x6039a0
    v0 = 1;                                                     // 0x00603878: addiu $v0, $zero, 1
label_0x60387c:
    v1 = *(int32_t*)((s1) + 0xf90);                             // 0x0060387c: lw $v1, 0xf90($s1)
    v0 = v1 & 2;                                                // 0x00603880: andi $v0, $v1, 2
    if (v0 != 0) goto label_0x6038b8;                           // 0x00603884: bnez $v0, 0x6038b8
    v0 = v1 & 1;                                                // 0x00603888: andi $v0, $v1, 1
    v1 = 1;                                                     // 0x0060388c: addiu $v1, $zero, 1
    v0 = 0x98;                                                  // 0x00603890: addiu $v0, $zero, 0x98
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00603894: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00603898: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0060389c: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006038a0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006038a4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006038a8: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006038ac: b 0x6039a0
    v0 = 1;                                                     // 0x006038b0: addiu $v0, $zero, 1
    v0 = v1 & 1;                                                // 0x006038b4: andi $v0, $v1, 1
label_0x6038b8:
    if (v0 == 0) goto label_0x6038ec;                           // 0x006038b8: beqz $v0, 0x6038ec
    v0 = v1 & 4;                                                // 0x006038bc: andi $v0, $v1, 4
    v1 = 1;                                                     // 0x006038c0: addiu $v1, $zero, 1
    v0 = 0x9b;                                                  // 0x006038c4: addiu $v0, $zero, 0x9b
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006038c8: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006038cc: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006038d0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006038d4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006038d8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006038dc: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x006038e0: b 0x6039a0
    v0 = 1;                                                     // 0x006038e4: addiu $v0, $zero, 1
    v0 = v1 & 4;                                                // 0x006038e8: andi $v0, $v1, 4
label_0x6038ec:
    if (v0 != 0) goto label_0x60399c;                           // 0x006038ec: bnez $v0, 0x60399c
    /* nop */                                                   // 0x006038f0: nop 
    v0 = 1;                                                     // 0x006038f4: addiu $v0, $zero, 1
    v1 = 0x9e;                                                  // 0x006038f8: addiu $v1, $zero, 0x9e
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006038fc: sb $v0, 8($s1)
    a0 = s1;                                                    // 0x00603900: move $a0, $s1
    v0 = 2;                                                     // 0x00603904: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x00603908: sb $v1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060390c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603910: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603914: sb $zero, 0xb($s1)
    goto label_0x6039a0;                                        // 0x00603918: b 0x6039a0
    v0 = 1;                                                     // 0x0060391c: addiu $v0, $zero, 1
label_0x603920:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00603920: lbu $v1, 0xa($s1)
    v0 = 3;                                                     // 0x00603924: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x60393c;                          // 0x00603928: beq $v1, $v0, 0x60393c
    a0 = s1;                                                    // 0x0060392c: move $a0, $s1
    goto label_0x60399c;                                        // 0x00603930: b 0x60399c
    /* nop */                                                   // 0x00603934: nop 
    a0 = s1;                                                    // 0x00603938: move $a0, $s1
label_0x60393c:
    func_00624020();  // 624020                                 // 0x0060393c: jal 0x624020
    /* nop */                                                   // 0x00603940: nop 
    if (v0 == 0) goto label_0x60399c;                           // 0x00603944: beqz $v0, 0x60399c
    /* nop */                                                   // 0x00603948: nop 
    goto label_0x6039a0;                                        // 0x0060394c: b 0x6039a0
    v0 = 1;                                                     // 0x00603950: addiu $v0, $zero, 1
label_0x603954:
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00603954: lbu $v1, 0xa($s1)
    v0 = 3;                                                     // 0x00603958: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x603970;                          // 0x0060395c: beq $v1, $v0, 0x603970
    v0 = 1;                                                     // 0x00603960: addiu $v0, $zero, 1
    goto label_0x60399c;                                        // 0x00603964: b 0x60399c
    /* nop */                                                   // 0x00603968: nop 
    v0 = 1;                                                     // 0x0060396c: addiu $v0, $zero, 1
label_0x603970:
    a0 = s1;                                                    // 0x00603970: move $a0, $s1
    *(uint8_t*)((s1) + 0xab8) = v0;                             // 0x00603974: sb $v0, 0xab8($s1)
    func_00623c40();  // 623c40                                 // 0x00603978: jal 0x623c40
    a1 = 0;                                                     // 0x0060397c: move $a1, $zero
    if (v0 == 0) goto label_0x60399c;                           // 0x00603980: beqz $v0, 0x60399c
    /* nop */                                                   // 0x00603984: nop 
    a0 = s1;                                                    // 0x00603988: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x0060398c: jal 0x65d140
    a1 = 3;                                                     // 0x00603990: addiu $a1, $zero, 3
    goto label_0x6039a0;                                        // 0x00603994: b 0x6039a0
    v0 = 1;                                                     // 0x00603998: addiu $v0, $zero, 1
label_0x60399c:
    v0 = 0;                                                     // 0x0060399c: move $v0, $zero
label_0x6039a0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006039a0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006039a4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006039a8: lq $s0, 0($sp)
    return;                                                     // 0x006039ac: jr $ra
    sp = sp + 0x30;                                             // 0x006039b0: addiu $sp, $sp, 0x30
}