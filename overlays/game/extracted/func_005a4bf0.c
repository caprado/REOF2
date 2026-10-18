/** @category game/entity @status complete @author caprado */
void func_005a4bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a4bf0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a4bf4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a4bf8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a4bfc: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005a4c00: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a4c04: sq $s0, 0x10($sp)
    s1 = a1;                                                    // 0x005a4c08: move $s1, $a1
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005a4c0c: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a4c10: swc1 $f20, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005a4c14: lw $v0, 0xbb8($a0)
    FPU_F21 = FPU_F12;                                          // 0x005a4c18: mov.s $f21, $f12
    s0 = *(int32_t*)((a0) + 0xbbc);                             // 0x005a4c1c: lw $s0, 0xbbc($a0)
    v0 = v0 & 0x20;                                             // 0x005a4c20: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x5a4c3c;                           // 0x005a4c24: beqz $v0, 0x5a4c3c
    FPU_F20 = FPU_F13;                                          // 0x005a4c28: mov.s $f20, $f13
    func_005a4ab0();  // 5a4ab0                                 // 0x005a4c2c: jal 0x5a4ab0
    /* nop */                                                   // 0x005a4c30: nop 
    if (v0 != 0) goto label_0x5a4fcc;                           // 0x005a4c34: bnez $v0, 0x5a4fcc
    /* nop */                                                   // 0x005a4c38: nop 
label_0x5a4c3c:
    v0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x005a4c3c: lbu $v0, 0xbb2($s2)
    *(uint8_t*)((s2) + 0xbb3) = v0;                             // 0x005a4c40: sb $v0, 0xbb3($s2)
    v0 = *(int32_t*)((s2) + 0xbb8);                             // 0x005a4c44: lw $v0, 0xbb8($s2)
    v0 = v0 & 8;                                                // 0x005a4c48: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x5a4c60;                           // 0x005a4c4c: beqz $v0, 0x5a4c60
    v0 = (int64_t)s1 << 0x30;                                   // 0x005a4c50: dsll32 $v0, $s1, 0x10
    v0 = 3;                                                     // 0x005a4c54: addiu $v0, $zero, 3
    *(uint8_t*)((s2) + 0xbb3) = v0;                             // 0x005a4c58: sb $v0, 0xbb3($s2)
    v0 = (int64_t)s1 << 0x30;                                   // 0x005a4c5c: dsll32 $v0, $s1, 0x10
label_0x5a4c60:
    v1 = 0x2003;                                                // 0x005a4c60: addiu $v1, $zero, 0x2003
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a4c64: dsra32 $v0, $v0, 0x10
    if (v0 == v1) goto label_0x5a4edc;                          // 0x005a4c68: beq $v0, $v1, 0x5a4edc
    *(uint16_t*)((s2) + 0x520) = s1;                            // 0x005a4c6c: sh $s1, 0x520($s2)
    v1 = 0x2051;                                                // 0x005a4c70: addiu $v1, $zero, 0x2051
    if (v0 == v1) goto label_0x5a4c8c;                          // 0x005a4c74: beq $v0, $v1, 0x5a4c8c
    v1 = 0x2050;                                                // 0x005a4c78: addiu $v1, $zero, 0x2050
    if (v0 == v1) goto label_0x5a4c8c;                          // 0x005a4c7c: beq $v0, $v1, 0x5a4c8c
    /* nop */                                                   // 0x005a4c80: nop 
    goto label_0x5a4f8c;                                        // 0x005a4c84: b 0x5a4f8c
    a1 = s1 & 0xffff;                                           // 0x005a4c88: andi $a1, $s1, 0xffff
label_0x5a4c8c:
    a2 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005a4c8c: lhu $a2, 0xcb8($s2)
    a0 = 0x72 << 16;                                            // 0x005a4c90: lui $a0, 0x72
    a0 = 0x00726f94;  // a0 + 0x6f94                            // 0x005a4c94: addiu $a0, $a0, 0x6f94
    v1 = 1;                                                     // 0x005a4c98: addiu $v1, $zero, 1
    a1 = a2 << 4;                                               // 0x005a4c9c: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x005a4ca0: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005a4ca4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x005a4ca8: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x005a4cac: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x5a4d48;                          // 0x005a4cb0: bne $a0, $v1, 0x5a4d48
    /* nop */                                                   // 0x005a4cb4: nop 
    v1 = *(uint8_t*)((s2) + 0xbb2);                             // 0x005a4cb8: lbu $v1, 0xbb2($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005a4cbc: slti $at, $v1, 2
    if (at == 0) goto label_0x5a4d48;                           // 0x005a4cc0: beqz $at, 0x5a4d48
    a1 = s1 & 0xffff;                                           // 0x005a4cc4: andi $a1, $s1, 0xffff
    func_005a4570();  // 5a4570                                 // 0x005a4cc8: jal 0x5a4570
    a0 = s2;                                                    // 0x005a4ccc: move $a0, $s2
    t0 = *(int16_t*)(v0);                                       // 0x005a4cd0: lh $t0, 0($v0)
    a1 = sp + 0x78;                                             // 0x005a4cd4: addiu $a1, $sp, 0x78
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4cd8: lh $a3, 2($v0)
    FPU_F12 = FPU_F21;                                          // 0x005a4cdc: mov.s $f12, $f21
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4ce0: lh $v1, 4($v0)
    FPU_F13 = FPU_F20;                                          // 0x005a4ce4: mov.s $f13, $f20
    a0 = s2;                                                    // 0x005a4ce8: move $a0, $s2
    a2 = 0xff;                                                  // 0x005a4cec: addiu $a2, $zero, 0xff
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4cf0: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a4cf4: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a4cf8: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a4cfc: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a4d00: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a4d04: sh $v0, 6($a1)
    v0 = s0 & 2;                                                // 0x005a4d08: andi $v0, $s0, 2
    if (v0 == 0) goto label_0x5a4d24;                           // 0x005a4d0c: beqz $v0, 0x5a4d24
    v0 = 0x4120 << 16;                                          // 0x005a4d10: lui $v0, 0x4120
    v0 = *(int32_t*)((s2) + 0xbbc);                             // 0x005a4d14: lw $v0, 0xbbc($s2)
    v0 = v0 | 2;                                                // 0x005a4d18: ori $v0, $v0, 2
    *(uint32_t*)((s2) + 0xbbc) = v0;                            // 0x005a4d1c: sw $v0, 0xbbc($s2)
    v0 = 0x4120 << 16;                                          // 0x005a4d20: lui $v0, 0x4120
label_0x5a4d24:
    a0 = s2;                                                    // 0x005a4d24: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a4d28: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a4d2c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a4d30: jal 0x5a4bf0
    a1 = 0x2002;                                                // 0x005a4d34: addiu $a1, $zero, 0x2002
    v1 = 1;                                                     // 0x005a4d38: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x210) = v1;                             // 0x005a4d3c: sb $v1, 0x210($s2)
    goto label_0x5a4fcc;                                        // 0x005a4d40: b 0x5a4fcc
    *(uint16_t*)((s2) + 0x520) = s1;                            // 0x005a4d44: sh $s1, 0x520($s2)
label_0x5a4d48:
    a0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x005a4d48: lbu $a0, 0xbb2($s2)
    v1 = 1;                                                     // 0x005a4d4c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5a4e94;                          // 0x005a4d50: bne $a0, $v1, 0x5a4e94
    a1 = s1 & 0xffff;                                           // 0x005a4d54: andi $a1, $s1, 0xffff
    a3 = s2 + 0x204;                                            // 0x005a4d58: addiu $a3, $s2, 0x204
    a2 = sp + 0x50;                                             // 0x005a4d5c: addiu $a2, $sp, 0x50
    a1 = 4;                                                     // 0x005a4d60: addiu $a1, $zero, 4
label_0x5a4d64:
    a0 = *(int32_t*)(a3);                                       // 0x005a4d64: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005a4d68: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005a4d6c: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005a4d70: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005a4d74: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005a4d78: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5a4d64;                            // 0x005a4d7c: bgtz $a1, 0x5a4d64
    a2 = a2 + 8;                                                // 0x005a4d80: addiu $a2, $a2, 8
    v1 = 0x2050;                                                // 0x005a4d84: addiu $v1, $zero, 0x2050
    if (v0 != v1) goto label_0x5a4d98;                          // 0x005a4d88: bne $v0, $v1, 0x5a4d98
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x005a4d8c: sb $zero, 0xbb2($s2)
    goto label_0x5a4d9c;                                        // 0x005a4d90: b 0x5a4d9c
    v0 = 0x200c;                                                // 0x005a4d94: addiu $v0, $zero, 0x200c
label_0x5a4d98:
    v0 = 0x200d;                                                // 0x005a4d98: addiu $v0, $zero, 0x200d
label_0x5a4d9c:
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a4d9c: dsll32 $v0, $v0, 0x10
    a0 = s2;                                                    // 0x005a4da0: move $a0, $s2
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a4da4: dsra32 $v0, $v0, 0x10
    func_005a4570();  // 5a4570                                 // 0x005a4da8: jal 0x5a4570
    a1 = v0 & 0xffff;                                           // 0x005a4dac: andi $a1, $v0, 0xffff
    t0 = *(int16_t*)(v0);                                       // 0x005a4db0: lh $t0, 0($v0)
    a1 = sp + 0x78;                                             // 0x005a4db4: addiu $a1, $sp, 0x78
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4db8: lh $a3, 2($v0)
    a0 = s2;                                                    // 0x005a4dbc: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4dc0: lh $v1, 4($v0)
    FPU_F12 = FPU_F21;                                          // 0x005a4dc4: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x005a4dc8: mov.s $f13, $f20
    a2 = 0xff;                                                  // 0x005a4dcc: addiu $a2, $zero, 0xff
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4dd0: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a4dd4: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a4dd8: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a4ddc: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a4de0: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a4de4: sh $v0, 6($a1)
    a0 = 1;                                                     // 0x005a4de8: addiu $a0, $zero, 1
    v1 = 0x82;                                                  // 0x005a4dec: addiu $v1, $zero, 0x82
    *(uint8_t*)((s2) + 0xbb2) = a0;                             // 0x005a4df0: sb $a0, 0xbb2($s2)
    a0 = *(uint16_t*)((sp) + 0x5e);                             // 0x005a4df4: lhu $a0, 0x5e($sp)
    if (a0 != v1) goto label_0x5a4e34;                          // 0x005a4df8: bne $a0, $v1, 0x5a4e34
    a1 = s1 & 0xffff;                                           // 0x005a4dfc: andi $a1, $s1, 0xffff
    a2 = s2 + 0x204;                                            // 0x005a4e00: addiu $a2, $s2, 0x204
    a3 = sp + 0x50;                                             // 0x005a4e04: addiu $a3, $sp, 0x50
    a1 = 4;                                                     // 0x005a4e08: addiu $a1, $zero, 4
label_0x5a4e0c:
    a0 = *(int32_t*)(a3);                                       // 0x005a4e0c: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005a4e10: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005a4e14: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005a4e18: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005a4e1c: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005a4e20: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5a4e0c;                            // 0x005a4e24: bgtz $a1, 0x5a4e0c
    a2 = a2 + 8;                                                // 0x005a4e28: addiu $a2, $a2, 8
    goto label_0x5a4fd0;                                        // 0x005a4e2c: b 0x5a4fd0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4e30: ld $ra, 0x40($sp)
label_0x5a4e34:
    func_005a4570();  // 5a4570                                 // 0x005a4e34: jal 0x5a4570
    a0 = s2;                                                    // 0x005a4e38: move $a0, $s2
    a2 = *(int16_t*)(v0);                                       // 0x005a4e3c: lh $a2, 0($v0)
    a3 = sp + 0x78;                                             // 0x005a4e40: addiu $a3, $sp, 0x78
    a1 = *(int16_t*)((v0) + 2);                                 // 0x005a4e44: lh $a1, 2($v0)
    v1 = s0 & 2;                                                // 0x005a4e48: andi $v1, $s0, 2
    a0 = *(int16_t*)((v0) + 4);                                 // 0x005a4e4c: lh $a0, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4e50: lh $v0, 6($v0)
    *(uint16_t*)(a3) = a2;                                      // 0x005a4e54: sh $a2, 0($a3)
    *(uint16_t*)((a3) + 2) = a1;                                // 0x005a4e58: sh $a1, 2($a3)
    *(uint16_t*)((a3) + 4) = a0;                                // 0x005a4e5c: sh $a0, 4($a3)
    if (v1 == 0) goto label_0x5a4e74;                           // 0x005a4e60: beqz $v1, 0x5a4e74
    *(uint16_t*)((a3) + 6) = v0;                                // 0x005a4e64: sh $v0, 6($a3)
    v0 = *(int32_t*)((s2) + 0xbbc);                             // 0x005a4e68: lw $v0, 0xbbc($s2)
    v0 = v0 | 2;                                                // 0x005a4e6c: ori $v0, $v0, 2
    *(uint32_t*)((s2) + 0xbbc) = v0;                            // 0x005a4e70: sw $v0, 0xbbc($s2)
label_0x5a4e74:
    a0 = s2;                                                    // 0x005a4e74: move $a0, $s2
    a1 = sp + 0x78;                                             // 0x005a4e78: addiu $a1, $sp, 0x78
    FPU_F12 = FPU_F21;                                          // 0x005a4e7c: mov.s $f12, $f21
    a2 = 0xff;                                                  // 0x005a4e80: addiu $a2, $zero, 0xff
    func_005a5000();  // 5a5000                                 // 0x005a4e84: jal 0x5a5000
    FPU_F13 = FPU_F20;                                          // 0x005a4e88: mov.s $f13, $f20
    goto label_0x5a4fcc;                                        // 0x005a4e8c: b 0x5a4fcc
    /* nop */                                                   // 0x005a4e90: nop 
label_0x5a4e94:
    func_005a4570();  // 5a4570                                 // 0x005a4e94: jal 0x5a4570
    a0 = s2;                                                    // 0x005a4e98: move $a0, $s2
    t0 = *(int16_t*)(v0);                                       // 0x005a4e9c: lh $t0, 0($v0)
    a1 = sp + 0x78;                                             // 0x005a4ea0: addiu $a1, $sp, 0x78
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4ea4: lh $a3, 2($v0)
    a0 = s2;                                                    // 0x005a4ea8: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4eac: lh $v1, 4($v0)
    FPU_F12 = FPU_F21;                                          // 0x005a4eb0: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x005a4eb4: mov.s $f13, $f20
    a2 = 0xff;                                                  // 0x005a4eb8: addiu $a2, $zero, 0xff
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4ebc: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a4ec0: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a4ec4: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a4ec8: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a4ecc: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a4ed0: sh $v0, 6($a1)
    goto label_0x5a4fcc;                                        // 0x005a4ed4: b 0x5a4fcc
    /* nop */                                                   // 0x005a4ed8: nop 
label_0x5a4edc:
    v1 = *(uint8_t*)((s2) + 0xbb0);                             // 0x005a4edc: lbu $v1, 0xbb0($s2)
    v0 = 5;                                                     // 0x005a4ee0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x5a4f88;                          // 0x005a4ee4: bne $v1, $v0, 0x5a4f88
    v0 = 0x3f80 << 16;                                          // 0x005a4ee8: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a4eec: mtc1 $v0, $f0
    /* nop */                                                   // 0x005a4ef0: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x005a4ef4: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x5a4f88;                         // 0x005a4ef8: bc1f 0x5a4f88
    /* nop */                                                   // 0x005a4efc: nop 
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x005a4f00: lhu $a1, 0xcb8($s2)
    v1 = 0x72 << 16;                                            // 0x005a4f04: lui $v1, 0x72
    v1 = 0x00726f94;  // v1 + 0x6f94                            // 0x005a4f08: addiu $v1, $v1, 0x6f94
    v0 = 1;                                                     // 0x005a4f0c: addiu $v0, $zero, 1
    a0 = a1 << 4;                                               // 0x005a4f10: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x005a4f14: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005a4f18: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005a4f1c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005a4f20: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5a4f88;                          // 0x005a4f24: bne $v1, $v0, 0x5a4f88
    /* nop */                                                   // 0x005a4f28: nop 
    v0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x005a4f2c: lbu $v0, 0xbb2($s2)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005a4f30: slti $at, $v0, 2
    if (at == 0) goto label_0x5a4f88;                           // 0x005a4f34: beqz $at, 0x5a4f88
    a1 = s1 & 0xffff;                                           // 0x005a4f38: andi $a1, $s1, 0xffff
    func_005a4570();  // 5a4570                                 // 0x005a4f3c: jal 0x5a4570
    a0 = s2;                                                    // 0x005a4f40: move $a0, $s2
    v1 = 0x4278 << 16;                                          // 0x005a4f44: lui $v1, 0x4278
    t0 = *(int16_t*)(v0);                                       // 0x005a4f48: lh $t0, 0($v0)
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x005a4f4c: mtc1 $v1, $f12
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4f50: lh $a3, 2($v0)
    a1 = sp + 0x78;                                             // 0x005a4f54: addiu $a1, $sp, 0x78
    a0 = s2;                                                    // 0x005a4f58: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4f5c: lh $v1, 4($v0)
    FPU_F13 = FPU_F20;                                          // 0x005a4f60: mov.s $f13, $f20
    a2 = 0xff;                                                  // 0x005a4f64: addiu $a2, $zero, 0xff
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4f68: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a4f6c: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a4f70: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a4f74: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a4f78: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a4f7c: sh $v0, 6($a1)
    goto label_0x5a4fcc;                                        // 0x005a4f80: b 0x5a4fcc
    /* nop */                                                   // 0x005a4f84: nop 
label_0x5a4f88:
    a1 = s1 & 0xffff;                                           // 0x005a4f88: andi $a1, $s1, 0xffff
label_0x5a4f8c:
    func_005a4570();  // 5a4570                                 // 0x005a4f8c: jal 0x5a4570
    a0 = s2;                                                    // 0x005a4f90: move $a0, $s2
    t0 = *(int16_t*)(v0);                                       // 0x005a4f94: lh $t0, 0($v0)
    a1 = sp + 0x78;                                             // 0x005a4f98: addiu $a1, $sp, 0x78
    a3 = *(int16_t*)((v0) + 2);                                 // 0x005a4f9c: lh $a3, 2($v0)
    a0 = s2;                                                    // 0x005a4fa0: move $a0, $s2
    v1 = *(int16_t*)((v0) + 4);                                 // 0x005a4fa4: lh $v1, 4($v0)
    FPU_F12 = FPU_F21;                                          // 0x005a4fa8: mov.s $f12, $f21
    FPU_F13 = FPU_F20;                                          // 0x005a4fac: mov.s $f13, $f20
    a2 = 0xff;                                                  // 0x005a4fb0: addiu $a2, $zero, 0xff
    v0 = *(int16_t*)((v0) + 6);                                 // 0x005a4fb4: lh $v0, 6($v0)
    *(uint16_t*)(a1) = t0;                                      // 0x005a4fb8: sh $t0, 0($a1)
    *(uint16_t*)((a1) + 2) = a3;                                // 0x005a4fbc: sh $a3, 2($a1)
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005a4fc0: sh $v1, 4($a1)
    func_005a5000();  // 5a5000                                 // 0x005a4fc4: jal 0x5a5000
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005a4fc8: sh $v0, 6($a1)
label_0x5a4fcc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4fcc: ld $ra, 0x40($sp)
label_0x5a4fd0:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005a4fd0: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4fd4: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a4fd8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4fdc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4fe0: lq $s0, 0x10($sp)
    return;                                                     // 0x005a4fe4: jr $ra
    sp = sp + 0x80;                                             // 0x005a4fe8: addiu $sp, $sp, 0x80
}