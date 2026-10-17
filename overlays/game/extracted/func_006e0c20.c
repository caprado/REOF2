void func_006e0c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0c20: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006e0c24: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e0c28: sd $ra, 0x20($sp)
    v1 = 0x400 << 16;                                           // 0x006e0c2c: lui $v1, 0x400
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e0c30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e0c34: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e0c38: move $s1, $a0
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0c3c: lbu $a2, 0x12bd($at)
    a0 = 0x48 << 16;                                            // 0x006e0c40: lui $a0, 0x48
    a0 = 0x0047c8e8;  // a0 + -0x3718                           // 0x006e0c44: addiu $a0, $a0, -0x3718
    a1 = a2 << 4;                                               // 0x006e0c48: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006e0c4c: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006e0c50: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x006e0c54: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006e0c58: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x006e0c5c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x6e0c84;                           // 0x006e0c60: bnez $v1, 0x6e0c84
    s0 = s1 + 0x60;                                             // 0x006e0c64: addiu $s0, $s1, 0x60
    at = 0x49 << 16;                                            // 0x006e0c68: lui $at, 0x49
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006e0c6c: lbu $v1, 0x12be($at)
    if (v1 != 0) goto label_0x6e0c84;                           // 0x006e0c70: bnez $v1, 0x6e0c84
    v1 = 0x800 << 16;                                           // 0x006e0c74: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x006e0c78: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6e0ce4;                           // 0x006e0c7c: beqz $v1, 0x6e0ce4
    /* nop */                                                   // 0x006e0c80: nop 
label_0x6e0c84:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0c84: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e0c94;                           // 0x006e0c88: bnez $v1, 0x6e0c94
    v1 = 3;                                                     // 0x006e0c8c: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0c90: sb $v1, 4($s1)
label_0x6e0c94:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0c94: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e0c98: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e0ca8;                          // 0x006e0c9c: bne $a0, $v1, 0x6e0ca8
    v1 = 3;                                                     // 0x006e0ca0: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0ca4: sb $v1, 4($s1)
label_0x6e0ca8:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0ca8: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e0cac: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e0cbc;                          // 0x006e0cb0: bne $a0, $v1, 0x6e0cbc
    /* nop */                                                   // 0x006e0cb4: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0cb8: sb $v1, 4($s1)
label_0x6e0cbc:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0cbc: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e0cc0: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e0cd0;                          // 0x006e0cc4: bne $a0, $v1, 0x6e0cd0
    /* nop */                                                   // 0x006e0cc8: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0ccc: sb $v1, 4($s1)
label_0x6e0cd0:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0cd0: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e0cd4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e0ce4;                          // 0x006e0cd8: bne $a0, $v1, 0x6e0ce4
    v1 = 3;                                                     // 0x006e0cdc: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0ce0: sb $v1, 4($s1)
label_0x6e0ce4:
    a0 = *(int32_t*)((s1) + 0x64);                              // 0x006e0ce4: lw $a0, 0x64($s1)
    a1 = 0x49 << 16;                                            // 0x006e0ce8: lui $a1, 0x49
    v1 = 1;                                                     // 0x006e0cec: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006e0cf0: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006e0cf4: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006e0cf8: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006e0cfc: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006e0d00: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006e0d04: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006e0d08: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006e0d0c: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6e0d78;                           // 0x006e0d10: beqz $v1, 0x6e0d78
    /* nop */                                                   // 0x006e0d14: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e0d18: lb $v1, 4($s1)
    if (v1 != 0) goto label_0x6e0d28;                           // 0x006e0d1c: bnez $v1, 0x6e0d28
    v1 = 3;                                                     // 0x006e0d20: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0d24: sb $v1, 4($s1)
label_0x6e0d28:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0d28: lb $a0, 4($s1)
    v1 = 1;                                                     // 0x006e0d2c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6e0d3c;                          // 0x006e0d30: bne $a0, $v1, 0x6e0d3c
    v1 = 3;                                                     // 0x006e0d34: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0d38: sb $v1, 4($s1)
label_0x6e0d3c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0d3c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e0d40: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6e0d50;                          // 0x006e0d44: bne $a0, $v1, 0x6e0d50
    /* nop */                                                   // 0x006e0d48: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0d4c: sb $v1, 4($s1)
label_0x6e0d50:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0d50: lb $a0, 4($s1)
    v1 = 3;                                                     // 0x006e0d54: addiu $v1, $zero, 3
    if (a0 != v1) goto label_0x6e0d64;                          // 0x006e0d58: bne $a0, $v1, 0x6e0d64
    /* nop */                                                   // 0x006e0d5c: nop 
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0d60: sb $v1, 4($s1)
label_0x6e0d64:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0d64: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e0d68: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6e0d78;                          // 0x006e0d6c: bne $a0, $v1, 0x6e0d78
    v1 = 3;                                                     // 0x006e0d70: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0d74: sb $v1, 4($s1)
label_0x6e0d78:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e0d78: lb $a0, 4($s1)
    v1 = 4;                                                     // 0x006e0d7c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x6e0fbc;                          // 0x006e0d80: beq $a0, $v1, 0x6e0fbc
    a2 = 3;                                                     // 0x006e0d84: addiu $a2, $zero, 3
    if (a0 == a2) goto label_0x6e0f30;                          // 0x006e0d88: beq $a0, $a2, 0x6e0f30
    a1 = 2;                                                     // 0x006e0d8c: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x6e0e8c;                          // 0x006e0d90: beq $a0, $a1, 0x6e0e8c
    v1 = 1;                                                     // 0x006e0d94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6e0e70;                          // 0x006e0d98: beq $a0, $v1, 0x6e0e70
    /* nop */                                                   // 0x006e0d9c: nop 
    if (a0 == 0) goto label_0x6e0db0;                           // 0x006e0da0: beqz $a0, 0x6e0db0
    /* nop */                                                   // 0x006e0da4: nop 
    goto label_0x6e1064;                                        // 0x006e0da8: b 0x6e1064
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0dac: ld $ra, 0x20($sp)
label_0x6e0db0:
    *(uint8_t*)((s1) + 3) = a2;                                 // 0x006e0db0: sb $a2, 3($s1)
    v0 = 0xff;                                                  // 0x006e0db4: addiu $v0, $zero, 0xff
    v1 = *(int32_t*)((s1) + 0x68);                              // 0x006e0db8: lw $v1, 0x68($s1)
    if (v1 == v0) goto label_0x6e0dd0;                          // 0x006e0dbc: beq $v1, $v0, 0x6e0dd0
    /* nop */                                                   // 0x006e0dc0: nop 
    a0 = v1 & 0xff;                                             // 0x006e0dc4: andi $a0, $v1, 0xff
    func_005952d0();  // 5952d0                                 // 0x006e0dc8: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x006e0dcc: ori $a1, $zero, 0xffff
label_0x6e0dd0:
    at = 0x49 << 16;                                            // 0x006e0dd0: lui $at, 0x49
    v0 = g_0048fff4;  // Global at 0x0048fff4                   // 0x006e0dd4: lw $v0, -0xc($at)
    v0 = v0 & 8;                                                // 0x006e0dd8: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x6e0e10;                           // 0x006e0ddc: beqz $v0, 0x6e0e10
    v1 = 4;                                                     // 0x006e0de0: addiu $v1, $zero, 4
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e0de4: lb $v0, 4($s1)
    a0 = s1;                                                    // 0x006e0de8: move $a0, $s1
    a1 = 1;                                                     // 0x006e0dec: addiu $a1, $zero, 1
    v0 = v0 + 1;                                                // 0x006e0df0: addiu $v0, $v0, 1
    func_005792d0();  // 5792d0                                 // 0x006e0df4: jal 0x5792d0
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e0df8: sb $v0, 4($s1)
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e0dfc: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e0e00: jal 0x579010
    a1 = 1;                                                     // 0x006e0e04: addiu $a1, $zero, 1
    goto label_0x6e0e1c;                                        // 0x006e0e08: b 0x6e0e1c
    /* nop */                                                   // 0x006e0e0c: nop 
label_0x6e0e10:
    v0 = 0x3c;                                                  // 0x006e0e10: addiu $v0, $zero, 0x3c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e0e14: sb $v1, 4($s1)
    *(uint16_t*)((s0) + 0x18) = v0;                             // 0x006e0e18: sh $v0, 0x18($s0)
label_0x6e0e1c:
    at = 0x49 << 16;                                            // 0x006e0e1c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0e20: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0e24: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0e28: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006e0e2c: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006e0e30: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0e34: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0e38: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0e3c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0e40: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006e0e44: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006e0e48: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0e4c: lbu $a1, 0x12bd($at)
    v1 = 0x0047c804;  // v1 + -0x37fc                           // 0x006e0e50: addiu $v1, $v1, -0x37fc
    a2 = 2;                                                     // 0x006e0e54: addiu $a2, $zero, 2
    a0 = a1 << 4;                                               // 0x006e0e58: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e0e5c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e0e60: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006e0e64: addu $v1, $v1, $a0
    goto label_0x6e1060;                                        // 0x006e0e68: b 0x6e1060
    *(uint8_t*)(v1) = a2;                                       // 0x006e0e6c: sb $a2, 0($v1)
label_0x6e0e70:
    func_00579330();  // 579330                                 // 0x006e0e70: jal 0x579330
    a0 = s1;                                                    // 0x006e0e74: move $a0, $s1
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006e0e78: lw $a0, 0x70($s1)
    func_00579010();  // 579010                                 // 0x006e0e7c: jal 0x579010
    a1 = 1;                                                     // 0x006e0e80: addiu $a1, $zero, 1
    goto label_0x6e1060;                                        // 0x006e0e84: b 0x6e1060
    /* nop */                                                   // 0x006e0e88: nop 
label_0x6e0e8c:
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e0e8c: lbu $a2, 0x100($s1)
    a0 = 0x19;                                                  // 0x006e0e90: addiu $a0, $zero, 0x19
    func_00543620();  // 543620                                 // 0x006e0e94: jal 0x543620
    a1 = 1;                                                     // 0x006e0e98: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e0e9c: lw $a0, 4($s0)
    func_005433f0();  // 5433f0                                 // 0x006e0ea0: jal 0x5433f0
    a1 = 1;                                                     // 0x006e0ea4: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006e0ea8: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006e0eac: jal 0x1b8170
    a1 = 2;                                                     // 0x006e0eb0: addiu $a1, $zero, 2
    at = 0x3b << 16;                                            // 0x006e0eb4: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0eb8: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0ebc: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0ef8;                          // 0x006e0ec0: bne $v1, $v0, 0x6e0ef8
    a0 = s1;                                                    // 0x006e0ec4: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e0ec8: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0ecc: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0ed0: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0ed4: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0ed8: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0edc: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0ee0: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0ee4: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0ee8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0eec: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0ef0: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e0ef4: move $a0, $s1
label_0x6e0ef8:
    func_0058e1a0();  // 58e1a0                                 // 0x006e0ef8: jal 0x58e1a0
    /* nop */                                                   // 0x006e0efc: nop 
    at = 0x49 << 16;                                            // 0x006e0f00: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0f04: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0f08: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0f0c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0f10: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e0f14: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0f18: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0f1c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0f20: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0f24: addu $a0, $v0, $v1
    goto label_0x6e1060;                                        // 0x006e0f28: b 0x6e1060
    /* nop */                                                   // 0x006e0f2c: nop 
label_0x6e0f30:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0f30: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e0f34: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e0f38: jal 0x543620
    a1 = 0;                                                     // 0x006e0f3c: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e0f40: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0f44: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0f48: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e0f84;                          // 0x006e0f4c: bne $v1, $v0, 0x6e0f84
    a0 = s1;                                                    // 0x006e0f50: move $a0, $s1
    v0 = v1 << 4;                                               // 0x006e0f54: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e0f58: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e0f5c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e0f60: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e0f64: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e0f68: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e0f6c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e0f70: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e0f74: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e0f78: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e0f7c: sb $zero, 0($v0)
    a0 = s1;                                                    // 0x006e0f80: move $a0, $s1
label_0x6e0f84:
    func_0058e1a0();  // 58e1a0                                 // 0x006e0f84: jal 0x58e1a0
    /* nop */                                                   // 0x006e0f88: nop 
    at = 0x49 << 16;                                            // 0x006e0f8c: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e0f90: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e0f94: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e0f98: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e0f9c: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e0fa0: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e0fa4: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e0fa8: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e0fac: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e0fb0: addu $a0, $v0, $v1
    goto label_0x6e1060;                                        // 0x006e0fb4: b 0x6e1060
    /* nop */                                                   // 0x006e0fb8: nop 
label_0x6e0fbc:
    a0 = 0x1b;                                                  // 0x006e0fbc: addiu $a0, $zero, 0x1b
    func_00579000();  // 579000                                 // 0x006e0fc0: jal 0x579000
    a1 = 1;                                                     // 0x006e0fc4: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x18);                             // 0x006e0fc8: lhu $v1, 0x18($s0)
    v1 = v1 + -1;                                               // 0x006e0fcc: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x18) = v1;                             // 0x006e0fd0: sh $v1, 0x18($s0)
    v1 = v1 & 0xffff;                                           // 0x006e0fd4: andi $v1, $v1, 0xffff
    if (v1 > 0) goto label_0x6e1060;                            // 0x006e0fd8: bgtz $v1, 0x6e1060
    /* nop */                                                   // 0x006e0fdc: nop 
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e0fe0: lw $a0, 0x60($s1)
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e0fe4: lbu $a2, 0x100($s1)
    func_00543620();  // 543620                                 // 0x006e0fe8: jal 0x543620
    a1 = 0;                                                     // 0x006e0fec: move $a1, $zero
    at = 0x3b << 16;                                            // 0x006e0ff0: lui $at, 0x3b
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x006e0ff4: lw $v0, 0x68($s1)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x006e0ff8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x6e1030;                          // 0x006e0ffc: bne $v1, $v0, 0x6e1030
    /* nop */                                                   // 0x006e1000: nop 
    v0 = v1 << 4;                                               // 0x006e1004: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x006e1008: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x006e100c: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x006e1010: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x006e1014: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x006e1018: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x006e101c: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x006e1020: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x006e1024: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x006e1028: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x006e102c: sb $zero, 0($v0)
label_0x6e1030:
    at = 0x49 << 16;                                            // 0x006e1030: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e1034: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e1038: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e103c: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e1040: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e1044: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e1048: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e104c: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e1050: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e1054: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e1058: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e105c: move $a0, $s1
label_0x6e1060:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e1060: ld $ra, 0x20($sp)
label_0x6e1064:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e1064: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e1068: lq $s0, 0($sp)
    return;                                                     // 0x006e106c: jr $ra
    sp = sp + 0x30;                                             // 0x006e1070: addiu $sp, $sp, 0x30
}