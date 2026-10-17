void func_006b5e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b5e40: addiu $sp, $sp, -0x60
    at = 0x77 << 16;                                            // 0x006b5e44: lui $at, 0x77
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b5e48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b5e4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b5e50: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b5e54: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b5e58: sq $s0, 0($sp)
    v0 = g_0076a714;  // Global at 0x0076a714                   // 0x006b5e5c: lw $v0, -0x58ec($at)
    at = 0x77 << 16;                                            // 0x006b5e60: lui $at, 0x77
    v1 = g_0076a6c0;  // Global at 0x0076a6c0                   // 0x006b5e64: lw $v1, -0x5940($at)
    if (v1 != 0) goto label_0x6b5e78;                           // 0x006b5e68: bnez $v1, 0x6b5e78
    s3 = a0;                                                    // 0x006b5e6c: move $s3, $a0
    goto label_0x6b60ec;                                        // 0x006b5e70: b 0x6b60ec
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b5e74: ld $ra, 0x40($sp)
label_0x6b5e78:
    at = 0x31 << 16;                                            // 0x006b5e78: lui $at, 0x31
    v1 = 1;                                                     // 0x006b5e7c: addiu $v1, $zero, 1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b5e80: lbu $a0, 0x37f5($at)
    if (a0 == v1) goto label_0x6b5e94;                          // 0x006b5e84: beq $a0, $v1, 0x6b5e94
    a0 = 0x76 << 16;                                            // 0x006b5e88: lui $a0, 0x76
    goto label_0x6b60e8;                                        // 0x006b5e8c: b 0x6b60e8
    /* nop */                                                   // 0x006b5e90: nop 
label_0x6b5e94:
    a1 = 0;                                                     // 0x006b5e94: move $a1, $zero
    a0 = 0x00767110;  // a0 + 0x7110                            // 0x006b5e98: addiu $a0, $a0, 0x7110
    func_00107c70();  // 107c70                                 // 0x006b5e9c: jal 0x107c70
    a2 = 0xd4;                                                  // 0x006b5ea0: addiu $a2, $zero, 0xd4
    at = 0x77 << 16;                                            // 0x006b5ea4: lui $at, 0x77
    a0 = 0;                                                     // 0x006b5ea8: move $a0, $zero
    a2 = g_0076a700;  // Global at 0x0076a700                   // 0x006b5eac: lw $a2, -0x5900($at)
    *(uint32_t*)((s3) + 0x30) = a2;                             // 0x006b5eb0: sw $a2, 0x30($s3)
    at = 0x31 << 16;                                            // 0x006b5eb4: lui $at, 0x31
    a1 = *(int32_t*)((s3) + 0x30);                              // 0x006b5eb8: lw $a1, 0x30($s3)
    v1 = *(int32_t*)(a2);                                       // 0x006b5ebc: lw $v1, 0($a2)
    v0 = *(int32_t*)((a2) + 4);                                 // 0x006b5ec0: lw $v0, 4($a2)
    a1 = a1 + v1;                                               // 0x006b5ec4: addu $a1, $a1, $v1
    *(uint8_t*)((s3) + 0x34) = v0;                              // 0x006b5ec8: sb $v0, 0x34($s3)
    v1 = *(int32_t*)((s3) + 0x30);                              // 0x006b5ecc: lw $v1, 0x30($s3)
    v0 = *(int32_t*)((a2) + 8);                                 // 0x006b5ed0: lw $v0, 8($a2)
    v0 = v1 + v0;                                               // 0x006b5ed4: addu $v0, $v1, $v0
    *(uint32_t*)((s3) + 0x38) = v0;                             // 0x006b5ed8: sw $v0, 0x38($s3)
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x006b5edc: lw $v0, 0xc($a2)
    *(uint8_t*)((s3) + 0x35) = v0;                              // 0x006b5ee0: sb $v0, 0x35($s3)
    v1 = *(int32_t*)((s3) + 0x30);                              // 0x006b5ee4: lw $v1, 0x30($s3)
    v0 = *(int32_t*)((a2) + 0x10);                              // 0x006b5ee8: lw $v0, 0x10($a2)
    v0 = v1 + v0;                                               // 0x006b5eec: addu $v0, $v1, $v0
    *(uint32_t*)((s3) + 0x3c) = v0;                             // 0x006b5ef0: sw $v0, 0x3c($s3)
    v0 = *(int32_t*)((a2) + 0x14);                              // 0x006b5ef4: lw $v0, 0x14($a2)
    *(uint16_t*)((s3) + 0x40) = v0;                             // 0x006b5ef8: sh $v0, 0x40($s3)
    v0 = *(int32_t*)((a2) + 0x18);                              // 0x006b5efc: lw $v0, 0x18($a2)
    *(uint16_t*)((s3) + 0x42) = v0;                             // 0x006b5f00: sh $v0, 0x42($s3)
    v0 = *(int32_t*)((a2) + 0x1c);                              // 0x006b5f04: lw $v0, 0x1c($a2)
    v1 = *(int32_t*)((s3) + 0x30);                              // 0x006b5f08: lw $v1, 0x30($s3)
    v0 = v1 + v0;                                               // 0x006b5f0c: addu $v0, $v1, $v0
    *(uint32_t*)((s3) + 0x44) = v0;                             // 0x006b5f10: sw $v0, 0x44($s3)
    a2 = g_00313806;  // Global at 0x00313806                   // 0x006b5f14: lhu $a2, 0x3806($at)
    func_006b6110();  // 6b6110                                 // 0x006b5f18: jal 0x6b6110
    a3 = s3;                                                    // 0x006b5f1c: move $a3, $s3
    at = 0x76 << 16;                                            // 0x006b5f20: lui $at, 0x76
    s0 = v0;                                                    // 0x006b5f24: move $s0, $v0
    s1 = g_00767188;  // Global at 0x00767188                   // 0x006b5f28: lw $s1, 0x7188($at)
    s2 = 0;                                                     // 0x006b5f2c: move $s2, $zero
    goto label_0x6b5f6c;                                        // 0x006b5f30: b 0x6b5f6c
    *(uint8_t*)((s3) + 0x36) = 0;                               // 0x006b5f34: sb $zero, 0x36($s3)
label_0x6b5f38:
    func_00543a40();  // 543a40                                 // 0x006b5f38: jal 0x543a40
    a0 = *(uint8_t*)((s1) + 0x40);                              // 0x006b5f3c: lbu $a0, 0x40($s1)
    v1 = 1;                                                     // 0x006b5f40: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6b5f5c;                          // 0x006b5f44: bne $v0, $v1, 0x6b5f5c
    v1 = 0xff;                                                  // 0x006b5f48: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((s1) + 0x40);                              // 0x006b5f4c: lbu $v1, 0x40($s1)
    v0 = s3 + s2;                                               // 0x006b5f50: addu $v0, $s3, $s2
    goto label_0x6b5f64;                                        // 0x006b5f54: b 0x6b5f64
    *(uint8_t*)((v0) + 0x58) = v1;                              // 0x006b5f58: sb $v1, 0x58($v0)
label_0x6b5f5c:
    v0 = s3 + s2;                                               // 0x006b5f5c: addu $v0, $s3, $s2
    *(uint8_t*)((v0) + 0x58) = v1;                              // 0x006b5f60: sb $v1, 0x58($v0)
label_0x6b5f64:
    s1 = s1 + 0x5c;                                             // 0x006b5f64: addiu $s1, $s1, 0x5c
    s2 = s2 + 1;                                                // 0x006b5f68: addiu $s2, $s2, 1
label_0x6b5f6c:
    v0 = *(uint8_t*)((s3) + 0x35);                              // 0x006b5f6c: lbu $v0, 0x35($s3)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x006b5f70: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x6b5f38;                           // 0x006b5f74: bnez $v0, 0x6b5f38
    v1 = 0xff;                                                  // 0x006b5f78: addiu $v1, $zero, 0xff
    goto label_0x6b5f94;                                        // 0x006b5f7c: b 0x6b5f94
    v0 = (s2 < 0x10) ? 1 : 0;                                   // 0x006b5f80: slti $v0, $s2, 0x10
label_0x6b5f84:
    v0 = s3 + s2;                                               // 0x006b5f84: addu $v0, $s3, $s2
    *(uint8_t*)((v0) + 0x58) = v1;                              // 0x006b5f88: sb $v1, 0x58($v0)
    s2 = s2 + 1;                                                // 0x006b5f8c: addiu $s2, $s2, 1
    v0 = (s2 < 0x10) ? 1 : 0;                                   // 0x006b5f90: slti $v0, $s2, 0x10
label_0x6b5f94:
    /* nop */                                                   // 0x006b5f94: nop 
    if (v0 != 0) goto label_0x6b5f84;                           // 0x006b5f98: bnez $v0, 0x6b5f84
    /* nop */                                                   // 0x006b5f9c: nop 
    a0 = 0;                                                     // 0x006b5fa0: move $a0, $zero
    v1 = 0xff;                                                  // 0x006b5fa4: addiu $v1, $zero, 0xff
    v0 = a0 + sp;                                               // 0x006b5fa8: addu $v0, $a0, $sp
label_0x6b5fac:
    a2 = 0;                                                     // 0x006b5fac: move $a2, $zero
    a1 = v0 + 0x50;                                             // 0x006b5fb0: addiu $a1, $v0, 0x50
    *(uint8_t*)(a1) = v1;                                       // 0x006b5fb4: sb $v1, 0($a1)
    v0 = s3 + a2;                                               // 0x006b5fb8: addu $v0, $s3, $a2
label_0x6b5fbc:
    v0 = *(uint8_t*)((v0) + 0x58);                              // 0x006b5fbc: lbu $v0, 0x58($v0)
    if (v0 != a0) goto label_0x6b5fd4;                          // 0x006b5fc0: bne $v0, $a0, 0x6b5fd4
    /* nop */                                                   // 0x006b5fc4: nop 
    v0 = *(uint8_t*)(a1);                                       // 0x006b5fc8: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006b5fcc: addiu $v0, $v0, 1
    *(uint8_t*)(a1) = v0;                                       // 0x006b5fd0: sb $v0, 0($a1)
label_0x6b5fd4:
    a2 = a2 + 1;                                                // 0x006b5fd4: addiu $a2, $a2, 1
    v0 = (a2 < 0x10) ? 1 : 0;                                   // 0x006b5fd8: slti $v0, $a2, 0x10
    if (v0 != 0) goto label_0x6b5fbc;                           // 0x006b5fdc: bnez $v0, 0x6b5fbc
    v0 = s3 + a2;                                               // 0x006b5fe0: addu $v0, $s3, $a2
    a0 = a0 + 1;                                                // 0x006b5fe4: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x006b5fe8: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6b5fac;                           // 0x006b5fec: bnez $v0, 0x6b5fac
    v0 = a0 + sp;                                               // 0x006b5ff0: addu $v0, $a0, $sp
    *(uint8_t*)((s3) + 0x36) = 0;                               // 0x006b5ff4: sb $zero, 0x36($s3)
    a0 = 0;                                                     // 0x006b5ff8: move $a0, $zero
    v1 = 0xff;                                                  // 0x006b5ffc: addiu $v1, $zero, 0xff
    v0 = a0 + sp;                                               // 0x006b6000: addu $v0, $a0, $sp
label_0x6b6004:
    v0 = *(uint8_t*)((v0) + 0x50);                              // 0x006b6004: lbu $v0, 0x50($v0)
    if (v0 == v1) goto label_0x6b601c;                          // 0x006b6008: beq $v0, $v1, 0x6b601c
    /* nop */                                                   // 0x006b600c: nop 
    v0 = *(uint8_t*)((s3) + 0x36);                              // 0x006b6010: lbu $v0, 0x36($s3)
    v0 = v0 + 1;                                                // 0x006b6014: addiu $v0, $v0, 1
    *(uint8_t*)((s3) + 0x36) = v0;                              // 0x006b6018: sb $v0, 0x36($s3)
label_0x6b601c:
    a0 = a0 + 1;                                                // 0x006b601c: addiu $a0, $a0, 1
    v0 = (a0 < 0x10) ? 1 : 0;                                   // 0x006b6020: slti $v0, $a0, 0x10
    if (v0 != 0) goto label_0x6b6004;                           // 0x006b6024: bnez $v0, 0x6b6004
    v0 = a0 + sp;                                               // 0x006b6028: addu $v0, $a0, $sp
    at = 0x49 << 16;                                            // 0x006b602c: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006b6030: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006b6034: lbu $a1, 0x12bd($at)
    v0 = 0x48 << 16;                                            // 0x006b6038: lui $v0, 0x48
    v1 = 0x0047bd6c;  // v1 + -0x4294                           // 0x006b603c: addiu $v1, $v1, -0x4294
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x006b6040: addiu $v0, $v0, -0x40ee
    a0 = a1 << 4;                                               // 0x006b6044: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006b6048: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006b604c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006b6050: addu $v1, $v1, $a0
    v0 = v0 + a0;                                               // 0x006b6054: addu $v0, $v0, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x006b6058: lwc1 $f0, 0($v1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006b605c: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006b6060: mfc1 $a1, $f0
    func_006b8130();  // 6b8130                                 // 0x006b6064: jal 0x6b8130
    a0 = *(uint8_t*)(v0);                                       // 0x006b6068: lbu $a0, 0($v0)
    if (v0 >= 0) goto label_0x6b6078;                           // 0x006b606c: bgez $v0, 0x6b6078
    /* nop */                                                   // 0x006b6070: nop 
    v0 = 0;                                                     // 0x006b6074: move $v0, $zero
label_0x6b6078:
    *(uint8_t*)((s3) + 0x1a) = v0;                              // 0x006b6078: sb $v0, 0x1a($s3)
    a0 = s3 + 0x48;                                             // 0x006b607c: addiu $a0, $s3, 0x48
    v1 = *(uint8_t*)((s3) + 0x1a);                              // 0x006b6080: lbu $v1, 0x1a($s3)
    v0 = 0x3f80 << 16;                                          // 0x006b6084: lui $v0, 0x3f80
    *(uint8_t*)((s3) + 0x14) = v1;                              // 0x006b6088: sb $v1, 0x14($s3)
    v1 = *(uint8_t*)((s3) + 0x35);                              // 0x006b608c: lbu $v1, 0x35($s3)
    *(uint8_t*)((s3) + 0x15) = v1;                              // 0x006b6090: sb $v1, 0x15($s3)
    *(uint32_t*)((s3) + 0x1c) = v0;                             // 0x006b6094: sw $v0, 0x1c($s3)
    *(uint16_t*)((s3) + 0x24) = 0;                              // 0x006b6098: sh $zero, 0x24($s3)
    *(uint16_t*)((s3) + 0x26) = 0;                              // 0x006b609c: sh $zero, 0x26($s3)
    *(uint16_t*)((s3) + 0x28) = 0;                              // 0x006b60a0: sh $zero, 0x28($s3)
    func_006b8270();  // 6b8270                                 // 0x006b60a4: jal 0x6b8270
    *(uint16_t*)((s3) + 0x2a) = 0;                              // 0x006b60a8: sh $zero, 0x2a($s3)
    func_006b82c0();  // 6b82c0                                 // 0x006b60ac: jal 0x6b82c0
    a0 = *(uint8_t*)((s3) + 0x14);                              // 0x006b60b0: lbu $a0, 0x14($s3)
    *(float*)((s3) + 0x20) = FPU_F0;  // Store float            // 0x006b60b4: swc1 $f0, 0x20($s3)
    at = 0x76 << 16;                                            // 0x006b60b8: lui $at, 0x76
    a0 = *(uint8_t*)((s3) + 0x14);                              // 0x006b60bc: lbu $a0, 0x14($s3)
    v0 = s0;                                                    // 0x006b60c0: move $v0, $s0
    a1 = g_00767188;  // Global at 0x00767188                   // 0x006b60c4: lw $a1, 0x7188($at)
    v1 = a0 << 1;                                               // 0x006b60c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006b60cc: addu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x006b60d0: sll $v1, $v1, 3
    v1 = v1 - a0;                                               // 0x006b60d4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006b60d8: sll $v1, $v1, 2
    a1 = a1 + v1;                                               // 0x006b60dc: addu $a1, $a1, $v1
    v1 = *(uint8_t*)((a1) + 0x40);                              // 0x006b60e0: lbu $v1, 0x40($a1)
    *(uint8_t*)((s3) + 0x37) = v1;                              // 0x006b60e4: sb $v1, 0x37($s3)
label_0x6b60e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b60e8: ld $ra, 0x40($sp)
label_0x6b60ec:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b60ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b60f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b60f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b60f8: lq $s0, 0($sp)
    return;                                                     // 0x006b60fc: jr $ra
    sp = sp + 0x60;                                             // 0x006b6100: addiu $sp, $sp, 0x60
}