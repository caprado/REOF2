void func_00707a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707a70: addiu $sp, $sp, -0x30
    v1 = 0xb;                                                   // 0x00707a74: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00707a78: sd $ra, 0x20($sp)
    a1 = 0xff;                                                  // 0x00707a7c: addiu $a1, $zero, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00707a80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00707a84: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00707a88: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00707a8c: sb $a1, 0x32($a0)
    v1 = 3;                                                     // 0x00707a90: addiu $v1, $zero, 3
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00707a94: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x00707a98: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00707a9c: sw $a1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00707aa0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x707e20;                          // 0x00707aa4: beq $a1, $v1, 0x707e20
    s1 = a0;                                                    // 0x00707aa8: move $s1, $a0
    v1 = 2;                                                     // 0x00707aac: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x707df0;                          // 0x00707ab0: beq $a1, $v1, 0x707df0
    a2 = 1;                                                     // 0x00707ab4: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x707d9c;                          // 0x00707ab8: beq $a1, $a2, 0x707d9c
    /* nop */                                                   // 0x00707abc: nop 
    if (a1 == 0) goto label_0x707ad0;                           // 0x00707ac0: beqz $a1, 0x707ad0
    v1 = a1 + 1;                                                // 0x00707ac4: addiu $v1, $a1, 1
    goto label_0x707e74;                                        // 0x00707ac8: b 0x707e74
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00707acc: ld $ra, 0x20($sp)
label_0x707ad0:
    v0 = 0x76 << 16;                                            // 0x00707ad0: lui $v0, 0x76
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00707ad4: sb $v1, 0xa($s1)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x00707ad8: addiu $v0, $v0, 0x654
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00707adc: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 1) = a2;                                 // 0x00707ae0: sb $a2, 1($s1)
    *(uint8_t*)((s1) + 0x54f) = a2;                             // 0x00707ae4: sb $a2, 0x54f($s1)
    *(uint8_t*)((s1) + 0xab8) = 0;                              // 0x00707ae8: sb $zero, 0xab8($s1)
    *(uint8_t*)((s1) + 0xab9) = 0;                              // 0x00707aec: sb $zero, 0xab9($s1)
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00707af0: lbu $a1, 0xbb0($s1)
    v1 = a1 << 1;                                               // 0x00707af4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00707af8: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x00707afc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00707b00: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x00707b04: lbu $s0, 0($v0)
    *(uint8_t*)((s1) + 0xad0) = s0;                             // 0x00707b08: sb $s0, 0xad0($s1)
    at = (s0 < 0x10) ? 1 : 0;                                   // 0x00707b0c: slti $at, $s0, 0x10
    if (at == 0) goto label_0x707d24;                           // 0x00707b10: beqz $at, 0x707d24
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x00707b14: sb $zero, 0xc55($s1)
    a1 = *(uint8_t*)((s1) + 0xad0);                             // 0x00707b18: lbu $a1, 0xad0($s1)
    a0 = a2;                                                    // 0x00707b1c: move $a0, $a2
    func_00550690();  // 550690                                 // 0x00707b20: jal 0x550690
    a2 = s1;                                                    // 0x00707b24: move $a2, $s1
    v1 = *(uint8_t*)((s1) + 0xab9);                             // 0x00707b28: lbu $v1, 0xab9($s1)
    v0 = 0x1a;                                                  // 0x00707b2c: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x707b40;                          // 0x00707b30: beq $v1, $v0, 0x707b40
    v0 = 0x29;                                                  // 0x00707b34: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x707c70;                          // 0x00707b38: bne $v1, $v0, 0x707c70
    a0 = s0 & 0xff;                                             // 0x00707b3c: andi $a0, $s0, 0xff
label_0x707b40:
    func_00550c80();  // 550c80                                 // 0x00707b40: jal 0x550c80
    a0 = *(uint8_t*)((s1) + 0xad0);                             // 0x00707b44: lbu $a0, 0xad0($s1)
    v1 = 4;                                                     // 0x00707b48: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x707c10;                          // 0x00707b4c: beq $v0, $v1, 0x707c10
    v1 = 5;                                                     // 0x00707b50: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x707bc0;                          // 0x00707b54: beq $v0, $v1, 0x707bc0
    at = 0x72 << 16;                                            // 0x00707b58: lui $at, 0x72
    v1 = 6;                                                     // 0x00707b5c: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x707b78;                          // 0x00707b60: beq $v0, $v1, 0x707b78
    v1 = 1;                                                     // 0x00707b64: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x707b78;                          // 0x00707b68: beq $v0, $v1, 0x707b78
    /* nop */                                                   // 0x00707b6c: nop 
    goto label_0x707c68;                                        // 0x00707b70: b 0x707c68
    /* nop */                                                   // 0x00707b74: nop 
label_0x707b78:
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00707b78: sb $zero, 9($s1)
    v0 = 2;                                                     // 0x00707b7c: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00707b80: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707b84: mtc1 $zero, $f12
    v0 = 0x4120 << 16;                                          // 0x00707b88: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00707b8c: move $a0, $s1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707b90: mtc1 $v0, $f13
    a1 = 0x11;                                                  // 0x00707b94: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x00707b98: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00707b9c: jal 0x708360
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00707ba0: sb $zero, 0xb($s1)
    func_0055ef80();  // 55ef80                                 // 0x00707ba4: jal 0x55ef80
    a0 = s1;                                                    // 0x00707ba8: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xad0);                             // 0x00707bac: lbu $a1, 0xad0($s1)
    func_00691420();  // 691420                                 // 0x00707bb0: jal 0x691420
    a0 = s1;                                                    // 0x00707bb4: move $a0, $s1
    goto label_0x707c68;                                        // 0x00707bb8: b 0x707c68
    /* nop */                                                   // 0x00707bbc: nop 
label_0x707bc0:
    v0 = *(uint16_t*)((s1) + 0x1f2);                            // 0x00707bc0: lhu $v0, 0x1f2($s1)
    v1 = g_0071a0a4;  // Global at 0x0071a0a4                   // 0x00707bc4: lh $v1, -0x5f5c($at)
    if (v1 == v0) goto label_0x707bf8;                          // 0x00707bc8: beq $v1, $v0, 0x707bf8
    v0 = 0x3f80 << 16;                                          // 0x00707bcc: lui $v0, 0x3f80
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707bd0: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00707bd4: move $a0, $s1
    a1 = 0;                                                     // 0x00707bd8: move $a1, $zero
    a2 = 0;                                                     // 0x00707bdc: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00707be0: jal 0x708360
    FPU_F13 = FPU_F12;                                          // 0x00707be4: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00707be8: jal 0x55efb0
    a0 = s1;                                                    // 0x00707bec: move $a0, $s1
    goto label_0x707c68;                                        // 0x00707bf0: b 0x707c68
    /* nop */                                                   // 0x00707bf4: nop 
label_0x707bf8:
    a0 = s1;                                                    // 0x00707bf8: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00707bfc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00707c00: jal 0x55eb00
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00707c04: sb $zero, 0xa($s1)
    goto label_0x707c68;                                        // 0x00707c08: b 0x707c68
    /* nop */                                                   // 0x00707c0c: nop 
label_0x707c10:
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00707c10: sb $zero, 9($s1)
    v0 = 3;                                                     // 0x00707c14: addiu $v0, $zero, 3
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00707c18: sb $v0, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707c1c: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00707c20: sb $zero, 0xb($s1)
    v1 = 0x5a;                                                  // 0x00707c24: addiu $v1, $zero, 0x5a
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707c28: lbu $v0, -0x5f20($gp)
    a0 = s1;                                                    // 0x00707c2c: move $a0, $s1
    FPU_F13 = FPU_F12;                                          // 0x00707c30: mov.s $f13, $f12
    a1 = 0;                                                     // 0x00707c34: move $a1, $zero
    a2 = 0;                                                     // 0x00707c38: move $a2, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00707c3c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00707c40: nop 
    /* nop */                                                   // 0x00707c44: nop 
    v0 = lo;                                                    // 0x00707c48: mflo $v0
    func_00708360();  // 708360                                 // 0x00707c4c: jal 0x708360
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00707c50: sh $v0, 0xc($s1)
    func_0055efb0();  // 55efb0                                 // 0x00707c54: jal 0x55efb0
    a0 = s1;                                                    // 0x00707c58: move $a0, $s1
    a1 = *(uint8_t*)((s1) + 0xabb);                             // 0x00707c5c: lbu $a1, 0xabb($s1)
    func_00543260();  // 543260                                 // 0x00707c60: jal 0x543260
    a0 = s1;                                                    // 0x00707c64: move $a0, $s1
label_0x707c68:
    goto label_0x707e70;                                        // 0x00707c68: b 0x707e70
    /* nop */                                                   // 0x00707c6c: nop 
label_0x707c70:
    func_00550c80();  // 550c80                                 // 0x00707c70: jal 0x550c80
    /* nop */                                                   // 0x00707c74: nop 
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x00707c78: sltiu $at, $v0, 7
    if (at == 0) goto label_0x707d78;                           // 0x00707c7c: beqz $at, 0x707d78
    a0 = 0x75 << 16;                                            // 0x00707c80: lui $a0, 0x75
    v1 = v0 << 2;                                               // 0x00707c84: sll $v1, $v0, 2
    a0 = 0x00755710;  // a0 + 0x5710                            // 0x00707c88: addiu $a0, $a0, 0x5710
    v1 = v1 + a0;                                               // 0x00707c8c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00707c90: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00707c94: jr $v1
    /* nop */                                                   // 0x00707c98: nop 
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707c9c: lbu $v0, -0x5f20($gp)
    v1 = 0x3c;                                                  // 0x00707ca0: addiu $v1, $zero, 0x3c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707ca4: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00707ca8: move $a0, $s1
    a1 = 0xc;                                                   // 0x00707cac: addiu $a1, $zero, 0xc
    a2 = 0;                                                     // 0x00707cb0: move $a2, $zero
    FPU_F13 = FPU_F12;                                          // 0x00707cb4: mov.s $f13, $f12
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00707cb8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00707cbc: nop 
    /* nop */                                                   // 0x00707cc0: nop 
    v0 = lo;                                                    // 0x00707cc4: mflo $v0
    func_00708360();  // 708360                                 // 0x00707cc8: jal 0x708360
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00707ccc: sh $v0, 0xc($s1)
    goto label_0x707d7c;                                        // 0x00707cd0: b 0x707d7c
    v1 = *(int32_t*)((s1) + 0xac8);                             // 0x00707cd4: lw $v1, 0xac8($s1)
    v0 = 2;                                                     // 0x00707cd8: addiu $v0, $zero, 2
    a1 = s0;                                                    // 0x00707cdc: move $a1, $s0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00707ce0: sb $v0, 0xa($s1)
    func_00691420();  // 691420                                 // 0x00707ce4: jal 0x691420
    a0 = s1;                                                    // 0x00707ce8: move $a0, $s1
    v0 = 0x4120 << 16;                                          // 0x00707cec: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00707cf0: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707cf4: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x00707cf8: addiu $a1, $zero, 0x11
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707cfc: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00707d00: jal 0x708360
    a2 = 0;                                                     // 0x00707d04: move $a2, $zero
    func_0055ef80();  // 55ef80                                 // 0x00707d08: jal 0x55ef80
    a0 = s1;                                                    // 0x00707d0c: move $a0, $s1
    goto label_0x707d78;                                        // 0x00707d10: b 0x707d78
    /* nop */                                                   // 0x00707d14: nop 
    v1 = 1;                                                     // 0x00707d18: addiu $v1, $zero, 1
    goto label_0x707d78;                                        // 0x00707d1c: b 0x707d78
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00707d20: sh $v1, 0xc($s1)
label_0x707d24:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00707d24: lbu $v0, -0x5f20($gp)
    v1 = 0x78;                                                  // 0x00707d28: addiu $v1, $zero, 0x78
    a1 = s0;                                                    // 0x00707d2c: move $a1, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00707d30: div $zero, $v1, $v0
    /* nop */                                                   // 0x00707d34: nop 
    /* nop */                                                   // 0x00707d38: nop 
    v0 = lo;                                                    // 0x00707d3c: mflo $v0
    func_00707e90();  // 707e90                                 // 0x00707d40: jal 0x707e90
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00707d44: sh $v0, 0xe($s1)
    v0 = 2;                                                     // 0x00707d48: addiu $v0, $zero, 2
    a0 = s1;                                                    // 0x00707d4c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707d50: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00707d54: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00707d58: sb $zero, 0xa($s1)
    a1 = 3;                                                     // 0x00707d5c: addiu $a1, $zero, 3
    FPU_F13 = FPU_F12;                                          // 0x00707d60: mov.s $f13, $f12
    a2 = 0;                                                     // 0x00707d64: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00707d68: jal 0x708360
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00707d6c: sb $zero, 0xb($s1)
    func_0055efb0();  // 55efb0                                 // 0x00707d70: jal 0x55efb0
    a0 = s1;                                                    // 0x00707d74: move $a0, $s1
label_0x707d78:
    v1 = *(int32_t*)((s1) + 0xac8);                             // 0x00707d78: lw $v1, 0xac8($s1)
label_0x707d7c:
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x00707d7c: sh $v1, 0x92($s1)
    FPU_F2 = *(float*)((s1) + 0xabc);  // Load float            // 0x00707d80: lwc1 $f2, 0xabc($s1)
    FPU_F1 = *(float*)((s1) + 0xac0);  // Load float            // 0x00707d84: lwc1 $f1, 0xac0($s1)
    FPU_F0 = *(float*)((s1) + 0xac4);  // Load float            // 0x00707d88: lwc1 $f0, 0xac4($s1)
    *(float*)((s1) + 0x38) = FPU_F2;  // Store float            // 0x00707d8c: swc1 $f2, 0x38($s1)
    *(float*)((s1) + 0x3c) = FPU_F1;  // Store float            // 0x00707d90: swc1 $f1, 0x3c($s1)
    goto label_0x707e70;                                        // 0x00707d94: b 0x707e70
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00707d98: swc1 $f0, 0x40($s1)
label_0x707d9c:
    v0 = 0x3f80 << 16;                                          // 0x00707d9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00707da0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00707da4: jal 0x55eb00
    /* nop */                                                   // 0x00707da8: nop 
    if (v0 == 0) goto label_0x707de8;                           // 0x00707dac: beqz $v0, 0x707de8
    v1 = 1;                                                     // 0x00707db0: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00707db4: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00707db8: move $a0, $s1
    v0 = v0 + 1;                                                // 0x00707dbc: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00707dc0: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00707dc4: sb $v0, 0xa($s1)
    v0 = 0x4120 << 16;                                          // 0x00707dc8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00707dcc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707dd0: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x00707dd4: addiu $a1, $zero, 0x11
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707dd8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00707ddc: jal 0x708360
    a2 = 0;                                                     // 0x00707de0: move $a2, $zero
    v1 = 1;                                                     // 0x00707de4: addiu $v1, $zero, 1
label_0x707de8:
    goto label_0x707e70;                                        // 0x00707de8: b 0x707e70
    *(uint8_t*)((s1) + 0xc9e) = v1;                             // 0x00707dec: sb $v1, 0xc9e($s1)
label_0x707df0:
    v0 = 0x3f80 << 16;                                          // 0x00707df0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00707df4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00707df8: jal 0x55eb00
    /* nop */                                                   // 0x00707dfc: nop 
    if (v0 == 0) goto label_0x707e70;                           // 0x00707e00: beqz $v0, 0x707e70
    a0 = s1;                                                    // 0x00707e04: move $a0, $s1
    func_00708430();  // 708430                                 // 0x00707e08: jal 0x708430
    /* nop */                                                   // 0x00707e0c: nop 
    func_00613780();  // 613780                                 // 0x00707e10: jal 0x613780
    a0 = s1;                                                    // 0x00707e14: move $a0, $s1
    goto label_0x707e70;                                        // 0x00707e18: b 0x707e70
    /* nop */                                                   // 0x00707e1c: nop 
label_0x707e20:
    v0 = 0x3f80 << 16;                                          // 0x00707e20: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00707e24: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00707e28: jal 0x55eb00
    /* nop */                                                   // 0x00707e2c: nop 
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00707e30: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x00707e34: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00707e38: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00707e3c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00707e40: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x707e70;                            // 0x00707e44: bgtz $v1, 0x707e70
    /* nop */                                                   // 0x00707e48: nop 
    v0 = 0x4120 << 16;                                          // 0x00707e4c: lui $v0, 0x4120
    v1 = 2;                                                     // 0x00707e50: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00707e54: mtc1 $v0, $f13
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00707e58: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00707e5c: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x00707e60: move $a0, $s1
    a1 = 0x11;                                                  // 0x00707e64: addiu $a1, $zero, 0x11
    func_00708360();  // 708360                                 // 0x00707e68: jal 0x708360
    a2 = 0;                                                     // 0x00707e6c: move $a2, $zero
label_0x707e70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00707e70: ld $ra, 0x20($sp)
label_0x707e74:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00707e74: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00707e78: lq $s0, 0($sp)
    return;                                                     // 0x00707e7c: jr $ra
    sp = sp + 0x30;                                             // 0x00707e80: addiu $sp, $sp, 0x30
}