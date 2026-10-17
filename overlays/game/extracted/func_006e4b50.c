void func_006e4b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e4b50: addiu $sp, $sp, -0x20
    a2 = 0x49 << 16;                                            // 0x006e4b54: lui $a2, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e4b58: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x006e4b5c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006e4b60: sq $s0, 0($sp)
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x006e4b64: addiu $a2, $a2, -0x10
    a1 = *(int8_t*)((a0) + 4);                                  // 0x006e4b68: lb $a1, 4($a0)
    *(uint8_t*)((a0) + 3) = a1;                                 // 0x006e4b6c: sb $a1, 3($a0)
    a1 = *(int32_t*)((a0) + 0x60);                              // 0x006e4b70: lw $a1, 0x60($a0)
    a3 = (unsigned)a1 >> 5;                                     // 0x006e4b74: srl $a3, $a1, 5
    a1 = a1 & 0x1f;                                             // 0x006e4b78: andi $a1, $a1, 0x1f
    a1 = v1 << a1;                                              // 0x006e4b7c: sllv $a1, $v1, $a1
    v1 = a3 << 2;                                               // 0x006e4b80: sll $v1, $a3, 2
    v1 = a2 + v1;                                               // 0x006e4b84: addu $v1, $a2, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e4b88: lw $v1, 0($v1)
    v1 = v1 & a1;                                               // 0x006e4b8c: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x6e4bbc;                           // 0x006e4b90: beqz $v1, 0x6e4bbc
    s0 = a0 + 0x60;                                             // 0x006e4b94: addiu $s0, $a0, 0x60
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006e4b98: lw $a2, 0xc($s0)
    a1 = 0x47 << 16;                                            // 0x006e4b9c: lui $a1, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4ba0: lw $v1, 0x10($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e4ba4: addiu $a1, $a1, 0x76e0
    a2 = a2 << 6;                                               // 0x006e4ba8: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x006e4bac: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x006e4bb0: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006e4bb4: addu $v1, $v1, $a1
    *(uint16_t*)(v1) = 0;                                       // 0x006e4bb8: sh $zero, 0($v1)
label_0x6e4bbc:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x006e4bbc: lb $a1, 4($a0)
    t0 = 3;                                                     // 0x006e4bc0: addiu $t0, $zero, 3
    if (a1 == t0) goto label_0x6e4f2c;                          // 0x006e4bc4: beq $a1, $t0, 0x6e4f2c
    a3 = 2;                                                     // 0x006e4bc8: addiu $a3, $zero, 2
    if (a1 == a3) goto label_0x6e4e00;                          // 0x006e4bcc: beq $a1, $a3, 0x6e4e00
    v1 = 1;                                                     // 0x006e4bd0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6e4c54;                          // 0x006e4bd4: beq $a1, $v1, 0x6e4c54
    /* nop */                                                   // 0x006e4bd8: nop 
    if (a1 == 0) goto label_0x6e4bec;                           // 0x006e4bdc: beqz $a1, 0x6e4bec
    v1 = a1 + 1;                                                // 0x006e4be0: addiu $v1, $a1, 1
    goto label_0x6e4f38;                                        // 0x006e4be4: b 0x6e4f38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e4be8: ld $ra, 0x10($sp)
label_0x6e4bec:
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x006e4bec: sb $v1, 4($a0)
    a1 = 0x47 << 16;                                            // 0x006e4bf0: lui $a1, 0x47
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006e4bf4: lw $a0, 0xc($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e4bf8: addiu $a1, $a1, 0x76e0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4bfc: lw $v1, 0x10($s0)
    a0 = a0 << 6;                                               // 0x006e4c00: sll $a0, $a0, 6
    a0 = a1 + a0;                                               // 0x006e4c04: addu $a0, $a1, $a0
    v1 = v1 << 1;                                               // 0x006e4c08: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e4c0c: addu $v1, $v1, $a0
    a0 = *(int16_t*)(v1);                                       // 0x006e4c10: lh $a0, 0($v1)
    if (a0 >= 0) goto label_0x6e4c24;                           // 0x006e4c14: bgez $a0, 0x6e4c24
    v1 = a0 >> 1;                                               // 0x006e4c18: sra $v1, $a0, 1
    v1 = a0 + 1;                                                // 0x006e4c1c: addiu $v1, $a0, 1
    v1 = v1 >> 1;                                               // 0x006e4c20: sra $v1, $v1, 1
label_0x6e4c24:
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e4c24: sw $v1, 0x18($s0)
    a0 = 0x47 << 16;                                            // 0x006e4c28: lui $a0, 0x47
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e4c2c: lw $a1, 0xc($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e4c30: addiu $a0, $a0, 0x76e0
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4c34: lw $v1, 0x10($s0)
    a1 = a1 << 6;                                               // 0x006e4c38: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e4c3c: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e4c40: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e4c44: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e4c48: lh $v1, 0($v1)
    goto label_0x6e4f34;                                        // 0x006e4c4c: b 0x6e4f34
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e4c50: sw $v1, 0x1c($s0)
label_0x6e4c54:
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006e4c54: lw $a2, 0xc($s0)
    a1 = 0x47 << 16;                                            // 0x006e4c58: lui $a1, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4c5c: lw $v1, 0x10($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e4c60: addiu $a1, $a1, 0x76e0
    a2 = a2 << 6;                                               // 0x006e4c64: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x006e4c68: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x006e4c6c: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006e4c70: addu $v1, $v1, $a1
    a1 = *(int16_t*)(v1);                                       // 0x006e4c74: lh $a1, 0($v1)
    if (a1 > 0) goto label_0x6e4cf0;                            // 0x006e4c78: bgtz $a1, 0x6e4cf0
    /* nop */                                                   // 0x006e4c7c: nop 
    *(uint8_t*)((a0) + 4) = t0;                                 // 0x006e4c80: sb $t0, 4($a0)
    v0 = 0x75 << 16;                                            // 0x006e4c84: lui $v0, 0x75
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4c88: lw $a0, 8($s0)
    v0 = 0x0074e0d0;  // v0 + -0x1f30                           // 0x006e4c8c: addiu $v0, $v0, -0x1f30
    a1 = 0x56;                                                  // 0x006e4c90: addiu $a1, $zero, 0x56
    v1 = a0 << 1;                                               // 0x006e4c94: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4c98: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4c9c: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4ca0: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4ca4: addu $a0, $v0, $v1
    a0 = *(int32_t*)(s0);                                       // 0x006e4ca8: lw $a0, 0($s0)
    func_005433f0();  // 5433f0                                 // 0x006e4cac: jal 0x5433f0
    a1 = 1;                                                     // 0x006e4cb0: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4cb4: lw $a0, 8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e4cb8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4cbc: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e4cc0: lui $v1, 0x75
    v1 = 0x0074e0d0;  // v1 + -0x1f30                           // 0x006e4cc4: addiu $v1, $v1, -0x1f30
    a1 = 0;                                                     // 0x006e4cc8: move $a1, $zero
    a2 = 2;                                                     // 0x006e4ccc: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x006e4cd0: addiu $a3, $zero, 1
    v0 = a0 << 1;                                               // 0x006e4cd4: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006e4cd8: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006e4cdc: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x006e4ce0: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x006e4ce4: addu $a0, $v1, $v0
    goto label_0x6e4f34;                                        // 0x006e4ce8: b 0x6e4f34
    /* nop */                                                   // 0x006e4cec: nop 
label_0x6e4cf0:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e4cf0: lw $v1, 0x18($s0)
    at = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x006e4cf4: sltu $at, $a1, $v1
    if (at == 0) goto label_0x6e4d70;                           // 0x006e4cf8: beqz $at, 0x6e4d70
    /* nop */                                                   // 0x006e4cfc: nop 
    *(uint8_t*)((a0) + 4) = a3;                                 // 0x006e4d00: sb $a3, 4($a0)
    v0 = 0x75 << 16;                                            // 0x006e4d04: lui $v0, 0x75
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4d08: lw $a0, 8($s0)
    v0 = 0x0074e0d0;  // v0 + -0x1f30                           // 0x006e4d0c: addiu $v0, $v0, -0x1f30
    a1 = 0x57;                                                  // 0x006e4d10: addiu $a1, $zero, 0x57
    v1 = a0 << 1;                                               // 0x006e4d14: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4d18: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4d1c: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4d20: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4d24: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4d28: lw $a0, 4($s0)
    func_005433f0();  // 5433f0                                 // 0x006e4d2c: jal 0x5433f0
    a1 = 1;                                                     // 0x006e4d30: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4d34: lw $a0, 8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e4d38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4d3c: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e4d40: lui $v1, 0x75
    a2 = 2;                                                     // 0x006e4d44: addiu $a2, $zero, 2
    v1 = 0x0074e0d0;  // v1 + -0x1f30                           // 0x006e4d48: addiu $v1, $v1, -0x1f30
    a1 = 0;                                                     // 0x006e4d4c: move $a1, $zero
    a3 = a2;                                                    // 0x006e4d50: move $a3, $a2
    v0 = a0 << 1;                                               // 0x006e4d54: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006e4d58: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006e4d5c: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x006e4d60: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x006e4d64: addu $a0, $v1, $v0
    goto label_0x6e4f34;                                        // 0x006e4d68: b 0x6e4f34
    /* nop */                                                   // 0x006e4d6c: nop 
label_0x6e4d70:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e4d70: lw $v1, 0x1c($s0)
    if (v1 == a1) goto label_0x6e4dd4;                          // 0x006e4d74: beq $v1, $a1, 0x6e4dd4
    /* nop */                                                   // 0x006e4d78: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4d7c: lw $a0, 8($s0)
    v0 = 0x75 << 16;                                            // 0x006e4d80: lui $v0, 0x75
    v0 = 0x0074e0d0;  // v0 + -0x1f30                           // 0x006e4d84: addiu $v0, $v0, -0x1f30
    a1 = 0x58;                                                  // 0x006e4d88: addiu $a1, $zero, 0x58
    v1 = a0 << 1;                                               // 0x006e4d8c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4d90: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4d94: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4d98: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4d9c: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4da0: lw $a0, 8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e4da4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4da8: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e4dac: lui $v1, 0x75
    v1 = 0x0074e0d0;  // v1 + -0x1f30                           // 0x006e4db0: addiu $v1, $v1, -0x1f30
    a1 = 0;                                                     // 0x006e4db4: move $a1, $zero
    a2 = 2;                                                     // 0x006e4db8: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006e4dbc: move $a3, $zero
    v0 = a0 << 1;                                               // 0x006e4dc0: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006e4dc4: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006e4dc8: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x006e4dcc: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x006e4dd0: addu $a0, $v1, $v0
label_0x6e4dd4:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e4dd4: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x006e4dd8: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4ddc: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e4de0: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x006e4de4: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e4de8: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e4dec: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e4df0: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e4df4: lh $v1, 0($v1)
    goto label_0x6e4f34;                                        // 0x006e4df8: b 0x6e4f34
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e4dfc: sw $v1, 0x1c($s0)
label_0x6e4e00:
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006e4e00: lw $a2, 0xc($s0)
    a1 = 0x47 << 16;                                            // 0x006e4e04: lui $a1, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4e08: lw $v1, 0x10($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x006e4e0c: addiu $a1, $a1, 0x76e0
    a2 = a2 << 6;                                               // 0x006e4e10: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x006e4e14: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x006e4e18: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x006e4e1c: addu $v1, $v1, $a1
    a1 = *(int16_t*)(v1);                                       // 0x006e4e20: lh $a1, 0($v1)
    if (a1 > 0) goto label_0x6e4e9c;                            // 0x006e4e24: bgtz $a1, 0x6e4e9c
    /* nop */                                                   // 0x006e4e28: nop 
    *(uint8_t*)((a0) + 4) = t0;                                 // 0x006e4e2c: sb $t0, 4($a0)
    v0 = 0x75 << 16;                                            // 0x006e4e30: lui $v0, 0x75
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4e34: lw $a0, 8($s0)
    v0 = 0x0074e0d0;  // v0 + -0x1f30                           // 0x006e4e38: addiu $v0, $v0, -0x1f30
    a1 = 0x56;                                                  // 0x006e4e3c: addiu $a1, $zero, 0x56
    v1 = a0 << 1;                                               // 0x006e4e40: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4e44: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4e48: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4e4c: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4e50: addu $a0, $v0, $v1
    a0 = *(int32_t*)(s0);                                       // 0x006e4e54: lw $a0, 0($s0)
    func_005433f0();  // 5433f0                                 // 0x006e4e58: jal 0x5433f0
    a1 = 1;                                                     // 0x006e4e5c: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4e60: lw $a0, 8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e4e64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4e68: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e4e6c: lui $v1, 0x75
    v1 = 0x0074e0d0;  // v1 + -0x1f30                           // 0x006e4e70: addiu $v1, $v1, -0x1f30
    a1 = 0;                                                     // 0x006e4e74: move $a1, $zero
    a2 = 2;                                                     // 0x006e4e78: addiu $a2, $zero, 2
    a3 = 1;                                                     // 0x006e4e7c: addiu $a3, $zero, 1
    v0 = a0 << 1;                                               // 0x006e4e80: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006e4e84: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006e4e88: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x006e4e8c: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x006e4e90: addu $a0, $v1, $v0
    goto label_0x6e4f34;                                        // 0x006e4e94: b 0x6e4f34
    /* nop */                                                   // 0x006e4e98: nop 
label_0x6e4e9c:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006e4e9c: lw $v1, 0x1c($s0)
    if (v1 == a1) goto label_0x6e4f00;                          // 0x006e4ea0: beq $v1, $a1, 0x6e4f00
    /* nop */                                                   // 0x006e4ea4: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4ea8: lw $a0, 8($s0)
    v0 = 0x75 << 16;                                            // 0x006e4eac: lui $v0, 0x75
    v0 = 0x0074e0d0;  // v0 + -0x1f30                           // 0x006e4eb0: addiu $v0, $v0, -0x1f30
    a1 = 0x58;                                                  // 0x006e4eb4: addiu $a1, $zero, 0x58
    v1 = a0 << 1;                                               // 0x006e4eb8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4ebc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4ec0: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4ec4: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4ec8: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006e4ecc: lw $a0, 8($s0)
    v0 = 0x3f80 << 16;                                          // 0x006e4ed0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006e4ed4: mtc1 $v0, $f12
    v1 = 0x75 << 16;                                            // 0x006e4ed8: lui $v1, 0x75
    v1 = 0x0074e0d0;  // v1 + -0x1f30                           // 0x006e4edc: addiu $v1, $v1, -0x1f30
    a1 = 0;                                                     // 0x006e4ee0: move $a1, $zero
    a2 = 2;                                                     // 0x006e4ee4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x006e4ee8: move $a3, $zero
    v0 = a0 << 1;                                               // 0x006e4eec: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x006e4ef0: addu $v0, $v0, $a0
    v0 = v0 << 2;                                               // 0x006e4ef4: sll $v0, $v0, 2
    func_005b2c80();  // 5b2c80                                 // 0x006e4ef8: jal 0x5b2c80
    a0 = v1 + v0;                                               // 0x006e4efc: addu $a0, $v1, $v0
label_0x6e4f00:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e4f00: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x006e4f04: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4f08: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x006e4f0c: addiu $a0, $a0, 0x76e0
    a1 = a1 << 6;                                               // 0x006e4f10: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x006e4f14: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x006e4f18: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x006e4f1c: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006e4f20: lh $v1, 0($v1)
    goto label_0x6e4f34;                                        // 0x006e4f24: b 0x6e4f34
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006e4f28: sw $v1, 0x1c($s0)
label_0x6e4f2c:
    func_0058e1a0();  // 58e1a0                                 // 0x006e4f2c: jal 0x58e1a0
    /* nop */                                                   // 0x006e4f30: nop 
label_0x6e4f34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e4f34: ld $ra, 0x10($sp)
label_0x6e4f38:
    s0 = *(vec128_t*)(sp);                                      // 0x006e4f38: lq $s0, 0($sp)
    return;                                                     // 0x006e4f3c: jr $ra
    sp = sp + 0x20;                                             // 0x006e4f40: addiu $sp, $sp, 0x20
}