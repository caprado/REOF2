/** @category game/physics @status complete @author caprado */
void func_005f2c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x005f2c40: addiu $sp, $sp, -0xf0
    v1 = 0xff;                                                  // 0x005f2c44: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x005f2c48: sd $ra, 0xa0($sp)
    v0 = 0x3f80 << 16;                                          // 0x005f2c4c: lui $v0, 0x3f80
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x005f2c50: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f2c54: sq $s7, 0x80($sp)
    fp = t1;                                                    // 0x005f2c58: move $fp, $t1
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f2c5c: sq $s6, 0x70($sp)
    s7 = a3;                                                    // 0x005f2c60: move $s7, $a3
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f2c64: sq $s5, 0x60($sp)
    s6 = a2;                                                    // 0x005f2c68: move $s6, $a2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f2c6c: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005f2c70: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f2c74: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005f2c78: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f2c7c: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x005f2c80: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f2c84: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f2c88: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f2c8c: swc1 $f20, 0($sp)
    s0 = t0;                                                    // 0x005f2c90: move $s0, $t0
    *(uint8_t*)((sp) + 0xcb) = t3;                              // 0x005f2c94: sb $t3, 0xcb($sp)
    *(uint32_t*)((sp) + 0xcc) = t2;                             // 0x005f2c98: sw $t2, 0xcc($sp)
    FPU_F20 = *(float*)((a0) + 4);  // Load float               // 0x005f2c9c: lwc1 $f20, 4($a0)
    *(uint8_t*)(a3) = v1;                                       // 0x005f2ca0: sb $v1, 0($a3)
    *(uint8_t*)(t1) = v1;                                       // 0x005f2ca4: sb $v1, 0($t1)
    *(uint16_t*)(t2) = 0;                                       // 0x005f2ca8: sh $zero, 0($t2)
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x005f2cac: sw $zero, 8($a1)
    *(uint32_t*)(a1) = 0;                                       // 0x005f2cb0: sw $zero, 0($a1)
    func_005f2360();  // 5f2360                                 // 0x005f2cb4: jal 0x5f2360
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005f2cb8: sw $v0, 4($a1)
    v1 = 1;                                                     // 0x005f2cbc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5f2efc;                          // 0x005f2cc0: bne $v0, $v1, 0x5f2efc
    FPU_F0 = FPU_F20;                                           // 0x005f2cc4: mov.s $f0, $f20
    a0 = s5;                                                    // 0x005f2cc8: move $a0, $s5
    func_005f2f30();  // 5f2f30                                 // 0x005f2ccc: jal 0x5f2f30
    s1 = 0;                                                     // 0x005f2cd0: move $s1, $zero
    *(uint32_t*)((sp) + 0xc4) = v0;                             // 0x005f2cd4: sw $v0, 0xc4($sp)
    s2 = 0;                                                     // 0x005f2cd8: move $s2, $zero
    v0 = s0 & 0xff;                                             // 0x005f2cdc: andi $v0, $s0, 0xff
    goto label_0x5f2e84;                                        // 0x005f2ce0: b 0x5f2e84
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x005f2ce4: sw $v0, 0xb0($sp)
label_0x5f2ce8:
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x005f2ce8: lw $v0, 0xb0($sp)
    v1 = 0xff;                                                  // 0x005f2cec: addiu $v1, $zero, 0xff
    if (v0 == v1) goto label_0x5f2d0c;                          // 0x005f2cf0: beq $v0, $v1, 0x5f2d0c
    /* nop */                                                   // 0x005f2cf4: nop 
    v1 = *(uint8_t*)(s0);                                       // 0x005f2cf8: lbu $v1, 0($s0)
    if (v1 == v0) goto label_0x5f2d1c;                          // 0x005f2cfc: beq $v1, $v0, 0x5f2d1c
    /* nop */                                                   // 0x005f2d00: nop 
    goto label_0x5f2e84;                                        // 0x005f2d04: b 0x5f2e84
    s2 = s2 + 1;                                                // 0x005f2d08: addiu $s2, $s2, 1
label_0x5f2d0c:
    v0 = *(int32_t*)(s0);                                       // 0x005f2d0c: lw $v0, 0($s0)
    v0 = v0 & 0x80;                                             // 0x005f2d10: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x5f2e80;                           // 0x005f2d14: bnez $v0, 0x5f2e80
    /* nop */                                                   // 0x005f2d18: nop 
label_0x5f2d1c:
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f2d1c: lwc1 $f1, 0($s5)
    v0 = sp + 0xec;                                             // 0x005f2d20: addiu $v0, $sp, 0xec
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005f2d24: mtc1 $zero, $f0
    /* nop */                                                   // 0x005f2d28: nop 
    *(float*)((sp) + 0xe8) = FPU_F1;  // Store float            // 0x005f2d2c: swc1 $f1, 0xe8($sp)
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x005f2d30: lwc1 $f1, 8($s5)
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d34: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005f2d38: lwc1 $f1, 4($s0)
    v0 = sp + 0xd4;                                             // 0x005f2d3c: addiu $v0, $sp, 0xd4
    *(float*)((sp) + 0xd0) = FPU_F1;  // Store float            // 0x005f2d40: swc1 $f1, 0xd0($sp)
    FPU_F1 = *(float*)((s0) + 0xc);  // Load float              // 0x005f2d44: lwc1 $f1, 0xc($s0)
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d48: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 0x10);  // Load float             // 0x005f2d4c: lwc1 $f1, 0x10($s0)
    v0 = sp + 0xd8;                                             // 0x005f2d50: addiu $v0, $sp, 0xd8
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d54: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 0x18);  // Load float             // 0x005f2d58: lwc1 $f1, 0x18($s0)
    v0 = sp + 0xdc;                                             // 0x005f2d5c: addiu $v0, $sp, 0xdc
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d60: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 0x1c);  // Load float             // 0x005f2d64: lwc1 $f1, 0x1c($s0)
    v0 = sp + 0xe0;                                             // 0x005f2d68: addiu $v0, $sp, 0xe0
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d6c: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 0x24);  // Load float             // 0x005f2d70: lwc1 $f1, 0x24($s0)
    v0 = sp + 0xe4;                                             // 0x005f2d74: addiu $v0, $sp, 0xe4
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x005f2d78: swc1 $f1, 0($v0)
    FPU_F1 = *(float*)((s0) + 0x2c);  // Load float             // 0x005f2d7c: lwc1 $f1, 0x2c($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005f2d80: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5f2e80;                          // 0x005f2d84: bc1t 0x5f2e80
    a0 = sp + 0xd0;                                             // 0x005f2d88: addiu $a0, $sp, 0xd0
    a1 = sp + 0xe8;                                             // 0x005f2d8c: addiu $a1, $sp, 0xe8
    func_00343bc0();  // 343bc0                                 // 0x005f2d90: jal 0x343bc0
    a2 = 3;                                                     // 0x005f2d94: addiu $a2, $zero, 3
    v1 = 1;                                                     // 0x005f2d98: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5f2e80;                          // 0x005f2d9c: bne $v0, $v1, 0x5f2e80
    /* nop */                                                   // 0x005f2da0: nop 
    FPU_F7 = *(float*)((s0) + 0x28);  // Load float             // 0x005f2da4: lwc1 $f7, 0x28($s0)
    v0 = 0x42c8 << 16;                                          // 0x005f2da8: lui $v0, 0x42c8
    FPU_F6 = *(float*)(s5);  // Load float                      // 0x005f2dac: lwc1 $f6, 0($s5)
    FPU_F5 = *(float*)((s0) + 0x30);  // Load float             // 0x005f2db0: lwc1 $f5, 0x30($s0)
    FPU_F4 = *(float*)((s5) + 8);  // Load float                // 0x005f2db4: lwc1 $f4, 8($s5)
    FPU_F3 = *(float*)((s0) + 0x34);  // Load float             // 0x005f2db8: lwc1 $f3, 0x34($s0)
    FPU_F1 = *(float*)((s5) + 4);  // Load float                // 0x005f2dbc: lwc1 $f1, 4($s5)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f2dc0: mtc1 $v0, $f0
    FPU_ACC = FPU_F7 * FPU_F6;                                  // 0x005f2dc4: mula.s $f7, $f6
    FPU_F2 = *(float*)((s0) + 0x2c);  // Load float             // 0x005f2dc8: lwc1 $f2, 0x2c($s0)
    FPU_F4 = FPU_ACC + FPU_F5 * FPU_F4;                         // 0x005f2dcc: madd.s $f4, $f5, $f4
    FPU_F3 = FPU_F3 + FPU_F4;                                   // 0x005f2dd0: add.s $f3, $f3, $f4
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005f2dd4: add.s $f0, $f0, $f1
    FPU_F1 = -FPU_F3;                                           // 0x005f2dd8: neg.s $f1, $f3
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x005f2ddc: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x005f2de0: nop 
    /* nop */                                                   // 0x005f2de4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005f2de8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5f2e80;                         // 0x005f2dec: bc1f 0x5f2e80
    /* nop */                                                   // 0x005f2df0: nop 
    if (s1 != 0) goto label_0x5f2e38;                           // 0x005f2df4: bnez $s1, 0x5f2e38
    /* nop */                                                   // 0x005f2df8: nop 
    v1 = *(int32_t*)(s0);                                       // 0x005f2dfc: lw $v1, 0($s0)
    v0 = 0xffff << 16;                                          // 0x005f2e00: lui $v0, 0xffff
    FPU_F20 = FPU_F1;                                           // 0x005f2e04: mov.s $f20, $f1
    s3 = s0;                                                    // 0x005f2e08: move $s3, $s0
    *(uint8_t*)(s7) = v1;                                       // 0x005f2e0c: sb $v1, 0($s7)
    v1 = *(int32_t*)(s0);                                       // 0x005f2e10: lw $v1, 0($s0)
    v1 = v1 & 0xff00;                                           // 0x005f2e14: andi $v1, $v1, 0xff00
    v1 = (unsigned)v1 >> 8;                                     // 0x005f2e18: srl $v1, $v1, 8
    *(uint8_t*)(fp) = v1;                                       // 0x005f2e1c: sb $v1, 0($fp)
    v1 = *(int32_t*)(s0);                                       // 0x005f2e20: lw $v1, 0($s0)
    v0 = v1 & v0;                                               // 0x005f2e24: and $v0, $v1, $v0
    v1 = (unsigned)v0 >> 0x10;                                  // 0x005f2e28: srl $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x005f2e2c: lw $v0, 0xcc($sp)
    goto label_0x5f2e7c;                                        // 0x005f2e30: b 0x5f2e7c
    *(uint16_t*)(v0) = v1;                                      // 0x005f2e34: sh $v1, 0($v0)
label_0x5f2e38:
    FPU_cond = (FPU_F20 < FPU_F1);                              // 0x005f2e38: c.lt.s $f20, $f1
    if (!FPU_cond) goto label_0x5f2e7c;                         // 0x005f2e3c: bc1f 0x5f2e7c
    /* nop */                                                   // 0x005f2e40: nop 
    v1 = *(int32_t*)(s0);                                       // 0x005f2e44: lw $v1, 0($s0)
    v0 = 0xffff << 16;                                          // 0x005f2e48: lui $v0, 0xffff
    FPU_F20 = FPU_F1;                                           // 0x005f2e4c: mov.s $f20, $f1
    s3 = s0;                                                    // 0x005f2e50: move $s3, $s0
    *(uint8_t*)(s7) = v1;                                       // 0x005f2e54: sb $v1, 0($s7)
    v1 = *(int32_t*)(s0);                                       // 0x005f2e58: lw $v1, 0($s0)
    v1 = v1 & 0xff00;                                           // 0x005f2e5c: andi $v1, $v1, 0xff00
    v1 = (unsigned)v1 >> 8;                                     // 0x005f2e60: srl $v1, $v1, 8
    *(uint8_t*)(fp) = v1;                                       // 0x005f2e64: sb $v1, 0($fp)
    v1 = *(int32_t*)(s0);                                       // 0x005f2e68: lw $v1, 0($s0)
    v0 = v1 & v0;                                               // 0x005f2e6c: and $v0, $v1, $v0
    v1 = (unsigned)v0 >> 0x10;                                  // 0x005f2e70: srl $v1, $v0, 0x10
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x005f2e74: lw $v0, 0xcc($sp)
    *(uint16_t*)(v0) = v1;                                      // 0x005f2e78: sh $v1, 0($v0)
label_0x5f2e7c:
    s1 = s1 + 1;                                                // 0x005f2e7c: addiu $s1, $s1, 1
label_0x5f2e80:
    s2 = s2 + 1;                                                // 0x005f2e80: addiu $s2, $s2, 1
label_0x5f2e84:
    v0 = *(int32_t*)((sp) + 0xc4);                              // 0x005f2e84: lw $v0, 0xc4($sp)
    a0 = s2 << 2;                                               // 0x005f2e88: sll $a0, $s2, 2
    v1 = -1;                                                    // 0x005f2e8c: addiu $v1, $zero, -1
    v0 = v0 + a0;                                               // 0x005f2e90: addu $v0, $v0, $a0
    s0 = *(int32_t*)(v0);                                       // 0x005f2e94: lw $s0, 0($v0)
    if (s0 != v1) goto label_0x5f2ce8;                          // 0x005f2e98: bne $s0, $v1, 0x5f2ce8
    /* nop */                                                   // 0x005f2e9c: nop 
    if (s3 == 0) goto label_0x5f2ec0;                           // 0x005f2ea0: beqz $s3, 0x5f2ec0
    /* nop */                                                   // 0x005f2ea4: nop 
    FPU_F2 = *(float*)((s3) + 0x28);  // Load float             // 0x005f2ea8: lwc1 $f2, 0x28($s3)
    FPU_F1 = *(float*)((s3) + 0x2c);  // Load float             // 0x005f2eac: lwc1 $f1, 0x2c($s3)
    FPU_F0 = *(float*)((s3) + 0x30);  // Load float             // 0x005f2eb0: lwc1 $f0, 0x30($s3)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x005f2eb4: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x005f2eb8: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x005f2ebc: swc1 $f0, 8($s4)
label_0x5f2ec0:
    v0 = *(uint8_t*)((sp) + 0xcb);                              // 0x005f2ec0: lbu $v0, 0xcb($sp)
    if (v0 == 0) goto label_0x5f2ef8;                           // 0x005f2ec4: beqz $v0, 0x5f2ef8
    /* nop */                                                   // 0x005f2ec8: nop 
    if (s3 == 0) goto label_0x5f2ef0;                           // 0x005f2ecc: beqz $s3, 0x5f2ef0
    a0 = s6;                                                    // 0x005f2ed0: move $a0, $s6
    a3 = s6;                                                    // 0x005f2ed4: move $a3, $s6
    a0 = s3 + 0x28;                                             // 0x005f2ed8: addiu $a0, $s3, 0x28
    a1 = s3 + 4;                                                // 0x005f2edc: addiu $a1, $s3, 4
    func_003445c0();  // 3445c0                                 // 0x005f2ee0: jal 0x3445c0
    a2 = s3 + 0x10;                                             // 0x005f2ee4: addiu $a2, $s3, 0x10
    goto label_0x5f2ef8;                                        // 0x005f2ee8: b 0x5f2ef8
    /* nop */                                                   // 0x005f2eec: nop 
label_0x5f2ef0:
    func_0018fba0();  // 18fba0                                 // 0x005f2ef0: jal 0x18fba0
    /* nop */                                                   // 0x005f2ef4: nop 
label_0x5f2ef8:
    FPU_F0 = FPU_F20;                                           // 0x005f2ef8: mov.s $f0, $f20
label_0x5f2efc:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x005f2efc: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x005f2f00: lq $fp, 0x90($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f2f04: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f2f08: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f2f0c: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f2f10: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f2f14: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f2f18: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f2f1c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f2f20: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f2f24: lq $s0, 0x10($sp)
    return;                                                     // 0x005f2f28: jr $ra
    sp = sp + 0xf0;                                             // 0x005f2f2c: addiu $sp, $sp, 0xf0
}