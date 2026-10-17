void func_00674c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00674c50: addiu $sp, $sp, -0x30
    v0 = 0x10;                                                  // 0x00674c54: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00674c58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00674c5c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x00674c60: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00674c64: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00674c68: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00674c6c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x00674c70: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00674c74: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x00674c78: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x00674c7c: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x00674c80: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x00674c84: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x00674c88: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x00674c8c: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x00674c90: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x00674c94: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00674c98: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x00674c9c: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x00674ca0: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x00674ca4: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x00674ca8: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x00674cac: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x00674cb0: jal 0x57e430
    s0 = a0;                                                    // 0x00674cb4: move $s0, $a0
    func_00615980();  // 615980                                 // 0x00674cb8: jal 0x615980
    a0 = s0;                                                    // 0x00674cbc: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x00674cc0: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x674d14;                           // 0x00674cc4: beqz $v0, 0x674d14
    a0 = s0;                                                    // 0x00674cc8: move $a0, $s0
    func_00685f50();  // 685f50                                 // 0x00674ccc: jal 0x685f50
    a1 = 0;                                                     // 0x00674cd0: move $a1, $zero
    if (v0 == 0) goto label_0x674d14;                           // 0x00674cd4: beqz $v0, 0x674d14
    a0 = s0;                                                    // 0x00674cd8: move $a0, $s0
    func_00685af0();  // 685af0                                 // 0x00674cdc: jal 0x685af0
    /* nop */                                                   // 0x00674ce0: nop 
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x00674ce4: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x674d14;                           // 0x00674ce8: bnez $v0, 0x674d14
    /* nop */                                                   // 0x00674cec: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00674cf0: lbu $v1, 4($s0)
    v0 = 6;                                                     // 0x00674cf4: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x674d04;                          // 0x00674cf8: bne $v1, $v0, 0x674d04
    v0 = 0x2a;                                                  // 0x00674cfc: addiu $v0, $zero, 0x2a
    v0 = 0x2d;                                                  // 0x00674d00: addiu $v0, $zero, 0x2d
label_0x674d04:
    a1 = (int64_t)v0 << 0x38;                                   // 0x00674d04: dsll32 $a1, $v0, 0x18
    a0 = s0;                                                    // 0x00674d08: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00674d0c: jal 0x57b350
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00674d10: dsra32 $a1, $a1, 0x18
label_0x674d14:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00674d14: lwc1 $f3, 0x38($s0)
    v0 = 0x4348 << 16;                                          // 0x00674d18: lui $v0, 0x4348
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x00674d1c: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x20;                                             // 0x00674d20: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00674d24: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x2f;                                             // 0x00674d28: addiu $a1, $sp, 0x2f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00674d2c: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x00674d30: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00674d34: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00674d38: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00674d3c: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x00674d40: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00674d44: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x00674d48: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00674d4c: swc1 $f0, 0x24($sp)
    v1 = *(uint8_t*)((sp) + 0x2f);                              // 0x00674d50: lbu $v1, 0x2f($sp)
    v0 = 0x81;                                                  // 0x00674d54: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x674d78;                          // 0x00674d58: bne $v1, $v0, 0x674d78
    /* nop */                                                   // 0x00674d5c: nop 
    v1 = *(uint8_t*)((s0) + 0x174);                             // 0x00674d60: lbu $v1, 0x174($s0)
    v0 = 2;                                                     // 0x00674d64: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x674d78;                          // 0x00674d68: bne $v1, $v0, 0x674d78
    v0 = 1;                                                     // 0x00674d6c: addiu $v0, $zero, 1
    goto label_0x674d7c;                                        // 0x00674d70: b 0x674d7c
    *(uint8_t*)((s0) + 0xd95) = v0;                             // 0x00674d74: sb $v0, 0xd95($s0)
label_0x674d78:
    *(uint8_t*)((s0) + 0xd95) = 0;                              // 0x00674d78: sb $zero, 0xd95($s0)
label_0x674d7c:
    func_00688140();  // 688140                                 // 0x00674d7c: jal 0x688140
    a0 = s0;                                                    // 0x00674d80: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x00674d84: lbu $v0, 0xbbb($s0)
    *(uint8_t*)((s0) + 0xc46) = v0;                             // 0x00674d88: sb $v0, 0xc46($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00674d8c: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x674db4;                           // 0x00674d90: blez $v0, 0x674db4
    /* nop */                                                   // 0x00674d94: nop 
    v0 = *(uint8_t*)((s0) + 0xbb3);                             // 0x00674d98: lbu $v0, 0xbb3($s0)
    v0 = v0 & 1;                                                // 0x00674d9c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x674df0;                           // 0x00674da0: beqz $v0, 0x674df0
    /* nop */                                                   // 0x00674da4: nop 
    v0 = *(uint8_t*)((s0) + 0xbc6);                             // 0x00674da8: lbu $v0, 0xbc6($s0)
    if (v0 == 0) goto label_0x674df0;                           // 0x00674dac: beqz $v0, 0x674df0
    /* nop */                                                   // 0x00674db0: nop 
label_0x674db4:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674db4: lw $v0, 0xcb0($s0)
    v0 = v0 | 1;                                                // 0x00674db8: ori $v0, $v0, 1
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00674dbc: sw $v0, 0xcb0($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00674dc0: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x674de0;                           // 0x00674dc4: blez $v0, 0x674de0
    /* nop */                                                   // 0x00674dc8: nop 
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674dcc: lw $v1, 0xcb0($s0)
    v0 = -0x201;                                                // 0x00674dd0: addiu $v0, $zero, -0x201
    v0 = v1 & v0;                                               // 0x00674dd4: and $v0, $v1, $v0
    goto label_0x674e10;                                        // 0x00674dd8: b 0x674e10
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00674ddc: sw $v0, 0xcb0($s0)
label_0x674de0:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674de0: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x200;                                            // 0x00674de4: ori $v0, $v0, 0x200
    goto label_0x674e10;                                        // 0x00674de8: b 0x674e10
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00674dec: sw $v0, 0xcb0($s0)
label_0x674df0:
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674df0: lw $a0, 0xcb0($s0)
    v1 = -2;                                                    // 0x00674df4: addiu $v1, $zero, -2
    v0 = -0x201;                                                // 0x00674df8: addiu $v0, $zero, -0x201
    v1 = a0 & v1;                                               // 0x00674dfc: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00674e00: sw $v1, 0xcb0($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674e04: lw $v1, 0xcb0($s0)
    v0 = v1 & v0;                                               // 0x00674e08: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00674e0c: sw $v0, 0xcb0($s0)
label_0x674e10:
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674e10: lw $a0, 0xcb0($s0)
    v1 = -0x909;                                                // 0x00674e14: addiu $v1, $zero, -0x909
    v0 = 6;                                                     // 0x00674e18: addiu $v0, $zero, 6
    v1 = a0 & v1;                                               // 0x00674e1c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00674e20: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00674e24: lbu $v1, 4($s0)
    if (v1 != v0) goto label_0x674e3c;                          // 0x00674e28: bne $v1, $v0, 0x674e3c
    /* nop */                                                   // 0x00674e2c: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00674e30: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x10;                                             // 0x00674e34: ori $v0, $v0, 0x10
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00674e38: sw $v0, 0xcb0($s0)
label_0x674e3c:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00674e3c: lbu $v1, 8($s0)
    v0 = 0x72 << 16;                                            // 0x00674e40: lui $v0, 0x72
    v0 = 0x00726530;  // v0 + 0x6530                            // 0x00674e44: addiu $v0, $v0, 0x6530
    v1 = v1 << 2;                                               // 0x00674e48: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00674e4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00674e50: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00674e54: jalr $v0
    a0 = s0;                                                    // 0x00674e58: move $a0, $s0
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00674e5c: lb $v1, 1($s0)
    v0 = 1;                                                     // 0x00674e60: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x674e74;                          // 0x00674e64: bne $v1, $v0, 0x674e74
    a0 = s0;                                                    // 0x00674e68: move $a0, $s0
    func_005507d0();  // 5507d0                                 // 0x00674e6c: jal 0x5507d0
    /* nop */                                                   // 0x00674e70: nop 
label_0x674e74:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00674e74: lbu $v0, 8($s0)
    a1 = 1;                                                     // 0x00674e78: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x674e94;                          // 0x00674e7c: bne $v0, $a1, 0x674e94
    a0 = s0;                                                    // 0x00674e80: move $a0, $s0
    func_00688440();  // 688440                                 // 0x00674e84: jal 0x688440
    a0 = s0;                                                    // 0x00674e88: move $a0, $s0
    goto label_0x674ea0;                                        // 0x00674e8c: b 0x674ea0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00674e90: lbu $v0, 0xc9e($s0)
label_0x674e94:
    func_00688440();  // 688440                                 // 0x00674e94: jal 0x688440
    a1 = 0;                                                     // 0x00674e98: move $a1, $zero
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00674e9c: lbu $v0, 0xc9e($s0)
label_0x674ea0:
    if (v0 != 0) goto label_0x674eb4;                           // 0x00674ea0: bnez $v0, 0x674eb4
    a0 = s0;                                                    // 0x00674ea4: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x00674ea8: jal 0x6318e0
    a0 = s0;                                                    // 0x00674eac: move $a0, $s0
    a0 = s0;                                                    // 0x00674eb0: move $a0, $s0
label_0x674eb4:
    func_00611280();  // 611280                                 // 0x00674eb4: jal 0x611280
    /* nop */                                                   // 0x00674eb8: nop 
    a1 = 0x72 << 16;                                            // 0x00674ebc: lui $a1, 0x72
    a0 = s0;                                                    // 0x00674ec0: move $a0, $s0
    a1 = 0x007267b8;  // a1 + 0x67b8                            // 0x00674ec4: addiu $a1, $a1, 0x67b8
    func_0057c370();  // 57c370                                 // 0x00674ec8: jal 0x57c370
    a2 = s0 + 0xd34;                                            // 0x00674ecc: addiu $a2, $s0, 0xd34
    func_006871a0();  // 6871a0                                 // 0x00674ed0: jal 0x6871a0
    a0 = s0;                                                    // 0x00674ed4: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00674ed8: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00674edc: jal 0x57b350
    a0 = s0;                                                    // 0x00674ee0: move $a0, $s0
    func_00674f70();  // 674f70                                 // 0x00674ee4: jal 0x674f70
    a0 = s0;                                                    // 0x00674ee8: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00674eec: lbu $a0, 8($s0)
    if (a0 == 0) goto label_0x674f54;                           // 0x00674ef0: beqz $a0, 0x674f54
    v1 = 5;                                                     // 0x00674ef4: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x674f10;                          // 0x00674ef8: bne $a0, $v1, 0x674f10
    /* nop */                                                   // 0x00674efc: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00674f00: lbu $a0, 9($s0)
    v1 = 0x11;                                                  // 0x00674f04: addiu $v1, $zero, 0x11
    if (a0 == v1) goto label_0x674f54;                          // 0x00674f08: beq $a0, $v1, 0x674f54
    /* nop */                                                   // 0x00674f0c: nop 
label_0x674f10:
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00674f10: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00674f14: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x00674f18: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x00674f1c: addiu $v1, $v1, 0x652
    a2 = g_003137bc;  // Global at 0x003137bc                   // 0x00674f20: lhu $a2, 0x37bc($at)
    a0 = a1 << 1;                                               // 0x00674f24: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00674f28: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00674f2c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00674f30: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00674f34: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x674f54;                          // 0x00674f38: beq $a2, $v1, 0x674f54
    a0 = 5;                                                     // 0x00674f3c: addiu $a0, $zero, 5
    v1 = 0x11;                                                  // 0x00674f40: addiu $v1, $zero, 0x11
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00674f44: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00674f48: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00674f4c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00674f50: sb $zero, 0xb($s0)
label_0x674f54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00674f54: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00674f58: lq $s0, 0($sp)
    return;                                                     // 0x00674f5c: jr $ra
    sp = sp + 0x30;                                             // 0x00674f60: addiu $sp, $sp, 0x30
}