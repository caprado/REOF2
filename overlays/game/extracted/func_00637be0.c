void func_00637be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00637be0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00637be4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00637be8: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00637bec: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00637bf0: move $s0, $a0
    a0 = s0 + 0xd84;                                            // 0x00637bf4: addiu $a0, $s0, 0xd84
    func_00191a70();  // 191a70                                 // 0x00637bf8: jal 0x191a70
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00637bfc: swc1 $f20, 0($sp)
    FPU_F20 = FPU_F0;                                           // 0x00637c00: mov.s $f20, $f0
    a0 = s0 + 0x38;                                             // 0x00637c04: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00637c08: jal 0x349ed0
    a1 = s0 + 0xd78;                                            // 0x00637c0c: addiu $a1, $s0, 0xd78
    t1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00637c10: lbu $t1, 0x54b($s0)
    a1 = (int64_t)v0 << 0x30;                                   // 0x00637c14: dsll32 $a1, $v0, 0x10
    v1 = 0x15;                                                  // 0x00637c18: addiu $v1, $zero, 0x15
    if (t1 == v1) goto label_0x638930;                          // 0x00637c1c: beq $t1, $v1, 0x638930
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00637c20: dsra32 $a1, $a1, 0x10
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00637c24: lw $v1, 0xbb8($s0)
    a0 = 4 << 16;                                               // 0x00637c28: lui $a0, 4
    a0 = v1 & a0;                                               // 0x00637c2c: and $a0, $v1, $a0
    if (a0 == 0) goto label_0x637dd0;                           // 0x00637c30: beqz $a0, 0x637dd0
    /* nop */                                                   // 0x00637c34: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00637c38: lbu $a0, 8($s0)
    v1 = 2;                                                     // 0x00637c3c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x637db0;                          // 0x00637c40: bne $a0, $v1, 0x637db0
    /* nop */                                                   // 0x00637c44: nop 
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x00637c48: lbu $a2, 9($s0)
    if (a2 == v1) goto label_0x637d3c;                          // 0x00637c4c: beq $a2, $v1, 0x637d3c
    /* nop */                                                   // 0x00637c50: nop 
    a1 = 1;                                                     // 0x00637c54: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x637d08;                          // 0x00637c58: beq $a2, $a1, 0x637d08
    /* nop */                                                   // 0x00637c5c: nop 
    a0 = 0x32;                                                  // 0x00637c60: addiu $a0, $zero, 0x32
    if (a2 == a0) goto label_0x637c74;                          // 0x00637c64: beq $a2, $a0, 0x637c74
    /* nop */                                                   // 0x00637c68: nop 
    goto label_0x637dc8;                                        // 0x00637c6c: b 0x637dc8
    /* nop */                                                   // 0x00637c70: nop 
label_0x637c74:
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x00637c74: lwc1 $f0, -0x7e4c($gp)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x00637c78: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x638930;                         // 0x00637c7c: bc1f 0x638930
    /* nop */                                                   // 0x00637c80: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00637c84: lbu $a0, 0xa($s0)
    at = (a0 < 0x14) ? 1 : 0;                                   // 0x00637c88: slti $at, $a0, 0x14
    if (at == 0) goto label_0x637cb4;                           // 0x00637c8c: beqz $at, 0x637cb4
    /* nop */                                                   // 0x00637c90: nop 
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637c94: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00637c98: move $a0, $s0
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00637c9c: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637ca0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637ca4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637ca8: sb $zero, 0xb($s0)
    goto label_0x637dc8;                                        // 0x00637cac: b 0x637dc8
    /* nop */                                                   // 0x00637cb0: nop 
label_0x637cb4:
    a2 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00637cb4: lhu $a2, 0xcb8($s0)
    a0 = 0x72 << 16;                                            // 0x00637cb8: lui $a0, 0x72
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x00637cbc: addiu $a0, $a0, 0x6f90
    a1 = a2 << 4;                                               // 0x00637cc0: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00637cc4: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00637cc8: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00637ccc: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00637cd0: lw $a0, 0($a0)
    a0 = a0 & 8;                                                // 0x00637cd4: andi $a0, $a0, 8
    if (a0 == 0) goto label_0x638930;                           // 0x00637cd8: beqz $a0, 0x638930
    /* nop */                                                   // 0x00637cdc: nop 
    s1 = *(uint8_t*)((s0) + 0xb);                               // 0x00637ce0: lbu $s1, 0xb($s0)
    v0 = 0x1e;                                                  // 0x00637ce4: addiu $v0, $zero, 0x1e
    a0 = s0;                                                    // 0x00637ce8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637cec: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00637cf0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00637cf4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637cf8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637cfc: sb $zero, 0xb($s0)
    goto label_0x637dc8;                                        // 0x00637d00: b 0x637dc8
    *(uint8_t*)((s0) + 0xb) = s1;                               // 0x00637d04: sb $s1, 0xb($s0)
label_0x637d08:
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x00637d08: lwc1 $f0, -0x7e4c($gp)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00637d0c: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x638930;                          // 0x00637d10: bc1t 0x638930
    /* nop */                                                   // 0x00637d14: nop 
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637d18: sb $v1, 8($s0)
    v0 = 0x32;                                                  // 0x00637d1c: addiu $v0, $zero, 0x32
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00637d20: sb $v0, 9($s0)
    a0 = s0;                                                    // 0x00637d24: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637d28: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637d2c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637d30: sb $zero, 0xb($s0)
    goto label_0x637dc8;                                        // 0x00637d34: b 0x637dc8
    /* nop */                                                   // 0x00637d38: nop 
label_0x637d3c:
    a2 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00637d3c: lhu $a2, 0xcb8($s0)
    a0 = 0x72 << 16;                                            // 0x00637d40: lui $a0, 0x72
    a0 = 0x00726f90;  // a0 + 0x6f90                            // 0x00637d44: addiu $a0, $a0, 0x6f90
    a1 = a2 << 4;                                               // 0x00637d48: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00637d4c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00637d50: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00637d54: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00637d58: lw $a0, 0($a0)
    a0 = a0 & 8;                                                // 0x00637d5c: andi $a0, $a0, 8
    if (a0 == 0) goto label_0x638930;                           // 0x00637d60: beqz $a0, 0x638930
    /* nop */                                                   // 0x00637d64: nop 
    a0 = *(uint16_t*)((s0) + 0xd94);                            // 0x00637d68: lhu $a0, 0xd94($s0)
    if (a0 == 0) goto label_0x638930;                           // 0x00637d6c: beqz $a0, 0x638930
    /* nop */                                                   // 0x00637d70: nop 
    FPU_F0 = *(float*)((gp) + -0x7e4c);  // Load float          // 0x00637d74: lwc1 $f0, -0x7e4c($gp)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00637d78: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x638930;                          // 0x00637d7c: bc1t 0x638930
    /* nop */                                                   // 0x00637d80: nop 
    s1 = *(uint8_t*)((s0) + 0xb);                               // 0x00637d84: lbu $s1, 0xb($s0)
    a1 = 0x32;                                                  // 0x00637d88: addiu $a1, $zero, 0x32
    v0 = 0x14;                                                  // 0x00637d8c: addiu $v0, $zero, 0x14
    a0 = s0;                                                    // 0x00637d90: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637d94: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x00637d98: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00637d9c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637da0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637da4: sb $zero, 0xb($s0)
    goto label_0x637dc8;                                        // 0x00637da8: b 0x637dc8
    *(uint8_t*)((s0) + 0xb) = s1;                               // 0x00637dac: sb $s1, 0xb($s0)
label_0x637db0:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637db0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00637db4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00637db8: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637dbc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637dc0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637dc4: sb $zero, 0xb($s0)
label_0x637dc8:
    goto label_0x638934;                                        // 0x00637dc8: b 0x638934
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00637dcc: ld $ra, 0x30($sp)
label_0x637dd0:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00637dd0: lbu $a0, 8($s0)
    t0 = 1;                                                     // 0x00637dd4: addiu $t0, $zero, 1
    if (a0 != t0) goto label_0x638930;                          // 0x00637dd8: bne $a0, $t0, 0x638930
    /* nop */                                                   // 0x00637ddc: nop 
    a2 = *(uint8_t*)((s0) + 9);                                 // 0x00637de0: lbu $a2, 9($s0)
    a3 = 0xd1;                                                  // 0x00637de4: addiu $a3, $zero, 0xd1
    if (a2 == a3) goto label_0x637e10;                          // 0x00637de8: beq $a2, $a3, 0x637e10
    /* nop */                                                   // 0x00637dec: nop 
    a3 = 0xd0;                                                  // 0x00637df0: addiu $a3, $zero, 0xd0
    if (a2 == a3) goto label_0x637e10;                          // 0x00637df4: beq $a2, $a3, 0x637e10
    /* nop */                                                   // 0x00637df8: nop 
    a3 = 0xcd;                                                  // 0x00637dfc: addiu $a3, $zero, 0xcd
    if (a2 == a3) goto label_0x637e10;                          // 0x00637e00: beq $a2, $a3, 0x637e10
    /* nop */                                                   // 0x00637e04: nop 
    goto label_0x637f3c;                                        // 0x00637e08: b 0x637f3c
    a3 = 0x83;                                                  // 0x00637e0c: addiu $a3, $zero, 0x83
label_0x637e10:
    v1 = *(uint16_t*)((s0) + 0xd94);                            // 0x00637e10: lhu $v1, 0xd94($s0)
    if (v1 != 0) goto label_0x637e50;                           // 0x00637e14: bnez $v1, 0x637e50
    v1 = 0x3f00 << 16;                                          // 0x00637e18: lui $v1, 0x3f00
    v1 = 0xcd;                                                  // 0x00637e1c: addiu $v1, $zero, 0xcd
    if (a2 == v1) goto label_0x638930;                          // 0x00637e20: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00637e24: nop 
    v0 = 1;                                                     // 0x00637e28: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00637e2c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00637e30: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00637e34: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637e38: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637e3c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637e40: sb $zero, 0xb($s0)
    goto label_0x637f30;                                        // 0x00637e44: b 0x637f30
    /* nop */                                                   // 0x00637e48: nop 
    v1 = 0x3f00 << 16;                                          // 0x00637e4c: lui $v1, 0x3f00
label_0x637e50:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00637e50: mtc1 $v1, $f0
    /* nop */                                                   // 0x00637e54: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00637e58: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x637e94;                         // 0x00637e5c: bc1f 0x637e94
    /* nop */                                                   // 0x00637e60: nop 
    v1 = 0xcd;                                                  // 0x00637e64: addiu $v1, $zero, 0xcd
    if (a2 == v1) goto label_0x638930;                          // 0x00637e68: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00637e6c: nop 
    v0 = 1;                                                     // 0x00637e70: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00637e74: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00637e78: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00637e7c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637e80: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637e84: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637e88: sb $zero, 0xb($s0)
    goto label_0x637f30;                                        // 0x00637e8c: b 0x637f30
    /* nop */                                                   // 0x00637e90: nop 
label_0x637e94:
    func_0034a1e0();  // 34a1e0                                 // 0x00637e94: jal 0x34a1e0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00637e98: lh $a0, 0x92($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x00637e9c: dsll32 $v1, $v0, 0x10
    a0 = 1;                                                     // 0x00637ea0: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00637ea4: dsra32 $v1, $v1, 0x10
    if (v1 != a0) goto label_0x637ef4;                          // 0x00637ea8: bne $v1, $a0, 0x637ef4
    /* nop */                                                   // 0x00637eac: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00637eb0: lbu $v1, 8($s0)
    if (v1 != a0) goto label_0x637ed0;                          // 0x00637eb4: bne $v1, $a0, 0x637ed0
    v1 = 1;                                                     // 0x00637eb8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00637ebc: lbu $a0, 9($s0)
    v1 = 0xd1;                                                  // 0x00637ec0: addiu $v1, $zero, 0xd1
    if (a0 == v1) goto label_0x638930;                          // 0x00637ec4: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00637ec8: nop 
    v1 = 1;                                                     // 0x00637ecc: addiu $v1, $zero, 1
label_0x637ed0:
    v0 = 0xd1;                                                  // 0x00637ed0: addiu $v0, $zero, 0xd1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637ed4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00637ed8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00637edc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637ee0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637ee4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637ee8: sb $zero, 0xb($s0)
    goto label_0x637f30;                                        // 0x00637eec: b 0x637f30
    /* nop */                                                   // 0x00637ef0: nop 
label_0x637ef4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00637ef4: lbu $v1, 8($s0)
    if (v1 != a0) goto label_0x637f14;                          // 0x00637ef8: bne $v1, $a0, 0x637f14
    v1 = 1;                                                     // 0x00637efc: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00637f00: lbu $a0, 9($s0)
    v1 = 0xd0;                                                  // 0x00637f04: addiu $v1, $zero, 0xd0
    if (a0 == v1) goto label_0x638930;                          // 0x00637f08: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00637f0c: nop 
    v1 = 1;                                                     // 0x00637f10: addiu $v1, $zero, 1
label_0x637f14:
    v0 = 0xd0;                                                  // 0x00637f14: addiu $v0, $zero, 0xd0
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00637f18: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00637f1c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00637f20: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637f24: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637f28: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637f2c: sb $zero, 0xb($s0)
label_0x637f30:
    goto label_0x638930;                                        // 0x00637f30: b 0x638930
    /* nop */                                                   // 0x00637f34: nop 
    a3 = 0x83;                                                  // 0x00637f38: addiu $a3, $zero, 0x83
label_0x637f3c:
    if (a2 == a3) goto label_0x637f64;                          // 0x00637f3c: beq $a2, $a3, 0x637f64
    /* nop */                                                   // 0x00637f40: nop 
    a3 = 0x82;                                                  // 0x00637f44: addiu $a3, $zero, 0x82
    if (a2 == a3) goto label_0x637f64;                          // 0x00637f48: beq $a2, $a3, 0x637f64
    /* nop */                                                   // 0x00637f4c: nop 
    a3 = 0x81;                                                  // 0x00637f50: addiu $a3, $zero, 0x81
    if (a2 == a3) goto label_0x637f64;                          // 0x00637f54: beq $a2, $a3, 0x637f64
    /* nop */                                                   // 0x00637f58: nop 
    goto label_0x638090;                                        // 0x00637f5c: b 0x638090
    a1 = a2 + -0x74;                                            // 0x00637f60: addi $a1, $a2, -0x74
label_0x637f64:
    v1 = *(uint16_t*)((s0) + 0xd94);                            // 0x00637f64: lhu $v1, 0xd94($s0)
    if (v1 != 0) goto label_0x637fa4;                           // 0x00637f68: bnez $v1, 0x637fa4
    v1 = 0x3f00 << 16;                                          // 0x00637f6c: lui $v1, 0x3f00
    v1 = 0x81;                                                  // 0x00637f70: addiu $v1, $zero, 0x81
    if (a2 == v1) goto label_0x638930;                          // 0x00637f74: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00637f78: nop 
    v0 = 1;                                                     // 0x00637f7c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00637f80: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00637f84: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00637f88: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637f8c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637f90: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637f94: sb $zero, 0xb($s0)
    goto label_0x638084;                                        // 0x00637f98: b 0x638084
    /* nop */                                                   // 0x00637f9c: nop 
    v1 = 0x3f00 << 16;                                          // 0x00637fa0: lui $v1, 0x3f00
label_0x637fa4:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00637fa4: mtc1 $v1, $f0
    /* nop */                                                   // 0x00637fa8: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00637fac: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x637fe8;                         // 0x00637fb0: bc1f 0x637fe8
    /* nop */                                                   // 0x00637fb4: nop 
    v1 = 0x81;                                                  // 0x00637fb8: addiu $v1, $zero, 0x81
    if (a2 == v1) goto label_0x638930;                          // 0x00637fbc: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00637fc0: nop 
    v0 = 1;                                                     // 0x00637fc4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00637fc8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00637fcc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00637fd0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00637fd4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00637fd8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00637fdc: sb $zero, 0xb($s0)
    goto label_0x638084;                                        // 0x00637fe0: b 0x638084
    /* nop */                                                   // 0x00637fe4: nop 
label_0x637fe8:
    func_0034a1e0();  // 34a1e0                                 // 0x00637fe8: jal 0x34a1e0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00637fec: lh $a0, 0x92($s0)
    v1 = (int64_t)v0 << 0x30;                                   // 0x00637ff0: dsll32 $v1, $v0, 0x10
    a0 = 1;                                                     // 0x00637ff4: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00637ff8: dsra32 $v1, $v1, 0x10
    if (v1 != a0) goto label_0x638048;                          // 0x00637ffc: bne $v1, $a0, 0x638048
    /* nop */                                                   // 0x00638000: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00638004: lbu $v1, 8($s0)
    if (v1 != a0) goto label_0x638024;                          // 0x00638008: bne $v1, $a0, 0x638024
    v1 = 1;                                                     // 0x0063800c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638010: lbu $a0, 9($s0)
    v1 = 0x83;                                                  // 0x00638014: addiu $v1, $zero, 0x83
    if (a0 == v1) goto label_0x638930;                          // 0x00638018: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x0063801c: nop 
    v1 = 1;                                                     // 0x00638020: addiu $v1, $zero, 1
label_0x638024:
    v0 = 0x83;                                                  // 0x00638024: addiu $v0, $zero, 0x83
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00638028: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063802c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00638030: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638034: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638038: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063803c: sb $zero, 0xb($s0)
    goto label_0x638084;                                        // 0x00638040: b 0x638084
    /* nop */                                                   // 0x00638044: nop 
label_0x638048:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00638048: lbu $v1, 8($s0)
    if (v1 != a0) goto label_0x638068;                          // 0x0063804c: bne $v1, $a0, 0x638068
    v1 = 1;                                                     // 0x00638050: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638054: lbu $a0, 9($s0)
    v1 = 0x82;                                                  // 0x00638058: addiu $v1, $zero, 0x82
    if (a0 == v1) goto label_0x638930;                          // 0x0063805c: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00638060: nop 
    v1 = 1;                                                     // 0x00638064: addiu $v1, $zero, 1
label_0x638068:
    v0 = 0x82;                                                  // 0x00638068: addiu $v0, $zero, 0x82
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063806c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00638070: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00638074: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638078: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063807c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638080: sb $zero, 0xb($s0)
label_0x638084:
    goto label_0x638930;                                        // 0x00638084: b 0x638930
    /* nop */                                                   // 0x00638088: nop 
    a1 = a2 + -0x74;                                            // 0x0063808c: addi $a1, $a2, -0x74
label_0x638090:
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x00638090: sltiu $at, $a1, 9
    if (at == 0) goto label_0x6382d0;                           // 0x00638094: beqz $at, 0x6382d0
    /* nop */                                                   // 0x00638098: nop 
    a3 = 0x75 << 16;                                            // 0x0063809c: lui $a3, 0x75
    a1 = a1 << 2;                                               // 0x006380a0: sll $a1, $a1, 2
    a3 = 0x00753300;  // a3 + 0x3300                            // 0x006380a4: addiu $a3, $a3, 0x3300
    a1 = a1 + a3;                                               // 0x006380a8: addu $a1, $a1, $a3
    a1 = *(int32_t*)(a1);                                       // 0x006380ac: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x006380b0: jr $a1
    /* nop */                                                   // 0x006380b4: nop 
label_0x6380b8:
    v1 = *(uint16_t*)((s0) + 0xd94);                            // 0x006380b8: lhu $v1, 0xd94($s0)
    if (v1 != 0) goto label_0x6380f0;                           // 0x006380bc: bnez $v1, 0x6380f0
    /* nop */                                                   // 0x006380c0: nop 
    v1 = 0x74;                                                  // 0x006380c4: addiu $v1, $zero, 0x74
    if (a2 == v1) goto label_0x638930;                          // 0x006380c8: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x006380cc: nop 
    *(uint8_t*)((s0) + 8) = t0;                                 // 0x006380d0: sb $t0, 8($s0)
    a0 = s0;                                                    // 0x006380d4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006380d8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006380dc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006380e0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006380e4: sb $zero, 0xb($s0)
    goto label_0x6382c8;                                        // 0x006380e8: b 0x6382c8
    /* nop */                                                   // 0x006380ec: nop 
label_0x6380f0:
    v0 = 0x3f00 << 16;                                          // 0x006380f0: lui $v0, 0x3f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006380f4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006380f8: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006380fc: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x638218;                         // 0x00638100: bc1f 0x638218
    a0 = s0 + 0x38;                                             // 0x00638104: addiu $a0, $s0, 0x38
    v0 = *(int16_t*)((s0) + 0xd92);                             // 0x00638108: lh $v0, 0xd92($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063810c: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00638110: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00638114: cvt.s.w $f12, $f0
    v1 = 0x4300 << 16;                                          // 0x00638118: lui $v1, 0x4300
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063811c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00638120: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00638124: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x638178;                         // 0x00638128: bc1f 0x638178
    /* nop */                                                   // 0x0063812c: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00638130: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00638134: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x638154;                          // 0x00638138: bne $a0, $v1, 0x638154
    v1 = 1;                                                     // 0x0063813c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638140: lbu $a0, 9($s0)
    v1 = 0x74;                                                  // 0x00638144: addiu $v1, $zero, 0x74
    if (a0 == v1) goto label_0x638930;                          // 0x00638148: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x0063814c: nop 
    v1 = 1;                                                     // 0x00638150: addiu $v1, $zero, 1
label_0x638154:
    v0 = 0x74;                                                  // 0x00638154: addiu $v0, $zero, 0x74
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00638158: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063815c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00638160: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638164: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638168: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063816c: sb $zero, 0xb($s0)
    goto label_0x6382c8;                                        // 0x00638170: b 0x6382c8
    /* nop */                                                   // 0x00638174: nop 
label_0x638178:
    v1 = *(int16_t*)((s0) + 0xd92);                             // 0x00638178: lh $v1, 0xd92($s0)
    if (v1 < 0) goto label_0x6381cc;                            // 0x0063817c: bltz $v1, 0x6381cc
    /* nop */                                                   // 0x00638180: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00638184: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00638188: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6381a8;                          // 0x0063818c: bne $a0, $v1, 0x6381a8
    v1 = 1;                                                     // 0x00638190: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638194: lbu $a0, 9($s0)
    v1 = 0x76;                                                  // 0x00638198: addiu $v1, $zero, 0x76
    if (a0 == v1) goto label_0x638930;                          // 0x0063819c: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006381a0: nop 
    v1 = 1;                                                     // 0x006381a4: addiu $v1, $zero, 1
label_0x6381a8:
    v0 = 0x76;                                                  // 0x006381a8: addiu $v0, $zero, 0x76
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006381ac: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006381b0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006381b4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006381b8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006381bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006381c0: sb $zero, 0xb($s0)
    goto label_0x6382c8;                                        // 0x006381c4: b 0x6382c8
    /* nop */                                                   // 0x006381c8: nop 
label_0x6381cc:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006381cc: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x006381d0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6381f0;                          // 0x006381d4: bne $a0, $v1, 0x6381f0
    v1 = 1;                                                     // 0x006381d8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006381dc: lbu $a0, 9($s0)
    v1 = 0x75;                                                  // 0x006381e0: addiu $v1, $zero, 0x75
    if (a0 == v1) goto label_0x638930;                          // 0x006381e4: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006381e8: nop 
    v1 = 1;                                                     // 0x006381ec: addiu $v1, $zero, 1
label_0x6381f0:
    v0 = 0x75;                                                  // 0x006381f0: addiu $v0, $zero, 0x75
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006381f4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006381f8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006381fc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638200: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638204: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638208: sb $zero, 0xb($s0)
    goto label_0x6382c8;                                        // 0x0063820c: b 0x6382c8
    /* nop */                                                   // 0x00638210: nop 
    a0 = s0 + 0x38;                                             // 0x00638214: addiu $a0, $s0, 0x38
label_0x638218:
    func_00349ed0();  // 349ed0                                 // 0x00638218: jal 0x349ed0
    a1 = s0 + 0xd78;                                            // 0x0063821c: addiu $a1, $s0, 0xd78
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00638220: lh $a1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00638224: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00638228: dsra32 $a0, $a0, 0x10
    v1 = 0 | 0x8000;                                            // 0x0063822c: ori $v1, $zero, 0x8000
    a0 = a0 - a1;                                               // 0x00638230: subu $a0, $a0, $a1
    a0 = a0 + 0x4000;                                           // 0x00638234: addiu $a0, $a0, 0x4000
    a0 = a0 & 0xffff;                                           // 0x00638238: andi $a0, $a0, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0063823c: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x63829c;                           // 0x00638240: bnez $v1, 0x63829c
    /* nop */                                                   // 0x00638244: nop 
    v1 = *(int16_t*)((s0) + 0xd90);                             // 0x00638248: lh $v1, 0xd90($s0)
    at = 0 | 0x8000;                                            // 0x0063824c: ori $at, $zero, 0x8000
    v1 = v1 - a1;                                               // 0x00638250: subu $v1, $v1, $a1
    v1 = v1 + 0x4000;                                           // 0x00638254: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x00638258: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x0063825c: slt $at, $v1, $at
    if (at == 0) goto label_0x63829c;                           // 0x00638260: beqz $at, 0x63829c
    /* nop */                                                   // 0x00638264: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638268: lbu $a0, 9($s0)
    v1 = 0x7a;                                                  // 0x0063826c: addiu $v1, $zero, 0x7a
    if (a0 == v1) goto label_0x638930;                          // 0x00638270: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00638274: nop 
    v0 = 1;                                                     // 0x00638278: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0063827c: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638280: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00638284: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638288: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063828c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638290: sb $zero, 0xb($s0)
    goto label_0x6382c8;                                        // 0x00638294: b 0x6382c8
    /* nop */                                                   // 0x00638298: nop 
label_0x63829c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0063829c: lbu $a0, 9($s0)
    v1 = 0x77;                                                  // 0x006382a0: addiu $v1, $zero, 0x77
    if (a0 == v1) goto label_0x638930;                          // 0x006382a4: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006382a8: nop 
    v0 = 1;                                                     // 0x006382ac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006382b0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006382b4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006382b8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006382bc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006382c0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006382c4: sb $zero, 0xb($s0)
label_0x6382c8:
    goto label_0x638930;                                        // 0x006382c8: b 0x638930
    /* nop */                                                   // 0x006382cc: nop 
label_0x6382d0:
    a1 = 0x16;                                                  // 0x006382d0: addiu $a1, $zero, 0x16
    if (t1 != a1) goto label_0x6383d0;                          // 0x006382d4: bne $t1, $a1, 0x6383d0
    a1 = a2 + -0x4a;                                            // 0x006382d8: addi $a1, $a2, -0x4a
    v1 = *(uint16_t*)((s0) + 0xd94);                            // 0x006382dc: lhu $v1, 0xd94($s0)
    if (v1 == 0) goto label_0x638304;                           // 0x006382e0: beqz $v1, 0x638304
    v1 = 0x98;                                                  // 0x006382e4: addiu $v1, $zero, 0x98
    v1 = 0x3f00 << 16;                                          // 0x006382e8: lui $v1, 0x3f00
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006382ec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006382f0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006382f4: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x638334;                         // 0x006382f8: bc1f 0x638334
    a0 = s0 + 0x38;                                             // 0x006382fc: addiu $a0, $s0, 0x38
    v1 = 0x98;                                                  // 0x00638300: addiu $v1, $zero, 0x98
label_0x638304:
    if (a2 == v1) goto label_0x638930;                          // 0x00638304: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00638308: nop 
    v0 = 1;                                                     // 0x0063830c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638310: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638314: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00638318: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063831c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638320: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638324: sb $zero, 0xb($s0)
    goto label_0x6383c4;                                        // 0x00638328: b 0x6383c4
    /* nop */                                                   // 0x0063832c: nop 
    a0 = s0 + 0x38;                                             // 0x00638330: addiu $a0, $s0, 0x38
label_0x638334:
    func_00349ed0();  // 349ed0                                 // 0x00638334: jal 0x349ed0
    a1 = s0 + 0xd78;                                            // 0x00638338: addiu $a1, $s0, 0xd78
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0063833c: lh $v1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00638340: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00638344: dsra32 $a0, $a0, 0x10
    at = 0 | 0x8001;                                            // 0x00638348: ori $at, $zero, 0x8001
    v1 = a0 - v1;                                               // 0x0063834c: subu $v1, $a0, $v1
    v1 = v1 + 0x4000;                                           // 0x00638350: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x00638354: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x00638358: slt $at, $v1, $at
    if (at == 0) goto label_0x638398;                           // 0x0063835c: beqz $at, 0x638398
    /* nop */                                                   // 0x00638360: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638364: lbu $a0, 9($s0)
    v1 = 0x9b;                                                  // 0x00638368: addiu $v1, $zero, 0x9b
    if (a0 == v1) goto label_0x638930;                          // 0x0063836c: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00638370: nop 
    v0 = 1;                                                     // 0x00638374: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638378: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063837c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00638380: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638384: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638388: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063838c: sb $zero, 0xb($s0)
    goto label_0x6383c4;                                        // 0x00638390: b 0x6383c4
    /* nop */                                                   // 0x00638394: nop 
label_0x638398:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638398: lbu $a0, 9($s0)
    v1 = 0x9e;                                                  // 0x0063839c: addiu $v1, $zero, 0x9e
    if (a0 == v1) goto label_0x638930;                          // 0x006383a0: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006383a4: nop 
    v0 = 1;                                                     // 0x006383a8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006383ac: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006383b0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006383b4: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006383b8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006383bc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006383c0: sb $zero, 0xb($s0)
label_0x6383c4:
    goto label_0x638930;                                        // 0x006383c4: b 0x638930
    /* nop */                                                   // 0x006383c8: nop 
    a1 = a2 + -0x4a;                                            // 0x006383cc: addi $a1, $a2, -0x4a
label_0x6383d0:
    at = ((unsigned)a1 < (unsigned)0xc) ? 1 : 0;                // 0x006383d0: sltiu $at, $a1, 0xc
    if (at == 0) goto label_0x638654;                           // 0x006383d4: beqz $at, 0x638654
    /* nop */                                                   // 0x006383d8: nop 
    a3 = 0x75 << 16;                                            // 0x006383dc: lui $a3, 0x75
    a1 = a1 << 2;                                               // 0x006383e0: sll $a1, $a1, 2
    a3 = 0x007532d0;  // a3 + 0x32d0                            // 0x006383e4: addiu $a3, $a3, 0x32d0
    a1 = a1 + a3;                                               // 0x006383e8: addu $a1, $a1, $a3
    a1 = *(int32_t*)(a1);                                       // 0x006383ec: lw $a1, 0($a1)
    /* indirect jump via a1 (switch / jump table) */            // 0x006383f0: jr $a1
    /* nop */                                                   // 0x006383f4: nop 
label_0x6383f8:
    v1 = *(uint16_t*)((s0) + 0xd94);                            // 0x006383f8: lhu $v1, 0xd94($s0)
    if (v1 != 0) goto label_0x638438;                           // 0x006383fc: bnez $v1, 0x638438
    v1 = 0x3f00 << 16;                                          // 0x00638400: lui $v1, 0x3f00
    v1 = 0x4a;                                                  // 0x00638404: addiu $v1, $zero, 0x4a
    if (a2 == v1) goto label_0x638930;                          // 0x00638408: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x0063840c: nop 
    v0 = 1;                                                     // 0x00638410: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638414: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638418: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0063841c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638420: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638424: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638428: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x0063842c: b 0x63864c
    /* nop */                                                   // 0x00638430: nop 
    v1 = 0x3f00 << 16;                                          // 0x00638434: lui $v1, 0x3f00
label_0x638438:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00638438: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063843c: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00638440: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x638558;                         // 0x00638444: bc1f 0x638558
    /* nop */                                                   // 0x00638448: nop 
    v0 = *(int16_t*)((s0) + 0xd92);                             // 0x0063844c: lh $v0, 0xd92($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00638450: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x00638454: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00638458: cvt.s.w $f12, $f0
    v1 = 0x4300 << 16;                                          // 0x0063845c: lui $v1, 0x4300
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00638460: mtc1 $v1, $f1
    /* nop */                                                   // 0x00638464: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00638468: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6384bc;                         // 0x0063846c: bc1f 0x6384bc
    /* nop */                                                   // 0x00638470: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00638474: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00638478: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x638498;                          // 0x0063847c: bne $a0, $v1, 0x638498
    v1 = 1;                                                     // 0x00638480: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638484: lbu $a0, 9($s0)
    v1 = 0x4a;                                                  // 0x00638488: addiu $v1, $zero, 0x4a
    if (a0 == v1) goto label_0x638930;                          // 0x0063848c: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x00638490: nop 
    v1 = 1;                                                     // 0x00638494: addiu $v1, $zero, 1
label_0x638498:
    v0 = 0x4a;                                                  // 0x00638498: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063849c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006384a0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006384a4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006384a8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006384ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006384b0: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x006384b4: b 0x63864c
    /* nop */                                                   // 0x006384b8: nop 
label_0x6384bc:
    v1 = *(int16_t*)((s0) + 0xd92);                             // 0x006384bc: lh $v1, 0xd92($s0)
    if (v1 < 0) goto label_0x638510;                            // 0x006384c0: bltz $v1, 0x638510
    /* nop */                                                   // 0x006384c4: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006384c8: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x006384cc: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6384ec;                          // 0x006384d0: bne $a0, $v1, 0x6384ec
    v1 = 1;                                                     // 0x006384d4: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006384d8: lbu $a0, 9($s0)
    v1 = 0x4c;                                                  // 0x006384dc: addiu $v1, $zero, 0x4c
    if (a0 == v1) goto label_0x638930;                          // 0x006384e0: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006384e4: nop 
    v1 = 1;                                                     // 0x006384e8: addiu $v1, $zero, 1
label_0x6384ec:
    v0 = 0x4c;                                                  // 0x006384ec: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006384f0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006384f4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006384f8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006384fc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638500: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638504: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x00638508: b 0x63864c
    /* nop */                                                   // 0x0063850c: nop 
label_0x638510:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00638510: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00638514: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x638534;                          // 0x00638518: bne $a0, $v1, 0x638534
    v1 = 1;                                                     // 0x0063851c: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00638520: lbu $a0, 9($s0)
    v1 = 0x4b;                                                  // 0x00638524: addiu $v1, $zero, 0x4b
    if (a0 == v1) goto label_0x638930;                          // 0x00638528: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x0063852c: nop 
    v1 = 1;                                                     // 0x00638530: addiu $v1, $zero, 1
label_0x638534:
    v0 = 0x4b;                                                  // 0x00638534: addiu $v0, $zero, 0x4b
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00638538: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063853c: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00638540: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638544: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638548: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063854c: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x00638550: b 0x63864c
    /* nop */                                                   // 0x00638554: nop 
label_0x638558:
    FPU_F0 = *(float*)((gp) + -0x7e70);  // Load float          // 0x00638558: lwc1 $f0, -0x7e70($gp)
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x0063855c: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x638628;                         // 0x00638560: bc1f 0x638628
    v1 = 0x50;                                                  // 0x00638564: addiu $v1, $zero, 0x50
    a0 = s0 + 0x38;                                             // 0x00638568: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0063856c: jal 0x349ed0
    a1 = s0 + 0xd78;                                            // 0x00638570: addiu $a1, $s0, 0xd78
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00638574: lh $a1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00638578: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0063857c: dsra32 $a0, $a0, 0x10
    v1 = 0 | 0x8000;                                            // 0x00638580: ori $v1, $zero, 0x8000
    a0 = a0 - a1;                                               // 0x00638584: subu $a0, $a0, $a1
    a0 = a0 + 0x4000;                                           // 0x00638588: addiu $a0, $a0, 0x4000
    a0 = a0 & 0xffff;                                           // 0x0063858c: andi $a0, $a0, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00638590: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6385f0;                           // 0x00638594: bnez $v1, 0x6385f0
    /* nop */                                                   // 0x00638598: nop 
    v1 = *(int16_t*)((s0) + 0xd90);                             // 0x0063859c: lh $v1, 0xd90($s0)
    at = 0 | 0x8000;                                            // 0x006385a0: ori $at, $zero, 0x8000
    v1 = v1 - a1;                                               // 0x006385a4: subu $v1, $v1, $a1
    v1 = v1 + 0x4000;                                           // 0x006385a8: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x006385ac: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x006385b0: slt $at, $v1, $at
    if (at == 0) goto label_0x6385f0;                           // 0x006385b4: beqz $at, 0x6385f0
    /* nop */                                                   // 0x006385b8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006385bc: lbu $a0, 9($s0)
    v1 = 0x53;                                                  // 0x006385c0: addiu $v1, $zero, 0x53
    if (a0 == v1) goto label_0x638930;                          // 0x006385c4: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006385c8: nop 
    v0 = 1;                                                     // 0x006385cc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006385d0: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006385d4: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006385d8: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006385dc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006385e0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006385e4: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x006385e8: b 0x63864c
    /* nop */                                                   // 0x006385ec: nop 
label_0x6385f0:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006385f0: lbu $a0, 9($s0)
    v1 = 0x4d;                                                  // 0x006385f4: addiu $v1, $zero, 0x4d
    if (a0 == v1) goto label_0x638930;                          // 0x006385f8: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006385fc: nop 
    v0 = 1;                                                     // 0x00638600: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638604: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638608: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0063860c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638610: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638614: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638618: sb $zero, 0xb($s0)
    goto label_0x63864c;                                        // 0x0063861c: b 0x63864c
    /* nop */                                                   // 0x00638620: nop 
    v1 = 0x50;                                                  // 0x00638624: addiu $v1, $zero, 0x50
label_0x638628:
    if (a2 == v1) goto label_0x638930;                          // 0x00638628: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x0063862c: nop 
    v0 = 1;                                                     // 0x00638630: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638634: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638638: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0063863c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638640: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638644: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638648: sb $zero, 0xb($s0)
label_0x63864c:
    goto label_0x638930;                                        // 0x0063864c: b 0x638930
    /* nop */                                                   // 0x00638650: nop 
label_0x638654:
    a1 = *(uint16_t*)((s0) + 0xd94);                            // 0x00638654: lhu $a1, 0xd94($s0)
    if (a1 != 0) goto label_0x6386cc;                           // 0x00638658: bnez $a1, 0x6386cc
    /* nop */                                                   // 0x0063865c: nop 
    v1 = 1;                                                     // 0x00638660: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x638674;                          // 0x00638664: bne $a0, $v1, 0x638674
    /* nop */                                                   // 0x00638668: nop 
    if (a2 == 0) goto label_0x638930;                           // 0x0063866c: beqz $a2, 0x638930
    /* nop */                                                   // 0x00638670: nop 
label_0x638674:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00638674: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00638678: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0063867c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00638680: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638684: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00638688: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0063868c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638690: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00638694: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00638698: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063869c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006386a0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006386a4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006386a8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006386ac: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006386b0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006386b4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006386b8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x006386bc: jal 0x55efb0
    a0 = s0;                                                    // 0x006386c0: move $a0, $s0
    goto label_0x638930;                                        // 0x006386c4: b 0x638930
    /* nop */                                                   // 0x006386c8: nop 
label_0x6386cc:
    a0 = 0x3f00 << 16;                                          // 0x006386cc: lui $a0, 0x3f00
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x006386d0: mtc1 $a0, $f0
    /* nop */                                                   // 0x006386d4: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006386d8: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x638824;                         // 0x006386dc: bc1f 0x638824
    /* nop */                                                   // 0x006386e0: nop 
    v0 = *(int16_t*)((s0) + 0xd92);                             // 0x006386e4: lh $v0, 0xd92($s0)
    a0 = v1 & 0x20;                                             // 0x006386e8: andi $a0, $v1, 0x20
    s1 = 0x40;                                                  // 0x006386ec: addiu $s1, $zero, 0x40
    v1 = 0x100;                                                 // 0x006386f0: addiu $v1, $zero, 0x100
    if (a0 == 0) s1 = v1;                                       // 0x006386f4: movz $s1, $v1, $a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006386f8: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x006386fc: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00638700: cvt.s.w $f12, $f0
    FPU_F1 = s1;  // move to FPU (bit copy)                     // 0x00638704: mtc1 $s1, $f1
    /* nop */                                                   // 0x00638708: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0063870c: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00638710: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x638790;                         // 0x00638714: bc1f 0x638790
    /* nop */                                                   // 0x00638718: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063871c: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00638720: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x638738;                          // 0x00638724: bne $a0, $v1, 0x638738
    /* nop */                                                   // 0x00638728: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0063872c: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x638930;                           // 0x00638730: beqz $v1, 0x638930
    /* nop */                                                   // 0x00638734: nop 
label_0x638738:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00638738: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0063873c: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00638740: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00638744: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638748: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0063874c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00638750: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638754: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00638758: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0063875c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638760: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638764: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00638768: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0063876c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00638770: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00638774: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00638778: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0063877c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00638780: jal 0x55efb0
    a0 = s0;                                                    // 0x00638784: move $a0, $s0
    goto label_0x638930;                                        // 0x00638788: b 0x638930
    /* nop */                                                   // 0x0063878c: nop 
label_0x638790:
    v1 = *(int16_t*)((s0) + 0xd92);                             // 0x00638790: lh $v1, 0xd92($s0)
    if (v1 < 0) goto label_0x6387e4;                            // 0x00638794: bltz $v1, 0x6387e4
    /* nop */                                                   // 0x00638798: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063879c: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x006387a0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6387c0;                          // 0x006387a4: bne $a0, $v1, 0x6387c0
    v1 = 1;                                                     // 0x006387a8: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006387ac: lbu $a0, 9($s0)
    v1 = 2;                                                     // 0x006387b0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x638930;                          // 0x006387b4: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006387b8: nop 
    v1 = 1;                                                     // 0x006387bc: addiu $v1, $zero, 1
label_0x6387c0:
    v0 = 2;                                                     // 0x006387c0: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006387c4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006387c8: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006387cc: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006387d0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006387d4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006387d8: sb $zero, 0xb($s0)
    goto label_0x638930;                                        // 0x006387dc: b 0x638930
    /* nop */                                                   // 0x006387e0: nop 
label_0x6387e4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006387e4: lbu $v1, 8($s0)
    a0 = 1;                                                     // 0x006387e8: addiu $a0, $zero, 1
    if (v1 != a0) goto label_0x638800;                          // 0x006387ec: bne $v1, $a0, 0x638800
    /* nop */                                                   // 0x006387f0: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006387f4: lbu $v1, 9($s0)
    if (v1 == a0) goto label_0x638930;                          // 0x006387f8: beq $v1, $a0, 0x638930
    /* nop */                                                   // 0x006387fc: nop 
label_0x638800:
    v0 = 1;                                                     // 0x00638800: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638804: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00638808: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063880c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638810: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638814: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00638818: sb $zero, 0xb($s0)
    goto label_0x638930;                                        // 0x0063881c: b 0x638930
    /* nop */                                                   // 0x00638820: nop 
label_0x638824:
    v1 = 0x4060 << 16;                                          // 0x00638824: lui $v1, 0x4060
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00638828: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063882c: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00638830: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x63890c;                         // 0x00638834: bc1f 0x63890c
    v1 = 6;                                                     // 0x00638838: addiu $v1, $zero, 6
    a0 = s0 + 0x38;                                             // 0x0063883c: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00638840: jal 0x349ed0
    a1 = s0 + 0xd78;                                            // 0x00638844: addiu $a1, $s0, 0xd78
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00638848: lh $a1, 0x92($s0)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0063884c: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00638850: dsra32 $a0, $a0, 0x10
    v1 = 0 | 0x8000;                                            // 0x00638854: ori $v1, $zero, 0x8000
    a0 = a0 - a1;                                               // 0x00638858: subu $a0, $a0, $a1
    a0 = a0 + 0x4000;                                           // 0x0063885c: addiu $a0, $a0, 0x4000
    a0 = a0 & 0xffff;                                           // 0x00638860: andi $a0, $a0, 0xffff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00638864: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x6388d4;                           // 0x00638868: bnez $v1, 0x6388d4
    /* nop */                                                   // 0x0063886c: nop 
    v1 = *(int16_t*)((s0) + 0xd90);                             // 0x00638870: lh $v1, 0xd90($s0)
    at = 0 | 0x8000;                                            // 0x00638874: ori $at, $zero, 0x8000
    v1 = v1 - a1;                                               // 0x00638878: subu $v1, $v1, $a1
    v1 = v1 + 0x4000;                                           // 0x0063887c: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x00638880: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x00638884: slt $at, $v1, $at
    if (at == 0) goto label_0x6388d4;                           // 0x00638888: beqz $at, 0x6388d4
    /* nop */                                                   // 0x0063888c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00638890: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x20;                                             // 0x00638894: andi $v1, $v1, 0x20
    if (v1 != 0) goto label_0x6388d4;                           // 0x00638898: bnez $v1, 0x6388d4
    /* nop */                                                   // 0x0063889c: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006388a0: lbu $a0, 9($s0)
    v1 = 9;                                                     // 0x006388a4: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x638930;                          // 0x006388a8: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006388ac: nop 
    v0 = 1;                                                     // 0x006388b0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006388b4: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006388b8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006388bc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006388c0: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006388c4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006388c8: sb $zero, 0xb($s0)
    goto label_0x638930;                                        // 0x006388cc: b 0x638930
    /* nop */                                                   // 0x006388d0: nop 
label_0x6388d4:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x006388d4: lbu $a0, 9($s0)
    v1 = 3;                                                     // 0x006388d8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x638930;                          // 0x006388dc: beq $a0, $v1, 0x638930
    /* nop */                                                   // 0x006388e0: nop 
    v0 = 1;                                                     // 0x006388e4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006388e8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006388ec: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006388f0: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006388f4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006388f8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006388fc: sb $zero, 0xb($s0)
    goto label_0x638930;                                        // 0x00638900: b 0x638930
    /* nop */                                                   // 0x00638904: nop 
    v1 = 6;                                                     // 0x00638908: addiu $v1, $zero, 6
label_0x63890c:
    if (a2 == v1) goto label_0x638930;                          // 0x0063890c: beq $a2, $v1, 0x638930
    /* nop */                                                   // 0x00638910: nop 
    v0 = 1;                                                     // 0x00638914: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00638918: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063891c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00638920: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00638924: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00638928: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063892c: sb $zero, 0xb($s0)
label_0x638930:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00638930: ld $ra, 0x30($sp)
label_0x638934:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00638934: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00638938: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063893c: lq $s0, 0x10($sp)
    return;                                                     // 0x00638940: jr $ra
    sp = sp + 0x40;                                             // 0x00638944: addiu $sp, $sp, 0x40
}