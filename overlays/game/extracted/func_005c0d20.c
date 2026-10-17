void func_005c0d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c0d20: addiu $sp, $sp, -0x60
    at = 0x36 << 16;                                            // 0x005c0d24: lui $at, 0x36
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c0d28: sd $ra, 0x50($sp)
    v0 = 1;                                                     // 0x005c0d2c: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c0d30: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c0d34: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c0d38: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c0d3c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c0d40: sq $s0, 0($sp)
    v1 = g_0036180f;  // Global at 0x0036180f                   // 0x005c0d44: lbu $v1, 0x180f($at)
    if (v1 != v0) goto label_0x5c0d60;                          // 0x005c0d48: bne $v1, $v0, 0x5c0d60
    a0 = 0;                                                     // 0x005c0d4c: move $a0, $zero
    func_005c1780();  // 5c1780                                 // 0x005c0d50: jal 0x5c1780
    /* nop */                                                   // 0x005c0d54: nop 
    goto label_0x5c0f60;                                        // 0x005c0d58: b 0x5c0f60
    v0 = 0;                                                     // 0x005c0d5c: move $v0, $zero
label_0x5c0d60:
    func_005c1660();  // 5c1660                                 // 0x005c0d60: jal 0x5c1660
    /* nop */                                                   // 0x005c0d64: nop 
    if (v0 == 0) goto label_0x5c0d78;                           // 0x005c0d68: beqz $v0, 0x5c0d78
    /* nop */                                                   // 0x005c0d6c: nop 
    goto label_0x5c0f60;                                        // 0x005c0d70: b 0x5c0f60
    v0 = 1;                                                     // 0x005c0d74: addiu $v0, $zero, 1
label_0x5c0d78:
    func_00596be0();  // 596be0                                 // 0x005c0d78: jal 0x596be0
    /* nop */                                                   // 0x005c0d7c: nop 
    func_0068f1a0();  // 68f1a0                                 // 0x005c0d80: jal 0x68f1a0
    /* nop */                                                   // 0x005c0d84: nop 
    func_00596fe0();  // 596fe0                                 // 0x005c0d88: jal 0x596fe0
    /* nop */                                                   // 0x005c0d8c: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005c0d90: jal 0x1bb2c0
    a0 = 0xff00 << 16;                                          // 0x005c0d94: lui $a0, 0xff00
    func_00652cb0();  // 652cb0                                 // 0x005c0d98: jal 0x652cb0
    /* nop */                                                   // 0x005c0d9c: nop 
    at = 0x36 << 16;                                            // 0x005c0da0: lui $at, 0x36
    v1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x005c0da4: lh $v1, -0x6348($gp)
    a2 = g_00361808;  // Global at 0x00361808                   // 0x005c0da8: lbu $a2, 0x1808($at)
    v0 = 1;                                                     // 0x005c0dac: addiu $v0, $zero, 1
    at = 0x36 << 16;                                            // 0x005c0db0: lui $at, 0x36
    a1 = g_00361809;  // Global at 0x00361809                   // 0x005c0db4: lbu $a1, 0x1809($at)
    at = 0x36 << 16;                                            // 0x005c0db8: lui $at, 0x36
    a0 = g_0036180a;  // Global at 0x0036180a                   // 0x005c0dbc: lbu $a0, 0x180a($at)
    at = 0x31 << 16;                                            // 0x005c0dc0: lui $at, 0x31
    g_003137ba = a2;  // Global at 0x003137ba                   // 0x005c0dc4: sh $a2, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005c0dc8: lui $at, 0x31
    g_003137bc = a1;  // Global at 0x003137bc                   // 0x005c0dcc: sh $a1, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005c0dd0: lui $at, 0x31
    if (v1 != v0) goto label_0x5c0de4;                          // 0x005c0dd4: bne $v1, $v0, 0x5c0de4
    g_003137be = a0;  // Global at 0x003137be                   // 0x005c0dd8: sh $a0, 0x37be($at)
    func_005bf8f0();  // 5bf8f0                                 // 0x005c0ddc: jal 0x5bf8f0
    /* nop */                                                   // 0x005c0de0: nop 
label_0x5c0de4:
    at = 0x36 << 16;                                            // 0x005c0de4: lui $at, 0x36
    a0 = g_00361808;  // Global at 0x00361808                   // 0x005c0de8: lbu $a0, 0x1808($at)
    at = 0x36 << 16;                                            // 0x005c0dec: lui $at, 0x36
    a1 = g_00361809;  // Global at 0x00361809                   // 0x005c0df0: lbu $a1, 0x1809($at)
    at = 0x36 << 16;                                            // 0x005c0df4: lui $at, 0x36
    func_005bf970();  // 5bf970                                 // 0x005c0df8: jal 0x5bf970
    a2 = g_0036180a;  // Global at 0x0036180a                   // 0x005c0dfc: lbu $a2, 0x180a($at)
    func_005c4160();  // 5c4160                                 // 0x005c0e00: jal 0x5c4160
    /* nop */                                                   // 0x005c0e04: nop 
    func_001dba30();  // 1dba30                                 // 0x005c0e08: jal 0x1dba30
    /* nop */                                                   // 0x005c0e0c: nop 
    func_005a88f0();  // 5a88f0                                 // 0x005c0e10: jal 0x5a88f0
    /* nop */                                                   // 0x005c0e14: nop 
    func_005467f0();  // 5467f0                                 // 0x005c0e18: jal 0x5467f0
    /* nop */                                                   // 0x005c0e1c: nop 
    at = 0x31 << 16;                                            // 0x005c0e20: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005c0e24: lhu $a0, 0x37ba($at)
    at = 0x36 << 16;                                            // 0x005c0e28: lui $at, 0x36
    a1 = g_00361810;  // Global at 0x00361810                   // 0x005c0e2c: lbu $a1, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c0e30: lui $at, 0x36
    a2 = g_00361811;  // Global at 0x00361811                   // 0x005c0e34: lbu $a2, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c0e38: lui $at, 0x36
    func_001d8b10();  // 1d8b10                                 // 0x005c0e3c: jal 0x1d8b10
    a3 = g_00361812;  // Global at 0x00361812                   // 0x005c0e40: lbu $a3, 0x1812($at)
    at = 0x36 << 16;                                            // 0x005c0e44: lui $at, 0x36
    s0 = g_00361914;  // Global at 0x00361914                   // 0x005c0e48: lw $s0, 0x1914($at)
    goto label_0x5c0e9c;                                        // 0x005c0e4c: b 0x5c0e9c
    s1 = 0;                                                     // 0x005c0e50: move $s1, $zero
label_0x5c0e54:
    a1 = *(uint16_t*)((s0) + 0x1180);                           // 0x005c0e54: lhu $a1, 0x1180($s0)
    func_001d9440();  // 1d9440                                 // 0x005c0e58: jal 0x1d9440
    a0 = s1 & 0xff;                                             // 0x005c0e5c: andi $a0, $s1, 0xff
    a2 = *(uint16_t*)((s0) + 0x1180);                           // 0x005c0e60: lhu $a2, 0x1180($s0)
    a1 = s1 & 0xff;                                             // 0x005c0e64: andi $a1, $s1, 0xff
    func_001d81c0();  // 1d81c0                                 // 0x005c0e68: jal 0x1d81c0
    a0 = s0;                                                    // 0x005c0e6c: move $a0, $s0
    a0 = 0;                                                     // 0x005c0e70: move $a0, $zero
    v1 = 1;                                                     // 0x005c0e74: addiu $v1, $zero, 1
label_0x5c0e78:
    v0 = s0 + a0;                                               // 0x005c0e78: addu $v0, $s0, $a0
    *(uint8_t*)((v0) + 8) = v1;                                 // 0x005c0e7c: sb $v1, 8($v0)
    a0 = a0 + 1;                                                // 0x005c0e80: addiu $a0, $a0, 1
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x005c0e84: slti $v0, $a0, 8
    /* nop */                                                   // 0x005c0e88: nop 
    if (v0 != 0) goto label_0x5c0e78;                           // 0x005c0e8c: bnez $v0, 0x5c0e78
    /* nop */                                                   // 0x005c0e90: nop 
    s1 = s1 + 1;                                                // 0x005c0e94: addiu $s1, $s1, 1
    s0 = s0 + 0x11a0;                                           // 0x005c0e98: addiu $s0, $s0, 0x11a0
label_0x5c0e9c:
    at = 0x36 << 16;                                            // 0x005c0e9c: lui $at, 0x36
    v0 = g_003617f8;  // Global at 0x003617f8                   // 0x005c0ea0: lh $v0, 0x17f8($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c0ea4: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c0e54;                           // 0x005c0ea8: bnez $v0, 0x5c0e54
    at = 0x31 << 16;                                            // 0x005c0eac: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005c0eb0: lhu $a0, 0x37ba($at)
    at = 0x36 << 16;                                            // 0x005c0eb4: lui $at, 0x36
    a1 = g_00361810;  // Global at 0x00361810                   // 0x005c0eb8: lbu $a1, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c0ebc: lui $at, 0x36
    a2 = g_00361811;  // Global at 0x00361811                   // 0x005c0ec0: lbu $a2, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c0ec4: lui $at, 0x36
    func_001d8c50();  // 1d8c50                                 // 0x005c0ec8: jal 0x1d8c50
    a3 = g_00361812;  // Global at 0x00361812                   // 0x005c0ecc: lbu $a3, 0x1812($at)
    s0 = 0;                                                     // 0x005c0ed0: move $s0, $zero
    v0 = s0 << 3;                                               // 0x005c0ed4: sll $v0, $s0, 3
label_0x5c0ed8:
    s1 = 0;                                                     // 0x005c0ed8: move $s1, $zero
    a0 = v0 - s0;                                               // 0x005c0edc: subu $a0, $v0, $s0
    v1 = a0 << 2;                                               // 0x005c0ee0: sll $v1, $a0, 2
    v0 = 0x36 << 16;                                            // 0x005c0ee4: lui $v0, 0x36
    v1 = a0 + v1;                                               // 0x005c0ee8: addu $v1, $a0, $v1
    v0 = 0x003617e0;  // v0 + 0x17e0                            // 0x005c0eec: addiu $v0, $v0, 0x17e0
    v1 = v1 << 2;                                               // 0x005c0ef0: sll $v1, $v1, 2
    s4 = v0 + v1;                                               // 0x005c0ef4: addu $s4, $v0, $v1
    s3 = s4 + 0x13c;                                            // 0x005c0ef8: addiu $s3, $s4, 0x13c
    goto label_0x5c0f24;                                        // 0x005c0efc: b 0x5c0f24
    s2 = s4 + 0x140;                                            // 0x005c0f00: addiu $s2, $s4, 0x140
label_0x5c0f04:
    at = 0x36 << 16;                                            // 0x005c0f04: lui $at, 0x36
    v0 = s4 + v0;                                               // 0x005c0f08: addu $v0, $s4, $v0
    a0 = *(int32_t*)(s3);                                       // 0x005c0f0c: lw $a0, 0($s3)
    a2 = *(uint16_t*)((v0) + 0x144);                            // 0x005c0f10: lhu $a2, 0x144($v0)
    a3 = *(uint16_t*)((v0) + 0x184);                            // 0x005c0f14: lhu $a3, 0x184($v0)
    func_00652d30();  // 652d30                                 // 0x005c0f18: jal 0x652d30
    a1 = g_00361810;  // Global at 0x00361810                   // 0x005c0f1c: lbu $a1, 0x1810($at)
    s1 = s1 + 1;                                                // 0x005c0f20: addiu $s1, $s1, 1
label_0x5c0f24:
    v0 = *(int32_t*)(s2);                                       // 0x005c0f24: lw $v0, 0($s2)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005c0f28: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5c0f04;                           // 0x005c0f2c: bnez $v0, 0x5c0f04
    v0 = s1 << 2;                                               // 0x005c0f30: sll $v0, $s1, 2
    s0 = s0 + 1;                                                // 0x005c0f34: addiu $s0, $s0, 1
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x005c0f38: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x5c0ed8;                           // 0x005c0f3c: bnez $v0, 0x5c0ed8
    v0 = s0 << 3;                                               // 0x005c0f40: sll $v0, $s0, 3
    func_001d9400();  // 1d9400                                 // 0x005c0f44: jal 0x1d9400
    /* nop */                                                   // 0x005c0f48: nop 
    func_001d7ff0();  // 1d7ff0                                 // 0x005c0f4c: jal 0x1d7ff0
    /* nop */                                                   // 0x005c0f50: nop 
    func_001db220();  // 1db220                                 // 0x005c0f54: jal 0x1db220
    a0 = 0;                                                     // 0x005c0f58: move $a0, $zero
    v0 = 0;                                                     // 0x005c0f5c: move $v0, $zero
label_0x5c0f60:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c0f60: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c0f64: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c0f68: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c0f6c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c0f70: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c0f74: lq $s0, 0($sp)
    return;                                                     // 0x005c0f78: jr $ra
    sp = sp + 0x60;                                             // 0x005c0f7c: addiu $sp, $sp, 0x60
}