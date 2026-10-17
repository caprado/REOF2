void func_00663d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00663d10: addiu $sp, $sp, -0x70
    v1 = 1;                                                     // 0x00663d14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00663d18: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00663d1c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00663d20: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00663d24: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00663d28: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x00663d2c: lbu $a0, 2($a0)
    if (a0 != v1) goto label_0x664288;                          // 0x00663d30: bne $a0, $v1, 0x664288
    s1 = a1;                                                    // 0x00663d34: move $s1, $a1
    func_001afb50();  // 1afb50                                 // 0x00663d38: jal 0x1afb50
    /* nop */                                                   // 0x00663d3c: nop 
    a0 = 1;                                                     // 0x00663d40: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x663d5c;                          // 0x00663d44: bne $v0, $a0, 0x663d5c
    /* nop */                                                   // 0x00663d48: nop 
    func_00660c70();  // 660c70                                 // 0x00663d4c: jal 0x660c70
    a1 = *(uint8_t*)((s2) + 0xfd1);                             // 0x00663d50: lbu $a1, 0xfd1($s2)
    if (v0 == 0) goto label_0x664288;                           // 0x00663d54: beqz $v0, 0x664288
    /* nop */                                                   // 0x00663d58: nop 
label_0x663d5c:
    *(uint8_t*)((sp) + 0x43) = 0;                               // 0x00663d5c: sb $zero, 0x43($sp)
    v1 = sp + 0x41;                                             // 0x00663d60: addiu $v1, $sp, 0x41
    *(uint8_t*)((sp) + 0x42) = 0;                               // 0x00663d64: sb $zero, 0x42($sp)
    a1 = 0x2c;                                                  // 0x00663d68: addiu $a1, $zero, 0x2c
    *(uint8_t*)((sp) + 0x40) = s1;                              // 0x00663d6c: sb $s1, 0x40($sp)
    a0 = 0x36 << 16;                                            // 0x00663d70: lui $a0, 0x36
    *(uint8_t*)(v1) = a1;                                       // 0x00663d74: sb $a1, 0($v1)
    a0 = 0x00362c70;  // a0 + 0x2c70                            // 0x00663d78: addiu $a0, $a0, 0x2c70
    a2 = *(uint8_t*)((s2) + 0xfd1);                             // 0x00663d7c: lbu $a2, 0xfd1($s2)
    a1 = a2 << 4;                                               // 0x00663d80: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x00663d84: subu $a1, $a1, $a2
    a1 = a1 << 3;                                               // 0x00663d88: sll $a1, $a1, 3
    s0 = a0 + a1;                                               // 0x00663d8c: addu $s0, $a0, $a1
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x00663d90: lbu $a0, 3($s0)
    if (a0 == 0) goto label_0x663da0;                           // 0x00663d94: beqz $a0, 0x663da0
    a3 = 0;                                                     // 0x00663d98: move $a3, $zero
    a3 = 1;                                                     // 0x00663d9c: addiu $a3, $zero, 1
label_0x663da0:
    a0 = s1 & 0xff;                                             // 0x00663da0: andi $a0, $s1, 0xff
    at = ((unsigned)a0 < (unsigned)8) ? 1 : 0;                  // 0x00663da4: sltiu $at, $a0, 8
    if (at == 0) goto label_0x664288;                           // 0x00663da8: beqz $at, 0x664288
    a1 = 0x75 << 16;                                            // 0x00663dac: lui $a1, 0x75
    a0 = a0 << 2;                                               // 0x00663db0: sll $a0, $a0, 2
    a1 = 0x00753890;  // a1 + 0x3890                            // 0x00663db4: addiu $a1, $a1, 0x3890
    a0 = a0 + a1;                                               // 0x00663db8: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00663dbc: lw $a0, 0($a0)
    /* indirect jump via a0 (switch / jump table) */            // 0x00663dc0: jr $a0
    /* nop */                                                   // 0x00663dc4: nop 
    if (a3 != 0) goto label_0x663e1c;                           // 0x00663dc8: bnez $a3, 0x663e1c
    /* nop */                                                   // 0x00663dcc: nop 
    v0 = 0x14;                                                  // 0x00663dd0: addiu $v0, $zero, 0x14
    a0 = 9;                                                     // 0x00663dd4: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00663dd8: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00663ddc: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663de0: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x00663de4: move $a2, $zero
    a3 = 4;                                                     // 0x00663de8: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00663dec: sw $v0, 0x48($sp)
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x00663df0: lh $v0, 0x540($s2)
    *(uint16_t*)((sp) + 0x50) = v0;                             // 0x00663df4: sh $v0, 0x50($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00663df8: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x00663dfc: sb $v0, 0x46($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00663e00: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00663e04: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x00663e08: lbu $v0, 0xbb2($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x00663e0c: sb $v0, 0x47($sp)
    v0 = *(int32_t*)((s2) + 0x1168);                            // 0x00663e10: lw $v0, 0x1168($s2)
    func_001af640();  // 1af640                                 // 0x00663e14: jal 0x1af640
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x00663e18: sw $v0, 0x4c($sp)
label_0x663e1c:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663e1c: lb $v1, 0xfeb($s2)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00663e20: sw $v1, 0x30($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00663e24: lhu $v1, 0x1e2($s2)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00663e28: sb $v1, 1($s0)
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x00663e2c: lh $v1, 0x540($s2)
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00663e30: sh $v1, 0x16($s0)
    v1 = *(uint8_t*)((s2) + 0xbb2);                             // 0x00663e34: lbu $v1, 0xbb2($s2)
    *(uint8_t*)((s0) + 0x20) = v1;                              // 0x00663e38: sb $v1, 0x20($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x00663e3c: lw $v1, 0x1168($s2)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00663e40: sw $v1, 0x28($s0)
    goto label_0x664288;                                        // 0x00663e44: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00663e48: sb $zero, 0x1e($s0)
    if (a3 != 0) goto label_0x663eb8;                           // 0x00663e4c: bnez $a3, 0x663eb8
    /* nop */                                                   // 0x00663e50: nop 
    v0 = 0x20;                                                  // 0x00663e54: addiu $v0, $zero, 0x20
    a0 = 9;                                                     // 0x00663e58: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00663e5c: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00663e60: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663e64: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x00663e68: move $a2, $zero
    a3 = 4;                                                     // 0x00663e6c: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00663e70: sw $v0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00663e74: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x00663e78: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00663e7c: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00663e80: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00663e84: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00663e88: swc1 $f0, 0x54($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x00663e8c: lh $v0, 0x92($s2)
    *(uint16_t*)((sp) + 0x5c) = v0;                             // 0x00663e90: sh $v0, 0x5c($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00663e94: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00663e98: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0x103e);                            // 0x00663e9c: lbu $v0, 0x103e($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x00663ea0: sb $v0, 0x46($sp)
    v0 = *(uint8_t*)((s2) + 0x103d);                            // 0x00663ea4: lbu $v0, 0x103d($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x00663ea8: sb $v0, 0x47($sp)
    v0 = *(int32_t*)((s2) + 0x1168);                            // 0x00663eac: lw $v0, 0x1168($s2)
    func_001af640();  // 1af640                                 // 0x00663eb0: jal 0x1af640
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x00663eb4: sw $v0, 0x58($sp)
label_0x663eb8:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663eb8: lb $v1, 0xfeb($s2)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00663ebc: sw $v1, 0x30($s0)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00663ec0: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00663ec4: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00663ec8: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00663ecc: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00663ed0: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00663ed4: swc1 $f0, 0x10($s0)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00663ed8: lh $v1, 0x92($s2)
    *(uint16_t*)((s0) + 0x14) = v1;                             // 0x00663edc: sh $v1, 0x14($s0)
    v1 = *(uint8_t*)((s2) + 0x103e);                            // 0x00663ee0: lbu $v1, 0x103e($s2)
    *(uint8_t*)((s0) + 0x24) = v1;                              // 0x00663ee4: sb $v1, 0x24($s0)
    v1 = *(uint8_t*)((s2) + 0x103d);                            // 0x00663ee8: lbu $v1, 0x103d($s2)
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x00663eec: sb $v1, 0x25($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x00663ef0: lw $v1, 0x1168($s2)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00663ef4: sw $v1, 0x28($s0)
    goto label_0x664288;                                        // 0x00663ef8: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00663efc: sb $zero, 0x1e($s0)
    if (a3 != 0) goto label_0x663f64;                           // 0x00663f00: bnez $a3, 0x663f64
    /* nop */                                                   // 0x00663f04: nop 
    v0 = 0x1c;                                                  // 0x00663f08: addiu $v0, $zero, 0x1c
    a0 = 9;                                                     // 0x00663f0c: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00663f10: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00663f14: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663f18: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x00663f1c: move $a2, $zero
    a3 = 4;                                                     // 0x00663f20: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00663f24: sw $v0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00663f28: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x00663f2c: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00663f30: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00663f34: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00663f38: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00663f3c: swc1 $f0, 0x54($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00663f40: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x00663f44: sb $v0, 0x46($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00663f48: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00663f4c: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0x1170);                            // 0x00663f50: lbu $v0, 0x1170($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x00663f54: sb $v0, 0x47($sp)
    v0 = *(int32_t*)((s2) + 0x1168);                            // 0x00663f58: lw $v0, 0x1168($s2)
    func_001af640();  // 1af640                                 // 0x00663f5c: jal 0x1af640
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x00663f60: sw $v0, 0x58($sp)
label_0x663f64:
    a0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663f64: lb $a0, 0xfeb($s2)
    v1 = 2;                                                     // 0x00663f68: addiu $v1, $zero, 2
    *(uint32_t*)((s0) + 0x30) = a0;                             // 0x00663f6c: sw $a0, 0x30($s0)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00663f70: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00663f74: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00663f78: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00663f7c: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00663f80: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00663f84: swc1 $f0, 0x10($s0)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00663f88: lhu $a0, 0x1e2($s2)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00663f8c: sb $a0, 1($s0)
    a0 = *(uint8_t*)((s2) + 0x1170);                            // 0x00663f90: lbu $a0, 0x1170($s2)
    *(uint8_t*)((s0) + 0x21) = a0;                              // 0x00663f94: sb $a0, 0x21($s0)
    a0 = *(int32_t*)((s2) + 0x1168);                            // 0x00663f98: lw $a0, 0x1168($s2)
    *(uint32_t*)((s0) + 0x28) = a0;                             // 0x00663f9c: sw $a0, 0x28($s0)
    goto label_0x664288;                                        // 0x00663fa0: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = v1;                              // 0x00663fa4: sb $v1, 0x1e($s0)
    if (a3 != 0) goto label_0x663fec;                           // 0x00663fa8: bnez $a3, 0x663fec
    /* nop */                                                   // 0x00663fac: nop 
    v0 = 0xc;                                                   // 0x00663fb0: addiu $v0, $zero, 0xc
    a0 = 9;                                                     // 0x00663fb4: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00663fb8: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00663fbc: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663fc0: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x00663fc4: move $a2, $zero
    a3 = 4;                                                     // 0x00663fc8: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00663fcc: sw $v0, 0x48($sp)
    v0 = *(uint8_t*)((s2) + 0x103e);                            // 0x00663fd0: lbu $v0, 0x103e($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x00663fd4: sb $v0, 0x46($sp)
    v0 = *(uint8_t*)((s2) + 0x103d);                            // 0x00663fd8: lbu $v0, 0x103d($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x00663fdc: sb $v0, 0x47($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00663fe0: lhu $v0, 0xbc8($s2)
    func_001af640();  // 1af640                                 // 0x00663fe4: jal 0x1af640
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00663fe8: sh $v0, 0x44($sp)
label_0x663fec:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00663fec: lb $v1, 0xfeb($s2)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00663ff0: sw $v1, 0x30($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00663ff4: lhu $v1, 0x1e2($s2)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00663ff8: sb $v1, 1($s0)
    v1 = *(uint8_t*)((s2) + 0x103e);                            // 0x00663ffc: lbu $v1, 0x103e($s2)
    *(uint8_t*)((s0) + 0x24) = v1;                              // 0x00664000: sb $v1, 0x24($s0)
    v1 = *(uint8_t*)((s2) + 0x103d);                            // 0x00664004: lbu $v1, 0x103d($s2)
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x00664008: sb $v1, 0x25($s0)
    goto label_0x664288;                                        // 0x0066400c: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00664010: sb $zero, 0x1e($s0)
    if (a3 != 0) goto label_0x664070;                           // 0x00664014: bnez $a3, 0x664070
    /* nop */                                                   // 0x00664018: nop 
    v0 = 0x1c;                                                  // 0x0066401c: addiu $v0, $zero, 0x1c
    a0 = 9;                                                     // 0x00664020: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00664024: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00664028: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x0066402c: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x00664030: move $a2, $zero
    a3 = 4;                                                     // 0x00664034: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00664038: sw $v0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0066403c: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x00664040: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00664044: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00664048: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0066404c: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x00664050: swc1 $f0, 0x54($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00664054: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x00664058: sb $v0, 0x46($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x0066405c: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00664060: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0x1170);                            // 0x00664064: lbu $v0, 0x1170($s2)
    func_001af640();  // 1af640                                 // 0x00664068: jal 0x1af640
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x0066406c: sb $v0, 0x47($sp)
label_0x664070:
    a0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00664070: lb $a0, 0xfeb($s2)
    v1 = 1;                                                     // 0x00664074: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x30) = a0;                             // 0x00664078: sw $a0, 0x30($s0)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0066407c: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x00664080: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00664084: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664088: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0066408c: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00664090: swc1 $f0, 0x10($s0)
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00664094: lhu $a0, 0x1e2($s2)
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x00664098: sb $a0, 1($s0)
    a0 = *(uint8_t*)((s2) + 0x1170);                            // 0x0066409c: lbu $a0, 0x1170($s2)
    *(uint8_t*)((s0) + 0x21) = a0;                              // 0x006640a0: sb $a0, 0x21($s0)
    goto label_0x664288;                                        // 0x006640a4: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = v1;                              // 0x006640a8: sb $v1, 0x1e($s0)
    if (a3 != 0) goto label_0x664110;                           // 0x006640ac: bnez $a3, 0x664110
    /* nop */                                                   // 0x006640b0: nop 
    v0 = 0x20;                                                  // 0x006640b4: addiu $v0, $zero, 0x20
    a0 = 9;                                                     // 0x006640b8: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x006640bc: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x006640c0: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x006640c4: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x006640c8: move $a2, $zero
    a3 = 4;                                                     // 0x006640cc: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006640d0: sw $v0, 0x48($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x006640d4: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x006640d8: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0x103e);                            // 0x006640dc: lbu $v0, 0x103e($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x006640e0: sb $v0, 0x46($sp)
    v0 = *(uint8_t*)((s2) + 0x103d);                            // 0x006640e4: lbu $v0, 0x103d($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x006640e8: sb $v0, 0x47($sp)
    v0 = *(int32_t*)((s2) + 0x1168);                            // 0x006640ec: lw $v0, 0x1168($s2)
    *(uint32_t*)((sp) + 0x58) = v0;                             // 0x006640f0: sw $v0, 0x58($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x006640f4: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x006640f8: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x006640fc: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00664100: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00664104: lwc1 $f0, 0x40($s2)
    func_001af640();  // 1af640                                 // 0x00664108: jal 0x1af640
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0066410c: swc1 $f0, 0x54($sp)
label_0x664110:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x00664110: lb $v1, 0xfeb($s2)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x00664114: sw $v1, 0x30($s0)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00664118: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0066411c: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00664120: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664124: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00664128: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x0066412c: swc1 $f0, 0x10($s0)
    v1 = *(uint8_t*)((s2) + 0x103e);                            // 0x00664130: lbu $v1, 0x103e($s2)
    *(uint8_t*)((s0) + 0x24) = v1;                              // 0x00664134: sb $v1, 0x24($s0)
    v1 = *(uint8_t*)((s2) + 0x103d);                            // 0x00664138: lbu $v1, 0x103d($s2)
    *(uint8_t*)((s0) + 0x25) = v1;                              // 0x0066413c: sb $v1, 0x25($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x00664140: lw $v1, 0x1168($s2)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00664144: sw $v1, 0x28($s0)
    goto label_0x664288;                                        // 0x00664148: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x0066414c: sb $zero, 0x1e($s0)
    if (a3 != 0) goto label_0x6641cc;                           // 0x00664150: bnez $a3, 0x6641cc
    /* nop */                                                   // 0x00664154: nop 
    v0 = 0x24;                                                  // 0x00664158: addiu $v0, $zero, 0x24
    a0 = 9;                                                     // 0x0066415c: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x00664160: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00664164: addiu $a1, $sp, 0x40
    v0 = *(int8_t*)((s2) + 0xfeb);                              // 0x00664168: lb $v0, 0xfeb($s2)
    a2 = 0;                                                     // 0x0066416c: move $a2, $zero
    a3 = 4;                                                     // 0x00664170: addiu $a3, $zero, 4
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00664174: sw $v0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00664178: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x0066417c: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00664180: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00664184: swc1 $f0, 0x50($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00664188: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0066418c: swc1 $f0, 0x54($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x00664190: lh $v0, 0x92($s2)
    *(uint16_t*)((sp) + 0x58) = v0;                             // 0x00664194: sh $v0, 0x58($sp)
    v0 = *(int16_t*)((s2) + 0x540);                             // 0x00664198: lh $v0, 0x540($s2)
    *(uint16_t*)((sp) + 0x5a) = v0;                             // 0x0066419c: sh $v0, 0x5a($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006641a0: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x46) = v0;                              // 0x006641a4: sb $v0, 0x46($sp)
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x006641a8: lhu $v0, 0xbc8($s2)
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x006641ac: sh $v0, 0x44($sp)
    v0 = *(uint8_t*)((s2) + 0xbb2);                             // 0x006641b0: lbu $v0, 0xbb2($s2)
    *(uint8_t*)((sp) + 0x47) = v0;                              // 0x006641b4: sb $v0, 0x47($sp)
    v0 = *(int32_t*)((s2) + 0x1168);                            // 0x006641b8: lw $v0, 0x1168($s2)
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x006641bc: sw $v0, 0x5c($sp)
    v0 = *(uint8_t*)((s2) + 0x1154);                            // 0x006641c0: lbu $v0, 0x1154($s2)
    func_001af640();  // 1af640                                 // 0x006641c4: jal 0x1af640
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x006641c8: sw $v0, 0x60($sp)
label_0x6641cc:
    v1 = *(int8_t*)((s2) + 0xfeb);                              // 0x006641cc: lb $v1, 0xfeb($s2)
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006641d0: sw $v1, 0x30($s0)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x006641d4: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x006641d8: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x006641dc: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x006641e0: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006641e4: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x006641e8: swc1 $f0, 0x10($s0)
    v1 = *(uint16_t*)((s2) + 0x1e2);                            // 0x006641ec: lhu $v1, 0x1e2($s2)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006641f0: sb $v1, 1($s0)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x006641f4: lh $v1, 0x92($s2)
    *(uint16_t*)((s0) + 0x14) = v1;                             // 0x006641f8: sh $v1, 0x14($s0)
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x006641fc: lh $v1, 0x540($s2)
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x00664200: sh $v1, 0x16($s0)
    v1 = *(uint8_t*)((s2) + 0xbb2);                             // 0x00664204: lbu $v1, 0xbb2($s2)
    *(uint8_t*)((s0) + 0x20) = v1;                              // 0x00664208: sb $v1, 0x20($s0)
    v1 = *(int32_t*)((s2) + 0x1168);                            // 0x0066420c: lw $v1, 0x1168($s2)
    *(uint32_t*)((s0) + 0x28) = v1;                             // 0x00664210: sw $v1, 0x28($s0)
    goto label_0x664288;                                        // 0x00664214: b 0x664288
    *(uint8_t*)((s0) + 0x1e) = 0;                               // 0x00664218: sb $zero, 0x1e($s0)
    if (a3 != 0) goto label_0x664268;                           // 0x0066421c: bnez $a3, 0x664268
    /* nop */                                                   // 0x00664220: nop 
    v0 = 0x18;                                                  // 0x00664224: addiu $v0, $zero, 0x18
    a0 = 9;                                                     // 0x00664228: addiu $a0, $zero, 9
    *(uint8_t*)(v1) = v0;                                       // 0x0066422c: sb $v0, 0($v1)
    a1 = sp + 0x40;                                             // 0x00664230: addiu $a1, $sp, 0x40
    v0 = *(uint16_t*)((s2) + 0xbc8);                            // 0x00664234: lhu $v0, 0xbc8($s2)
    a2 = 0;                                                     // 0x00664238: move $a2, $zero
    a3 = 2;                                                     // 0x0066423c: addiu $a3, $zero, 2
    *(uint16_t*)((sp) + 0x44) = v0;                             // 0x00664240: sh $v0, 0x44($sp)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00664244: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x48) = FPU_F0;  // Store float            // 0x00664248: swc1 $f0, 0x48($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0066424c: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x4c) = FPU_F0;  // Store float            // 0x00664250: swc1 $f0, 0x4c($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00664254: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x00664258: swc1 $f0, 0x50($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0066425c: lh $v0, 0x92($s2)
    func_001af640();  // 1af640                                 // 0x00664260: jal 0x1af640
    *(uint16_t*)((sp) + 0x54) = v0;                             // 0x00664264: sh $v0, 0x54($sp)
label_0x664268:
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00664268: lwc1 $f0, 0x38($s2)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x0066426c: swc1 $f0, 8($s0)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00664270: lwc1 $f0, 0x3c($s2)
    *(float*)((s0) + 0xc) = FPU_F0;  // Store float             // 0x00664274: swc1 $f0, 0xc($s0)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00664278: lwc1 $f0, 0x40($s2)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x0066427c: swc1 $f0, 0x10($s0)
    v1 = *(int16_t*)((s2) + 0x92);                              // 0x00664280: lh $v1, 0x92($s2)
    *(uint16_t*)((s0) + 0x14) = v1;                             // 0x00664284: sh $v1, 0x14($s0)
label_0x664288:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00664288: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066428c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00664290: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00664294: lq $s0, 0($sp)
    return;                                                     // 0x00664298: jr $ra
    sp = sp + 0x70;                                             // 0x0066429c: addiu $sp, $sp, 0x70
}