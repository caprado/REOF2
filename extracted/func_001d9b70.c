/** @category graphics/render @status complete @author caprado */
void func_001d9b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x001d9b70: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x001d9b74: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x001d9b78: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x001d9b7c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001d9b80: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d9b84: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d9b88: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x001d9b8c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d9b90: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001d9b94: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d9b98: sq $s2, 0x20($sp)
    a0 = s4;                                                    // 0x001d9b9c: move $a0, $s4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d9ba0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001d9ba4: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xc0) = a2;                             // 0x001d9ba8: sw $a2, 0xc0($sp)
    func_001a2740();  // 1a2740                                 // 0x001d9bac: jal 0x1a2740
    *(uint32_t*)((sp) + 0xb0) = a3;                             // 0x001d9bb0: sw $a3, 0xb0($sp)
    *(uint16_t*)((s5) + 0x816) = v0;                            // 0x001d9bb4: sh $v0, 0x816($s5)
    func_001a2780();  // 1a2780                                 // 0x001d9bb8: jal 0x1a2780
    a0 = s4;                                                    // 0x001d9bbc: move $a0, $s4
    at = 0x47 << 16;                                            // 0x001d9bc0: lui $at, 0x47
    s3 = 0;                                                     // 0x001d9bc4: move $s3, $zero
    goto label_0x1d9c10;                                        // 0x001d9bc8: b 0x1d9c10
    g_004747e3 = v0;  // Global at 0x004747e3                   // 0x001d9bcc: sb $v0, 0x47e3($at)
label_0x1d9bd0:
    a0 = s4;                                                    // 0x001d9bd0: move $a0, $s4
    v0 = s1 << 1;                                               // 0x001d9bd4: sll $v0, $s1, 1
    a1 = s1;                                                    // 0x001d9bd8: move $a1, $s1
    v0 = v0 + sp;                                               // 0x001d9bdc: addu $v0, $v0, $sp
    func_001a27b0();  // 1a27b0                                 // 0x001d9be0: jal 0x1a27b0
    s0 = v0 + 0x120;                                            // 0x001d9be4: addiu $s0, $v0, 0x120
    *(uint16_t*)(s0) = v0;                                      // 0x001d9be8: sh $v0, 0($s0)
    a0 = s2 << 1;                                               // 0x001d9bec: sll $a0, $s2, 1
    a1 = *(uint16_t*)(s0);                                      // 0x001d9bf0: lhu $a1, 0($s0)
    v0 = 0x47 << 16;                                            // 0x001d9bf4: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x001d9bf8: addiu $v0, $v0, 0x47e0
    v1 = v0 + s1;                                               // 0x001d9bfc: addu $v1, $v0, $s1
    v0 = s3 + 1;                                                // 0x001d9c00: addiu $v0, $s3, 1
    s3 = v0 & 0xffff;                                           // 0x001d9c04: andi $s3, $v0, 0xffff
    v0 = a1 - a0;                                               // 0x001d9c08: subu $v0, $a1, $a0
    *(uint8_t*)((v1) + 0x2b20) = v0;                            // 0x001d9c0c: sb $v0, 0x2b20($v1)
label_0x1d9c10:
    at = 0x47 << 16;                                            // 0x001d9c10: lui $at, 0x47
    s2 = s3 & 0xffff;                                           // 0x001d9c14: andi $s2, $s3, 0xffff
    v0 = g_004747e3;  // Global at 0x004747e3                   // 0x001d9c18: lbu $v0, 0x47e3($at)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x001d9c1c: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x1d9bd0;                           // 0x001d9c20: bnez $v0, 0x1d9bd0
    s1 = s3 & 0xffff;                                           // 0x001d9c24: andi $s1, $s3, 0xffff
    a1 = *(uint16_t*)((s5) + 0x816);                            // 0x001d9c28: lhu $a1, 0x816($s5)
    v0 = s2 << 1;                                               // 0x001d9c2c: sll $v0, $s2, 1
    v1 = v0 + sp;                                               // 0x001d9c30: addu $v1, $v0, $sp
    at = 0x31 << 16;                                            // 0x001d9c34: lui $at, 0x31
    v0 = 0x20 << 16;                                            // 0x001d9c38: lui $v0, 0x20
    a0 = sp + 0xd0;                                             // 0x001d9c3c: addiu $a0, $sp, 0xd0
    *(uint16_t*)((v1) + 0x120) = a1;                            // 0x001d9c40: sh $a1, 0x120($v1)
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x001d9c44: lw $v1, 0x37fc($at)
    func_0018fba0();  // 18fba0                                 // 0x001d9c48: jal 0x18fba0
    s3 = v1 + v0;                                               // 0x001d9c4c: addu $s3, $v1, $v0
    goto label_0x1d9e54;                                        // 0x001d9c50: b 0x1d9e54
    s2 = 0;                                                     // 0x001d9c54: move $s2, $zero
label_0x1d9c58:
    a0 = sp + 0x110;                                            // 0x001d9c58: addiu $a0, $sp, 0x110
    a1 = s3;                                                    // 0x001d9c5c: move $a1, $s3
    func_001da600();  // 1da600                                 // 0x001d9c60: jal 0x1da600
    a2 = s4;                                                    // 0x001d9c64: move $a2, $s4
    func_00192230();  // 192230                                 // 0x001d9c68: jal 0x192230
    a0 = sp + 0x110;                                            // 0x001d9c6c: addiu $a0, $sp, 0x110
    *(uint32_t*)((s5) + 0x80c) = v0;                            // 0x001d9c70: sw $v0, 0x80c($s5)
    func_001b0e30();  // 1b0e30                                 // 0x001d9c74: jal 0x1b0e30
    a0 = *(int32_t*)((s5) + 0x80c);                             // 0x001d9c78: lw $a0, 0x80c($s5)
    a1 = *(int32_t*)((s5) + 0x80c);                             // 0x001d9c7c: lw $a1, 0x80c($s5)
    func_00193400();  // 193400                                 // 0x001d9c80: jal 0x193400
    a0 = s3;                                                    // 0x001d9c84: move $a0, $s3
    v0 = s0 << 1;                                               // 0x001d9c88: sll $v0, $s0, 1
    a0 = s3 + 0x190;                                            // 0x001d9c8c: addiu $a0, $s3, 0x190
    v0 = v0 + sp;                                               // 0x001d9c90: addu $v0, $v0, $sp
    s0 = s2 & 0xffff;                                           // 0x001d9c94: andi $s0, $s2, 0xffff
    fp = v0 + 0x122;                                            // 0x001d9c98: addiu $fp, $v0, 0x122
    v0 = s0 << 1;                                               // 0x001d9c9c: sll $v0, $s0, 1
    v1 = *(uint16_t*)(fp);                                      // 0x001d9ca0: lhu $v1, 0($fp)
    v0 = v0 + sp;                                               // 0x001d9ca4: addu $v0, $v0, $sp
    v0 = *(uint16_t*)((v0) + 0x120);                            // 0x001d9ca8: lhu $v0, 0x120($v0)
    v0 = v0 + 1;                                                // 0x001d9cac: addiu $v0, $v0, 1
    goto label_0x1d9d24;                                        // 0x001d9cb0: b 0x1d9d24
    a1 = v0 & 0xffff;                                           // 0x001d9cb4: andi $a1, $v0, 0xffff
label_0x1d9cb8:
    v0 = *(int32_t*)((a0) + 0x174);                             // 0x001d9cb8: lw $v0, 0x174($a0)
    if (v0 >= 0) goto label_0x1d9d1c;                           // 0x001d9cbc: bgez $v0, 0x1d9d1c
    v0 = a1 + 1;                                                // 0x001d9cc0: addiu $v0, $a1, 1
    FPU_F1 = *(float*)((a0) + 0xdc);  // Load float             // 0x001d9cc4: lwc1 $f1, 0xdc($a0)
    v0 = 0x4f00 << 16;                                          // 0x001d9cc8: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x001d9ccc: mtc1 $v0, $f0
    /* nop */                                                   // 0x001d9cd0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x001d9cd4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x1d9cf0;                          // 0x001d9cd8: bc1t 0x1d9cf0
    /* nop */                                                   // 0x001d9cdc: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001d9ce0: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001d9ce4: mfc1 $v1, $f1
    goto label_0x1d9d08;                                        // 0x001d9ce8: b 0x1d9d08
    /* nop */                                                   // 0x001d9cec: nop 
label_0x1d9cf0:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x001d9cf0: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x001d9cf4: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x001d9cf8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x001d9cfc: mfc1 $v1, $f1
    /* nop */                                                   // 0x001d9d00: nop 
    v1 = v1 | v0;                                               // 0x001d9d04: or $v1, $v1, $v0
label_0x1d9d08:
    v0 = 0x47 << 16;                                            // 0x001d9d08: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x001d9d0c: addiu $v0, $v0, 0x47e0
    v0 = v0 + s0;                                               // 0x001d9d10: addu $v0, $v0, $s0
    goto label_0x1d9d34;                                        // 0x001d9d14: b 0x1d9d34
    *(uint8_t*)((v0) + 0x2b38) = v1;                            // 0x001d9d18: sb $v1, 0x2b38($v0)
label_0x1d9d1c:
    a0 = a0 + 0x190;                                            // 0x001d9d1c: addiu $a0, $a0, 0x190
    a1 = v0 & 0xffff;                                           // 0x001d9d20: andi $a1, $v0, 0xffff
label_0x1d9d24:
    v0 = a1 & 0xffff;                                           // 0x001d9d24: andi $v0, $a1, 0xffff
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x001d9d28: slt $v0, $v0, $v1
    if (v0 != 0) goto label_0x1d9cb8;                           // 0x001d9d2c: bnez $v0, 0x1d9cb8
    /* nop */                                                   // 0x001d9d30: nop 
label_0x1d9d34:
    a0 = s3;                                                    // 0x001d9d34: move $a0, $s3
    func_001930d0();  // 1930d0                                 // 0x001d9d38: jal 0x1930d0
    a1 = sp + 0xd0;                                             // 0x001d9d3c: addiu $a1, $sp, 0xd0
    v1 = s0 << 1;                                               // 0x001d9d40: sll $v1, $s0, 1
    a1 = 0x47 << 16;                                            // 0x001d9d44: lui $a1, 0x47
    v0 = v1 + s0;                                               // 0x001d9d48: addu $v0, $v1, $s0
    a1 = 0x004747e0;  // a1 + 0x47e0                            // 0x001d9d4c: addiu $a1, $a1, 0x47e0
    v0 = v0 << 2;                                               // 0x001d9d50: sll $v0, $v0, 2
    a0 = a1 + s0;                                               // 0x001d9d54: addu $a0, $a1, $s0
    v0 = a1 + v0;                                               // 0x001d9d58: addu $v0, $a1, $v0
    v1 = v1 + sp;                                               // 0x001d9d5c: addu $v1, $v1, $sp
    *(uint8_t*)((a0) + 4) = 0;                                  // 0x001d9d60: sb $zero, 4($a0)
    v0 = v0 + 0x2b50;                                           // 0x001d9d64: addiu $v0, $v0, 0x2b50
    s6 = v1 + 0x120;                                            // 0x001d9d68: addiu $s6, $v1, 0x120
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x001d9d6c: sw $v0, 0xa0($sp)
    s0 = *(uint16_t*)(s6);                                      // 0x001d9d70: lhu $s0, 0($s6)
    s1 = s3;                                                    // 0x001d9d74: move $s1, $s3
    goto label_0x1d9e24;                                        // 0x001d9d78: b 0x1d9e24
    s7 = a0 + 4;                                                // 0x001d9d7c: addiu $s7, $a0, 4
label_0x1d9d80:
    v0 = *(uint16_t*)(s6);                                      // 0x001d9d80: lhu $v0, 0($s6)
    if (v1 != v0) goto label_0x1d9d98;                          // 0x001d9d84: bne $v1, $v0, 0x1d9d98
    /* nop */                                                   // 0x001d9d88: nop 
    a0 = *(int32_t*)((sp) + 0xa0);                              // 0x001d9d8c: lw $a0, 0xa0($sp)
    func_0018fe90();  // 18fe90                                 // 0x001d9d90: jal 0x18fe90
    a1 = s1;                                                    // 0x001d9d94: move $a1, $s1
label_0x1d9d98:
    v0 = *(int32_t*)((s1) + 0x174);                             // 0x001d9d98: lw $v0, 0x174($s1)
    if (v0 < 0) goto label_0x1d9e18;                            // 0x001d9d9c: bltz $v0, 0x1d9e18
    v1 = v0 << 6;                                               // 0x001d9da0: sll $v1, $v0, 6
    a0 = 8;                                                     // 0x001d9da4: addiu $a0, $zero, 8
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x001d9da8: lw $v0, 0xc0($sp)
    a1 = s1;                                                    // 0x001d9dac: move $a1, $s1
    a2 = v0 + v1;                                               // 0x001d9db0: addu $a2, $v0, $v1
label_0x1d9db4:
    v1 = *(int32_t*)(a1);                                       // 0x001d9db4: lw $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x001d9db8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x001d9dbc: lw $v0, 4($a1)
    *(uint32_t*)(a2) = v1;                                      // 0x001d9dc0: sw $v1, 0($a2)
    a1 = a1 + 8;                                                // 0x001d9dc4: addiu $a1, $a1, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x001d9dc8: sw $v0, 4($a2)
    if (a0 > 0) goto label_0x1d9db4;                            // 0x001d9dcc: bgtz $a0, 0x1d9db4
    a2 = a2 + 8;                                                // 0x001d9dd0: addiu $a2, $a2, 8
    v0 = *(int32_t*)((s1) + 0x174);                             // 0x001d9dd4: lw $v0, 0x174($s1)
    a0 = 8;                                                     // 0x001d9dd8: addiu $a0, $zero, 8
    a1 = s1;                                                    // 0x001d9ddc: move $a1, $s1
    v1 = v0 << 6;                                               // 0x001d9de0: sll $v1, $v0, 6
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x001d9de4: lw $v0, 0xb0($sp)
    a2 = v0 + v1;                                               // 0x001d9de8: addu $a2, $v0, $v1
label_0x1d9dec:
    v1 = *(int32_t*)(a1);                                       // 0x001d9dec: lw $v1, 0($a1)
    a0 = a0 + -1;                                               // 0x001d9df0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a1) + 4);                                 // 0x001d9df4: lw $v0, 4($a1)
    *(uint32_t*)(a2) = v1;                                      // 0x001d9df8: sw $v1, 0($a2)
    a1 = a1 + 8;                                                // 0x001d9dfc: addiu $a1, $a1, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x001d9e00: sw $v0, 4($a2)
    if (a0 > 0) goto label_0x1d9dec;                            // 0x001d9e04: bgtz $a0, 0x1d9dec
    a2 = a2 + 8;                                                // 0x001d9e08: addiu $a2, $a2, 8
    v0 = *(uint8_t*)(s7);                                       // 0x001d9e0c: lbu $v0, 0($s7)
    v0 = v0 + 1;                                                // 0x001d9e10: addiu $v0, $v0, 1
    *(uint8_t*)(s7) = v0;                                       // 0x001d9e14: sb $v0, 0($s7)
label_0x1d9e18:
    v0 = s0 + 1;                                                // 0x001d9e18: addiu $v0, $s0, 1
    s1 = s1 + 0x190;                                            // 0x001d9e1c: addiu $s1, $s1, 0x190
    s0 = v0 & 0xffff;                                           // 0x001d9e20: andi $s0, $v0, 0xffff
label_0x1d9e24:
    v0 = *(uint16_t*)(fp);                                      // 0x001d9e24: lhu $v0, 0($fp)
    v1 = s0 & 0xffff;                                           // 0x001d9e28: andi $v1, $s0, 0xffff
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x001d9e2c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x1d9d80;                           // 0x001d9e30: bnez $v0, 0x1d9d80
    /* nop */                                                   // 0x001d9e34: nop 
    func_00192330();  // 192330                                 // 0x001d9e38: jal 0x192330
    a0 = *(int32_t*)((s5) + 0x80c);                             // 0x001d9e3c: lw $a0, 0x80c($s5)
    func_001b0e80();  // 1b0e80                                 // 0x001d9e40: jal 0x1b0e80
    a0 = *(int32_t*)((s5) + 0x80c);                             // 0x001d9e44: lw $a0, 0x80c($s5)
    v1 = s2 + 1;                                                // 0x001d9e48: addiu $v1, $s2, 1
    *(uint32_t*)((s5) + 0x80c) = 0;                             // 0x001d9e4c: sw $zero, 0x80c($s5)
    s2 = v1 & 0xffff;                                           // 0x001d9e50: andi $s2, $v1, 0xffff
label_0x1d9e54:
    at = 0x47 << 16;                                            // 0x001d9e54: lui $at, 0x47
    s0 = s2 & 0xffff;                                           // 0x001d9e58: andi $s0, $s2, 0xffff
    v1 = g_004747e3;  // Global at 0x004747e3                   // 0x001d9e5c: lbu $v1, 0x47e3($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x001d9e60: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x1d9c58;                           // 0x001d9e64: bnez $v1, 0x1d9c58
    a3 = s2 & 0xffff;                                           // 0x001d9e68: andi $a3, $s2, 0xffff
    ra = *(int64_t*)((sp) + 0x90);                              // 0x001d9e6c: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x001d9e70: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x001d9e74: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001d9e78: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d9e7c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d9e80: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d9e84: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d9e88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d9e8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d9e90: lq $s0, 0($sp)
    return;                                                     // 0x001d9e94: jr $ra
    sp = sp + 0x160;                                            // 0x001d9e98: addiu $sp, $sp, 0x160
}