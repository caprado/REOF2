void func_00603c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00603c10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00603c14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00603c18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00603c1c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xcc0);                             // 0x00603c20: lbu $v0, 0xcc0($a0)
    if (v0 != 0) goto label_0x603c80;                           // 0x00603c24: bnez $v0, 0x603c80
    s0 = a0;                                                    // 0x00603c28: move $s0, $a0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00603c2c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00603c30: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00603c34: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00603c38: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x00603c3c: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00603c40: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00603c44: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00603c48: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00603c4c: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00603c50: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603c54: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00603c58: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00603c5c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00603c60: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00603c64: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00603c68: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00603c6c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00603c70: jal 0x55efb0
    a0 = s0;                                                    // 0x00603c74: move $a0, $s0
    goto label_0x603eb0;                                        // 0x00603c78: b 0x603eb0
    v0 = 1;                                                     // 0x00603c7c: addiu $v0, $zero, 1
label_0x603c80:
    v0 = *(uint8_t*)((s0) + 0xb4c);                             // 0x00603c80: lbu $v0, 0xb4c($s0)
    if (v0 == 0) goto label_0x603ca0;                           // 0x00603c84: beqz $v0, 0x603ca0
    /* nop */                                                   // 0x00603c88: nop 
    v1 = *(uint8_t*)((s0) + 0xb4d);                             // 0x00603c8c: lbu $v1, 0xb4d($s0)
    v0 = *(uint8_t*)((s0) + 0xdab);                             // 0x00603c90: lbu $v0, 0xdab($s0)
    if (v1 == v0) goto label_0x603ca0;                          // 0x00603c94: beq $v1, $v0, 0x603ca0
    /* nop */                                                   // 0x00603c98: nop 
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x00603c9c: sb $zero, 0xb4c($s0)
label_0x603ca0:
    a0 = *(uint8_t*)((s0) + 0xb4c);                             // 0x00603ca0: lbu $a0, 0xb4c($s0)
    v0 = 2;                                                     // 0x00603ca4: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x603ce8;                          // 0x00603ca8: beq $a0, $v0, 0x603ce8
    v1 = 1;                                                     // 0x00603cac: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x603cc0;                          // 0x00603cb0: beq $a0, $v1, 0x603cc0
    /* nop */                                                   // 0x00603cb4: nop 
    goto label_0x603df0;                                        // 0x00603cb8: b 0x603df0
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00603cbc: lh $v0, 0xc($s0)
label_0x603cc0:
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x00603cc0: sb $zero, 0xb4c($s0)
    v0 = 0xaf;                                                  // 0x00603cc4: addiu $v0, $zero, 0xaf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00603cc8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00603ccc: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00603cd0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00603cd4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00603cd8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603cdc: sb $zero, 0xb($s0)
    goto label_0x603eb0;                                        // 0x00603ce0: b 0x603eb0
    v0 = 1;                                                     // 0x00603ce4: addiu $v0, $zero, 1
label_0x603ce8:
    *(uint8_t*)((s0) + 0xb4c) = 0;                              // 0x00603ce8: sb $zero, 0xb4c($s0)
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00603cec: lbu $a0, 0xcc0($s0)
    func_0068b920();  // 68b920                                 // 0x00603cf0: jal 0x68b920
    a1 = s0;                                                    // 0x00603cf4: move $a1, $s0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00603cf8: lw $v1, 0xbb8($s0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00603cfc: dsll32 $a0, $v0, 0x18
    v0 = 0x2000 << 16;                                          // 0x00603d00: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00603d04: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x603d1c;                           // 0x00603d08: beqz $v0, 0x603d1c
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00603d0c: dsra32 $a0, $a0, 0x18
    t0 = 0x75 << 16;                                            // 0x00603d10: lui $t0, 0x75
    goto label_0x603d24;                                        // 0x00603d14: b 0x603d24
    t0 = 0x00752b48;  // t0 + 0x2b48                            // 0x00603d18: addiu $t0, $t0, 0x2b48
label_0x603d1c:
    t0 = 0x75 << 16;                                            // 0x00603d1c: lui $t0, 0x75
    t0 = 0x00752b58;  // t0 + 0x2b58                            // 0x00603d20: addiu $t0, $t0, 0x2b58
label_0x603d24:
    at = 0x49 << 16;                                            // 0x00603d24: lui $at, 0x49
    s1 = (int64_t)a0 << 0x38;                                   // 0x00603d28: dsll32 $s1, $a0, 0x18
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00603d2c: lbu $a2, 3($s0)
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00603d30: dsra32 $s1, $s1, 0x18
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x00603d34: lw $a1, 0x12b8($at)
    a0 = 0x75 << 16;                                            // 0x00603d38: lui $a0, 0x75
    a0 = 0x00752b60;  // a0 + 0x2b60                            // 0x00603d3c: addiu $a0, $a0, 0x2b60
    func_00108ed8();  // 108ed8                                 // 0x00603d40: jal 0x108ed8
    a3 = s1;                                                    // 0x00603d44: move $a3, $s1
    at = ((unsigned)s1 < (unsigned)7) ? 1 : 0;                  // 0x00603d48: sltiu $at, $s1, 7
    if (at == 0) goto label_0x603d6c;                           // 0x00603d4c: beqz $at, 0x603d6c
    v1 = 0x75 << 16;                                            // 0x00603d50: lui $v1, 0x75
    v0 = s1 << 2;                                               // 0x00603d54: sll $v0, $s1, 2
    v1 = 0x00752be0;  // v1 + 0x2be0                            // 0x00603d58: addiu $v1, $v1, 0x2be0
    v0 = v0 + v1;                                               // 0x00603d5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00603d60: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00603d64: jr $v0
    /* nop */                                                   // 0x00603d68: nop 
label_0x603d6c:
    *(uint8_t*)((s0) + 0xbd1) = 0;                              // 0x00603d6c: sb $zero, 0xbd1($s0)
    v1 = -2;                                                    // 0x00603d70: addiu $v1, $zero, -2
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00603d74: sb $zero, 0x54b($s0)
    v0 = 1;                                                     // 0x00603d78: addiu $v0, $zero, 1
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00603d7c: lh $a1, 0x544($s0)
    a0 = s0;                                                    // 0x00603d80: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00603d84: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00603d88: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00603d8c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00603d90: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00603d94: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00603d98: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603d9c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00603da0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00603da4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00603da8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00603dac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00603db0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00603db4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00603db8: jal 0x55efb0
    a0 = s0;                                                    // 0x00603dbc: move $a0, $s0
    goto label_0x603eb0;                                        // 0x00603dc0: b 0x603eb0
    v0 = 1;                                                     // 0x00603dc4: addiu $v0, $zero, 1
label_0x603dc8:
    v1 = 1;                                                     // 0x00603dc8: addiu $v1, $zero, 1
    v0 = 0xaf;                                                  // 0x00603dcc: addiu $v0, $zero, 0xaf
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00603dd0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00603dd4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00603dd8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00603ddc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00603de0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603de4: sb $zero, 0xb($s0)
    goto label_0x603eb0;                                        // 0x00603de8: b 0x603eb0
    v0 = 1;                                                     // 0x00603dec: addiu $v0, $zero, 1
label_0x603df0:
    if (v0 == 0) goto label_0x603e04;                           // 0x00603df0: beqz $v0, 0x603e04
    /* nop */                                                   // 0x00603df4: nop 
    v0 = v0 + -1;                                               // 0x00603df8: addiu $v0, $v0, -1
    goto label_0x603eac;                                        // 0x00603dfc: b 0x603eac
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00603e00: sh $v0, 0xc($s0)
label_0x603e04:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00603e04: lw $v1, 0xbb8($s0)
    v0 = 0x2000 << 16;                                          // 0x00603e08: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00603e0c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x603e24;                           // 0x00603e10: beqz $v0, 0x603e24
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x00603e14: lbu $a2, 3($s0)
    a3 = 0x75 << 16;                                            // 0x00603e18: lui $a3, 0x75
    goto label_0x603e2c;                                        // 0x00603e1c: b 0x603e2c
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x00603e20: addiu $a3, $a3, 0x2b48
label_0x603e24:
    a3 = 0x75 << 16;                                            // 0x00603e24: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x00603e28: addiu $a3, $a3, 0x2b58
label_0x603e2c:
    at = 0x49 << 16;                                            // 0x00603e2c: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x00603e30: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x00603e34: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x00603e38: jal 0x108ed8
    a0 = 0x00752ba0;  // a0 + 0x2ba0                            // 0x00603e3c: addiu $a0, $a0, 0x2ba0
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x00603e40: lbu $a2, 0xcc0($s0)
    a0 = s0;                                                    // 0x00603e44: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x00603e48: jal 0x65f360
    a1 = 4;                                                     // 0x00603e4c: addiu $a1, $zero, 4
    *(uint8_t*)((s0) + 0xbd1) = 0;                              // 0x00603e50: sb $zero, 0xbd1($s0)
    v1 = -2;                                                    // 0x00603e54: addiu $v1, $zero, -2
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00603e58: sb $zero, 0x54b($s0)
    v0 = 1;                                                     // 0x00603e5c: addiu $v0, $zero, 1
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00603e60: lh $a1, 0x544($s0)
    a0 = s0;                                                    // 0x00603e64: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00603e68: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00603e6c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00603e70: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00603e74: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00603e78: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00603e7c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00603e80: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00603e84: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00603e88: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00603e8c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00603e90: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00603e94: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00603e98: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00603e9c: jal 0x55efb0
    a0 = s0;                                                    // 0x00603ea0: move $a0, $s0
    goto label_0x603eb0;                                        // 0x00603ea4: b 0x603eb0
    v0 = 1;                                                     // 0x00603ea8: addiu $v0, $zero, 1
label_0x603eac:
    v0 = 0;                                                     // 0x00603eac: move $v0, $zero
label_0x603eb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00603eb0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00603eb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00603eb8: lq $s0, 0($sp)
    return;                                                     // 0x00603ebc: jr $ra
    sp = sp + 0x30;                                             // 0x00603ec0: addiu $sp, $sp, 0x30
}