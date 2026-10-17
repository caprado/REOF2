void func_006d5ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d5ab0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d5ab4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006d5ab8: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006d5abc: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006d5ac0: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006d5ac4: lhu $v1, 0xbd2($a0)
    if (v1 == 0) goto label_0x6d5ae0;                           // 0x006d5ac8: beqz $v1, 0x6d5ae0
    FPU_F20 = FPU_F12;                                          // 0x006d5acc: mov.s $f20, $f12
    func_006dead0();  // 6dead0                                 // 0x006d5ad0: jal 0x6dead0
    /* nop */                                                   // 0x006d5ad4: nop 
    goto label_0x6d5f6c;                                        // 0x006d5ad8: b 0x6d5f6c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5adc: ld $ra, 0x20($sp)
label_0x6d5ae0:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d5ae0: lhu $a0, 0x1f2($s0)
    v1 = 0x196;                                                 // 0x006d5ae4: addiu $v1, $zero, 0x196
    if (a0 == v1) goto label_0x6d5f24;                          // 0x006d5ae8: beq $a0, $v1, 0x6d5f24
    v1 = 0x195;                                                 // 0x006d5aec: addiu $v1, $zero, 0x195
    if (a0 == v1) goto label_0x6d5f0c;                          // 0x006d5af0: beq $a0, $v1, 0x6d5f0c
    a1 = s0;                                                    // 0x006d5af4: move $a1, $s0
    v1 = 0x194;                                                 // 0x006d5af8: addiu $v1, $zero, 0x194
    if (a0 == v1) goto label_0x6d5ef4;                          // 0x006d5afc: beq $a0, $v1, 0x6d5ef4
    a1 = s0;                                                    // 0x006d5b00: move $a1, $s0
    v1 = 0x193;                                                 // 0x006d5b04: addiu $v1, $zero, 0x193
    if (a0 == v1) goto label_0x6d5edc;                          // 0x006d5b08: beq $a0, $v1, 0x6d5edc
    a1 = s0;                                                    // 0x006d5b0c: move $a1, $s0
    v1 = 0x192;                                                 // 0x006d5b10: addiu $v1, $zero, 0x192
    if (a0 == v1) goto label_0x6d5ec4;                          // 0x006d5b14: beq $a0, $v1, 0x6d5ec4
    a1 = s0;                                                    // 0x006d5b18: move $a1, $s0
    v1 = 0x191;                                                 // 0x006d5b1c: addiu $v1, $zero, 0x191
    if (a0 == v1) goto label_0x6d5eac;                          // 0x006d5b20: beq $a0, $v1, 0x6d5eac
    a1 = s0;                                                    // 0x006d5b24: move $a1, $s0
    v1 = 0x190;                                                 // 0x006d5b28: addiu $v1, $zero, 0x190
    if (a0 == v1) goto label_0x6d5e94;                          // 0x006d5b2c: beq $a0, $v1, 0x6d5e94
    a1 = s0;                                                    // 0x006d5b30: move $a1, $s0
    v1 = 0x139;                                                 // 0x006d5b34: addiu $v1, $zero, 0x139
    if (a0 == v1) goto label_0x6d5e48;                          // 0x006d5b38: beq $a0, $v1, 0x6d5e48
    v1 = 0x138;                                                 // 0x006d5b3c: addiu $v1, $zero, 0x138
    if (a0 == v1) goto label_0x6d5e30;                          // 0x006d5b40: beq $a0, $v1, 0x6d5e30
    a1 = s0;                                                    // 0x006d5b44: move $a1, $s0
    v1 = 0x137;                                                 // 0x006d5b48: addiu $v1, $zero, 0x137
    if (a0 == v1) goto label_0x6d5dfc;                          // 0x006d5b4c: beq $a0, $v1, 0x6d5dfc
    v1 = 0x136;                                                 // 0x006d5b50: addiu $v1, $zero, 0x136
    if (a0 == v1) goto label_0x6d5de4;                          // 0x006d5b54: beq $a0, $v1, 0x6d5de4
    a1 = s0;                                                    // 0x006d5b58: move $a1, $s0
    v1 = 0x12d;                                                 // 0x006d5b5c: addiu $v1, $zero, 0x12d
    if (a0 == v1) goto label_0x6d5d98;                          // 0x006d5b60: beq $a0, $v1, 0x6d5d98
    v1 = 0x12c;                                                 // 0x006d5b64: addiu $v1, $zero, 0x12c
    if (a0 == v1) goto label_0x6d5d4c;                          // 0x006d5b68: beq $a0, $v1, 0x6d5d4c
    /* nop */                                                   // 0x006d5b6c: nop 
    v1 = 0xcd;                                                  // 0x006d5b70: addiu $v1, $zero, 0xcd
    if (a0 == v1) goto label_0x6d5f68;                          // 0x006d5b74: beq $a0, $v1, 0x6d5f68
    v1 = 0xcb;                                                  // 0x006d5b78: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x6d5cb0;                          // 0x006d5b7c: beq $a0, $v1, 0x6d5cb0
    /* nop */                                                   // 0x006d5b80: nop 
    v1 = 0xc9;                                                  // 0x006d5b84: addiu $v1, $zero, 0xc9
    if (a0 == v1) goto label_0x6d5c7c;                          // 0x006d5b88: beq $a0, $v1, 0x6d5c7c
    v1 = 0xc8;                                                  // 0x006d5b8c: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x6d5c30;                          // 0x006d5b90: beq $a0, $v1, 0x6d5c30
    /* nop */                                                   // 0x006d5b94: nop 
    v1 = 0x66;                                                  // 0x006d5b98: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x6d5c18;                          // 0x006d5b9c: beq $a0, $v1, 0x6d5c18
    a1 = s0;                                                    // 0x006d5ba0: move $a1, $s0
    v1 = 0x65;                                                  // 0x006d5ba4: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x6d5bb8;                          // 0x006d5ba8: beq $a0, $v1, 0x6d5bb8
    /* nop */                                                   // 0x006d5bac: nop 
    goto label_0x6d5f68;                                        // 0x006d5bb0: b 0x6d5f68
    /* nop */                                                   // 0x006d5bb4: nop 
label_0x6d5bb8:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006d5bb8: lbu $a0, 8($s0)
    v1 = 9;                                                     // 0x006d5bbc: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x6d5bd0;                          // 0x006d5bc0: beq $a0, $v1, 0x6d5bd0
    a0 = 0x14;                                                  // 0x006d5bc4: addiu $a0, $zero, 0x14
    goto label_0x6d5f68;                                        // 0x006d5bc8: b 0x6d5f68
    /* nop */                                                   // 0x006d5bcc: nop 
label_0x6d5bd0:
    a1 = s0;                                                    // 0x006d5bd0: move $a1, $s0
    a2 = 0;                                                     // 0x006d5bd4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5bd8: jal 0x57dc40
    a3 = 0x87;                                                  // 0x006d5bdc: addiu $a3, $zero, 0x87
    a0 = 0x16;                                                  // 0x006d5be0: addiu $a0, $zero, 0x16
    a1 = s0;                                                    // 0x006d5be4: move $a1, $s0
    a2 = 2;                                                     // 0x006d5be8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006d5bec: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5bf0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006d5bf4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5bf8: move $a1, $s0
    a0 = 0x16;                                                  // 0x006d5bfc: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x006d5c00: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006d5c04: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006d5c08: jal 0x57d840
    a3 = 0;                                                     // 0x006d5c0c: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5c10: b 0x6d5f68
    /* nop */                                                   // 0x006d5c14: nop 
label_0x6d5c18:
    a0 = 0;                                                     // 0x006d5c18: move $a0, $zero
    a2 = 0x35;                                                  // 0x006d5c1c: addiu $a2, $zero, 0x35
    func_0057d840();  // 57d840                                 // 0x006d5c20: jal 0x57d840
    a3 = 0;                                                     // 0x006d5c24: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5c28: b 0x6d5f68
    /* nop */                                                   // 0x006d5c2c: nop 
label_0x6d5c30:
    a0 = 0x2a;                                                  // 0x006d5c30: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006d5c34: move $a1, $s0
    a2 = 0;                                                     // 0x006d5c38: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006d5c3c: jal 0x57d840
    a3 = 1;                                                     // 0x006d5c40: addiu $a3, $zero, 1
    a0 = 0x58;                                                  // 0x006d5c44: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x006d5c48: move $a1, $s0
    a2 = 0;                                                     // 0x006d5c4c: move $a2, $zero
    a3 = 1;                                                     // 0x006d5c50: addiu $a3, $zero, 1
    func_0057d840();  // 57d840                                 // 0x006d5c54: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006d5c58: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5c5c: move $a1, $s0
    a0 = 0x80;                                                  // 0x006d5c60: addiu $a0, $zero, 0x80
    FPU_F12 = FPU_F20;                                          // 0x006d5c64: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006d5c68: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006d5c6c: jal 0x57d840
    a3 = 1;                                                     // 0x006d5c70: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5c74: b 0x6d5f68
    /* nop */                                                   // 0x006d5c78: nop 
label_0x6d5c7c:
    a0 = 0x18;                                                  // 0x006d5c7c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x006d5c80: move $a1, $s0
    a2 = 0;                                                     // 0x006d5c84: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006d5c88: jal 0x57d840
    a3 = 1;                                                     // 0x006d5c8c: addiu $a3, $zero, 1
    a1 = s0;                                                    // 0x006d5c90: move $a1, $s0
    a0 = 0x2a;                                                  // 0x006d5c94: addiu $a0, $zero, 0x2a
    FPU_F12 = FPU_F20;                                          // 0x006d5c98: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006d5c9c: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006d5ca0: jal 0x57d840
    a3 = 1;                                                     // 0x006d5ca4: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5ca8: b 0x6d5f68
    /* nop */                                                   // 0x006d5cac: nop 
label_0x6d5cb0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006d5cb0: lbu $v1, 8($s0)
    v0 = 8;                                                     // 0x006d5cb4: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x6d5d04;                          // 0x006d5cb8: beq $v1, $v0, 0x6d5d04
    a0 = 0x14;                                                  // 0x006d5cbc: addiu $a0, $zero, 0x14
    v0 = 9;                                                     // 0x006d5cc0: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6d5cd4;                          // 0x006d5cc4: beq $v1, $v0, 0x6d5cd4
    a0 = 0x14;                                                  // 0x006d5cc8: addiu $a0, $zero, 0x14
    goto label_0x6d5d18;                                        // 0x006d5ccc: b 0x6d5d18
    a0 = 0x14;                                                  // 0x006d5cd0: addiu $a0, $zero, 0x14
label_0x6d5cd4:
    a1 = s0;                                                    // 0x006d5cd4: move $a1, $s0
    a2 = 0;                                                     // 0x006d5cd8: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5cdc: jal 0x57dc40
    a3 = 0x87;                                                  // 0x006d5ce0: addiu $a3, $zero, 0x87
    a1 = s0;                                                    // 0x006d5ce4: move $a1, $s0
    a0 = 0x16;                                                  // 0x006d5ce8: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x006d5cec: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006d5cf0: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006d5cf4: jal 0x57d840
    a3 = 0;                                                     // 0x006d5cf8: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5cfc: b 0x6d5f68
    /* nop */                                                   // 0x006d5d00: nop 
label_0x6d5d04:
    a1 = s0;                                                    // 0x006d5d04: move $a1, $s0
    a2 = 0;                                                     // 0x006d5d08: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5d0c: jal 0x57dc40
    a3 = 0x87;                                                  // 0x006d5d10: addiu $a3, $zero, 0x87
    a0 = 0x14;                                                  // 0x006d5d14: addiu $a0, $zero, 0x14
label_0x6d5d18:
    a1 = s0;                                                    // 0x006d5d18: move $a1, $s0
    a2 = 0;                                                     // 0x006d5d1c: move $a2, $zero
    a3 = 0x6e;                                                  // 0x006d5d20: addiu $a3, $zero, 0x6e
    func_0057dc40();  // 57dc40                                 // 0x006d5d24: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006d5d28: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5d2c: move $a1, $s0
    a0 = 0x16;                                                  // 0x006d5d30: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x006d5d34: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006d5d38: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006d5d3c: jal 0x57d840
    a3 = 0;                                                     // 0x006d5d40: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5d44: b 0x6d5f68
    /* nop */                                                   // 0x006d5d48: nop 
label_0x6d5d4c:
    a0 = 4;                                                     // 0x006d5d4c: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006d5d50: move $a1, $s0
    a2 = 0x33;                                                  // 0x006d5d54: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x006d5d58: jal 0x57d840
    a3 = 1;                                                     // 0x006d5d5c: addiu $a3, $zero, 1
    a0 = 0x20;                                                  // 0x006d5d60: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x006d5d64: move $a1, $s0
    a2 = 0;                                                     // 0x006d5d68: move $a2, $zero
    a3 = 0x6c;                                                  // 0x006d5d6c: addiu $a3, $zero, 0x6c
    func_0057dc40();  // 57dc40                                 // 0x006d5d70: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006d5d74: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5d78: move $a1, $s0
    a0 = 0x22;                                                  // 0x006d5d7c: addiu $a0, $zero, 0x22
    FPU_F12 = FPU_F20;                                          // 0x006d5d80: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006d5d84: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006d5d88: jal 0x57d840
    a3 = 0;                                                     // 0x006d5d8c: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5d90: b 0x6d5f68
    /* nop */                                                   // 0x006d5d94: nop 
label_0x6d5d98:
    a0 = 4;                                                     // 0x006d5d98: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006d5d9c: move $a1, $s0
    a2 = 0x33;                                                  // 0x006d5da0: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x006d5da4: jal 0x57d840
    a3 = 1;                                                     // 0x006d5da8: addiu $a3, $zero, 1
    a0 = 0x9a;                                                  // 0x006d5dac: addiu $a0, $zero, 0x9a
    a1 = s0;                                                    // 0x006d5db0: move $a1, $s0
    a2 = 8;                                                     // 0x006d5db4: addiu $a2, $zero, 8
    a3 = 0;                                                     // 0x006d5db8: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006d5dbc: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006d5dc0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5dc4: move $a1, $s0
    a0 = 0xa0;                                                  // 0x006d5dc8: addiu $a0, $zero, 0xa0
    FPU_F12 = FPU_F20;                                          // 0x006d5dcc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006d5dd0: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5dd4: jal 0x57dc40
    a3 = 0x79;                                                  // 0x006d5dd8: addiu $a3, $zero, 0x79
    goto label_0x6d5f68;                                        // 0x006d5ddc: b 0x6d5f68
    /* nop */                                                   // 0x006d5de0: nop 
label_0x6d5de4:
    a0 = 0x24;                                                  // 0x006d5de4: addiu $a0, $zero, 0x24
    a2 = 3;                                                     // 0x006d5de8: addiu $a2, $zero, 3
    func_0057d840();  // 57d840                                 // 0x006d5dec: jal 0x57d840
    a3 = 0;                                                     // 0x006d5df0: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5df4: b 0x6d5f68
    /* nop */                                                   // 0x006d5df8: nop 
label_0x6d5dfc:
    a0 = 0;                                                     // 0x006d5dfc: move $a0, $zero
    a1 = s0;                                                    // 0x006d5e00: move $a1, $s0
    a2 = 2;                                                     // 0x006d5e04: addiu $a2, $zero, 2
    func_0057dc40();  // 57dc40                                 // 0x006d5e08: jal 0x57dc40
    a3 = 0;                                                     // 0x006d5e0c: move $a3, $zero
    a1 = s0;                                                    // 0x006d5e10: move $a1, $s0
    a0 = 0;                                                     // 0x006d5e14: move $a0, $zero
    FPU_F12 = FPU_F20;                                          // 0x006d5e18: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006d5e1c: move $a2, $zero
    func_0057d840();  // 57d840                                 // 0x006d5e20: jal 0x57d840
    a3 = 1;                                                     // 0x006d5e24: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5e28: b 0x6d5f68
    /* nop */                                                   // 0x006d5e2c: nop 
label_0x6d5e30:
    a0 = 0;                                                     // 0x006d5e30: move $a0, $zero
    a2 = 0;                                                     // 0x006d5e34: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x006d5e38: jal 0x57dc40
    a3 = 0x89;                                                  // 0x006d5e3c: addiu $a3, $zero, 0x89
    goto label_0x6d5f68;                                        // 0x006d5e40: b 0x6d5f68
    /* nop */                                                   // 0x006d5e44: nop 
label_0x6d5e48:
    a0 = 4;                                                     // 0x006d5e48: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006d5e4c: move $a1, $s0
    a2 = 0x33;                                                  // 0x006d5e50: addiu $a2, $zero, 0x33
    func_0057d840();  // 57d840                                 // 0x006d5e54: jal 0x57d840
    a3 = 1;                                                     // 0x006d5e58: addiu $a3, $zero, 1
    a0 = 0x18;                                                  // 0x006d5e5c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x006d5e60: move $a1, $s0
    a2 = 0;                                                     // 0x006d5e64: move $a2, $zero
    a3 = 0x82;                                                  // 0x006d5e68: addiu $a3, $zero, 0x82
    func_0057dc40();  // 57dc40                                 // 0x006d5e6c: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006d5e70: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5e74: move $a1, $s0
    a0 = 0x1e;                                                  // 0x006d5e78: addiu $a0, $zero, 0x1e
    FPU_F12 = FPU_F20;                                          // 0x006d5e7c: mov.s $f12, $f20
    a2 = 7;                                                     // 0x006d5e80: addiu $a2, $zero, 7
    func_0057d840();  // 57d840                                 // 0x006d5e84: jal 0x57d840
    a3 = 0;                                                     // 0x006d5e88: move $a3, $zero
    goto label_0x6d5f68;                                        // 0x006d5e8c: b 0x6d5f68
    /* nop */                                                   // 0x006d5e90: nop 
label_0x6d5e94:
    a0 = 0xa;                                                   // 0x006d5e94: addiu $a0, $zero, 0xa
    a2 = 0x30;                                                  // 0x006d5e98: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5e9c: jal 0x57d840
    a3 = 1;                                                     // 0x006d5ea0: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5ea4: b 0x6d5f68
    /* nop */                                                   // 0x006d5ea8: nop 
label_0x6d5eac:
    a0 = 6;                                                     // 0x006d5eac: addiu $a0, $zero, 6
    a2 = 0x30;                                                  // 0x006d5eb0: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5eb4: jal 0x57d840
    a3 = 1;                                                     // 0x006d5eb8: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5ebc: b 0x6d5f68
    /* nop */                                                   // 0x006d5ec0: nop 
label_0x6d5ec4:
    a0 = 6;                                                     // 0x006d5ec4: addiu $a0, $zero, 6
    a2 = 0x30;                                                  // 0x006d5ec8: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5ecc: jal 0x57d840
    a3 = 1;                                                     // 0x006d5ed0: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5ed4: b 0x6d5f68
    /* nop */                                                   // 0x006d5ed8: nop 
label_0x6d5edc:
    a0 = 0xa;                                                   // 0x006d5edc: addiu $a0, $zero, 0xa
    a2 = 0x30;                                                  // 0x006d5ee0: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5ee4: jal 0x57d840
    a3 = 1;                                                     // 0x006d5ee8: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5eec: b 0x6d5f68
    /* nop */                                                   // 0x006d5ef0: nop 
label_0x6d5ef4:
    a0 = 8;                                                     // 0x006d5ef4: addiu $a0, $zero, 8
    a2 = 0x30;                                                  // 0x006d5ef8: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5efc: jal 0x57d840
    a3 = 1;                                                     // 0x006d5f00: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5f04: b 0x6d5f68
    /* nop */                                                   // 0x006d5f08: nop 
label_0x6d5f0c:
    a0 = 4;                                                     // 0x006d5f0c: addiu $a0, $zero, 4
    a2 = 0x30;                                                  // 0x006d5f10: addiu $a2, $zero, 0x30
    func_0057d840();  // 57d840                                 // 0x006d5f14: jal 0x57d840
    a3 = 1;                                                     // 0x006d5f18: addiu $a3, $zero, 1
    goto label_0x6d5f68;                                        // 0x006d5f1c: b 0x6d5f68
    /* nop */                                                   // 0x006d5f20: nop 
label_0x6d5f24:
    a0 = 0;                                                     // 0x006d5f24: move $a0, $zero
    a1 = s0;                                                    // 0x006d5f28: move $a1, $s0
    a2 = 0x32;                                                  // 0x006d5f2c: addiu $a2, $zero, 0x32
    func_0057d840();  // 57d840                                 // 0x006d5f30: jal 0x57d840
    a3 = 0;                                                     // 0x006d5f34: move $a3, $zero
    a0 = 0x4a;                                                  // 0x006d5f38: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006d5f3c: move $a1, $s0
    a2 = 5;                                                     // 0x006d5f40: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x006d5f44: move $a3, $zero
    func_0057d840();  // 57d840                                 // 0x006d5f48: jal 0x57d840
    FPU_F12 = FPU_F20;                                          // 0x006d5f4c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006d5f50: move $a1, $s0
    a0 = 0xc2;                                                  // 0x006d5f54: addiu $a0, $zero, 0xc2
    FPU_F12 = FPU_F20;                                          // 0x006d5f58: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006d5f5c: addiu $a2, $zero, 4
    func_0057d840();  // 57d840                                 // 0x006d5f60: jal 0x57d840
    a3 = 0;                                                     // 0x006d5f64: move $a3, $zero
label_0x6d5f68:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5f68: ld $ra, 0x20($sp)
label_0x6d5f6c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006d5f6c: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006d5f70: lq $s0, 0x10($sp)
    return;                                                     // 0x006d5f74: jr $ra
    sp = sp + 0x30;                                             // 0x006d5f78: addiu $sp, $sp, 0x30
}