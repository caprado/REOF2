void func_007e0bc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007e0bc0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e0bc4: sd $ra, 0x20($sp)
    v0 = sp + 0x30;                                             // 0x007e0bc8: addiu $v0, $sp, 0x30
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e0bcc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e0bd0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x007e0bd4: move $s0, $a0
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x007e0bd8: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x007e0bdc: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x007e0be0: lwc1 $f0, 0x40($a0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007e0be4: swc1 $f2, 0($v0)
    a0 = v0;                                                    // 0x007e0be8: move $a0, $v0
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007e0bec: swc1 $f1, 4($v0)
    func_007e37f0();  // 7e37f0                                 // 0x007e0bf0: jal 0x7e37f0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007e0bf4: swc1 $f0, 8($v0)
    if (v0 != 0) goto label_0x7e0c0c;                           // 0x007e0bf8: bnez $v0, 0x7e0c0c
    /* nop */                                                   // 0x007e0bfc: nop 
    v0 = 0xff;                                                  // 0x007e0c00: addiu $v0, $zero, 0xff
    goto label_0x7e0c30;                                        // 0x007e0c04: b 0x7e0c30
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0c08: sb $v0, 0x101b($s0)
label_0x7e0c0c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007e0c0c: lbu $v1, 0x54b($s0)
    v0 = 0x2b;                                                  // 0x007e0c10: addiu $v0, $zero, 0x2b
    if (v1 != v0) goto label_0x7e0c24;                          // 0x007e0c14: bne $v1, $v0, 0x7e0c24
    a0 = s0 + 0x38;                                             // 0x007e0c18: addiu $a0, $s0, 0x38
    goto label_0x7e0de8;                                        // 0x007e0c1c: b 0x7e0de8
    v0 = 0;                                                     // 0x007e0c20: move $v0, $zero
label_0x7e0c24:
    func_00191ac0();  // 191ac0                                 // 0x007e0c24: jal 0x191ac0
    a1 = sp + 0x30;                                             // 0x007e0c28: addiu $a1, $sp, 0x30
    FPU_F20 = FPU_F0;                                           // 0x007e0c2c: mov.s $f20, $f0
label_0x7e0c30:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0c30: lbu $v0, 0x101b($s0)
    a3 = 2;                                                     // 0x007e0c34: addiu $a3, $zero, 2
    if (v0 == a3) goto label_0x7e0d80;                          // 0x007e0c38: beq $v0, $a3, 0x7e0d80
    a1 = 1;                                                     // 0x007e0c3c: addiu $a1, $zero, 1
    if (v0 == a1) goto label_0x7e0cf4;                          // 0x007e0c40: beq $v0, $a1, 0x7e0cf4
    a0 = s0;                                                    // 0x007e0c44: move $a0, $s0
    if (v0 == 0) goto label_0x7e0c58;                           // 0x007e0c48: beqz $v0, 0x7e0c58
    at = 0x31 << 16;                                            // 0x007e0c4c: lui $at, 0x31
    goto label_0x7e0d98;                                        // 0x007e0c50: b 0x7e0d98
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0c54: lbu $v1, 0x101b($s0)
label_0x7e0c58:
    v0 = 0x42a0 << 16;                                          // 0x007e0c58: lui $v0, 0x42a0
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007e0c5c: lbu $a2, 0x37ac($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e0c60: mtc1 $v0, $f0
    a0 = 0x96;                                                  // 0x007e0c64: addiu $a0, $zero, 0x96
    v1 = 0x12c;                                                 // 0x007e0c68: addiu $v1, $zero, 0x12c
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007e0c6c: c.le.s $f20, $f0
    if (a2 == 0) a0 = v1;                                       // 0x007e0c70: movz $a0, $v1, $a2
    if (!FPU_cond) goto label_0x7e0c94;                         // 0x007e0c74: bc1f 0x7e0c94
    *(uint16_t*)((s0) + 0x1062) = a0;                           // 0x007e0c78: sh $a0, 0x1062($s0)
    *(uint8_t*)((s0) + 0x101b) = a3;                            // 0x007e0c7c: sb $a3, 0x101b($s0)
    a0 = s0;                                                    // 0x007e0c80: move $a0, $s0
    func_006370e0();  // 6370e0                                 // 0x007e0c84: jal 0x6370e0
    a2 = 0;                                                     // 0x007e0c88: move $a2, $zero
    goto label_0x7e0d94;                                        // 0x007e0c8c: b 0x7e0d94
    /* nop */                                                   // 0x007e0c90: nop 
label_0x7e0c94:
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0c94: lbu $v0, 0x101b($s0)
    v1 = sp + 0x30;                                             // 0x007e0c98: addiu $v1, $sp, 0x30
    a1 = sp + 0x40;                                             // 0x007e0c9c: addiu $a1, $sp, 0x40
    v0 = v0 + 1;                                                // 0x007e0ca0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0ca4: sb $v0, 0x101b($s0)
    v0 = *(int64_t*)(v1);                                       // 0x007e0ca8: ld $v0, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e0cac: lwc1 $f0, 8($v1)
    *(uint64_t*)(a1) = v0;                                      // 0x007e0cb0: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007e0cb4: swc1 $f0, 8($a1)
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007e0cb8: lhu $a2, 0x1e2($s0)
    func_007d6770();  // 7d6770                                 // 0x007e0cbc: jal 0x7d6770
    a0 = s0;                                                    // 0x007e0cc0: move $a0, $s0
    v1 = -1;                                                    // 0x007e0cc4: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7e0ce4;                          // 0x007e0cc8: bne $v0, $v1, 0x7e0ce4
    a0 = s0;                                                    // 0x007e0ccc: move $a0, $s0
    a0 = s0;                                                    // 0x007e0cd0: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007e0cd4: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007e0cd8: move $a1, $zero
    goto label_0x7e0de8;                                        // 0x007e0cdc: b 0x7e0de8
    v0 = 0;                                                     // 0x007e0ce0: move $v0, $zero
label_0x7e0ce4:
    func_007da650();  // 7da650                                 // 0x007e0ce4: jal 0x7da650
    a1 = 2;                                                     // 0x007e0ce8: addiu $a1, $zero, 2
    goto label_0x7e0d94;                                        // 0x007e0cec: b 0x7e0d94
    /* nop */                                                   // 0x007e0cf0: nop 
label_0x7e0cf4:
    func_007d6af0();  // 7d6af0                                 // 0x007e0cf4: jal 0x7d6af0
    /* nop */                                                   // 0x007e0cf8: nop 
    *(uint8_t*)((s0) + 0x1076) = v0;                            // 0x007e0cfc: sb $v0, 0x1076($s0)
    v1 = *(int8_t*)((s0) + 0x1076);                             // 0x007e0d00: lb $v1, 0x1076($s0)
    if (v1 >= 0) goto label_0x7e0d28;                           // 0x007e0d04: bgez $v1, 0x7e0d28
    a0 = s0;                                                    // 0x007e0d08: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007e0d0c: jal 0x7da650
    a1 = 0;                                                     // 0x007e0d10: move $a1, $zero
    a0 = s0;                                                    // 0x007e0d14: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x007e0d18: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007e0d1c: move $a1, $zero
    goto label_0x7e0de8;                                        // 0x007e0d20: b 0x7e0de8
    v0 = 0;                                                     // 0x007e0d24: move $v0, $zero
label_0x7e0d28:
    v0 = 0x42a0 << 16;                                          // 0x007e0d28: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e0d2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e0d30: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007e0d34: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7e0d64;                         // 0x007e0d38: bc1f 0x7e0d64
    v0 = 1;                                                     // 0x007e0d3c: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0d40: lbu $v0, 0x101b($s0)
    a0 = s0;                                                    // 0x007e0d44: move $a0, $s0
    a1 = 1;                                                     // 0x007e0d48: addiu $a1, $zero, 1
    a2 = 0;                                                     // 0x007e0d4c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x007e0d50: addiu $v0, $v0, 1
    func_006370e0();  // 6370e0                                 // 0x007e0d54: jal 0x6370e0
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0d58: sb $v0, 0x101b($s0)
    goto label_0x7e0d94;                                        // 0x007e0d5c: b 0x7e0d94
    /* nop */                                                   // 0x007e0d60: nop 
label_0x7e0d64:
    if (v1 != v0) goto label_0x7e0d94;                          // 0x007e0d64: bne $v1, $v0, 0x7e0d94
    /* nop */                                                   // 0x007e0d68: nop 
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e0d6c: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e0d94;                           // 0x007e0d70: bnez $v0, 0x7e0d94
    /* nop */                                                   // 0x007e0d74: nop 
    goto label_0x7e0d94;                                        // 0x007e0d78: b 0x7e0d94
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0d7c: sb $zero, 0x101b($s0)
label_0x7e0d80:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007e0d80: lbu $v1, 0x54b($s0)
    v0 = 0x2b;                                                  // 0x007e0d84: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x7e0d94;                          // 0x007e0d88: beq $v1, $v0, 0x7e0d94
    v0 = 0xff;                                                  // 0x007e0d8c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x101b) = v0;                            // 0x007e0d90: sb $v0, 0x101b($s0)
label_0x7e0d94:
    v1 = *(uint8_t*)((s0) + 0x101b);                            // 0x007e0d94: lbu $v1, 0x101b($s0)
label_0x7e0d98:
    v0 = 0xff;                                                  // 0x007e0d98: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e0db0;                          // 0x007e0d9c: bne $v1, $v0, 0x7e0db0
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x007e0da0: slti $v0, $v1, 2
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0da4: sb $zero, 0x101b($s0)
    goto label_0x7e0de8;                                        // 0x007e0da8: b 0x7e0de8
    v0 = 1;                                                     // 0x007e0dac: addiu $v0, $zero, 1
label_0x7e0db0:
    if (v0 != 0) goto label_0x7e0dc0;                           // 0x007e0db0: bnez $v0, 0x7e0dc0
    /* nop */                                                   // 0x007e0db4: nop 
    goto label_0x7e0de8;                                        // 0x007e0db8: b 0x7e0de8
    v0 = 0;                                                     // 0x007e0dbc: move $v0, $zero
label_0x7e0dc0:
    v0 = 0xef0 << 16;                                           // 0x007e0dc0: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007e0dc4: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007e0dc8: jal 0x7e1bf0
    a1 = 0x0ef01004;  // v0 | 0x1004                            // 0x007e0dcc: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7e0de4;                           // 0x007e0dd0: beqz $v0, 0x7e0de4
    /* nop */                                                   // 0x007e0dd4: nop 
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007e0dd8: sb $zero, 0x101b($s0)
    goto label_0x7e0de8;                                        // 0x007e0ddc: b 0x7e0de8
    v0 = 1;                                                     // 0x007e0de0: addiu $v0, $zero, 1
label_0x7e0de4:
    v0 = 0;                                                     // 0x007e0de4: move $v0, $zero
label_0x7e0de8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e0de8: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e0dec: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e0df0: lq $s0, 0x10($sp)
    return;                                                     // 0x007e0df4: jr $ra
    sp = sp + 0x50;                                             // 0x007e0df8: addiu $sp, $sp, 0x50
}