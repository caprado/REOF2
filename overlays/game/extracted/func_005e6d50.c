void func_005e6d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e6d50: addiu $sp, $sp, -0x50
    t0 = 0xf;                                                   // 0x005e6d54: addiu $t0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6d58: sd $ra, 0x10($sp)
    a3 = 0xff;                                                  // 0x005e6d5c: addiu $a3, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e6d60: sq $s0, 0($sp)
    a1 = 1;                                                     // 0x005e6d64: addiu $a1, $zero, 1
    *(uint16_t*)((a0) + 0x546) = t0;                            // 0x005e6d68: sh $t0, 0x546($a0)
    v1 = 4;                                                     // 0x005e6d6c: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 0x32) = a3;                              // 0x005e6d70: sb $a3, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e6d74: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x200;                                            // 0x005e6d78: ori $a2, $a2, 0x200
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005e6d7c: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e6d80: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e6d84: sb $a1, 1($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6d88: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5e7004;                          // 0x005e6d8c: beq $a2, $v1, 0x5e7004
    s0 = a0;                                                    // 0x005e6d90: move $s0, $a0
    v1 = 3;                                                     // 0x005e6d94: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x5e6fc4;                          // 0x005e6d98: beq $a2, $v1, 0x5e6fc4
    v1 = 2;                                                     // 0x005e6d9c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5e6e60;                          // 0x005e6da0: beq $a2, $v1, 0x5e6e60
    /* nop */                                                   // 0x005e6da4: nop 
    if (a2 == a1) goto label_0x5e6de4;                          // 0x005e6da8: beq $a2, $a1, 0x5e6de4
    /* nop */                                                   // 0x005e6dac: nop 
    if (a2 == 0) goto label_0x5e6dc0;                           // 0x005e6db0: beqz $a2, 0x5e6dc0
    /* nop */                                                   // 0x005e6db4: nop 
    goto label_0x5e7078;                                        // 0x005e6db8: b 0x5e7078
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6dbc: ld $ra, 0x10($sp)
label_0x5e6dc0:
    v0 = a2 + 1;                                                // 0x005e6dc0: addiu $v0, $a2, 1
    a1 = 0;                                                     // 0x005e6dc4: move $a1, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6dc8: sb $v0, 0xa($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e6dcc: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e6dd0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e6dd4: jal 0x55efb0
    a0 = s0;                                                    // 0x005e6dd8: move $a0, $s0
    goto label_0x5e7074;                                        // 0x005e6ddc: b 0x5e7074
    /* nop */                                                   // 0x005e6de0: nop 
label_0x5e6de4:
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x005e6de4: lw $v1, 0xac8($s0)
    a2 = 0x100;                                                 // 0x005e6de8: addiu $a2, $zero, 0x100
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e6dec: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005e6df0: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e6df4: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e6df8: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e6dfc: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e6e2c;                           // 0x005e6e00: beqz $v0, 0x5e6e2c
    /* nop */                                                   // 0x005e6e04: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6e08: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e6e0c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6e10: sb $v0, 0xa($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e6e14: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e6e18: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e6e1c: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e6e20: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e6e24: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e6e28: swc1 $f0, 0x40($s0)
label_0x5e6e2c:
    v0 = 0x3f80 << 16;                                          // 0x005e6e2c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6e30: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6e34: jal 0x55eb00
    a0 = s0;                                                    // 0x005e6e38: move $a0, $s0
    v0 = 0x40a0 << 16;                                          // 0x005e6e3c: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e6e40: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6e44: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e6e48: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e6e4c: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e6e50: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e6e54: addiu $a2, $a2, -0x32b0
    goto label_0x5e7074;                                        // 0x005e6e58: b 0x5e7074
    /* nop */                                                   // 0x005e6e5c: nop 
label_0x5e6e60:
    v0 = 0x42f0 << 16;                                          // 0x005e6e60: lui $v0, 0x42f0
    a1 = sp + 0x40;                                             // 0x005e6e64: addiu $a1, $sp, 0x40
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x005e6e68: sw $v0, 0x48($sp)
    a2 = sp + 0x30;                                             // 0x005e6e6c: addiu $a2, $sp, 0x30
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x005e6e70: sw $zero, 0x40($sp)
    func_00611cf0();  // 611cf0                                 // 0x005e6e74: jal 0x611cf0
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005e6e78: sw $zero, 0x44($sp)
    a0 = sp + 0x40;                                             // 0x005e6e7c: addiu $a0, $sp, 0x40
    a1 = s0 + 0x38;                                             // 0x005e6e80: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005e6e84: jal 0x3434f0
    a2 = sp + 0x30;                                             // 0x005e6e88: addiu $a2, $sp, 0x30
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x005e6e8c: sb $zero, 0xab8($s0)
    v0 = 0x4248 << 16;                                          // 0x005e6e90: lui $v0, 0x4248
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x005e6e94: sb $zero, 0xab9($s0)
    v1 = sp + 0x20;                                             // 0x005e6e98: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e6e9c: lwc1 $f2, 0xabc($s0)
    a0 = sp + 0x40;                                             // 0x005e6ea0: addiu $a0, $sp, 0x40
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e6ea4: lwc1 $f1, 0xac0($s0)
    a1 = s0;                                                    // 0x005e6ea8: move $a1, $s0
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e6eac: lwc1 $f0, 0xac4($s0)
    a2 = 8;                                                     // 0x005e6eb0: addiu $a2, $zero, 8
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6eb4: mtc1 $v0, $f12
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005e6eb8: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005e6ebc: swc1 $f1, 4($v1)
    func_005ae270();  // 5ae270                                 // 0x005e6ec0: jal 0x5ae270
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005e6ec4: swc1 $f0, 8($v1)
    v1 = sp + 0x20;                                             // 0x005e6ec8: addiu $v1, $sp, 0x20
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005e6ecc: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005e6ed0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e6ed4: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x005e6ed8: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x005e6edc: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x005e6ee0: swc1 $f0, 0xac4($s0)
    v1 = *(uint8_t*)((s0) + 0xab8);                             // 0x005e6ee4: lbu $v1, 0xab8($s0)
    if (v1 == 0) goto label_0x5e6f54;                           // 0x005e6ee8: beqz $v1, 0x5e6f54
    a1 = s0 + 0xabc;                                            // 0x005e6eec: addiu $a1, $s0, 0xabc
    a0 = *(uint8_t*)((s0) + 0xab9);                             // 0x005e6ef0: lbu $a0, 0xab9($s0)
    v1 = 7;                                                     // 0x005e6ef4: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x5e6f08;                          // 0x005e6ef8: beq $a0, $v1, 0x5e6f08
    /* nop */                                                   // 0x005e6efc: nop 
    goto label_0x5e6f18;                                        // 0x005e6f00: b 0x5e6f18
    a0 = s0;                                                    // 0x005e6f04: move $a0, $s0
label_0x5e6f08:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6f08: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005e6f0c: addiu $v1, $v1, 1
    goto label_0x5e7074;                                        // 0x005e6f10: b 0x5e7074
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e6f14: sb $v1, 0xa($s0)
label_0x5e6f18:
    func_005e9ac0();  // 5e9ac0                                 // 0x005e6f18: jal 0x5e9ac0
    /* nop */                                                   // 0x005e6f1c: nop 
    if (v0 == 0) goto label_0x5e6f40;                           // 0x005e6f20: beqz $v0, 0x5e6f40
    a0 = s0;                                                    // 0x005e6f24: move $a0, $s0
    a1 = 4;                                                     // 0x005e6f28: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005e6f2c: move $a0, $s0
    func_005e90d0();  // 5e90d0                                 // 0x005e6f30: jal 0x5e90d0
    a2 = a1;                                                    // 0x005e6f34: move $a2, $a1
    goto label_0x5e7074;                                        // 0x005e6f38: b 0x5e7074
    /* nop */                                                   // 0x005e6f3c: nop 
label_0x5e6f40:
    a1 = 4;                                                     // 0x005e6f40: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6f44: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e6f48: addiu $a2, $zero, 5
    goto label_0x5e7074;                                        // 0x005e6f4c: b 0x5e7074
    /* nop */                                                   // 0x005e6f50: nop 
label_0x5e6f54:
    v0 = 0x40a0 << 16;                                          // 0x005e6f54: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e6f58: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6f5c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e6f60: move $a0, $s0
    func_00615db0();  // 615db0                                 // 0x005e6f64: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e6f68: addiu $a2, $a2, -0x32b0
    v0 = 0x40a0 << 16;                                          // 0x005e6f6c: lui $v0, 0x40a0
    a0 = s0 + 0xabc;                                            // 0x005e6f70: addiu $a0, $s0, 0xabc
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6f74: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x005e6f78: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x005e6f7c: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x5e7074;                           // 0x005e6f80: beqz $v0, 0x5e7074
    a0 = s0;                                                    // 0x005e6f84: move $a0, $s0
    func_005e9ac0();  // 5e9ac0                                 // 0x005e6f88: jal 0x5e9ac0
    /* nop */                                                   // 0x005e6f8c: nop 
    if (v0 == 0) goto label_0x5e6fb0;                           // 0x005e6f90: beqz $v0, 0x5e6fb0
    a0 = s0;                                                    // 0x005e6f94: move $a0, $s0
    a1 = 4;                                                     // 0x005e6f98: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005e6f9c: move $a0, $s0
    func_005e90d0();  // 5e90d0                                 // 0x005e6fa0: jal 0x5e90d0
    a2 = a1;                                                    // 0x005e6fa4: move $a2, $a1
    goto label_0x5e7074;                                        // 0x005e6fa8: b 0x5e7074
    /* nop */                                                   // 0x005e6fac: nop 
label_0x5e6fb0:
    a1 = 4;                                                     // 0x005e6fb0: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6fb4: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e6fb8: addiu $a2, $zero, 5
    goto label_0x5e7074;                                        // 0x005e6fbc: b 0x5e7074
    /* nop */                                                   // 0x005e6fc0: nop 
label_0x5e6fc4:
    *(uint16_t*)((s0) + 0x546) = t0;                            // 0x005e6fc4: sh $t0, 0x546($s0)
    v0 = 0x28;                                                  // 0x005e6fc8: addiu $v0, $zero, 0x28
    *(uint8_t*)((s0) + 0x32) = a3;                              // 0x005e6fcc: sb $a3, 0x32($s0)
    a2 = 0;                                                     // 0x005e6fd0: move $a2, $zero
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e6fd4: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x201;                                            // 0x005e6fd8: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005e6fdc: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6fe0: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005e6fe4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e6fe8: sb $v1, 0xa($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e6fec: jal 0x5e94f0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005e6ff0: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e6ff4: jal 0x55efb0
    a0 = s0;                                                    // 0x005e6ff8: move $a0, $s0
    goto label_0x5e7074;                                        // 0x005e6ffc: b 0x5e7074
    /* nop */                                                   // 0x005e7000: nop 
label_0x5e7004:
    v0 = 0x3f80 << 16;                                          // 0x005e7004: lui $v0, 0x3f80
    *(uint16_t*)((s0) + 0x546) = t0;                            // 0x005e7008: sh $t0, 0x546($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e700c: mtc1 $v0, $f12
    *(uint8_t*)((s0) + 0x32) = a3;                              // 0x005e7010: sb $a3, 0x32($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e7014: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x005e7018: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x005e701c: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005e7020: sw $v0, 0xcb0($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005e7024: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005e7028: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e702c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e7030: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e7034: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e7074;                            // 0x005e7038: bgtz $v1, 0x5e7074
    a0 = s0;                                                    // 0x005e703c: move $a0, $s0
    func_005e9ac0();  // 5e9ac0                                 // 0x005e7040: jal 0x5e9ac0
    /* nop */                                                   // 0x005e7044: nop 
    if (v0 == 0) goto label_0x5e7068;                           // 0x005e7048: beqz $v0, 0x5e7068
    a0 = s0;                                                    // 0x005e704c: move $a0, $s0
    a1 = 4;                                                     // 0x005e7050: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005e7054: move $a0, $s0
    func_005e90d0();  // 5e90d0                                 // 0x005e7058: jal 0x5e90d0
    a2 = a1;                                                    // 0x005e705c: move $a2, $a1
    goto label_0x5e7074;                                        // 0x005e7060: b 0x5e7074
    /* nop */                                                   // 0x005e7064: nop 
label_0x5e7068:
    a1 = 4;                                                     // 0x005e7068: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e706c: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e7070: addiu $a2, $zero, 5
label_0x5e7074:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7074: ld $ra, 0x10($sp)
label_0x5e7078:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7078: lq $s0, 0($sp)
    return;                                                     // 0x005e707c: jr $ra
    sp = sp + 0x50;                                             // 0x005e7080: addiu $sp, $sp, 0x50
}