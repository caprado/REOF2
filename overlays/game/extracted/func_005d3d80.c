/** @category game/state @status complete @author caprado */
void func_005d3d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005d3d80: addiu $sp, $sp, -0x120
    at = 0x49 << 16;                                            // 0x005d3d84: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3d88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d3d8c: sq $s0, 0($sp)
    v1 = g_004912a1;  // Global at 0x004912a1                   // 0x005d3d90: lb $v1, 0x12a1($at)
    s0 = 0x49 << 16;                                            // 0x005d3d94: lui $s0, 0x49
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x005d3d98: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x5d4294;                           // 0x005d3d9c: beqz $at, 0x5d4294
    s0 = 0x004912a0;  // s0 + 0x12a0                            // 0x005d3da0: addiu $s0, $s0, 0x12a0
    a0 = 0x75 << 16;                                            // 0x005d3da4: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x005d3da8: sll $v1, $v1, 2
    a0 = 0x00752740;  // a0 + 0x2740                            // 0x005d3dac: addiu $a0, $a0, 0x2740
    v1 = v1 + a0;                                               // 0x005d3db0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d3db4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d3db8: jr $v1
    /* nop */                                                   // 0x005d3dbc: nop 
label_0x5d3dc0:
    func_005bee20();  // 5bee20                                 // 0x005d3dc0: jal 0x5bee20
    a0 = s0;                                                    // 0x005d3dc4: move $a0, $s0
    at = 0x49 << 16;                                            // 0x005d3dc8: lui $at, 0x49
    func_005beda0();  // 5beda0                                 // 0x005d3dcc: jal 0x5beda0
    g_004912c9 = 0;  // Global at 0x004912c9                    // 0x005d3dd0: sb $zero, 0x12c9($at)
    func_005bee40();  // 5bee40                                 // 0x005d3dd4: jal 0x5bee40
    /* nop */                                                   // 0x005d3dd8: nop 
    *(uint16_t*)((s0) + 0xa) = 0;                               // 0x005d3ddc: sh $zero, 0xa($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d3de0: sh $zero, 0xc($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3de4: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d3de8: addiu $v1, $v1, 1
    goto label_0x5d4294;                                        // 0x005d3dec: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3df0: sb $v1, 1($s0)
label_0x5d3df4:
    *(uint8_t*)((s0) + 0xce) = 0;                               // 0x005d3df4: sb $zero, 0xce($s0)
    at = 0x31 << 16;                                            // 0x005d3df8: lui $at, 0x31
    *(uint8_t*)((s0) + 0xcf) = 0;                               // 0x005d3dfc: sb $zero, 0xcf($s0)
    v1 = 0x28;                                                  // 0x005d3e00: addiu $v1, $zero, 0x28
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005d3e04: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x5d3e20;                          // 0x005d3e08: beq $a0, $v1, 0x5d3e20
    /* nop */                                                   // 0x005d3e0c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3e10: lb $v1, 1($s0)
    v1 = v1 + 5;                                                // 0x005d3e14: addiu $v1, $v1, 5
    goto label_0x5d4294;                                        // 0x005d3e18: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3e1c: sb $v1, 1($s0)
label_0x5d3e20:
    func_00344c40();  // 344c40                                 // 0x005d3e20: jal 0x344c40
    /* nop */                                                   // 0x005d3e24: nop 
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x005d3e28: sh $zero, 8($s0)
    a1 = 0x75 << 16;                                            // 0x005d3e2c: lui $a1, 0x75
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d3e30: lb $v0, 1($s0)
    a0 = sp + 0x20;                                             // 0x005d3e34: addiu $a0, $sp, 0x20
    a1 = 0x00752720;  // a1 + 0x2720                            // 0x005d3e38: addiu $a1, $a1, 0x2720
    v0 = v0 + 1;                                                // 0x005d3e3c: addiu $v0, $v0, 1
    func_0010ac68();  // 10ac68                                 // 0x005d3e40: jal 0x10ac68
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d3e44: sb $v0, 1($s0)
    a2 = sp + 0x20;                                             // 0x005d3e48: addiu $a2, $sp, 0x20
    a0 = 0;                                                     // 0x005d3e4c: move $a0, $zero
    a1 = 0;                                                     // 0x005d3e50: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x005d3e54: jal 0x1ae1b0
    a3 = 0;                                                     // 0x005d3e58: move $a3, $zero
    goto label_0x5d4298;                                        // 0x005d3e5c: b 0x5d4298
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3e60: ld $ra, 0x10($sp)
label_0x5d3e64:
    func_001ae2f0();  // 1ae2f0                                 // 0x005d3e64: jal 0x1ae2f0
    a0 = 0;                                                     // 0x005d3e68: move $a0, $zero
    if (v0 == 0) goto label_0x5d4294;                           // 0x005d3e6c: beqz $v0, 0x5d4294
    /* nop */                                                   // 0x005d3e70: nop 
    v0 = 1;                                                     // 0x005d3e74: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005d3e78: lui $at, 0x31
    a0 = 0;                                                     // 0x005d3e7c: move $a0, $zero
    func_0034d440();  // 34d440                                 // 0x005d3e80: jal 0x34d440
    g_003137dc = v0;  // Global at 0x003137dc                   // 0x005d3e84: sb $v0, 0x37dc($at)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3e88: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d3e8c: addiu $v1, $v1, 1
    goto label_0x5d4294;                                        // 0x005d3e90: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3e94: sb $v1, 1($s0)
label_0x5d3e98:
    func_0034d9d0();  // 34d9d0                                 // 0x005d3e98: jal 0x34d9d0
    /* nop */                                                   // 0x005d3e9c: nop 
    v1 = 2;                                                     // 0x005d3ea0: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5d4294;                          // 0x005d3ea4: bne $v0, $v1, 0x5d4294
    /* nop */                                                   // 0x005d3ea8: nop 
    func_001ae380();  // 1ae380                                 // 0x005d3eac: jal 0x1ae380
    a0 = 0;                                                     // 0x005d3eb0: move $a0, $zero
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3eb4: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d3eb8: addiu $v1, $v1, 1
    goto label_0x5d4294;                                        // 0x005d3ebc: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3ec0: sb $v1, 1($s0)
label_0x5d3ec4:
    func_0034da30();  // 34da30                                 // 0x005d3ec4: jal 0x34da30
    /* nop */                                                   // 0x005d3ec8: nop 
    if (v0 != 0) goto label_0x5d3ef8;                           // 0x005d3ecc: bnez $v0, 0x5d3ef8
    /* nop */                                                   // 0x005d3ed0: nop 
    at = 0x31 << 16;                                            // 0x005d3ed4: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d3ed8: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d3edc: sb $zero, 0x37dc($at)
    v1 = 0xa;                                                   // 0x005d3ee0: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d3ee4: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3ee8: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d3eec: addiu $v1, $v1, 1
    goto label_0x5d4294;                                        // 0x005d3ef0: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3ef4: sb $v1, 1($s0)
label_0x5d3ef8:
    func_001afb40();  // 1afb40                                 // 0x005d3ef8: jal 0x1afb40
    /* nop */                                                   // 0x005d3efc: nop 
    a1 = 1;                                                     // 0x005d3f00: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d3f78;                          // 0x005d3f04: bne $v0, $a1, 0x5d3f78
    /* nop */                                                   // 0x005d3f08: nop 
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005d3f0c: lw $a2, -0x6124($gp)
    a3 = 0;                                                     // 0x005d3f10: move $a3, $zero
    goto label_0x5d3f38;                                        // 0x005d3f14: b 0x5d3f38
    t0 = 0;                                                     // 0x005d3f18: move $t0, $zero
label_0x5d3f1c:
    a0 = *(uint8_t*)((s0) + 0xce);                              // 0x005d3f1c: lbu $a0, 0xce($s0)
    v1 = a1 << t0;                                              // 0x005d3f20: sllv $v1, $a1, $t0
    v1 = a0 & v1;                                               // 0x005d3f24: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d3f34;                           // 0x005d3f28: beqz $v1, 0x5d3f34
    /* nop */                                                   // 0x005d3f2c: nop 
    a3 = a3 + 1;                                                // 0x005d3f30: addiu $a3, $a3, 1
label_0x5d3f34:
    t0 = t0 + 1;                                                // 0x005d3f34: addiu $t0, $t0, 1
label_0x5d3f38:
    v1 = ((unsigned)t0 < (unsigned)a2) ? 1 : 0;                 // 0x005d3f38: sltu $v1, $t0, $a2
    if (v1 != 0) goto label_0x5d3f1c;                           // 0x005d3f3c: bnez $v1, 0x5d3f1c
    /* nop */                                                   // 0x005d3f40: nop 
    if (a3 != a2) goto label_0x5d3f84;                          // 0x005d3f44: bne $a3, $a2, 0x5d3f84
    /* nop */                                                   // 0x005d3f48: nop 
label_0x5d3f4c:
    at = 0x31 << 16;                                            // 0x005d3f4c: lui $at, 0x31
    func_0034d560();  // 34d560                                 // 0x005d3f50: jal 0x34d560
    g_003137dc = 0;  // Global at 0x003137dc                    // 0x005d3f54: sb $zero, 0x37dc($at)
    func_001adbe0();  // 1adbe0                                 // 0x005d3f58: jal 0x1adbe0
    /* nop */                                                   // 0x005d3f5c: nop 
    v1 = 0xa;                                                   // 0x005d3f60: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d3f64: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d3f68: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d3f6c: addiu $v1, $v1, 1
    goto label_0x5d3f84;                                        // 0x005d3f70: b 0x5d3f84
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d3f74: sb $v1, 1($s0)
label_0x5d3f78:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d3f78: lh $v1, 0xc($s0)
    if (v1 != 0) goto label_0x5d3f4c;                           // 0x005d3f7c: bnez $v1, 0x5d3f4c
    /* nop */                                                   // 0x005d3f80: nop 
label_0x5d3f84:
    at = 0x31 << 16;                                            // 0x005d3f84: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d3f88: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d3f8c: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d4294;                           // 0x005d3f90: beqz $v1, 0x5d4294
    /* nop */                                                   // 0x005d3f94: nop 
    func_001afb40();  // 1afb40                                 // 0x005d3f98: jal 0x1afb40
    /* nop */                                                   // 0x005d3f9c: nop 
    a0 = 1;                                                     // 0x005d3fa0: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x5d3fbc;                          // 0x005d3fa4: bne $v0, $a0, 0x5d3fbc
    /* nop */                                                   // 0x005d3fa8: nop 
    func_00660fd0();  // 660fd0                                 // 0x005d3fac: jal 0x660fd0
    /* nop */                                                   // 0x005d3fb0: nop 
    goto label_0x5d4294;                                        // 0x005d3fb4: b 0x5d4294
    /* nop */                                                   // 0x005d3fb8: nop 
label_0x5d3fbc:
    goto label_0x5d4294;                                        // 0x005d3fbc: b 0x5d4294
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x005d3fc0: sh $a0, 0xc($s0)
label_0x5d3fc4:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x005d3fc4: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x005d3fc8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x005d3fcc: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d3fd0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d3fd4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d4294;                           // 0x005d3fd8: bnez $v1, 0x5d4294
    /* nop */                                                   // 0x005d3fdc: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x005d3fe0: lb $v0, 1($s0)
    v0 = v0 + 1;                                                // 0x005d3fe4: addiu $v0, $v0, 1
    func_001adbe0();  // 1adbe0                                 // 0x005d3fe8: jal 0x1adbe0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d3fec: sb $v0, 1($s0)
    goto label_0x5d4294;                                        // 0x005d3ff0: b 0x5d4294
    /* nop */                                                   // 0x005d3ff4: nop 
label_0x5d3ff8:
    func_0066bcc0();  // 66bcc0                                 // 0x005d3ff8: jal 0x66bcc0
    /* nop */                                                   // 0x005d3ffc: nop 
    func_001b7a70();  // 1b7a70                                 // 0x005d4000: jal 0x1b7a70
    a0 = 0x62;                                                  // 0x005d4004: addiu $a0, $zero, 0x62
    if (v0 != 0) goto label_0x5d4038;                           // 0x005d4008: bnez $v0, 0x5d4038
    /* nop */                                                   // 0x005d400c: nop 
    a0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005d4010: lh $a0, -0x61bc($gp)
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005d4014: lh $v1, -0x61c0($gp)
    if (a0 == v1) goto label_0x5d4038;                          // 0x005d4018: beq $a0, $v1, 0x5d4038
    /* nop */                                                   // 0x005d401c: nop 
    func_005d3ce0();  // 5d3ce0                                 // 0x005d4020: jal 0x5d3ce0
    /* nop */                                                   // 0x005d4024: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d4028: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d402c: addiu $v1, $v1, 1
    goto label_0x5d4294;                                        // 0x005d4030: b 0x5d4294
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d4034: sb $v1, 1($s0)
label_0x5d4038:
    a0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005d4038: lh $a0, -0x61bc($gp)
label_0x5d403c:
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005d403c: lh $v1, -0x61c0($gp)
    if (a0 == v1) goto label_0x5d4058;                          // 0x005d4040: beq $a0, $v1, 0x5d4058
    /* nop */                                                   // 0x005d4044: nop 
    func_005c3ef0();  // 5c3ef0                                 // 0x005d4048: jal 0x5c3ef0
    /* nop */                                                   // 0x005d404c: nop 
    goto label_0x5d403c;                                        // 0x005d4050: b 0x5d403c
    a0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005d4054: lh $a0, -0x61bc($gp)
label_0x5d4058:
    *(uint8_t*)((s0) + 0x28) = 0;                               // 0x005d4058: sb $zero, 0x28($s0)
    v1 = 5;                                                     // 0x005d405c: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 0xd0) = 0;                               // 0x005d4060: sb $zero, 0xd0($s0)
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005d4064: lb $a0, 1($s0)
    a0 = a0 + 3;                                                // 0x005d4068: addiu $a0, $a0, 3
    *(uint8_t*)((s0) + 1) = a0;                                 // 0x005d406c: sb $a0, 1($s0)
    goto label_0x5d4294;                                        // 0x005d4070: b 0x5d4294
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d4074: sh $v1, 0xc($s0)
label_0x5d4078:
    func_001ae2f0();  // 1ae2f0                                 // 0x005d4078: jal 0x1ae2f0
    a0 = 0;                                                     // 0x005d407c: move $a0, $zero
    if (v0 == 0) goto label_0x5d4294;                           // 0x005d4080: beqz $v0, 0x5d4294
    /* nop */                                                   // 0x005d4084: nop 
    v1 = 1;                                                     // 0x005d4088: addiu $v1, $zero, 1
    at = 0x31 << 16;                                            // 0x005d408c: lui $at, 0x31
    g_003137dc = v1;  // Global at 0x003137dc                   // 0x005d4090: sb $v1, 0x37dc($at)
    a0 = g_0024af34;  // Global at 0x0024af34 (gp-0x61bc)       // 0x005d4094: lh $a0, -0x61bc($gp)
    v1 = g_0024af30;  // Global at 0x0024af30 (gp-0x61c0)       // 0x005d4098: lh $v1, -0x61c0($gp)
    if (a0 == v1) goto label_0x5d40bc;                          // 0x005d409c: beq $a0, $v1, 0x5d40bc
    /* nop */                                                   // 0x005d40a0: nop 
    func_005c3ef0();  // 5c3ef0                                 // 0x005d40a4: jal 0x5c3ef0
    /* nop */                                                   // 0x005d40a8: nop 
    func_005c2500();  // 5c2500                                 // 0x005d40ac: jal 0x5c2500
    /* nop */                                                   // 0x005d40b0: nop 
    func_0034d220();  // 34d220                                 // 0x005d40b4: jal 0x34d220
    /* nop */                                                   // 0x005d40b8: nop 
label_0x5d40bc:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d40bc: lb $v1, 1($s0)
    v1 = v1 + 1;                                                // 0x005d40c0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d40c4: sb $v1, 1($s0)
    goto label_0x5d4294;                                        // 0x005d40c8: b 0x5d4294
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d40cc: sb $zero, 2($s0)
label_0x5d40d0:
    func_0034da30();  // 34da30                                 // 0x005d40d0: jal 0x34da30
    /* nop */                                                   // 0x005d40d4: nop 
    if (v0 != 0) goto label_0x5d4118;                           // 0x005d40d8: bnez $v0, 0x5d4118
    /* nop */                                                   // 0x005d40dc: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d40e0: lb $v1, 1($s0)
    v0 = 0xa;                                                   // 0x005d40e4: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x005d40e8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d40ec: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d40f0: sh $v0, 0xc($s0)
    *(uint8_t*)((s0) + 0x28) = 0;                               // 0x005d40f4: sb $zero, 0x28($s0)
    func_0034d560();  // 34d560                                 // 0x005d40f8: jal 0x34d560
    *(uint8_t*)((s0) + 0xd0) = 0;                               // 0x005d40fc: sb $zero, 0xd0($s0)
    func_001adbe0();  // 1adbe0                                 // 0x005d4100: jal 0x1adbe0
    /* nop */                                                   // 0x005d4104: nop 
    func_001b4550();  // 1b4550                                 // 0x005d4108: jal 0x1b4550
    /* nop */                                                   // 0x005d410c: nop 
    goto label_0x5d4294;                                        // 0x005d4110: b 0x5d4294
    /* nop */                                                   // 0x005d4114: nop 
label_0x5d4118:
    v0 = *(int8_t*)((s0) + 2);                                  // 0x005d4118: lb $v0, 2($s0)
    if (v0 != 0) goto label_0x5d414c;                           // 0x005d411c: bnez $v0, 0x5d414c
    /* nop */                                                   // 0x005d4120: nop 
    func_0034d9d0();  // 34d9d0                                 // 0x005d4124: jal 0x34d9d0
    /* nop */                                                   // 0x005d4128: nop 
    v1 = 2;                                                     // 0x005d412c: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5d4148;                          // 0x005d4130: bne $v0, $v1, 0x5d4148
    /* nop */                                                   // 0x005d4134: nop 
    func_001ae380();  // 1ae380                                 // 0x005d4138: jal 0x1ae380
    a0 = 0;                                                     // 0x005d413c: move $a0, $zero
    v0 = 1;                                                     // 0x005d4140: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005d4144: sb $v0, 2($s0)
label_0x5d4148:
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005d4148: sh $zero, 0xc($s0)
label_0x5d414c:
    func_005c2560();  // 5c2560                                 // 0x005d414c: jal 0x5c2560
    /* nop */                                                   // 0x005d4150: nop 
    func_001afb40();  // 1afb40                                 // 0x005d4154: jal 0x1afb40
    /* nop */                                                   // 0x005d4158: nop 
    a1 = 1;                                                     // 0x005d415c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5d41f0;                          // 0x005d4160: bne $v0, $a1, 0x5d41f0
    /* nop */                                                   // 0x005d4164: nop 
    t0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005d4168: lw $t0, -0x6124($gp)
    a3 = 0;                                                     // 0x005d416c: move $a3, $zero
    goto label_0x5d4194;                                        // 0x005d4170: b 0x5d4194
    a2 = 0;                                                     // 0x005d4174: move $a2, $zero
label_0x5d4178:
    a0 = *(uint8_t*)((s0) + 0xcf);                              // 0x005d4178: lbu $a0, 0xcf($s0)
    v1 = a1 << a2;                                              // 0x005d417c: sllv $v1, $a1, $a2
    v1 = a0 & v1;                                               // 0x005d4180: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x5d4190;                           // 0x005d4184: beqz $v1, 0x5d4190
    /* nop */                                                   // 0x005d4188: nop 
    a3 = a3 + 1;                                                // 0x005d418c: addiu $a3, $a3, 1
label_0x5d4190:
    a2 = a2 + 1;                                                // 0x005d4190: addiu $a2, $a2, 1
label_0x5d4194:
    v1 = ((unsigned)a2 < (unsigned)t0) ? 1 : 0;                 // 0x005d4194: sltu $v1, $a2, $t0
    if (v1 != 0) goto label_0x5d4178;                           // 0x005d4198: bnez $v1, 0x5d4178
    /* nop */                                                   // 0x005d419c: nop 
    if (a3 != t0) goto label_0x5d4208;                          // 0x005d41a0: bne $a3, $t0, 0x5d4208
    /* nop */                                                   // 0x005d41a4: nop 
label_0x5d41a8:
    func_0034d560();  // 34d560                                 // 0x005d41a8: jal 0x34d560
    /* nop */                                                   // 0x005d41ac: nop 
    func_001adbe0();  // 1adbe0                                 // 0x005d41b0: jal 0x1adbe0
    /* nop */                                                   // 0x005d41b4: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x005d41b8: lb $v1, 1($s0)
    v0 = 0xa;                                                   // 0x005d41bc: addiu $v0, $zero, 0xa
    v1 = v1 + 1;                                                // 0x005d41c0: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d41c4: sb $v1, 1($s0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005d41c8: sh $v0, 0xc($s0)
    *(uint8_t*)((s0) + 0x28) = 0;                               // 0x005d41cc: sb $zero, 0x28($s0)
    func_0034d560();  // 34d560                                 // 0x005d41d0: jal 0x34d560
    *(uint8_t*)((s0) + 0xd0) = 0;                               // 0x005d41d4: sb $zero, 0xd0($s0)
    func_001adbe0();  // 1adbe0                                 // 0x005d41d8: jal 0x1adbe0
    /* nop */                                                   // 0x005d41dc: nop 
    func_001b4550();  // 1b4550                                 // 0x005d41e0: jal 0x1b4550
    /* nop */                                                   // 0x005d41e4: nop 
    goto label_0x5d4294;                                        // 0x005d41e8: b 0x5d4294
    /* nop */                                                   // 0x005d41ec: nop 
label_0x5d41f0:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d41f0: lh $v1, 0xc($s0)
    if (v1 == 0) goto label_0x5d4208;                           // 0x005d41f4: beqz $v1, 0x5d4208
    /* nop */                                                   // 0x005d41f8: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x005d41fc: lb $v1, 2($s0)
    if (v1 != 0) goto label_0x5d41a8;                           // 0x005d4200: bnez $v1, 0x5d41a8
    /* nop */                                                   // 0x005d4204: nop 
label_0x5d4208:
    at = 0x31 << 16;                                            // 0x005d4208: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005d420c: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005d4210: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5d4294;                           // 0x005d4214: beqz $v1, 0x5d4294
    /* nop */                                                   // 0x005d4218: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x005d421c: lb $v1, 2($s0)
    if (v1 == 0) goto label_0x5d4294;                           // 0x005d4220: beqz $v1, 0x5d4294
    /* nop */                                                   // 0x005d4224: nop 
    func_001afb40();  // 1afb40                                 // 0x005d4228: jal 0x1afb40
    /* nop */                                                   // 0x005d422c: nop 
    v1 = 1;                                                     // 0x005d4230: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5d4250;                          // 0x005d4234: bne $v0, $v1, 0x5d4250
    v1 = 5;                                                     // 0x005d4238: addiu $v1, $zero, 5
    func_00660fd0();  // 660fd0                                 // 0x005d423c: jal 0x660fd0
    a0 = 2;                                                     // 0x005d4240: addiu $a0, $zero, 2
    goto label_0x5d4294;                                        // 0x005d4244: b 0x5d4294
    /* nop */                                                   // 0x005d4248: nop 
    v1 = 5;                                                     // 0x005d424c: addiu $v1, $zero, 5
label_0x5d4250:
    goto label_0x5d4294;                                        // 0x005d4250: b 0x5d4294
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d4254: sh $v1, 0xc($s0)
label_0x5d4258:
    func_001bb9e0();  // 1bb9e0                                 // 0x005d4258: jal 0x1bb9e0
    a0 = 6;                                                     // 0x005d425c: addiu $a0, $zero, 6
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d4260: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x005d4264: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d4268: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d426c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d4270: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5d4294;                           // 0x005d4274: bnez $v1, 0x5d4294
    /* nop */                                                   // 0x005d4278: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005d427c: jal 0x1bbab0
    /* nop */                                                   // 0x005d4280: nop 
    func_005d42b0();  // 5d42b0                                 // 0x005d4284: jal 0x5d42b0
    /* nop */                                                   // 0x005d4288: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005d428c: jal 0x5cfa60
    a0 = 1;                                                     // 0x005d4290: addiu $a0, $zero, 1
label_0x5d4294:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d4294: ld $ra, 0x10($sp)
label_0x5d4298:
    s0 = *(vec128_t*)(sp);                                      // 0x005d4298: lq $s0, 0($sp)
    return;                                                     // 0x005d429c: jr $ra
    sp = sp + 0x120;                                            // 0x005d42a0: addiu $sp, $sp, 0x120
}