void func_00569c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00569c70: lbu $v1, 9($a0)
    v0 = 0x00249740;  // gp-0x79b0                              // 0x00569c74: addiu $v0, $gp, -0x79b0
    v1 = v1 << 2;                                               // 0x00569c78: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00569c7c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00569c80: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00569c84: jr $v0
    /* nop */                                                   // 0x00569c88: nop 
    /* nop */                                                   // 0x00569c8c: nop 
    sp = sp + -0x30;                                            // 0x00569c90: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x00569c94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00569c98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00569c9c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00569ca0: swc1 $f20, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00569ca4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x569d4c;                          // 0x00569ca8: beq $a1, $v1, 0x569d4c
    s0 = a0;                                                    // 0x00569cac: move $s0, $a0
    if (a1 == 0) goto label_0x569cc0;                           // 0x00569cb0: beqz $a1, 0x569cc0
    /* nop */                                                   // 0x00569cb4: nop 
    goto label_0x569e98;                                        // 0x00569cb8: b 0x569e98
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00569cbc: ld $ra, 0x20($sp)
label_0x569cc0:
    v0 = a1 + 1;                                                // 0x00569cc0: addiu $v0, $a1, 1
    a1 = 0x15e;                                                 // 0x00569cc4: addiu $a1, $zero, 0x15e
    func_0056a560();  // 56a560                                 // 0x00569cc8: jal 0x56a560
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00569ccc: sb $v0, 0xa($s0)
    v0 = 0x431a << 16;                                          // 0x00569cd0: lui $v0, 0x431a
    a0 = s0;                                                    // 0x00569cd4: move $a0, $s0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569cd8: mtc1 $v0, $f12
    a1 = 0;                                                     // 0x00569cdc: move $a1, $zero
    v0 = 0x4342 << 16;                                          // 0x00569ce0: lui $v0, 0x4342
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00569ce4: mtc1 $v0, $f13
    func_0056a5d0();  // 56a5d0                                 // 0x00569ce8: jal 0x56a5d0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x00569cec: sb $zero, 0xb36($s0)
    a0 = s0 + 0x38;                                             // 0x00569cf0: addiu $a0, $s0, 0x38
    func_00191ac0();  // 191ac0                                 // 0x00569cf4: jal 0x191ac0
    a1 = s0 + 0xc60;                                            // 0x00569cf8: addiu $a1, $s0, 0xc60
    v0 = 0x43af << 16;                                          // 0x00569cfc: lui $v0, 0x43af
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00569d00: mtc1 $v0, $f1
    /* nop */                                                   // 0x00569d04: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00569d08: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x569d18;                          // 0x00569d0c: bc1t 0x569d18
    v0 = 0x4348 << 16;                                          // 0x00569d10: lui $v0, 0x4348
    FPU_F0 = FPU_F1;                                            // 0x00569d14: mov.s $f0, $f1
label_0x569d18:
    a0 = s0;                                                    // 0x00569d18: move $a0, $s0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00569d1c: mtc1 $v0, $f1
    a1 = 0xc;                                                   // 0x00569d20: addiu $a1, $zero, 0xc
    a2 = 1;                                                     // 0x00569d24: addiu $a2, $zero, 1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00569d28: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x00569d2c: swc1 $f0, 0xc5c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00569d30: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x00569d34: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x00569d38: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00569d3c: sb $v0, 0x115($s0)
    v1 = 0x64;                                                  // 0x00569d40: addiu $v1, $zero, 0x64
    goto label_0x569e94;                                        // 0x00569d44: b 0x569e94
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00569d48: sh $v1, 0xc($s0)
label_0x569d4c:
    v0 = 0x3f80 << 16;                                          // 0x00569d4c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569d50: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00569d54: jal 0x55eb00
    /* nop */                                                   // 0x00569d58: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x00569d5c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00569d60: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x569d80;                           // 0x00569d64: blez $v0, 0x569d80
    a0 = s0;                                                    // 0x00569d68: move $a0, $s0
    a1 = 1;                                                     // 0x00569d6c: addiu $a1, $zero, 1
    func_0056a330();  // 56a330                                 // 0x00569d70: jal 0x56a330
    a2 = 0;                                                     // 0x00569d74: move $a2, $zero
    goto label_0x569dc0;                                        // 0x00569d78: b 0x569dc0
    v1 = 0x431a << 16;                                          // 0x00569d7c: lui $v1, 0x431a
label_0x569d80:
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x00569d80: lbu $v1, 0xb36($s0)
    v0 = 1;                                                     // 0x00569d84: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x569dbc;                          // 0x00569d88: bne $v1, $v0, 0x569dbc
    a0 = s0;                                                    // 0x00569d8c: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x00569d90: jal 0x57e600
    /* nop */                                                   // 0x00569d94: nop 
    if (v0 == 0) goto label_0x569dbc;                           // 0x00569d98: beqz $v0, 0x569dbc
    /* nop */                                                   // 0x00569d9c: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00569da0: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x00569da4: move $a0, $s0
    a1 = 2;                                                     // 0x00569da8: addiu $a1, $zero, 2
    a2 = 1;                                                     // 0x00569dac: addiu $a2, $zero, 1
    v0 = v0 | 0x2000;                                           // 0x00569db0: ori $v0, $v0, 0x2000
    func_0056a330();  // 56a330                                 // 0x00569db4: jal 0x56a330
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00569db8: sw $v0, 0xcb0($s0)
label_0x569dbc:
    v1 = 0x431a << 16;                                          // 0x00569dbc: lui $v1, 0x431a
label_0x569dc0:
    v0 = 0x4342 << 16;                                          // 0x00569dc0: lui $v0, 0x4342
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x00569dc4: mtc1 $v1, $f12
    a0 = s0;                                                    // 0x00569dc8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00569dcc: mtc1 $v0, $f13
    func_0056a5d0();  // 56a5d0                                 // 0x00569dd0: jal 0x56a5d0
    a1 = 1;                                                     // 0x00569dd4: addiu $a1, $zero, 1
    FPU_F3 = *(float*)((s0) + 0xc5c);  // Load float            // 0x00569dd8: lwc1 $f3, 0xc5c($s0)
    v1 = 0x3f80 << 16;                                          // 0x00569ddc: lui $v1, 0x3f80
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00569de0: mtc1 $v1, $f20
    /* nop */                                                   // 0x00569de4: nop 
    FPU_cond = (FPU_F20 == FPU_F3);                             // 0x00569de8: c.eq.s $f20, $f3
    if (FPU_cond) goto label_0x569e94;                          // 0x00569dec: bc1t 0x569e94
    /* nop */                                                   // 0x00569df0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00569df4: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4290 << 16;                                          // 0x00569df8: lui $v0, 0x4290
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00569dfc: mtc1 $v0, $f2
    /* nop */                                                   // 0x00569e00: nop 
    FPU_cond = (FPU_F1 <= FPU_F2);                              // 0x00569e04: c.le.s $f1, $f2
    if (!FPU_cond) goto label_0x569e2c;                         // 0x00569e08: bc1f 0x569e2c
    v0 = 0x4310 << 16;                                          // 0x00569e0c: lui $v0, 0x4310
    FPU_F0 = FPU_F3 - FPU_F20;                                  // 0x00569e10: sub.s $f0, $f3, $f20
    /* nop */                                                   // 0x00569e14: nop 
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00569e18: div.s $f0, $f0, $f2
    /* nop */                                                   // 0x00569e1c: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00569e20: mul.s $f0, $f1, $f0
    goto label_0x569e54;                                        // 0x00569e24: b 0x569e54
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x00569e28: add.s $f20, $f20, $f0
label_0x569e2c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00569e2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00569e30: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00569e34: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x569e54;                         // 0x00569e38: bc1f 0x569e54
    FPU_F0 = FPU_F1 - FPU_F2;                                   // 0x00569e3c: sub.s $f0, $f1, $f2
    FPU_F1 = FPU_F3 - FPU_F20;                                  // 0x00569e40: sub.s $f1, $f3, $f20
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00569e44: div.s $f1, $f1, $f2
    /* nop */                                                   // 0x00569e48: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00569e4c: mul.s $f0, $f1, $f0
    FPU_F20 = FPU_F3 - FPU_F0;                                  // 0x00569e50: sub.s $f20, $f3, $f0
label_0x569e54:
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x00569e54: lw $v1, 0x34($s0)
    v0 = 0x3f80 << 16;                                          // 0x00569e58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00569e5c: mtc1 $v0, $f12
    FPU_F13 = FPU_F20;                                          // 0x00569e60: mov.s $f13, $f20
    FPU_F14 = FPU_F12;                                          // 0x00569e64: mov.s $f14, $f12
    v0 = *(int32_t*)((v1) + 0x830);                             // 0x00569e68: lw $v0, 0x830($v1)
    func_0018fd90();  // 18fd90                                 // 0x00569e6c: jal 0x18fd90
    a0 = v0 + 0x40;                                             // 0x00569e70: addiu $a0, $v0, 0x40
    v1 = 0x42c8 << 16;                                          // 0x00569e74: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00569e78: mtc1 $v1, $f0
    /* nop */                                                   // 0x00569e7c: nop 
    FPU_F0 = FPU_F0 * FPU_F20;                                  // 0x00569e80: mul.s $f0, $f0, $f20
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00569e84: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00569e88: mfc1 $v1, $f0
    /* nop */                                                   // 0x00569e8c: nop 
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00569e90: sh $v1, 0xc($s0)
label_0x569e94:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00569e94: ld $ra, 0x20($sp)
label_0x569e98:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00569e98: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00569e9c: lq $s0, 0x10($sp)
    return;                                                     // 0x00569ea0: jr $ra
    sp = sp + 0x30;                                             // 0x00569ea4: addiu $sp, $sp, 0x30
}