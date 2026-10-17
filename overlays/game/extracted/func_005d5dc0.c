void func_005d5dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5dc0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005d5dc4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5dc8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005d5dcc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005d5dd0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005d5dd4: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005d5dd8: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005d5ddc: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x005d5de0: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x005d5de4: sw $v1, 0xcb0($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005d5de8: lhu $v1, 0x546($a0)
    v1 = v1 | 1;                                                // 0x005d5dec: ori $v1, $v1, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d5df0: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d5df4: lbu $v1, 0xa($a0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005d5df8: slti $at, $v1, 2
    if (at != 0) goto label_0x5d5e58;                           // 0x005d5dfc: bnez $at, 0x5d5e58
    s0 = a0;                                                    // 0x005d5e00: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbc7);                             // 0x005d5e04: lbu $v1, 0xbc7($s0)
    if (v1 == 0) goto label_0x5d5e58;                           // 0x005d5e08: beqz $v1, 0x5d5e58
    /* nop */                                                   // 0x005d5e0c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d5e10: lbu $a1, 0xbb0($s0)
    func_00660c70();  // 660c70                                 // 0x005d5e14: jal 0x660c70
    a0 = 2;                                                     // 0x005d5e18: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x5d5e58;                           // 0x005d5e1c: beqz $v0, 0x5d5e58
    /* nop */                                                   // 0x005d5e20: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d5e24: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d5e28: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005d5e2c: addiu $v1, $v1, 0x652
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d5e30: lhu $a2, 0x1e2($s0)
    a0 = a1 << 1;                                               // 0x005d5e34: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d5e38: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d5e3c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d5e40: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d5e44: lbu $v1, 0($v1)
    if (a2 != v1) goto label_0x5d5e58;                          // 0x005d5e48: bne $a2, $v1, 0x5d5e58
    a0 = s0;                                                    // 0x005d5e4c: move $a0, $s0
    func_005da620();  // 5da620                                 // 0x005d5e50: jal 0x5da620
    /* nop */                                                   // 0x005d5e54: nop 
label_0x5d5e58:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d5e58: lbu $a0, 0xa($s0)
    a1 = 3;                                                     // 0x005d5e5c: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x5d5fb8;                          // 0x005d5e60: beq $a0, $a1, 0x5d5fb8
    v1 = 2;                                                     // 0x005d5e64: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5d5f78;                          // 0x005d5e68: beq $a0, $v1, 0x5d5f78
    /* nop */                                                   // 0x005d5e6c: nop 
    v1 = 1;                                                     // 0x005d5e70: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d5ee0;                          // 0x005d5e74: beq $a0, $v1, 0x5d5ee0
    /* nop */                                                   // 0x005d5e78: nop 
    if (a0 == 0) goto label_0x5d5e8c;                           // 0x005d5e7c: beqz $a0, 0x5d5e8c
    /* nop */                                                   // 0x005d5e80: nop 
    goto label_0x5d6050;                                        // 0x005d5e84: b 0x5d6050
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d5e88: ld $ra, 0x10($sp)
label_0x5d5e8c:
    v0 = a0 + 1;                                                // 0x005d5e8c: addiu $v0, $a0, 1
    a1 = s0 + 0x38;                                             // 0x005d5e90: addiu $a1, $s0, 0x38
    a0 = s0;                                                    // 0x005d5e94: move $a0, $s0
    func_005da710();  // 5da710                                 // 0x005d5e98: jal 0x5da710
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d5e9c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbc5) = v0;                             // 0x005d5ea0: sb $v0, 0xbc5($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5ea4: mtc1 $zero, $f12
    v1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x005d5ea8: lbu $v1, 0xbc5($s0)
    v0 = 0x75 << 16;                                            // 0x005d5eac: lui $v0, 0x75
    v0 = 0x007530b2;  // v0 + 0x30b2                            // 0x005d5eb0: addiu $v0, $v0, 0x30b2
    a0 = s0;                                                    // 0x005d5eb4: move $a0, $s0
    a1 = 9;                                                     // 0x005d5eb8: addiu $a1, $zero, 9
    v1 = v1 << 4;                                               // 0x005d5ebc: sll $v1, $v1, 4
    v0 = v0 + v1;                                               // 0x005d5ec0: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005d5ec4: lh $v0, 0($v0)
    func_005d9db0();  // 5d9db0                                 // 0x005d5ec8: jal 0x5d9db0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005d5ecc: sh $v0, 0x92($s0)
    func_00613780();  // 613780                                 // 0x005d5ed0: jal 0x613780
    a0 = s0;                                                    // 0x005d5ed4: move $a0, $s0
    goto label_0x5d604c;                                        // 0x005d5ed8: b 0x5d604c
    *(uint8_t*)((s0) + 0xbc7) = 0;                              // 0x005d5edc: sb $zero, 0xbc7($s0)
label_0x5d5ee0:
    v0 = 0x3f80 << 16;                                          // 0x005d5ee0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d5ee4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d5ee8: jal 0x55eb00
    a0 = s0;                                                    // 0x005d5eec: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d5ef0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d5ef4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d5f1c;                           // 0x005d5ef8: blez $v1, 0x5d5f1c
    /* nop */                                                   // 0x005d5efc: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d5f00: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005d5f04: move $a0, $s0
    v0 = v0 + 1;                                                // 0x005d5f08: addiu $v0, $v0, 1
    func_005da620();  // 5da620                                 // 0x005d5f0c: jal 0x5da620
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d5f10: sb $v0, 0xa($s0)
    goto label_0x5d604c;                                        // 0x005d5f14: b 0x5d604c
    /* nop */                                                   // 0x005d5f18: nop 
label_0x5d5f1c:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005d5f1c: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4334 << 16;                                          // 0x005d5f20: lui $v1, 0x4334
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005d5f24: mtc1 $v1, $f0
    /* nop */                                                   // 0x005d5f28: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d5f2c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d604c;                         // 0x005d5f30: bc1f 0x5d604c
    /* nop */                                                   // 0x005d5f34: nop 
    a0 = *(uint8_t*)((s0) + 0xbc5);                             // 0x005d5f38: lbu $a0, 0xbc5($s0)
    v1 = 0x75 << 16;                                            // 0x005d5f3c: lui $v1, 0x75
    v1 = 0x007530b2;  // v1 + 0x30b2                            // 0x005d5f40: addiu $v1, $v1, 0x30b2
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d5f44: lh $v0, 0x92($s0)
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005d5f48: lh $a1, 0xbf6($s0)
    a0 = a0 << 4;                                               // 0x005d5f4c: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x005d5f50: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x005d5f54: lh $v1, 0($v1)
    v0 = v1 - v0;                                               // 0x005d5f58: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d5f5c: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d5f60: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d5f64: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d5f68: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005d5f6c: addu $v1, $v1, $v0
    goto label_0x5d604c;                                        // 0x005d5f70: b 0x5d604c
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d5f74: sh $v1, 0x92($s0)
label_0x5d5f78:
    v0 = a0 + 1;                                                // 0x005d5f78: addiu $v0, $a0, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d5f7c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d5f80: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d5f84: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d5f88: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d5f8c: jal 0x55efb0
    a0 = s0;                                                    // 0x005d5f90: move $a0, $s0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d5f94: lbu $v1, -0x5f20($gp)
    a0 = 0x78;                                                  // 0x005d5f98: addiu $a0, $zero, 0x78
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005d5f9c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005d5fa0: nop 
    /* nop */                                                   // 0x005d5fa4: nop 
    v1 = lo;                                                    // 0x005d5fa8: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d5fac: sh $v1, 0xc($s0)
    goto label_0x5d604c;                                        // 0x005d5fb0: b 0x5d604c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d5fb4: sh $v1, 0xe($s0)
label_0x5d5fb8:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005d5fb8: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005d5fbc: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005d5fc0: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005d5fc4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005d5fc8: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5d6000;                            // 0x005d5fcc: bgtz $v0, 0x5d6000
    /* nop */                                                   // 0x005d5fd0: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005d5fd4: lbu $a0, 8($s0)
    v1 = 5;                                                     // 0x005d5fd8: addiu $v1, $zero, 5
    v0 = 6;                                                     // 0x005d5fdc: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xbfc) = a0;                             // 0x005d5fe0: sb $a0, 0xbfc($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005d5fe4: lbu $a0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = a0;                             // 0x005d5fe8: sb $a0, 0xbfd($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d5fec: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005d5ff0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d5ff4: sb $zero, 0xa($s0)
    goto label_0x5d6024;                                        // 0x005d5ff8: b 0x5d6024
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d5ffc: sb $zero, 0xb($s0)
label_0x5d6000:
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x005d6000: lh $a0, 0xe($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005d6004: lh $v0, 0xc($s0)
    v1 = a0 << 8;                                               // 0x005d6008: sll $v1, $a0, 8
    v1 = v1 - a0;                                               // 0x005d600c: subu $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005d6010: div $zero, $v1, $v0
    /* nop */                                                   // 0x005d6014: nop 
    /* nop */                                                   // 0x005d6018: nop 
    v0 = lo;                                                    // 0x005d601c: mflo $v0
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d6020: sb $v0, 0xce7($s0)
label_0x5d6024:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d6024: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d6028: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d602c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d6030: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d6034: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d6038: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d603c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d6040: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x005d6044: jal 0x55eb00
    a0 = s0;                                                    // 0x005d6048: move $a0, $s0
label_0x5d604c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d604c: ld $ra, 0x10($sp)
label_0x5d6050:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6050: lq $s0, 0($sp)
    return;                                                     // 0x005d6054: jr $ra
    sp = sp + 0x20;                                             // 0x005d6058: addiu $sp, $sp, 0x20
}