void func_005c2d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x220;                                           // 0x005c2d70: addiu $sp, $sp, -0x220
    v0 = 0x8080 << 16;                                          // 0x005c2d74: lui $v0, 0x8080
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c2d78: sd $ra, 0x10($sp)
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c2d7c: ori $a0, $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c2d80: jal 0x5c4430
    *(vec128_t*)(sp) = s0;                                      // 0x005c2d84: sq $s0, 0($sp)
    goto label_0x5c2f5c;                                        // 0x005c2d88: b 0x5c2f5c
    s0 = 0;                                                     // 0x005c2d8c: move $s0, $zero
label_0x5c2d90:
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2d90: lw $a1, -0x5c20($gp)
    a0 = *(int8_t*)((a1) + 0x1e);                               // 0x005c2d94: lb $a0, 0x1e($a1)
    v1 = *(int8_t*)((a1) + 0x24);                               // 0x005c2d98: lb $v1, 0x24($a1)
    a0 = a0 + s0;                                               // 0x005c2d9c: addu $a0, $a0, $s0
    at = (a0 < v1) ? 1 : 0;                                     // 0x005c2da0: slt $at, $a0, $v1
    if (at == 0) goto label_0x5c2f68;                           // 0x005c2da4: beqz $at, 0x5c2f68
    /* nop */                                                   // 0x005c2da8: nop 
    v1 = *(int8_t*)((a1) + 0x14);                               // 0x005c2dac: lb $v1, 0x14($a1)
    v0 = -1;                                                    // 0x005c2db0: addiu $v0, $zero, -1
    a2 = v1 + s0;                                               // 0x005c2db4: addu $a2, $v1, $s0
    v1 = a2 << 2;                                               // 0x005c2db8: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x005c2dbc: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x005c2dc0: sll $v1, $v1, 2
    a0 = a1 + v1;                                               // 0x005c2dc4: addu $a0, $a1, $v1
    v1 = *(int32_t*)((a0) + 0x25c);                             // 0x005c2dc8: lw $v1, 0x25c($a0)
    if (v1 != v0) goto label_0x5c2de4;                          // 0x005c2dcc: bne $v1, $v0, 0x5c2de4
    v0 = 0x8000 << 16;                                          // 0x005c2dd0: lui $v0, 0x8000
    func_005c4430();  // 5c4430                                 // 0x005c2dd4: jal 0x5c4430
    a0 = 0x80000080;  // v0 | 0x80                              // 0x005c2dd8: ori $a0, $v0, 0x80
    goto label_0x5c2e68;                                        // 0x005c2ddc: b 0x5c2e68
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2de0: lw $a1, -0x5c20($gp)
label_0x5c2de4:
    a0 = *(int32_t*)((a0) + 0x258);                             // 0x005c2de4: lw $a0, 0x258($a0)
    v0 = 1;                                                     // 0x005c2de8: addiu $v0, $zero, 1
    if (a0 != v0) goto label_0x5c2e54;                          // 0x005c2dec: bne $a0, $v0, 0x5c2e54
    v0 = 2;                                                     // 0x005c2df0: addiu $v0, $zero, 2
    v0 = 0x1340;                                                // 0x005c2df4: addiu $v0, $zero, 0x1340
    at = 1 << 16;                                               // 0x005c2df8: lui $at, 1
    v0 = lo = (uint64_t)a2 * v0; hi = high32;                   // 0x005c2dfc: mult $v0, $a2, $v0
    a1 = a1 + v0;                                               // 0x005c2e00: addu $a1, $a1, $v0
    at = a1 + at;                                               // 0x005c2e04: addu $at, $a1, $at
    v0 = *(int8_t*)((at) + -0x4900);                            // 0x005c2e08: lb $v0, -0x4900($at)
    if (v0 == 0) goto label_0x5c2e50;                           // 0x005c2e0c: beqz $v0, 0x5c2e50
    at = 1 << 16;                                               // 0x005c2e10: lui $at, 1
    v0 = 2;                                                     // 0x005c2e14: addiu $v0, $zero, 2
    at = a1 + at;                                               // 0x005c2e18: addu $at, $a1, $at
    v1 = *(int32_t*)((at) + -0x3e00);                           // 0x005c2e1c: lw $v1, -0x3e00($at)
    if (v1 != v0) goto label_0x5c2e50;                          // 0x005c2e20: bne $v1, $v0, 0x5c2e50
    /* nop */                                                   // 0x005c2e24: nop 
    at = 1 << 16;                                               // 0x005c2e28: lui $at, 1
    v0 = 0xff;                                                  // 0x005c2e2c: addiu $v0, $zero, 0xff
    at = a1 + at;                                               // 0x005c2e30: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x3ddb);                           // 0x005c2e34: lbu $v1, -0x3ddb($at)
    if (v1 != v0) goto label_0x5c2e50;                          // 0x005c2e38: bne $v1, $v0, 0x5c2e50
    v0 = 0x8000 << 16;                                          // 0x005c2e3c: lui $v0, 0x8000
    func_005c4430();  // 5c4430                                 // 0x005c2e40: jal 0x5c4430
    a0 = 0x80000080;  // v0 | 0x80                              // 0x005c2e44: ori $a0, $v0, 0x80
    goto label_0x5c2e64;                                        // 0x005c2e48: b 0x5c2e64
    /* nop */                                                   // 0x005c2e4c: nop 
label_0x5c2e50:
    v0 = 2;                                                     // 0x005c2e50: addiu $v0, $zero, 2
label_0x5c2e54:
    if (a0 != v0) goto label_0x5c2e64;                          // 0x005c2e54: bne $a0, $v0, 0x5c2e64
    v0 = 0x8040 << 16;                                          // 0x005c2e58: lui $v0, 0x8040
    func_005c4430();  // 5c4430                                 // 0x005c2e5c: jal 0x5c4430
    a0 = 0x80404040;  // v0 | 0x4040                            // 0x005c2e60: ori $a0, $v0, 0x4040
label_0x5c2e64:
    a1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2e64: lw $a1, -0x5c20($gp)
label_0x5c2e68:
    v0 = 0x1340;                                                // 0x005c2e68: addiu $v0, $zero, 0x1340
    at = 0 | 0xaf00;                                            // 0x005c2e6c: ori $at, $zero, 0xaf00
    v1 = *(int8_t*)((a1) + 0x14);                               // 0x005c2e70: lb $v1, 0x14($a1)
    a0 = a1 + 0x1180;                                           // 0x005c2e74: addiu $a0, $a1, 0x1180
    v1 = v1 + s0;                                               // 0x005c2e78: addu $v1, $v1, $s0
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x005c2e7c: mult $v0, $v1, $v0
    v0 = a1 + v0;                                               // 0x005c2e80: addu $v0, $a1, $v0
    func_005be6f0();  // 5be6f0                                 // 0x005c2e84: jal 0x5be6f0
    a1 = v0 + at;                                               // 0x005c2e88: addu $a1, $v0, $at
    if (v0 == 0) goto label_0x5c2ec0;                           // 0x005c2e8c: beqz $v0, 0x5c2ec0
    /* nop */                                                   // 0x005c2e90: nop 
    a2 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2e94: lw $a2, -0x5c20($gp)
    v1 = 2;                                                     // 0x005c2e98: addiu $v1, $zero, 2
    a0 = *(int8_t*)((a2) + 0x14);                               // 0x005c2e9c: lb $a0, 0x14($a2)
    a1 = a0 + s0;                                               // 0x005c2ea0: addu $a1, $a0, $s0
    a0 = a1 << 2;                                               // 0x005c2ea4: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x005c2ea8: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005c2eac: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x005c2eb0: addu $a0, $a2, $a0
    a0 = *(int32_t*)((a0) + 0x258);                             // 0x005c2eb4: lw $a0, 0x258($a0)
    if (a0 != v1) goto label_0x5c2ee4;                          // 0x005c2eb8: bne $a0, $v1, 0x5c2ee4
    a1 = v0;                                                    // 0x005c2ebc: move $a1, $v0
label_0x5c2ec0:
    v0 = 0x8000 << 16;                                          // 0x005c2ec0: lui $v0, 0x8000
    func_005c4430();  // 5c4430                                 // 0x005c2ec4: jal 0x5c4430
    a0 = 0x80000080;  // v0 | 0x80                              // 0x005c2ec8: ori $a0, $v0, 0x80
    a1 = 0x60 << 16;                                            // 0x005c2ecc: lui $a1, 0x60
    a0 = sp + 0x120;                                            // 0x005c2ed0: addiu $a0, $sp, 0x120
    func_0010ac68();  // 10ac68                                 // 0x005c2ed4: jal 0x10ac68
    a1 = 0x005fc5f8;  // a1 + -0x3a08                           // 0x005c2ed8: addiu $a1, $a1, -0x3a08
    goto label_0x5c2f00;                                        // 0x005c2edc: b 0x5c2f00
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2ee0: lw $v0, -0x5c20($gp)
label_0x5c2ee4:
    a0 = sp + 0x20;                                             // 0x005c2ee4: addiu $a0, $sp, 0x20
    func_005c4650();  // 5c4650                                 // 0x005c2ee8: jal 0x5c4650
    a2 = 0x2c;                                                  // 0x005c2eec: addiu $a2, $zero, 0x2c
    a0 = sp + 0x120;                                            // 0x005c2ef0: addiu $a0, $sp, 0x120
    func_005bf840();  // 5bf840                                 // 0x005c2ef4: jal 0x5bf840
    a1 = sp + 0x20;                                             // 0x005c2ef8: addiu $a1, $sp, 0x20
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2efc: lw $v0, -0x5c20($gp)
label_0x5c2f00:
    a1 = 0x60 << 16;                                            // 0x005c2f00: lui $a1, 0x60
    v1 = s0 + 1;                                                // 0x005c2f04: addiu $v1, $s0, 1
    a0 = sp + 0x20;                                             // 0x005c2f08: addiu $a0, $sp, 0x20
    a1 = 0x005fc608;  // a1 + -0x39f8                           // 0x005c2f0c: addiu $a1, $a1, -0x39f8
    a3 = sp + 0x120;                                            // 0x005c2f10: addiu $a3, $sp, 0x120
    v0 = *(int8_t*)((v0) + 0x14);                               // 0x005c2f14: lb $v0, 0x14($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c2f18: jal 0x10a4d8
    a2 = v1 + v0;                                               // 0x005c2f1c: addu $a2, $v1, $v0
    v0 = s0 << 1;                                               // 0x005c2f20: sll $v0, $s0, 1
    a0 = 0x2c;                                                  // 0x005c2f24: addiu $a0, $zero, 0x2c
    v0 = v0 + s0;                                               // 0x005c2f28: addu $v0, $v0, $s0
    a2 = sp + 0x20;                                             // 0x005c2f2c: addiu $a2, $sp, 0x20
    v0 = v0 << 2;                                               // 0x005c2f30: sll $v0, $v0, 2
    v0 = v0 + s0;                                               // 0x005c2f34: addu $v0, $v0, $s0
    v0 = v0 << 1;                                               // 0x005c2f38: sll $v0, $v0, 1
    v0 = v0 + 0xcc;                                             // 0x005c2f3c: addiu $v0, $v0, 0xcc
    a1 = (int64_t)v0 << 0x30;                                   // 0x005c2f40: dsll32 $a1, $v0, 0x10
    func_005c43f0();  // 5c43f0                                 // 0x005c2f44: jal 0x5c43f0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c2f48: dsra32 $a1, $a1, 0x10
    v0 = 0x8080 << 16;                                          // 0x005c2f4c: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c2f50: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c2f54: ori $a0, $v0, 0x8080
    s0 = s0 + 1;                                                // 0x005c2f58: addiu $s0, $s0, 1
label_0x5c2f5c:
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x005c2f5c: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x5c2d90;                           // 0x005c2f60: bnez $v1, 0x5c2d90
    /* nop */                                                   // 0x005c2f64: nop 
label_0x5c2f68:
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2f68: lw $a0, -0x5c20($gp)
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x005c2f6c: lb $v1, 0x10($a0)
    v1 = (v1 < 2) ? 1 : 0;                                      // 0x005c2f70: slti $v1, $v1, 2
    if (v1 != 0) goto label_0x5c3044;                           // 0x005c2f74: bnez $v1, 0x5c3044
    /* nop */                                                   // 0x005c2f78: nop 
    a1 = *(int8_t*)((a0) + 0x13);                               // 0x005c2f7c: lb $a1, 0x13($a0)
    v0 = a1 << 2;                                               // 0x005c2f80: sll $v0, $a1, 2
    v0 = v0 + a1;                                               // 0x005c2f84: addu $v0, $v0, $a1
    v0 = v0 << 2;                                               // 0x005c2f88: sll $v0, $v0, 2
    v0 = v0 + a0;                                               // 0x005c2f8c: addu $v0, $v0, $a0
    v1 = *(int32_t*)((v0) + 0x258);                             // 0x005c2f90: lw $v1, 0x258($v0)
    if (v1 == 0) goto label_0x5c2ff0;                           // 0x005c2f94: beqz $v1, 0x5c2ff0
    v0 = 1;                                                     // 0x005c2f98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5c3008;                          // 0x005c2f9c: bne $v1, $v0, 0x5c3008
    /* nop */                                                   // 0x005c2fa0: nop 
    v0 = 0x1340;                                                // 0x005c2fa4: addiu $v0, $zero, 0x1340
    at = 1 << 16;                                               // 0x005c2fa8: lui $at, 1
    v0 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x005c2fac: mult $v0, $a1, $v0
    a0 = v0 + a0;                                               // 0x005c2fb0: addu $a0, $v0, $a0
    at = a0 + at;                                               // 0x005c2fb4: addu $at, $a0, $at
    v0 = *(int8_t*)((at) + -0x4900);                            // 0x005c2fb8: lb $v0, -0x4900($at)
    if (v0 == 0) goto label_0x5c3008;                           // 0x005c2fbc: beqz $v0, 0x5c3008
    at = 1 << 16;                                               // 0x005c2fc0: lui $at, 1
    v0 = 2;                                                     // 0x005c2fc4: addiu $v0, $zero, 2
    at = a0 + at;                                               // 0x005c2fc8: addu $at, $a0, $at
    v1 = *(int32_t*)((at) + -0x3e00);                           // 0x005c2fcc: lw $v1, -0x3e00($at)
    if (v1 != v0) goto label_0x5c3008;                          // 0x005c2fd0: bne $v1, $v0, 0x5c3008
    /* nop */                                                   // 0x005c2fd4: nop 
    at = 1 << 16;                                               // 0x005c2fd8: lui $at, 1
    v0 = 0xff;                                                  // 0x005c2fdc: addiu $v0, $zero, 0xff
    at = a0 + at;                                               // 0x005c2fe0: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x3ddb);                           // 0x005c2fe4: lbu $v1, -0x3ddb($at)
    if (v1 != v0) goto label_0x5c3008;                          // 0x005c2fe8: bne $v1, $v0, 0x5c3008
    /* nop */                                                   // 0x005c2fec: nop 
label_0x5c2ff0:
    a1 = 0x60 << 16;                                            // 0x005c2ff0: lui $a1, 0x60
    a0 = sp + 0x120;                                            // 0x005c2ff4: addiu $a0, $sp, 0x120
    func_0010ac68();  // 10ac68                                 // 0x005c2ff8: jal 0x10ac68
    a1 = 0x005fc610;  // a1 + -0x39f0                           // 0x005c2ffc: addiu $a1, $a1, -0x39f0
    goto label_0x5c3038;                                        // 0x005c3000: b 0x5c3038
    a0 = 0x2c;                                                  // 0x005c3004: addiu $a0, $zero, 0x2c
label_0x5c3008:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c3008: lw $v1, -0x5c20($gp)
    v0 = a1 << 2;                                               // 0x005c300c: sll $v0, $a1, 2
    v0 = v0 + a1;                                               // 0x005c3010: addu $v0, $v0, $a1
    a0 = sp + 0x120;                                            // 0x005c3014: addiu $a0, $sp, 0x120
    v0 = v0 << 2;                                               // 0x005c3018: sll $v0, $v0, 2
    a1 = 0x60 << 16;                                            // 0x005c301c: lui $a1, 0x60
    v0 = v0 + v1;                                               // 0x005c3020: addu $v0, $v0, $v1
    a2 = *(int32_t*)((v0) + 0x260);                             // 0x005c3024: lw $a2, 0x260($v0)
    a3 = *(int32_t*)((v0) + 0x264);                             // 0x005c3028: lw $a3, 0x264($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005c302c: jal 0x10a4d8
    a1 = 0x005fc628;  // a1 + -0x39d8                           // 0x005c3030: addiu $a1, $a1, -0x39d8
    a0 = 0x2c;                                                  // 0x005c3034: addiu $a0, $zero, 0x2c
label_0x5c3038:
    a1 = 0x109;                                                 // 0x005c3038: addiu $a1, $zero, 0x109
    func_005c43f0();  // 5c43f0                                 // 0x005c303c: jal 0x5c43f0
    a2 = sp + 0x120;                                            // 0x005c3040: addiu $a2, $sp, 0x120
label_0x5c3044:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c3044: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c3048: lq $s0, 0($sp)
    return;                                                     // 0x005c304c: jr $ra
    sp = sp + 0x220;                                            // 0x005c3050: addiu $sp, $sp, 0x220
}