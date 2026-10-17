void func_006e3b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e3b50: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e3b54: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e3b58: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e3b5c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e3b60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e3b64: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e3b68: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3b6c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e3b70: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e3b74: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e3b78: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e3b7c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e3b80: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e3b84: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e3b88: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e3b8c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e3bb4;                           // 0x006e3b90: bnez $v1, 0x6e3bb4
    s0 = s1 + 0x60;                                             // 0x006e3b94: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e3b98: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e3b9c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e3bb4;                           // 0x006e3ba0: bnez $v1, 0x6e3bb4
    v1 = 0x800 << 16;                                           // 0x006e3ba4: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e3ba8: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e3c14;                           // 0x006e3bac: beqz $v1, 0x6e3c14
    /* nop */                                                   // 0x006e3bb0: nop 
label_0x6e3bb4:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e3bb4: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e3bc4;                           // 0x006e3bb8: bnez $v1, 0x6e3bc4
    v1 = 3;                                                     // 0x006e3bbc: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3bc0: sb $v1, 4($s1)
label_0x6e3bc4:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3bc4: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e3bc8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e3bd8;                          // 0x006e3bcc: bne $a0, $v1, 0x6e3bd8
    v1 = 3;                                                     // 0x006e3bd0: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3bd4: sb $v1, 4($s1)
label_0x6e3bd8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3bd8: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e3bdc: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e3bec;                          // 0x006e3be0: bne $a0, $v1, 0x6e3bec
    /* nop */                                                   // 0x006e3be4: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3be8: sb $v1, 4($s1)
label_0x6e3bec:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3bec: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e3bf0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e3c00;                          // 0x006e3bf4: bne $a0, $v1, 0x6e3c00
    /* nop */                                                   // 0x006e3bf8: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3bfc: sb $v1, 4($s1)
label_0x6e3c00:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3c00: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e3c04: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e3c14;                          // 0x006e3c08: bne $a0, $v1, 0x6e3c14
    /* nop */                                                   // 0x006e3c0c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3c10: sb $v1, 4($s1)
label_0x6e3c14:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e3c14: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e3c18: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e3c1c: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e3c20: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e3c24: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e3c28: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e3c2c: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e3c30: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e3c34: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e3c38: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e3c3c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e3ca8;                           // 0x006e3c40: beqz $v1, 0x6e3ca8
    /* nop */                                                   // 0x006e3c44: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e3c48: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e3c58;                           // 0x006e3c4c: bnez $v1, 0x6e3c58
    v1 = 3;                                                     // 0x006e3c50: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3c54: sb $v1, 4($s1)
label_0x6e3c58:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3c58: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e3c5c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e3c6c;                          // 0x006e3c60: bne $a0, $v1, 0x6e3c6c
    v1 = 3;                                                     // 0x006e3c64: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3c68: sb $v1, 4($s1)
label_0x6e3c6c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3c6c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e3c70: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e3c80;                          // 0x006e3c74: bne $a0, $v1, 0x6e3c80
    /* nop */                                                   // 0x006e3c78: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3c7c: sb $v1, 4($s1)
label_0x6e3c80:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3c80: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e3c84: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e3c94;                          // 0x006e3c88: bne $a0, $v1, 0x6e3c94
    /* nop */                                                   // 0x006e3c8c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3c90: sb $v1, 4($s1)
label_0x6e3c94:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3c94: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e3c98: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e3ca8;                          // 0x006e3c9c: bne $a0, $v1, 0x6e3ca8
    /* nop */                                                   // 0x006e3ca0: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e3ca4: sb $v1, 4($s1)
label_0x6e3ca8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e3ca8: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e3cac: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6e3fa4;                          // 0x006e3cb0: beq $a0, $v1, 0x6e3fa4
    a2 = 3;                                                     // 0x006e3cb4: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6e3f18;                          // 0x006e3cb8: beq $a0, $a2, 0x6e3f18
    a1 = 2;                                                     // 0x006e3cbc: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e3e74;                          // 0x006e3cc0: beq $a0, $a1, 0x6e3e74
    v1 = 1;                                                     // 0x006e3cc4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e3e0c;                          // 0x006e3cc8: beq $a0, $v1, 0x6e3e0c
    at = 0x49 << 16;                                            // 0x006e3ccc: lui $at, 0x49
    if (a0 == 0) goto label_0x6e3ce0;                           // 0x006e3cd0: beqz $a0, 0x6e3ce0
    /* nop */                                                   // 0x006e3cd4: nop 
    goto label_0x6e4040;                                        // 0x006e3cd8: b 0x6e4040
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e3cdc: ld $ra, 0x20($sp)
label_0x6e3ce0:
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e3ce0: lw $v1, 0x68($s1)
    v0 = 0xff;                                                  // 0x006e3ce4: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x6e3cfc;                          // 0x006e3ce8: beq $v1, $v0, 0x6e3cfc
    /* nop */                                                   // 0x006e3cec: nop 
    a0 = v1 & 0xff;                                             // 0x006e3cf0: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e3cf4: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e3cf8: ori $a1, $zero, 0xffff
label_0x6e3cfc:
    at = 0x49 << 16;                                            // 0x006e3cfc: lui $at, 0x49
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e3d00: lw $v1, -0xc($at)
    v0 = v1 & 8;                                                // 0x006e3d04: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x6e3da4;                           // 0x006e3d08: beqz $v0, 0x6e3da4
    v0 = 4;                                                     // 0x006e3d0c: addiu $v0, $zero, 4
    v0 = 0x10 << 16;                                            // 0x006e3d10: lui $v0, 0x10
    v0 = v1 & v0;                                               // 0x006e3d14: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6e3d4c;                           // 0x006e3d18: beqz $v0, 0x6e3d4c
    at = 0x49 << 16;                                            // 0x006e3d1c: lui $at, 0x49
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e3d20: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e3d24: move $a0, $s1
    a1 = 1;                                                     // 0x006e3d28: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x006e3d2c: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x006e3d30: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e3d34: sb $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e3d38: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e3d3c: jal 0x579010
    a1 = 1;                                                     // 0x006e3d40: addiu $a1, $zero, 1
    goto label_0x6e3db8;                                        // 0x006e3d44: b 0x6e3db8
    /* nop */                                                   // 0x006e3d48: nop 
label_0x6e3d4c:
    v0 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e3d4c: lw $v0, -0x18c($at)
    v0 = v0 & 0x800;                                            // 0x006e3d50: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6e3d88;                           // 0x006e3d54: beqz $v0, 0x6e3d88
    v0 = 4;                                                     // 0x006e3d58: addiu $v0, $zero, 4
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e3d5c: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e3d60: move $a0, $s1
    a1 = 1;                                                     // 0x006e3d64: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x006e3d68: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x006e3d6c: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e3d70: sb $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e3d74: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e3d78: jal 0x579010
    a1 = 1;                                                     // 0x006e3d7c: addiu $a1, $zero, 1
    goto label_0x6e3db8;                                        // 0x006e3d80: b 0x6e3db8
    /* nop */                                                   // 0x006e3d84: nop 
label_0x6e3d88:
    a1 = 0x3c;                                                  // 0x006e3d88: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e3d8c: sb $v0, 4($s1)
    a0 = 0x20;                                                  // 0x006e3d90: addiu $a0, $zero, 0x20
    func_00579000();  // 579000                                 // 0x006e3d94: jal 0x579000
    *(uint16_t*)((s0) + 0x18) = a1;                             // 0x006e3d98: sh $a1, 0x18($s0)
    goto label_0x6e3db8;                                        // 0x006e3d9c: b 0x6e3db8
    /* nop */                                                   // 0x006e3da0: nop 
label_0x6e3da4:
    a1 = 0x3c;                                                  // 0x006e3da4: addiu $a1, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e3da8: sb $v0, 4($s1)
    a0 = 0x1e;                                                  // 0x006e3dac: addiu $a0, $zero, 0x1e
    func_00579000();  // 579000                                 // 0x006e3db0: jal 0x579000
    *(uint16_t*)((s0) + 0x18) = a1;                             // 0x006e3db4: sh $a1, 0x18($s0)
label_0x6e3db8:
    at = 0x49 << 16;                                            // 0x006e3db8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e3dbc: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3dc0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e3dc4: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e3dc8: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e3dcc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e3dd0: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e3dd4: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e3dd8: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e3ddc: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e3de0: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e3de4: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3de8: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e3dec: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e3df0: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006e3df4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e3df8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e3dfc: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e3e00: addu $v1, $v1, $a0
    goto label_0x6e403c;                                        // 0x006e3e04: b 0x6e403c
    *(uint8_t*)(v1) = a2;                                       // 0x006e3e08: sb $a2, 0($v1)
label_0x6e3e0c:
    v1 = 0x10 << 16;                                            // 0x006e3e0c: lui $v1, 0x10
    a0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e3e10: lw $a0, -0xc($at)
    v1 = a0 & v1;                                               // 0x006e3e14: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e3e3c;                           // 0x006e3e18: beqz $v1, 0x6e3e3c
    a0 = s1;                                                    // 0x006e3e1c: move $a0, $s1
    func_00579330();  // 579330                                 // 0x006e3e20: jal 0x579330
    /* nop */                                                   // 0x006e3e24: nop 
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e3e28: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e3e2c: jal 0x579010
    a1 = 1;                                                     // 0x006e3e30: addiu $a1, $zero, 1
    goto label_0x6e403c;                                        // 0x006e3e34: b 0x6e403c
    /* nop */                                                   // 0x006e3e38: nop 
label_0x6e3e3c:
    at = 0x49 << 16;                                            // 0x006e3e3c: lui $at, 0x49
    v1 = g_0048fe74;  // Global at 0x0048fe74                   // 0x006e3e40: lw $v1, -0x18c($at)
    v1 = v1 & 0x800;                                            // 0x006e3e44: andi $v1, $v1, 0x800
    if (v1 == 0) goto label_0x6e3e6c;                           // 0x006e3e48: beqz $v1, 0x6e3e6c
    a0 = s1;                                                    // 0x006e3e4c: move $a0, $s1
    func_00579330();  // 579330                                 // 0x006e3e50: jal 0x579330
    /* nop */                                                   // 0x006e3e54: nop 
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e3e58: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e3e5c: jal 0x579010
    a1 = 1;                                                     // 0x006e3e60: addiu $a1, $zero, 1
    goto label_0x6e403c;                                        // 0x006e3e64: b 0x6e403c
    /* nop */                                                   // 0x006e3e68: nop 
label_0x6e3e6c:
    goto label_0x6e403c;                                        // 0x006e3e6c: b 0x6e403c
    *(uint8_t*)((s1) + 4) = a2;                                 // 0x006e3e70: sb $a2, 4($s1)
label_0x6e3e74:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e3e74: lw $a0, 0x64($s1)
    func_005433f0();  // 5433f0                                 // 0x006e3e78: jal 0x5433f0
    a1 = 1;                                                     // 0x006e3e7c: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e3e80: lbu $a2, 0x100($s1)
    a0 = 0x30;                                                  // 0x006e3e84: addiu $a0, $zero, 0x30
    func_00543620();  // 543620                                 // 0x006e3e88: jal 0x543620
    a1 = 1;                                                     // 0x006e3e8c: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e3e90: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e3e94: jal 0x1b8170
    a1 = 0x28;                                                  // 0x006e3e98: addiu $a1, $zero, 0x28
    at = 0x3b << 16;                                            // 0x006e3e9c: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e3ea0: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e3ea4: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e3ee0;                          // 0x006e3ea8: bne $v1, $v0, 0x6e3ee0
    a0 = s1;                                                    // 0x006e3eac: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e3eb0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e3eb4: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3eb8: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3ebc: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e3ec0: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e3ec4: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3ec8: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3ecc: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e3ed0: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e3ed4: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e3ed8: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e3edc: move $a0, $s1
label_0x6e3ee0:
    func_0058e1a0();  // 58e1a0                                 // 0x006e3ee0: jal 0x58e1a0
    /* nop */                                                   // 0x006e3ee4: nop 
    at = 0x49 << 16;                                            // 0x006e3ee8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e3eec: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3ef0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e3ef4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e3ef8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e3efc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e3f00: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e3f04: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e3f08: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e3f0c: addu $a0, $v0, $v1
    goto label_0x6e403c;                                        // 0x006e3f10: b 0x6e403c
    /* nop */                                                   // 0x006e3f14: nop 
label_0x6e3f18:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e3f18: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e3f1c: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e3f20: jal 0x543620
    a1 = 0;                                                     // 0x006e3f24: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e3f28: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e3f2c: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e3f30: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e3f6c;                          // 0x006e3f34: bne $v1, $v0, 0x6e3f6c
    a0 = s1;                                                    // 0x006e3f38: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e3f3c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e3f40: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3f44: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3f48: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e3f4c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e3f50: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3f54: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3f58: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e3f5c: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e3f60: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e3f64: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e3f68: move $a0, $s1
label_0x6e3f6c:
    func_0058e1a0();  // 58e1a0                                 // 0x006e3f6c: jal 0x58e1a0
    /* nop */                                                   // 0x006e3f70: nop 
    at = 0x49 << 16;                                            // 0x006e3f74: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e3f78: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e3f7c: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e3f80: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e3f84: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e3f88: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e3f8c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e3f90: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e3f94: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e3f98: addu $a0, $v0, $v1
    goto label_0x6e403c;                                        // 0x006e3f9c: b 0x6e403c
    /* nop */                                                   // 0x006e3fa0: nop 
label_0x6e3fa4:
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e3fa4: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e3fa8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e3fac: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e3fb0: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6e403c;                            // 0x006e3fb4: bgtz $v1, 0x6e403c
    /* nop */                                                   // 0x006e3fb8: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e3fbc: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e3fc0: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e3fc4: jal 0x543620
    a1 = 0;                                                     // 0x006e3fc8: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e3fcc: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e3fd0: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e3fd4: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e400c;                          // 0x006e3fd8: bne $v1, $v0, 0x6e400c
    /* nop */                                                   // 0x006e3fdc: nop 
    v0 = v1 << 4;                                               // 0x006e3fe0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e3fe4: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e3fe8: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e3fec: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e3ff0: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e3ff4: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e3ff8: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e3ffc: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e4000: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e4004: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e4008: sb $zero, 0($v0)
label_0x6e400c:
    at = 0x49 << 16;                                            // 0x006e400c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e4010: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e4014: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e4018: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e401c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e4020: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e4024: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e4028: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e402c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e4030: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e4034: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e4038: move $a0, $s1
label_0x6e403c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e403c: ld $ra, 0x20($sp)
label_0x6e4040:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e4040: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e4044: lq $s0, 0($sp)
    return;                                                     // 0x006e4048: jr $ra
    sp = sp + 0x30;                                             // 0x006e404c: addiu $sp, $sp, 0x30
}