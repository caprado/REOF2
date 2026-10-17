void func_005b8c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b8c80: addiu $sp, $sp, -0x30
    v1 = 4;                                                     // 0x005b8c84: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b8c88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b8c8c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b8c90: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b8ef8;                          // 0x005b8c94: beq $a1, $v1, 0x5b8ef8
    s0 = a0;                                                    // 0x005b8c98: move $s0, $a0
    v1 = 3;                                                     // 0x005b8c9c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5b8e68;                          // 0x005b8ca0: beq $a1, $v1, 0x5b8e68
    v1 = 2;                                                     // 0x005b8ca4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b8dec;                          // 0x005b8ca8: beq $a1, $v1, 0x5b8dec
    /* nop */                                                   // 0x005b8cac: nop 
    v1 = 1;                                                     // 0x005b8cb0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b8cf0;                          // 0x005b8cb4: beq $a1, $v1, 0x5b8cf0
    /* nop */                                                   // 0x005b8cb8: nop 
    if (a1 == 0) goto label_0x5b8ccc;                           // 0x005b8cbc: beqz $a1, 0x5b8ccc
    /* nop */                                                   // 0x005b8cc0: nop 
    goto label_0x5b8f68;                                        // 0x005b8cc4: b 0x5b8f68
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8cc8: ld $ra, 0x10($sp)
label_0x5b8ccc:
    v0 = a1 + 1;                                                // 0x005b8ccc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8cd0: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x005b8cd4: addiu $a1, $zero, 0x13
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8cd8: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8cdc: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005b8ce0: jal 0x55efb0
    a0 = s0;                                                    // 0x005b8ce4: move $a0, $s0
    goto label_0x5b8f64;                                        // 0x005b8ce8: b 0x5b8f64
    /* nop */                                                   // 0x005b8cec: nop 
label_0x5b8cf0:
    v0 = 0x3f80 << 16;                                          // 0x005b8cf0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8cf4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8cf8: jal 0x55eb00
    /* nop */                                                   // 0x005b8cfc: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005b8d00: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4180 << 16;                                          // 0x005b8d04: lui $v1, 0x4180
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b8d08: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8d0c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b8d10: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b8f64;                          // 0x005b8d14: bc1t 0x5b8f64
    /* nop */                                                   // 0x005b8d18: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8d1c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8d20: mtc1 $zero, $f12
    a0 = s0 + 0xd18;                                            // 0x005b8d24: addiu $a0, $s0, 0xd18
    v0 = v0 + 1;                                                // 0x005b8d28: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8d2c: sb $v0, 0xa($s0)
    FPU_F13 = *(float*)((gp) + -0x7e3c);  // Load float         // 0x005b8d30: lwc1 $f13, -0x7e3c($gp)
    func_005ba1a0();  // 5ba1a0                                 // 0x005b8d34: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b8d38: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8d3c: mtc1 $zero, $f12
    v0 = 0xc100 << 16;                                          // 0x005b8d40: lui $v0, 0xc100
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005b8d44: mtc1 $v0, $f13
    a0 = s0 + 0xcc;                                             // 0x005b8d48: addiu $a0, $s0, 0xcc
    func_005ba1a0();  // 5ba1a0                                 // 0x005b8d4c: jal 0x5ba1a0
    FPU_F14 = FPU_F12;                                          // 0x005b8d50: mov.s $f14, $f12
    a0 = *(uint8_t*)((s0) + 0x174);                             // 0x005b8d54: lbu $a0, 0x174($s0)
    v1 = 0xff;                                                  // 0x005b8d58: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x5b8dcc;                          // 0x005b8d5c: beq $a0, $v1, 0x5b8dcc
    /* nop */                                                   // 0x005b8d60: nop 
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b8d64: lwc1 $f1, 0xd28($s0)
    v0 = 0x43fa << 16;                                          // 0x005b8d68: lui $v0, 0x43fa
    v1 = 1;                                                     // 0x005b8d6c: addiu $v1, $zero, 1
    a0 = sp + 0x20;                                             // 0x005b8d70: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b8d74: mtc1 $v0, $f0
    a1 = sp + 0x2f;                                             // 0x005b8d78: addiu $a1, $sp, 0x2f
    a2 = 0x81;                                                  // 0x005b8d7c: addiu $a2, $zero, 0x81
    *(float*)((s0) + 0xd2c) = FPU_F1;  // Store float           // 0x005b8d80: swc1 $f1, 0xd2c($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b8d84: sh $v1, 0xe($s0)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005b8d88: lwc1 $f3, 0x38($s0)
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8d8c: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005b8d90: lwc1 $f1, 0x40($s0)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b8d94: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b8d98: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b8d9c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x005b8da0: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b8da4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b8da8: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x005b8dac: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0xd40) = FPU_F0;  // Store float           // 0x005b8db0: swc1 $f0, 0xd40($s0)
    v1 = 0x81;                                                  // 0x005b8db4: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x005b8db8: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x5b8f64;                          // 0x005b8dbc: bne $a0, $v1, 0x5b8f64
    v1 = 1;                                                     // 0x005b8dc0: addiu $v1, $zero, 1
    goto label_0x5b8f64;                                        // 0x005b8dc4: b 0x5b8f64
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005b8dc8: sh $v1, 0xc($s0)
label_0x5b8dcc:
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b8dcc: lwc1 $f1, 0xd28($s0)
    v1 = 0x44fa << 16;                                          // 0x005b8dd0: lui $v1, 0x44fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005b8dd4: mtc1 $v1, $f0
    /* nop */                                                   // 0x005b8dd8: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005b8ddc: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0xd2c) = FPU_F0;  // Store float           // 0x005b8de0: swc1 $f0, 0xd2c($s0)
    goto label_0x5b8f64;                                        // 0x005b8de4: b 0x5b8f64
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x005b8de8: sh $zero, 0xe($s0)
label_0x5b8dec:
    a0 = s0 + 0x38;                                             // 0x005b8dec: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005b8df0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b8df4: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8df8: move $a1, $a0
    a0 = s0 + 0xcc;                                             // 0x005b8dfc: addiu $a0, $s0, 0xcc
    a2 = s0 + 0xd18;                                            // 0x005b8e00: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b8e04: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8e08: move $a1, $a0
    FPU_F2 = *(float*)((s0) + 0xd2c);  // Load float            // 0x005b8e0c: lwc1 $f2, 0xd2c($s0)
    v0 = 0x4188 << 16;                                          // 0x005b8e10: lui $v0, 0x4188
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005b8e14: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8e18: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005b8e1c: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005b8e20: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5b8e4c;                          // 0x005b8e24: bc1t 0x5b8e4c
    v0 = 0x3f80 << 16;                                          // 0x005b8e28: lui $v0, 0x3f80
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8e2c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8e30: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8e34: move $a0, $s0
    a1 = 0x14;                                                  // 0x005b8e38: addiu $a1, $zero, 0x14
    v0 = v0 + 1;                                                // 0x005b8e3c: addiu $v0, $v0, 1
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8e40: jal 0x5b9fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8e44: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x005b8e48: lui $v0, 0x3f80
label_0x5b8e4c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8e4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8e50: jal 0x55eb00
    a0 = s0;                                                    // 0x005b8e54: move $a0, $s0
    func_005b8f80();  // 5b8f80                                 // 0x005b8e58: jal 0x5b8f80
    a0 = s0;                                                    // 0x005b8e5c: move $a0, $s0
    goto label_0x5b8f64;                                        // 0x005b8e60: b 0x5b8f64
    /* nop */                                                   // 0x005b8e64: nop 
label_0x5b8e68:
    a0 = s0 + 0x38;                                             // 0x005b8e68: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x005b8e6c: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x005b8e70: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8e74: move $a1, $a0
    a0 = s0 + 0xcc;                                             // 0x005b8e78: addiu $a0, $s0, 0xcc
    a2 = s0 + 0xd18;                                            // 0x005b8e7c: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x005b8e80: jal 0x3434f0
    a1 = a0;                                                    // 0x005b8e84: move $a1, $a0
    FPU_F1 = *(float*)((s0) + 0xd2c);  // Load float            // 0x005b8e88: lwc1 $f1, 0xd2c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b8e8c: lwc1 $f0, 0x3c($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005b8e90: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5b8ea0;                          // 0x005b8e94: bc1t 0x5b8ea0
    v0 = 0x3f80 << 16;                                          // 0x005b8e98: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005b8e9c: swc1 $f1, 0x3c($s0)
label_0x5b8ea0:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8ea0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8ea4: jal 0x55eb00
    a0 = s0;                                                    // 0x005b8ea8: move $a0, $s0
    v0 = (int64_t)v0 << 0x38;                                   // 0x005b8eac: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005b8eb0: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5b8ee8;                           // 0x005b8eb4: blez $v0, 0x5b8ee8
    a0 = s0;                                                    // 0x005b8eb8: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b8ebc: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b8ec0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b8ec4: move $a0, $s0
    a1 = 0x17;                                                  // 0x005b8ec8: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x005b8ecc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b8ed0: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x005b8ed4: sb $zero, 0xbbd($s0)
    FPU_F0 = *(float*)((s0) + 0xd2c);  // Load float            // 0x005b8ed8: lwc1 $f0, 0xd2c($s0)
    func_005b9fc0();  // 5b9fc0                                 // 0x005b8edc: jal 0x5b9fc0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b8ee0: swc1 $f0, 0x3c($s0)
    a0 = s0;                                                    // 0x005b8ee4: move $a0, $s0
label_0x5b8ee8:
    func_005b8f80();  // 5b8f80                                 // 0x005b8ee8: jal 0x5b8f80
    /* nop */                                                   // 0x005b8eec: nop 
    goto label_0x5b8f64;                                        // 0x005b8ef0: b 0x5b8f64
    /* nop */                                                   // 0x005b8ef4: nop 
label_0x5b8ef8:
    v0 = 0x3f80 << 16;                                          // 0x005b8ef8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b8efc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b8f00: jal 0x55eb00
    /* nop */                                                   // 0x005b8f04: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005b8f08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005b8f0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5b8f64;                           // 0x005b8f10: blez $v1, 0x5b8f64
    /* nop */                                                   // 0x005b8f14: nop 
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b8f18: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x005b8f1c: lui $v0, 0x76
    v0 = 0x00760674;  // v0 + 0x674                             // 0x005b8f20: addiu $v0, $v0, 0x674
    a2 = 1;                                                     // 0x005b8f24: addiu $a2, $zero, 1
    v1 = a0 << 1;                                               // 0x005b8f28: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005b8f2c: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005b8f30: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005b8f34: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x005b8f38: lbu $v0, 0($v0)
    if (v0 != a2) goto label_0x5b8f58;                          // 0x005b8f3c: bne $v0, $a2, 0x5b8f58
    a0 = s0;                                                    // 0x005b8f40: move $a0, $s0
    a0 = s0;                                                    // 0x005b8f44: move $a0, $s0
    func_005b9af0();  // 5b9af0                                 // 0x005b8f48: jal 0x5b9af0
    a1 = 4;                                                     // 0x005b8f4c: addiu $a1, $zero, 4
    goto label_0x5b8f64;                                        // 0x005b8f50: b 0x5b8f64
    /* nop */                                                   // 0x005b8f54: nop 
label_0x5b8f58:
    a1 = 4;                                                     // 0x005b8f58: addiu $a1, $zero, 4
    func_005b9af0();  // 5b9af0                                 // 0x005b8f5c: jal 0x5b9af0
    a2 = 0;                                                     // 0x005b8f60: move $a2, $zero
label_0x5b8f64:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b8f64: ld $ra, 0x10($sp)
label_0x5b8f68:
    s0 = *(vec128_t*)(sp);                                      // 0x005b8f68: lq $s0, 0($sp)
    return;                                                     // 0x005b8f6c: jr $ra
    sp = sp + 0x30;                                             // 0x005b8f70: addiu $sp, $sp, 0x30
}