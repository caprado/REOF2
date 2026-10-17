void func_006f0d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f0d60: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x006f0d64: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f0d68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f0d6c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f0d70: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6f0ec4;                          // 0x006f0d74: beq $a1, $v1, 0x6f0ec4
    s0 = a0;                                                    // 0x006f0d78: move $s0, $a0
    v1 = 1;                                                     // 0x006f0d7c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6f0e5c;                          // 0x006f0d80: beq $a1, $v1, 0x6f0e5c
    /* nop */                                                   // 0x006f0d84: nop 
    if (a1 == 0) goto label_0x6f0d98;                           // 0x006f0d88: beqz $a1, 0x6f0d98
    /* nop */                                                   // 0x006f0d8c: nop 
    goto label_0x6f1008;                                        // 0x006f0d90: b 0x6f1008
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f0d94: ld $ra, 0x10($sp)
label_0x6f0d98:
    v0 = 0x1000;                                                // 0x006f0d98: addiu $v0, $zero, 0x1000
    a0 = v1;                                                    // 0x006f0d9c: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f0da0: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x006f0da4: sh $v0, 0x9a($s0)
    v1 = v0 & 0xffff;                                           // 0x006f0da8: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6f0dc0;                           // 0x006f0dac: bgez $v1, 0x6f0dc0
    v0 = v1 & 7;                                                // 0x006f0db0: andi $v0, $v1, 7
    if (v0 == 0) goto label_0x6f0dc0;                           // 0x006f0db4: beqz $v0, 0x6f0dc0
    /* nop */                                                   // 0x006f0db8: nop 
    v0 = v0 + -8;                                               // 0x006f0dbc: addiu $v0, $v0, -8
label_0x6f0dc0:
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f0dc0: sh $v0, 0xc($s0)
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006f0dc4: sh $zero, 0xe($s0)
    v0 = 0x42c8 << 16;                                          // 0x006f0dc8: lui $v0, 0x42c8
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x006f0dcc: lwc1 $f1, 0x170($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f0dd0: mtc1 $v0, $f0
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f0dd4: lwc1 $f2, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f0dd8: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006f0ddc: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6f0e00;                         // 0x006f0de0: bc1f 0x6f0e00
    /* nop */                                                   // 0x006f0de4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f0de8: lbu $v1, 0xa($s0)
    v0 = 0xc100 << 16;                                          // 0x006f0dec: lui $v0, 0xc100
    v1 = v1 + 1;                                                // 0x006f0df0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f0df4: sb $v1, 0xa($s0)
    goto label_0x6f0e40;                                        // 0x006f0df8: b 0x6f0e40
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006f0dfc: sw $v0, 0xd0($s0)
label_0x6f0e00:
    v0 = 0x4248 << 16;                                          // 0x006f0e00: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f0e04: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f0e08: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006f0e0c: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 <= FPU_F2);                              // 0x006f0e10: c.le.s $f0, $f2
    if (FPU_cond) goto label_0x6f0e34;                          // 0x006f0e14: bc1t 0x6f0e34
    /* nop */                                                   // 0x006f0e18: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006f0e1c: lbu $v1, 0xa($s0)
    v0 = 0x4100 << 16;                                          // 0x006f0e20: lui $v0, 0x4100
    v1 = v1 + 1;                                                // 0x006f0e24: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f0e28: sb $v1, 0xa($s0)
    goto label_0x6f0e40;                                        // 0x006f0e2c: b 0x6f0e40
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006f0e30: sw $v0, 0xd0($s0)
label_0x6f0e34:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f0e34: lbu $v0, 0xa($s0)
    v0 = v0 + 2;                                                // 0x006f0e38: addiu $v0, $v0, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f0e3c: sb $v0, 0xa($s0)
label_0x6f0e40:
    a0 = s0;                                                    // 0x006f0e40: move $a0, $s0
    func_006f1f50();  // 6f1f50                                 // 0x006f0e44: jal 0x6f1f50
    a1 = 0;                                                     // 0x006f0e48: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x006f0e4c: jal 0x55efb0
    a0 = s0;                                                    // 0x006f0e50: move $a0, $s0
    goto label_0x6f1004;                                        // 0x006f0e54: b 0x6f1004
    /* nop */                                                   // 0x006f0e58: nop 
label_0x6f0e5c:
    v0 = 0x3f80 << 16;                                          // 0x006f0e5c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f0e60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f0e64: jal 0x55eb00
    /* nop */                                                   // 0x006f0e68: nop 
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x006f0e6c: lwc1 $f2, 0xd0($s0)
    v0 = 0x42c8 << 16;                                          // 0x006f0e70: lui $v0, 0x42c8
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f0e74: lwc1 $f1, 0x3c($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f0e78: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f0e7c: nop 
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006f0e80: add.s $f1, $f1, $f2
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f0e84: swc1 $f1, 0x3c($s0)
    FPU_F2 = *(float*)((s0) + 0x170);  // Load float            // 0x006f0e88: lwc1 $f2, 0x170($s0)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f0e8c: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f0e90: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6f0ec8;                          // 0x006f0e94: bc1t 0x6f0ec8
    v0 = 0x3f80 << 16;                                          // 0x006f0e98: lui $v0, 0x3f80
    v0 = 0x4248 << 16;                                          // 0x006f0e9c: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f0ea0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006f0ea4: nop 
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006f0ea8: add.s $f0, $f0, $f2
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f0eac: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x6f0ec4;                         // 0x006f0eb0: bc1f 0x6f0ec4
    /* nop */                                                   // 0x006f0eb4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f0eb8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f0ebc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f0ec0: sb $v0, 0xa($s0)
label_0x6f0ec4:
    v0 = 0x3f80 << 16;                                          // 0x006f0ec4: lui $v0, 0x3f80
label_0x6f0ec8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f0ec8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f0ecc: jal 0x55eb00
    a0 = s0;                                                    // 0x006f0ed0: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006f0ed4: lh $v0, 0xe($s0)
    if (v0 != 0) goto label_0x6f0f20;                           // 0x006f0ed8: bnez $v0, 0x6f0f20
    /* nop */                                                   // 0x006f0edc: nop 
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006f0ee0: lh $v1, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0x9a);                              // 0x006f0ee4: lh $v0, 0x9a($s0)
    v0 = v1 + v0;                                               // 0x006f0ee8: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006f0eec: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f0ef0: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f0ef4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f0ef8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f0efc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f0f00: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f0f70;                            // 0x006f0f04: bgtz $v0, 0x6f0f70
    /* nop */                                                   // 0x006f0f08: nop 
    v1 = 1;                                                     // 0x006f0f0c: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x006f0f10: addiu $v0, $zero, 8
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f0f14: sh $v1, 0xe($s0)
    goto label_0x6f0f70;                                        // 0x006f0f18: b 0x6f0f70
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f0f1c: sh $v0, 0xc($s0)
label_0x6f0f20:
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006f0f20: lh $v0, 0x92($s0)
    v0 = v0 + 0x2000;                                           // 0x006f0f24: addiu $v0, $v0, 0x2000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006f0f28: sh $v0, 0x92($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f0f2c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f0f30: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f0f34: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f0f38: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f0f3c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6f0f70;                            // 0x006f0f40: bgtz $v0, 0x6f0f70
    /* nop */                                                   // 0x006f0f44: nop 
    a0 = 1;                                                     // 0x006f0f48: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006f0f4c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006f0f50: sh $zero, 0xe($s0)
    v1 = v0 & 0xffff;                                           // 0x006f0f54: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6f0f6c;                           // 0x006f0f58: bgez $v1, 0x6f0f6c
    v0 = v1 & 7;                                                // 0x006f0f5c: andi $v0, $v1, 7
    if (v0 == 0) goto label_0x6f0f6c;                           // 0x006f0f60: beqz $v0, 0x6f0f6c
    /* nop */                                                   // 0x006f0f64: nop 
    v0 = v0 + -8;                                               // 0x006f0f68: addiu $v0, $v0, -8
label_0x6f0f6c:
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f0f6c: sh $v0, 0xc($s0)
label_0x6f0f70:
    a1 = 0x75 << 16;                                            // 0x006f0f70: lui $a1, 0x75
    v0 = 0x4780 << 16;                                          // 0x006f0f74: lui $v0, 0x4780
    a1 = 0x0074e958;  // a1 + -0x16a8                           // 0x006f0f78: addiu $a1, $a1, -0x16a8
    a0 = sp + 0x20;                                             // 0x006f0f7c: addiu $a0, $sp, 0x20
    v1 = g_0074e958;  // Global at 0x0074e958                   // 0x006f0f80: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x006f0f84: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f0f88: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x006f0f8c: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006f0f90: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x006f0f94: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x006f0f98: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006f0f9c: mtc1 $v0, $f2
    /* nop */                                                   // 0x006f0fa0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006f0fa4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006f0fa8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006f0fac: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006f0fb0: nop 
    /* nop */                                                   // 0x006f0fb4: nop 
    func_00191970();  // 191970                                 // 0x006f0fb8: jal 0x191970
    /* nop */                                                   // 0x006f0fbc: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006f0fc0: lwc1 $f1, 0x38($s0)
    at = 0x49 << 16;                                            // 0x006f0fc4: lui $at, 0x49
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006f0fc8: lwc1 $f0, 0x20($sp)
    v1 = 0x20 << 16;                                            // 0x006f0fcc: lui $v1, 0x20
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f0fd0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006f0fd4: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006f0fd8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006f0fdc: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006f0fe0: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f0fe4: swc1 $f0, 0x40($s0)
    a0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x006f0fe8: lw $a0, -8($at)
    v1 = a0 & v1;                                               // 0x006f0fec: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x6f1004;                           // 0x006f0ff0: beqz $v1, 0x6f1004
    a0 = s0;                                                    // 0x006f0ff4: move $a0, $s0
    a1 = 1;                                                     // 0x006f0ff8: addiu $a1, $zero, 1
    func_006f1cb0();  // 6f1cb0                                 // 0x006f0ffc: jal 0x6f1cb0
    a2 = 2;                                                     // 0x006f1000: addiu $a2, $zero, 2
label_0x6f1004:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f1004: ld $ra, 0x10($sp)
label_0x6f1008:
    s0 = *(vec128_t*)(sp);                                      // 0x006f1008: lq $s0, 0($sp)
    return;                                                     // 0x006f100c: jr $ra
    sp = sp + 0x30;                                             // 0x006f1010: addiu $sp, $sp, 0x30
}