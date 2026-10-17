void func_00651a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00651a50: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00651a54: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00651a58: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00651a5c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00651a60: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00651a64: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00651a68: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00651a6c: sq $s0, 0x10($sp)
    func_0063b190();  // 63b190                                 // 0x00651a70: jal 0x63b190
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00651a74: swc1 $f20, 0($sp)
    v1 = v0 & 0xff;                                             // 0x00651a78: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x00651a7c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x651aa4;                          // 0x00651a80: beq $v1, $v0, 0x651aa4
    /* nop */                                                   // 0x00651a84: nop 
    v0 = 1;                                                     // 0x00651a88: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x651a9c;                          // 0x00651a8c: beq $v1, $v0, 0x651a9c
    /* nop */                                                   // 0x00651a90: nop 
    goto label_0x651b08;                                        // 0x00651a94: b 0x651b08
    a0 = s4;                                                    // 0x00651a98: move $a0, $s4
label_0x651a9c:
    goto label_0x651b04;                                        // 0x00651a9c: b 0x651b04
    *(uint8_t*)((s4) + 0xa) = 0;                                // 0x00651aa0: sb $zero, 0xa($s4)
label_0x651aa4:
    *(uint8_t*)((s4) + 0x54b) = 0;                              // 0x00651aa4: sb $zero, 0x54b($s4)
    v1 = -2;                                                    // 0x00651aa8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s4) + 0x544);                             // 0x00651aac: lh $a1, 0x544($s4)
    v0 = 1;                                                     // 0x00651ab0: addiu $v0, $zero, 1
    a0 = s4;                                                    // 0x00651ab4: move $a0, $s4
    v1 = a1 & v1;                                               // 0x00651ab8: and $v1, $a1, $v1
    *(uint16_t*)((s4) + 0x544) = v1;                            // 0x00651abc: sh $v1, 0x544($s4)
    *(uint8_t*)((s4) + 8) = v0;                                 // 0x00651ac0: sb $v0, 8($s4)
    *(uint8_t*)((s4) + 9) = 0;                                  // 0x00651ac4: sb $zero, 9($s4)
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x00651ac8: sb $v0, 0xa($s4)
    func_0063b140();  // 63b140                                 // 0x00651acc: jal 0x63b140
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x00651ad0: sb $zero, 0xb($s4)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651ad4: mtc1 $zero, $f12
    a0 = s4;                                                    // 0x00651ad8: move $a0, $s4
    a1 = 0x2050;                                                // 0x00651adc: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x00651ae0: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x00651ae4: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00651ae8: jal 0x55efb0
    a0 = s4;                                                    // 0x00651aec: move $a0, $s4
    a0 = s4;                                                    // 0x00651af0: move $a0, $s4
    func_0065d140();  // 65d140                                 // 0x00651af4: jal 0x65d140
    a1 = 1;                                                     // 0x00651af8: addiu $a1, $zero, 1
    goto label_0x65205c;                                        // 0x00651afc: b 0x65205c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00651b00: ld $ra, 0x60($sp)
label_0x651b04:
    a0 = s4;                                                    // 0x00651b04: move $a0, $s4
label_0x651b08:
    func_005c5b30();  // 5c5b30                                 // 0x00651b08: jal 0x5c5b30
    /* nop */                                                   // 0x00651b0c: nop 
    *(uint16_t*)((s4) + 0xcb8) = v0;                            // 0x00651b10: sh $v0, 0xcb8($s4)
    v1 = 0x72 << 16;                                            // 0x00651b14: lui $v1, 0x72
    a2 = *(uint16_t*)((s4) + 0xcb8);                            // 0x00651b18: lhu $a2, 0xcb8($s4)
    a0 = 0x72 << 16;                                            // 0x00651b1c: lui $a0, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00651b20: addiu $v1, $v1, 0x6f90
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x00651b24: addiu $a0, $a0, 0x6f95
    a1 = a2 << 4;                                               // 0x00651b28: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00651b2c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00651b30: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00651b34: addu $v1, $v1, $a1
    a0 = a0 + a1;                                               // 0x00651b38: addu $a0, $a0, $a1
    s3 = *(int32_t*)(v1);                                       // 0x00651b3c: lw $s3, 0($v1)
    s2 = *(uint8_t*)(a0);                                       // 0x00651b40: lbu $s2, 0($a0)
    s0 = s3 & 2;                                                // 0x00651b44: andi $s0, $s3, 2
    if (s0 == 0) goto label_0x651b84;                           // 0x00651b48: beqz $s0, 0x651b84
    s1 = *(uint8_t*)((s4) + 0xbe5);                             // 0x00651b4c: lbu $s1, 0xbe5($s4)
    v1 = *(int16_t*)((s4) + 0xbe0);                             // 0x00651b50: lh $v1, 0xbe0($s4)
    if (v1 != 0) goto label_0x651b68;                           // 0x00651b54: bnez $v1, 0x651b68
    /* nop */                                                   // 0x00651b58: nop 
    v1 = 1;                                                     // 0x00651b5c: addiu $v1, $zero, 1
    goto label_0x651bd8;                                        // 0x00651b60: b 0x651bd8
    *(uint8_t*)((s4) + 0xbe5) = v1;                             // 0x00651b64: sb $v1, 0xbe5($s4)
label_0x651b68:
    if (v1 <= 0) goto label_0x651b78;                           // 0x00651b68: blez $v1, 0x651b78
    /* nop */                                                   // 0x00651b6c: nop 
    goto label_0x651bd8;                                        // 0x00651b70: b 0x651bd8
    *(uint8_t*)((s4) + 0xbe5) = 0;                              // 0x00651b74: sb $zero, 0xbe5($s4)
label_0x651b78:
    v1 = 2;                                                     // 0x00651b78: addiu $v1, $zero, 2
    goto label_0x651bd8;                                        // 0x00651b7c: b 0x651bd8
    *(uint8_t*)((s4) + 0xbe5) = v1;                             // 0x00651b80: sb $v1, 0xbe5($s4)
label_0x651b84:
    v0 = *(int16_t*)((s4) + 0xbe0);                             // 0x00651b84: lh $v0, 0xbe0($s4)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00651b88: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00651b8c: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00651b90: cvt.s.w $f12, $f0
    v1 = 0x1555;                                                // 0x00651b94: addiu $v1, $zero, 0x1555
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00651b98: mtc1 $v1, $f1
    /* nop */                                                   // 0x00651b9c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00651ba0: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00651ba4: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x651bbc;                         // 0x00651ba8: bc1f 0x651bbc
    /* nop */                                                   // 0x00651bac: nop 
    v1 = 1;                                                     // 0x00651bb0: addiu $v1, $zero, 1
    goto label_0x651bd8;                                        // 0x00651bb4: b 0x651bd8
    *(uint8_t*)((s4) + 0xbe5) = v1;                             // 0x00651bb8: sb $v1, 0xbe5($s4)
label_0x651bbc:
    v1 = *(int16_t*)((s4) + 0xbe0);                             // 0x00651bbc: lh $v1, 0xbe0($s4)
    if (v1 <= 0) goto label_0x651bd4;                           // 0x00651bc0: blez $v1, 0x651bd4
    v1 = 2;                                                     // 0x00651bc4: addiu $v1, $zero, 2
    goto label_0x651bd8;                                        // 0x00651bc8: b 0x651bd8
    *(uint8_t*)((s4) + 0xbe5) = 0;                              // 0x00651bcc: sb $zero, 0xbe5($s4)
    v1 = 2;                                                     // 0x00651bd0: addiu $v1, $zero, 2
label_0x651bd4:
    *(uint8_t*)((s4) + 0xbe5) = v1;                             // 0x00651bd4: sb $v1, 0xbe5($s4)
label_0x651bd8:
    a0 = *(uint8_t*)((s4) + 0xa);                               // 0x00651bd8: lbu $a0, 0xa($s4)
    v1 = 0x17;                                                  // 0x00651bdc: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x651f50;                          // 0x00651be0: beq $a0, $v1, 0x651f50
    /* nop */                                                   // 0x00651be4: nop 
    v1 = 0x16;                                                  // 0x00651be8: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x651f20;                          // 0x00651bec: beq $a0, $v1, 0x651f20
    /* nop */                                                   // 0x00651bf0: nop 
    v1 = 0x15;                                                  // 0x00651bf4: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x651ea0;                          // 0x00651bf8: beq $a0, $v1, 0x651ea0
    /* nop */                                                   // 0x00651bfc: nop 
    v1 = 0x14;                                                  // 0x00651c00: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x651d90;                          // 0x00651c04: beq $a0, $v1, 0x651d90
    /* nop */                                                   // 0x00651c08: nop 
    v1 = 0xb;                                                   // 0x00651c0c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x651d0c;                          // 0x00651c10: beq $a0, $v1, 0x651d0c
    /* nop */                                                   // 0x00651c14: nop 
    v1 = 0xa;                                                   // 0x00651c18: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x651c6c;                          // 0x00651c1c: beq $a0, $v1, 0x651c6c
    /* nop */                                                   // 0x00651c20: nop 
    if (a0 == 0) goto label_0x651c34;                           // 0x00651c24: beqz $a0, 0x651c34
    /* nop */                                                   // 0x00651c28: nop 
    goto label_0x651f84;                                        // 0x00651c2c: b 0x651f84
    /* nop */                                                   // 0x00651c30: nop 
label_0x651c34:
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651c34: sb $v1, 0xa($s4)
    v0 = 0x80;                                                  // 0x00651c38: addiu $v0, $zero, 0x80
    *(uint8_t*)((s4) + 0x54b) = v0;                             // 0x00651c3c: sb $v0, 0x54b($s4)
    a0 = s4;                                                    // 0x00651c40: move $a0, $s4
    v0 = 1;                                                     // 0x00651c44: addiu $v0, $zero, 1
    func_0063b170();  // 63b170                                 // 0x00651c48: jal 0x63b170
    *(uint8_t*)((s4) + 0xd14) = v0;                             // 0x00651c4c: sb $v0, 0xd14($s4)
    v1 = 0x3f80 << 16;                                          // 0x00651c50: lui $v1, 0x3f80
    v0 = -0x801;                                                // 0x00651c54: addiu $v0, $zero, -0x801
    *(uint32_t*)((s4) + 0xbc0) = v1;                            // 0x00651c58: sw $v1, 0xbc0($s4)
    v1 = *(int32_t*)((s4) + 0xbbc);                             // 0x00651c5c: lw $v1, 0xbbc($s4)
    v0 = v1 & v0;                                               // 0x00651c60: and $v0, $v1, $v0
    *(uint32_t*)((s4) + 0xbbc) = v0;                            // 0x00651c64: sw $v0, 0xbbc($s4)
    *(uint16_t*)((s4) + 0x520) = 0;                             // 0x00651c68: sh $zero, 0x520($s4)
label_0x651c6c:
    func_0055eff0();  // 55eff0                                 // 0x00651c6c: jal 0x55eff0
    a0 = s4;                                                    // 0x00651c70: move $a0, $s4
    if (s0 == 0) goto label_0x651cb8;                           // 0x00651c74: beqz $s0, 0x651cb8
    v1 = s2 & 0xffff;                                           // 0x00651c78: andi $v1, $s2, 0xffff
    a0 = s4;                                                    // 0x00651c7c: move $a0, $s4
    func_005a7750();  // 5a7750                                 // 0x00651c80: jal 0x5a7750
    a1 = 2;                                                     // 0x00651c84: addiu $a1, $zero, 2
    func_005a8320();  // 5a8320                                 // 0x00651c88: jal 0x5a8320
    a0 = s4;                                                    // 0x00651c8c: move $a0, $s4
    if (v0 == 0) goto label_0x651cf0;                           // 0x00651c90: beqz $v0, 0x651cf0
    a0 = s4;                                                    // 0x00651c94: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651c98: lui $v0, 0x3f80
    a0 = s4;                                                    // 0x00651c9c: move $a0, $s4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651ca0: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x00651ca4: jal 0x55e930
    a1 = 0;                                                     // 0x00651ca8: move $a1, $zero
    goto label_0x651cec;                                        // 0x00651cac: b 0x651cec
    /* nop */                                                   // 0x00651cb0: nop 
    v1 = s2 & 0xffff;                                           // 0x00651cb4: andi $v1, $s2, 0xffff
label_0x651cb8:
    v0 = 0x73 << 16;                                            // 0x00651cb8: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x00651cbc: sll $a0, $v1, 5
    v0 = 0x00732852;  // v0 + 0x2852                            // 0x00651cc0: addiu $v0, $v0, 0x2852
    v1 = *(uint8_t*)((s4) + 0xbe5);                             // 0x00651cc4: lbu $v1, 0xbe5($s4)
    a1 = v0 + a0;                                               // 0x00651cc8: addu $a1, $v0, $a0
    v0 = 0x4120 << 16;                                          // 0x00651ccc: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651cd0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651cd4: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x00651cd8: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x00651cdc: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x00651ce0: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00651ce4: jal 0x5a4bf0
    a0 = s4;                                                    // 0x00651ce8: move $a0, $s4
label_0x651cec:
    a0 = s4;                                                    // 0x00651cec: move $a0, $s4
label_0x651cf0:
    func_0055efb0();  // 55efb0                                 // 0x00651cf0: jal 0x55efb0
    /* nop */                                                   // 0x00651cf4: nop 
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x00651cf8: lbu $v1, 0xa($s4)
    v1 = v1 + 1;                                                // 0x00651cfc: addiu $v1, $v1, 1
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651d00: sb $v1, 0xa($s4)
    goto label_0x651f84;                                        // 0x00651d04: b 0x651f84
    *(uint8_t*)((s4) + 0xb) = 0;                                // 0x00651d08: sb $zero, 0xb($s4)
label_0x651d0c:
    if (s0 == 0) goto label_0x651d44;                           // 0x00651d0c: beqz $s0, 0x651d44
    v0 = 0x3f80 << 16;                                          // 0x00651d10: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x00651d14: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651d18: mtc1 $v0, $f12
    func_005a7b90();  // 5a7b90                                 // 0x00651d1c: jal 0x5a7b90
    a0 = s4;                                                    // 0x00651d20: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651d24: lui $v0, 0x3f80
    a0 = s4;                                                    // 0x00651d28: move $a0, $s4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651d2c: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x00651d30: jal 0x55e930
    a1 = 0;                                                     // 0x00651d34: move $a1, $zero
    goto label_0x651d54;                                        // 0x00651d38: b 0x651d54
    a0 = s4;                                                    // 0x00651d3c: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651d40: lui $v0, 0x3f80
label_0x651d44:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651d44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00651d48: jal 0x55eb00
    a0 = s4;                                                    // 0x00651d4c: move $a0, $s4
    a0 = s4;                                                    // 0x00651d50: move $a0, $s4
label_0x651d54:
    func_00557820();  // 557820                                 // 0x00651d54: jal 0x557820
    /* nop */                                                   // 0x00651d58: nop 
    func_005a8320();  // 5a8320                                 // 0x00651d5c: jal 0x5a8320
    a0 = s4;                                                    // 0x00651d60: move $a0, $s4
    func_00557760();  // 557760                                 // 0x00651d64: jal 0x557760
    a0 = s4;                                                    // 0x00651d68: move $a0, $s4
    func_005a8840();  // 5a8840                                 // 0x00651d6c: jal 0x5a8840
    a0 = s4;                                                    // 0x00651d70: move $a0, $s4
    a0 = *(uint8_t*)((s4) + 0xbe5);                             // 0x00651d74: lbu $a0, 0xbe5($s4)
    v1 = s1 & 0xff;                                             // 0x00651d78: andi $v1, $s1, 0xff
    if (a0 == v1) goto label_0x652058;                          // 0x00651d7c: beq $a0, $v1, 0x652058
    /* nop */                                                   // 0x00651d80: nop 
    v1 = 0xa;                                                   // 0x00651d84: addiu $v1, $zero, 0xa
    goto label_0x651f84;                                        // 0x00651d88: b 0x651f84
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651d8c: sb $v1, 0xa($s4)
label_0x651d90:
    a0 = *(uint8_t*)((s4) + 0xc8c);                             // 0x00651d90: lbu $a0, 0xc8c($s4)
    v0 = 0x39 << 16;                                            // 0x00651d94: lui $v0, 0x39
    v0 = 0x00397b64;  // v0 + 0x7b64                            // 0x00651d98: addiu $v0, $v0, 0x7b64
    v1 = a0 << 4;                                               // 0x00651d9c: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00651da0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00651da4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00651da8: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00651dac: lh $v0, 0($v0)
    if (v0 != 0) goto label_0x651df8;                           // 0x00651db0: bnez $v0, 0x651df8
    v0 = 4;                                                     // 0x00651db4: addiu $v0, $zero, 4
    at = 0x49 << 16;                                            // 0x00651db8: lui $at, 0x49
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x00651dbc: lbu $v1, 3($s4)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00651dc0: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x651de0;                          // 0x00651dc4: beq $v1, $v0, 0x651de0
    a0 = s4;                                                    // 0x00651dc8: move $a0, $s4
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x00651dcc: lbu $v1, 2($s4)
    v0 = 1;                                                     // 0x00651dd0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x651df4;                          // 0x00651dd4: bne $v1, $v0, 0x651df4
    /* nop */                                                   // 0x00651dd8: nop 
    a0 = s4;                                                    // 0x00651ddc: move $a0, $s4
label_0x651de0:
    func_001b84b0();  // 1b84b0                                 // 0x00651de0: jal 0x1b84b0
    a1 = 1;                                                     // 0x00651de4: addiu $a1, $zero, 1
    v1 = 0xa;                                                   // 0x00651de8: addiu $v1, $zero, 0xa
    goto label_0x652058;                                        // 0x00651dec: b 0x652058
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651df0: sb $v1, 0xa($s4)
label_0x651df4:
    v0 = 4;                                                     // 0x00651df4: addiu $v0, $zero, 4
label_0x651df8:
    if (s0 == 0) goto label_0x651e3c;                           // 0x00651df8: beqz $s0, 0x651e3c
    *(uint8_t*)((s4) + 0xd14) = v0;                             // 0x00651dfc: sb $v0, 0xd14($s4)
    a0 = s4;                                                    // 0x00651e00: move $a0, $s4
    func_005a7750();  // 5a7750                                 // 0x00651e04: jal 0x5a7750
    a1 = 1;                                                     // 0x00651e08: addiu $a1, $zero, 1
    v0 = s3 & 8;                                                // 0x00651e0c: andi $v0, $s3, 8
    if (v0 == 0) goto label_0x651e24;                           // 0x00651e10: beqz $v0, 0x651e24
    v0 = 0x3f80 << 16;                                          // 0x00651e14: lui $v0, 0x3f80
    func_0055efb0();  // 55efb0                                 // 0x00651e18: jal 0x55efb0
    a0 = s4;                                                    // 0x00651e1c: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651e20: lui $v0, 0x3f80
label_0x651e24:
    a0 = s4;                                                    // 0x00651e24: move $a0, $s4
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651e28: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x00651e2c: jal 0x55e930
    a1 = 0;                                                     // 0x00651e30: move $a1, $zero
    goto label_0x651e78;                                        // 0x00651e34: b 0x651e78
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00651e38: lw $v1, 0xbb8($s4)
label_0x651e3c:
    v1 = s2 & 0xffff;                                           // 0x00651e3c: andi $v1, $s2, 0xffff
    v0 = 0x73 << 16;                                            // 0x00651e40: lui $v0, 0x73
    a0 = v1 << 5;                                               // 0x00651e44: sll $a0, $v1, 5
    v0 = 0x00732852;  // v0 + 0x2852                            // 0x00651e48: addiu $v0, $v0, 0x2852
    v1 = *(uint8_t*)((s4) + 0xbe5);                             // 0x00651e4c: lbu $v1, 0xbe5($s4)
    a1 = v0 + a0;                                               // 0x00651e50: addu $a1, $v0, $a0
    v0 = 0x4120 << 16;                                          // 0x00651e54: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00651e58: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00651e5c: mtc1 $zero, $f12
    v0 = v1 << 1;                                               // 0x00651e60: sll $v0, $v1, 1
    v0 = v0 + a1;                                               // 0x00651e64: addu $v0, $v0, $a1
    a1 = *(int16_t*)(v0);                                       // 0x00651e68: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x00651e6c: jal 0x5a4bf0
    a0 = s4;                                                    // 0x00651e70: move $a0, $s4
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00651e74: lw $v1, 0xbb8($s4)
label_0x651e78:
    v0 = 0x8000 << 16;                                          // 0x00651e78: lui $v0, 0x8000
    a0 = s4;                                                    // 0x00651e7c: move $a0, $s4
    v0 = v1 | v0;                                               // 0x00651e80: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00651e84: jal 0x631c50
    *(uint32_t*)((s4) + 0xbb8) = v0;                            // 0x00651e88: sw $v0, 0xbb8($s4)
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x00651e8c: sh $zero, 0xc($s4)
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x00651e90: lbu $v1, 0xa($s4)
    v1 = v1 + 1;                                                // 0x00651e94: addiu $v1, $v1, 1
    goto label_0x651f84;                                        // 0x00651e98: b 0x651f84
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651e9c: sb $v1, 0xa($s4)
label_0x651ea0:
    if (s0 == 0) goto label_0x651ee0;                           // 0x00651ea0: beqz $s0, 0x651ee0
    v0 = 0x3f80 << 16;                                          // 0x00651ea4: lui $v0, 0x3f80
    v0 = 0x3f80 << 16;                                          // 0x00651ea8: lui $v0, 0x3f80
    a0 = s4;                                                    // 0x00651eac: move $a0, $s4
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00651eb0: mtc1 $v0, $f20
    func_005a7b90();  // 5a7b90                                 // 0x00651eb4: jal 0x5a7b90
    FPU_F12 = FPU_F20;                                          // 0x00651eb8: mov.s $f12, $f20
    s0 = v0 & 0xff;                                             // 0x00651ebc: andi $s0, $v0, 0xff
    a0 = s4;                                                    // 0x00651ec0: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651ec4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651ec8: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x00651ecc: jal 0x55e930
    a1 = 0;                                                     // 0x00651ed0: move $a1, $zero
    goto label_0x651ef8;                                        // 0x00651ed4: b 0x651ef8
    a0 = s4;                                                    // 0x00651ed8: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651edc: lui $v0, 0x3f80
label_0x651ee0:
    a0 = s4;                                                    // 0x00651ee0: move $a0, $s4
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00651ee4: mtc1 $v0, $f20
    func_0055eb00();  // 55eb00                                 // 0x00651ee8: jal 0x55eb00
    FPU_F12 = FPU_F20;                                          // 0x00651eec: mov.s $f12, $f20
    s0 = v0 & 0xff;                                             // 0x00651ef0: andi $s0, $v0, 0xff
    a0 = s4;                                                    // 0x00651ef4: move $a0, $s4
label_0x651ef8:
    func_00557820();  // 557820                                 // 0x00651ef8: jal 0x557820
    /* nop */                                                   // 0x00651efc: nop 
    func_005a8320();  // 5a8320                                 // 0x00651f00: jal 0x5a8320
    a0 = s4;                                                    // 0x00651f04: move $a0, $s4
    func_00557760();  // 557760                                 // 0x00651f08: jal 0x557760
    a0 = s4;                                                    // 0x00651f0c: move $a0, $s4
    func_005a8840();  // 5a8840                                 // 0x00651f10: jal 0x5a8840
    a0 = s4;                                                    // 0x00651f14: move $a0, $s4
    goto label_0x651f90;                                        // 0x00651f18: b 0x651f90
    v1 = s3 & 8;                                                // 0x00651f1c: andi $v1, $s3, 8
label_0x651f20:
    v0 = a0 + 1;                                                // 0x00651f20: addiu $v0, $a0, 1
    a1 = 1;                                                     // 0x00651f24: addiu $a1, $zero, 1
    a0 = s4;                                                    // 0x00651f28: move $a0, $s4
    func_005a7cf0();  // 5a7cf0                                 // 0x00651f2c: jal 0x5a7cf0
    *(uint8_t*)((s4) + 0xa) = v0;                               // 0x00651f30: sb $v0, 0xa($s4)
    v0 = 0x3f80 << 16;                                          // 0x00651f34: lui $v0, 0x3f80
    a0 = s4;                                                    // 0x00651f38: move $a0, $s4
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00651f3c: mtc1 $v0, $f20
    func_005a7b90();  // 5a7b90                                 // 0x00651f40: jal 0x5a7b90
    FPU_F12 = FPU_F20;                                          // 0x00651f44: mov.s $f12, $f20
    goto label_0x651f8c;                                        // 0x00651f48: b 0x651f8c
    s0 = v0 & 0xff;                                             // 0x00651f4c: andi $s0, $v0, 0xff
label_0x651f50:
    v0 = 0x3f80 << 16;                                          // 0x00651f50: lui $v0, 0x3f80
    a0 = s4;                                                    // 0x00651f54: move $a0, $s4
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x00651f58: mtc1 $v0, $f20
    func_005a7b90();  // 5a7b90                                 // 0x00651f5c: jal 0x5a7b90
    FPU_F12 = FPU_F20;                                          // 0x00651f60: mov.s $f12, $f20
    s0 = v0 & 0xff;                                             // 0x00651f64: andi $s0, $v0, 0xff
    a0 = s4;                                                    // 0x00651f68: move $a0, $s4
    v0 = 0x3f80 << 16;                                          // 0x00651f6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00651f70: mtc1 $v0, $f12
    func_0055e930();  // 55e930                                 // 0x00651f74: jal 0x55e930
    a1 = 0;                                                     // 0x00651f78: move $a1, $zero
    goto label_0x651f8c;                                        // 0x00651f7c: b 0x651f8c
    /* nop */                                                   // 0x00651f80: nop 
label_0x651f84:
    goto label_0x652058;                                        // 0x00651f84: b 0x652058
    /* nop */                                                   // 0x00651f88: nop 
label_0x651f8c:
    v1 = s3 & 8;                                                // 0x00651f8c: andi $v1, $s3, 8
label_0x651f90:
    if (v1 != 0) goto label_0x651fbc;                           // 0x00651f90: bnez $v1, 0x651fbc
    v1 = s0 & 0xff;                                             // 0x00651f94: andi $v1, $s0, 0xff
    a0 = s0 & 0xff;                                             // 0x00651f98: andi $a0, $s0, 0xff
    v1 = 1;                                                     // 0x00651f9c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x652058;                          // 0x00651fa0: bne $a0, $v1, 0x652058
    /* nop */                                                   // 0x00651fa4: nop 
    *(float*)((s4) + 0xbc0) = FPU_F20;  // Store float          // 0x00651fa8: swc1 $f20, 0xbc0($s4)
    v1 = 0xa;                                                   // 0x00651fac: addiu $v1, $zero, 0xa
    goto label_0x652058;                                        // 0x00651fb0: b 0x652058
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x00651fb4: sb $v1, 0xa($s4)
    v1 = s0 & 0xff;                                             // 0x00651fb8: andi $v1, $s0, 0xff
label_0x651fbc:
    a1 = 1;                                                     // 0x00651fbc: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x652010;                          // 0x00651fc0: bne $v1, $a1, 0x652010
    /* nop */                                                   // 0x00651fc4: nop 
    a3 = *(uint16_t*)((s4) + 0xcb8);                            // 0x00651fc8: lhu $a3, 0xcb8($s4)
    a0 = 0x72 << 16;                                            // 0x00651fcc: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x00651fd0: addiu $a0, $a0, 0x6f95
    v1 = 8;                                                     // 0x00651fd4: addiu $v1, $zero, 8
    a2 = a3 << 4;                                               // 0x00651fd8: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00651fdc: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x00651fe0: sll $a2, $a2, 2
    a0 = a0 + a2;                                               // 0x00651fe4: addu $a0, $a0, $a2
    a0 = *(uint8_t*)(a0);                                       // 0x00651fe8: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x652000;                          // 0x00651fec: beq $a0, $v1, 0x652000
    a0 = s4;                                                    // 0x00651ff0: move $a0, $s4
    goto label_0x65200c;                                        // 0x00651ff4: b 0x65200c
    v1 = 0x15;                                                  // 0x00651ff8: addiu $v1, $zero, 0x15
    a0 = s4;                                                    // 0x00651ffc: move $a0, $s4
label_0x652000:
    func_005a7750();  // 5a7750                                 // 0x00652000: jal 0x5a7750
    /* nop */                                                   // 0x00652004: nop 
    v1 = 0x15;                                                  // 0x00652008: addiu $v1, $zero, 0x15
label_0x65200c:
    *(uint8_t*)((s4) + 0xa) = v1;                               // 0x0065200c: sb $v1, 0xa($s4)
label_0x652010:
    v1 = *(int16_t*)((s4) + 0xc);                               // 0x00652010: lh $v1, 0xc($s4)
    a0 = v1 + 1;                                                // 0x00652014: addiu $a0, $v1, 1
    v1 = (v1 < 3) ? 1 : 0;                                      // 0x00652018: slti $v1, $v1, 3
    if (v1 != 0) goto label_0x652058;                           // 0x0065201c: bnez $v1, 0x652058
    *(uint16_t*)((s4) + 0xc) = a0;                              // 0x00652020: sh $a0, 0xc($s4)
    v1 = *(int32_t*)((s4) + 0xbb8);                             // 0x00652024: lw $v1, 0xbb8($s4)
    v0 = 0x8000 << 16;                                          // 0x00652028: lui $v0, 0x8000
    a0 = s4;                                                    // 0x0065202c: move $a0, $s4
    v0 = v1 | v0;                                               // 0x00652030: or $v0, $v1, $v0
    func_00631c50();  // 631c50                                 // 0x00652034: jal 0x631c50
    *(uint32_t*)((s4) + 0xbb8) = v0;                            // 0x00652038: sw $v0, 0xbb8($s4)
    v1 = *(uint8_t*)((s4) + 0xb);                               // 0x0065203c: lbu $v1, 0xb($s4)
    at = (v1 < 0xff) ? 1 : 0;                                   // 0x00652040: slti $at, $v1, 0xff
    if (at == 0) goto label_0x652054;                           // 0x00652044: beqz $at, 0x652054
    /* nop */                                                   // 0x00652048: nop 
    v1 = v1 + 1;                                                // 0x0065204c: addiu $v1, $v1, 1
    *(uint8_t*)((s4) + 0xb) = v1;                               // 0x00652050: sb $v1, 0xb($s4)
label_0x652054:
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x00652054: sh $zero, 0xc($s4)
label_0x652058:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00652058: ld $ra, 0x60($sp)
label_0x65205c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065205c: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00652060: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00652064: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00652068: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0065206c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00652070: lq $s0, 0x10($sp)
    return;                                                     // 0x00652074: jr $ra
    sp = sp + 0x70;                                             // 0x00652078: addiu $sp, $sp, 0x70
}