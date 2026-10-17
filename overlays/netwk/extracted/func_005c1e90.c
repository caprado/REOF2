void func_005c1e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c1e90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c1e94: sd $ra, 0($sp)
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1e98: lw $v1, -0x5c20($gp)
    v1 = *(int8_t*)((v1) + 0x4a);                               // 0x005c1e9c: lb $v1, 0x4a($v1)
    at = ((unsigned)v1 < (unsigned)0x12) ? 1 : 0;               // 0x005c1ea0: sltiu $at, $v1, 0x12
    if (at == 0) goto label_0x5c2800;                           // 0x005c1ea4: beqz $at, 0x5c2800
    /* nop */                                                   // 0x005c1ea8: nop 
    a0 = 0x60 << 16;                                            // 0x005c1eac: lui $a0, 0x60
    v1 = v1 << 2;                                               // 0x005c1eb0: sll $v1, $v1, 2
    a0 = 0x005fc480;  // a0 + -0x3b80                           // 0x005c1eb4: addiu $a0, $a0, -0x3b80
    v1 = v1 + a0;                                               // 0x005c1eb8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c1ebc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c1ec0: jr $v1
    /* nop */                                                   // 0x005c1ec4: nop 
    a0 = 5;                                                     // 0x005c1ec8: addiu $a0, $zero, 5
    a1 = 0;                                                     // 0x005c1ecc: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c1ed0: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c1ed4: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1ed8: lw $v0, -0x5c20($gp)
    v0 = *(int8_t*)((v0) + 0x24);                               // 0x005c1edc: lb $v0, 0x24($v0)
    at = (v0 < 3) ? 1 : 0;                                      // 0x005c1ee0: slti $at, $v0, 3
    if (at != 0) goto label_0x5c1efc;                           // 0x005c1ee4: bnez $at, 0x5c1efc
    /* nop */                                                   // 0x005c1ee8: nop 
    a0 = 0x1f;                                                  // 0x005c1eec: addiu $a0, $zero, 0x1f
    a1 = 0;                                                     // 0x005c1ef0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c1ef4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c1ef8: move $a2, $zero
label_0x5c1efc:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1efc: lw $v0, -0x5c20($gp)
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x005c1f00: lb $v1, 0x10($v0)
    at = (v1 < 2) ? 1 : 0;                                      // 0x005c1f04: slti $at, $v1, 2
    if (at == 0) goto label_0x5c1f40;                           // 0x005c1f08: beqz $at, 0x5c1f40
    /* nop */                                                   // 0x005c1f0c: nop 
    v0 = v1 << 1;                                               // 0x005c1f10: sll $v0, $v1, 1
    a0 = 7;                                                     // 0x005c1f14: addiu $a0, $zero, 7
    v0 = v0 + v1;                                               // 0x005c1f18: addu $v0, $v0, $v1
    a1 = 0;                                                     // 0x005c1f1c: move $a1, $zero
    v0 = v0 << 2;                                               // 0x005c1f20: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005c1f24: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005c1f28: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c1f2c: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c1f30: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c1f34: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e4;                                        // 0x005c1f38: b 0x5c27e4
    a0 = 4;                                                     // 0x005c1f3c: addiu $a0, $zero, 4
label_0x5c1f40:
    v1 = *(int8_t*)((v0) + 0x13);                               // 0x005c1f40: lb $v1, 0x13($v0)
    a0 = 7;                                                     // 0x005c1f44: addiu $a0, $zero, 7
    a1 = 0;                                                     // 0x005c1f48: move $a1, $zero
    v0 = *(int8_t*)((v0) + 0x14);                               // 0x005c1f4c: lb $v0, 0x14($v0)
    v1 = v1 - v0;                                               // 0x005c1f50: subu $v1, $v1, $v0
    v0 = v1 << 1;                                               // 0x005c1f54: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005c1f58: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c1f5c: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x005c1f60: addu $v0, $v0, $v1
    v0 = v0 << 1;                                               // 0x005c1f64: sll $v0, $v0, 1
    v0 = v0 + 0x3f;                                             // 0x005c1f68: addiu $v0, $v0, 0x3f
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c1f6c: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c1f70: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c1f74: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c1f78: b 0x5c27e0
    /* nop */                                                   // 0x005c1f7c: nop 
    a0 = 0x21;                                                  // 0x005c1f80: addiu $a0, $zero, 0x21
    a1 = 0;                                                     // 0x005c1f84: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c1f88: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c1f8c: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1f90: lw $v0, -0x5c20($gp)
    a0 = 8;                                                     // 0x005c1f94: addiu $a0, $zero, 8
    a1 = 0;                                                     // 0x005c1f98: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x10);                               // 0x005c1f9c: lb $v1, 0x10($v0)
    v0 = v1 << 2;                                               // 0x005c1fa0: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005c1fa4: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c1fa8: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c1fac: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c1fb0: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c1fb4: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c1fb8: b 0x5c27e0
    /* nop */                                                   // 0x005c1fbc: nop 
    a0 = 0xa;                                                   // 0x005c1fc0: addiu $a0, $zero, 0xa
    a1 = 0;                                                     // 0x005c1fc4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c1fc8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c1fcc: move $a2, $zero
    a0 = 0xb;                                                   // 0x005c1fd0: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c1fd4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c1fd8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c1fdc: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c1fe0: lw $v0, -0x5c20($gp)
    a0 = 9;                                                     // 0x005c1fe4: addiu $a0, $zero, 9
    a1 = 0;                                                     // 0x005c1fe8: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x11);                               // 0x005c1fec: lb $v1, 0x11($v0)
    v0 = v1 << 3;                                               // 0x005c1ff0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c1ff4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c1ff8: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c1ffc: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2000: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2004: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2008: b 0x5c27e0
    /* nop */                                                   // 0x005c200c: nop 
    a0 = 0xb;                                                   // 0x005c2010: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2014: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2018: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c201c: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2020: lw $v0, -0x5c20($gp)
    v0 = *(uint8_t*)((v0) + 0x27);                              // 0x005c2024: lbu $v0, 0x27($v0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x005c2028: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x5c2054;                           // 0x005c202c: bnez $v0, 0x5c2054
    /* nop */                                                   // 0x005c2030: nop 
    a0 = 0xe;                                                   // 0x005c2034: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x005c2038: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c203c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2040: move $a2, $zero
    a0 = 0xf;                                                   // 0x005c2044: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x005c2048: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c204c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2050: move $a2, $zero
label_0x5c2054:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2054: lw $v0, -0x5c20($gp)
    a0 = 0x12;                                                  // 0x005c2058: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c205c: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x12);                               // 0x005c2060: lb $v1, 0x12($v0)
    v0 = *(int8_t*)((v0) + 0x1d);                               // 0x005c2064: lb $v0, 0x1d($v0)
    v1 = v1 - v0;                                               // 0x005c2068: subu $v1, $v1, $v0
    v0 = v1 << 3;                                               // 0x005c206c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2070: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c2074: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2078: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c207c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2080: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2084: b 0x5c27e0
    /* nop */                                                   // 0x005c2088: nop 
    a0 = 0xb;                                                   // 0x005c208c: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2090: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2094: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2098: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c209c: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c20a0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c20a4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c20a8: move $a2, $zero
    a0 = 0xe;                                                   // 0x005c20ac: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x005c20b0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c20b4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c20b8: move $a2, $zero
    a0 = 0xf;                                                   // 0x005c20bc: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x005c20c0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c20c4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c20c8: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c20cc: lw $v0, -0x5c20($gp)
    v1 = *(uint8_t*)((v0) + 0x4b8);                             // 0x005c20d0: lbu $v1, 0x4b8($v0)
    v0 = *(int8_t*)((v0) + 0x1c);                               // 0x005c20d4: lb $v0, 0x1c($v0)
    v1 = v1 - v0;                                               // 0x005c20d8: subu $v1, $v1, $v0
    if (v1 < 0) goto label_0x5c2110;                            // 0x005c20dc: bltz $v1, 0x5c2110
    /* nop */                                                   // 0x005c20e0: nop 
    at = (v1 < 3) ? 1 : 0;                                      // 0x005c20e4: slti $at, $v1, 3
    if (at == 0) goto label_0x5c2110;                           // 0x005c20e8: beqz $at, 0x5c2110
    /* nop */                                                   // 0x005c20ec: nop 
    v0 = v1 << 3;                                               // 0x005c20f0: sll $v0, $v1, 3
    a0 = 0x10;                                                  // 0x005c20f4: addiu $a0, $zero, 0x10
    v0 = v0 - v1;                                               // 0x005c20f8: subu $v0, $v0, $v1
    a1 = 0;                                                     // 0x005c20fc: move $a1, $zero
    v0 = v0 << 2;                                               // 0x005c2100: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2104: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2108: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c210c: dsra32 $a2, $a2, 0x10
label_0x5c2110:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2110: lw $v0, -0x5c20($gp)
    a0 = 0x11;                                                  // 0x005c2114: addiu $a0, $zero, 0x11
    a1 = 0;                                                     // 0x005c2118: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x1a);                               // 0x005c211c: lb $v1, 0x1a($v0)
    v0 = *(int8_t*)((v0) + 0x1c);                               // 0x005c2120: lb $v0, 0x1c($v0)
    v1 = v1 - v0;                                               // 0x005c2124: subu $v1, $v1, $v0
    v0 = v1 << 3;                                               // 0x005c2128: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c212c: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c2130: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2134: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2138: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c213c: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2140: b 0x5c27e0
    /* nop */                                                   // 0x005c2144: nop 
    a0 = 0xb;                                                   // 0x005c2148: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c214c: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2150: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2154: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c2158: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c215c: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2160: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2164: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2168: lw $v0, -0x5c20($gp)
    a0 = 0x13;                                                  // 0x005c216c: addiu $a0, $zero, 0x13
    a1 = 0;                                                     // 0x005c2170: move $a1, $zero
    v1 = *(uint8_t*)((v0) + 0x4b5);                             // 0x005c2174: lbu $v1, 0x4b5($v0)
    v0 = v1 << 3;                                               // 0x005c2178: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c217c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2180: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2184: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2188: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c218c: dsra32 $a2, $a2, 0x10
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2190: lw $v0, -0x5c20($gp)
    a0 = 0x14;                                                  // 0x005c2194: addiu $a0, $zero, 0x14
    a1 = 0;                                                     // 0x005c2198: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x13);                               // 0x005c219c: lb $v1, 0x13($v0)
    v0 = v1 << 3;                                               // 0x005c21a0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c21a4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c21a8: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c21ac: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c21b0: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c21b4: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c21b8: b 0x5c27e0
    /* nop */                                                   // 0x005c21bc: nop 
    a0 = 0xb;                                                   // 0x005c21c0: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c21c4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c21c8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c21cc: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c21d0: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c21d4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c21d8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c21dc: move $a2, $zero
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c21e0: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0x4bc);                             // 0x005c21e4: lbu $v0, 0x4bc($v1)
    if (v0 == 0) goto label_0x5c220c;                           // 0x005c21e8: beqz $v0, 0x5c220c
    /* nop */                                                   // 0x005c21ec: nop 
    v0 = *(uint8_t*)((v1) + 0x6bc);                             // 0x005c21f0: lbu $v0, 0x6bc($v1)
    if (v0 == 0) goto label_0x5c220c;                           // 0x005c21f4: beqz $v0, 0x5c220c
    /* nop */                                                   // 0x005c21f8: nop 
    a0 = 0xd;                                                   // 0x005c21fc: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2200: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2204: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2208: move $a2, $zero
label_0x5c220c:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c220c: lw $v0, -0x5c20($gp)
    a0 = 0x12;                                                  // 0x005c2210: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c2214: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x14);                               // 0x005c2218: lb $v1, 0x14($v0)
    v0 = v1 << 3;                                               // 0x005c221c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2220: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2224: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2228: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c222c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2230: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2234: b 0x5c27e0
    /* nop */                                                   // 0x005c2238: nop 
    a0 = 0xb;                                                   // 0x005c223c: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2240: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2244: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2248: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c224c: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c2250: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2254: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2258: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c225c: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2260: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2264: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2268: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c226c: lw $v0, -0x5c20($gp)
    a0 = 0x15;                                                  // 0x005c2270: addiu $a0, $zero, 0x15
    a1 = 0;                                                     // 0x005c2274: move $a1, $zero
    v1 = *(uint8_t*)((v0) + 0x4b6);                             // 0x005c2278: lbu $v1, 0x4b6($v0)
    v0 = v1 << 3;                                               // 0x005c227c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2280: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2284: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2288: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c228c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2290: dsra32 $a2, $a2, 0x10
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2294: lw $v0, -0x5c20($gp)
    a0 = 0x16;                                                  // 0x005c2298: addiu $a0, $zero, 0x16
    a1 = 0;                                                     // 0x005c229c: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x15);                               // 0x005c22a0: lb $v1, 0x15($v0)
    v0 = v1 << 3;                                               // 0x005c22a4: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c22a8: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c22ac: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c22b0: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c22b4: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c22b8: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c22bc: b 0x5c27e0
    /* nop */                                                   // 0x005c22c0: nop 
    a0 = 0xb;                                                   // 0x005c22c4: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c22c8: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c22cc: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c22d0: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c22d4: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c22d8: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c22dc: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c22e0: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c22e4: lw $v0, -0x5c20($gp)
    func_005befa0();  // 5befa0                                 // 0x005c22e8: jal 0x5befa0
    a0 = v0 + 0xabc;                                            // 0x005c22ec: addiu $a0, $v0, 0xabc
    if (v0 == 0) goto label_0x5c2330;                           // 0x005c22f0: beqz $v0, 0x5c2330
    /* nop */                                                   // 0x005c22f4: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c22f8: lw $v0, -0x5c20($gp)
    func_005befa0();  // 5befa0                                 // 0x005c22fc: jal 0x5befa0
    a0 = v0 + 0xac0;                                            // 0x005c2300: addiu $a0, $v0, 0xac0
    if (v0 == 0) goto label_0x5c2330;                           // 0x005c2304: beqz $v0, 0x5c2330
    /* nop */                                                   // 0x005c2308: nop 
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c230c: lw $v0, -0x5c20($gp)
    func_005befa0();  // 5befa0                                 // 0x005c2310: jal 0x5befa0
    a0 = v0 + 0xac4;                                            // 0x005c2314: addiu $a0, $v0, 0xac4
    if (v0 == 0) goto label_0x5c2330;                           // 0x005c2318: beqz $v0, 0x5c2330
    /* nop */                                                   // 0x005c231c: nop 
    a0 = 0xd;                                                   // 0x005c2320: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2324: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2328: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c232c: move $a2, $zero
label_0x5c2330:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2330: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x41);                               // 0x005c2334: lb $v0, 0x41($v1)
    if (v0 != 0) goto label_0x5c236c;                           // 0x005c2338: bnez $v0, 0x5c236c
    /* nop */                                                   // 0x005c233c: nop 
    v1 = *(int8_t*)((v1) + 0x16);                               // 0x005c2340: lb $v1, 0x16($v1)
    a0 = 0x12;                                                  // 0x005c2344: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c2348: move $a1, $zero
    v0 = v1 << 3;                                               // 0x005c234c: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2350: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c2354: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2358: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c235c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2360: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2364: b 0x5c27e0
    /* nop */                                                   // 0x005c2368: nop 
label_0x5c236c:
    a2 = *(int8_t*)((v1) + 0x40);                               // 0x005c236c: lb $a2, 0x40($v1)
    a0 = 0x17;                                                  // 0x005c2370: addiu $a0, $zero, 0x17
    v1 = *(int8_t*)((v1) + 0x16);                               // 0x005c2374: lb $v1, 0x16($v1)
    v0 = a2 << 3;                                               // 0x005c2378: sll $v0, $a2, 3
    a1 = v0 - a2;                                               // 0x005c237c: subu $a1, $v0, $a2
    v0 = v1 << 3;                                               // 0x005c2380: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2384: subu $v0, $v0, $v1
    v1 = a1 << 3;                                               // 0x005c2388: sll $v1, $a1, 3
    v0 = v0 << 2;                                               // 0x005c238c: sll $v0, $v0, 2
    v1 = v1 - a2;                                               // 0x005c2390: subu $v1, $v1, $a2
    a1 = (int64_t)v1 << 0x30;                                   // 0x005c2394: dsll32 $a1, $v1, 0x10
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2398: dsll32 $a2, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c239c: dsra32 $a1, $a1, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c23a0: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c23a4: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c23a8: b 0x5c27e0
    /* nop */                                                   // 0x005c23ac: nop 
    a0 = 0xb;                                                   // 0x005c23b0: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c23b4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c23b8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c23bc: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c23c0: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c23c4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c23c8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c23cc: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c23d0: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c23d4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c23d8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c23dc: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c23e0: lw $v0, -0x5c20($gp)
    a0 = 0x18;                                                  // 0x005c23e4: addiu $a0, $zero, 0x18
    a1 = 0;                                                     // 0x005c23e8: move $a1, $zero
    v1 = *(uint8_t*)((v0) + 0x4b7);                             // 0x005c23ec: lbu $v1, 0x4b7($v0)
    v0 = v1 << 3;                                               // 0x005c23f0: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c23f4: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c23f8: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c23fc: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2400: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2404: dsra32 $a2, $a2, 0x10
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2408: lw $v0, -0x5c20($gp)
    a0 = 0x19;                                                  // 0x005c240c: addiu $a0, $zero, 0x19
    a1 = 0;                                                     // 0x005c2410: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x17);                               // 0x005c2414: lb $v1, 0x17($v0)
    v0 = v1 << 3;                                               // 0x005c2418: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c241c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2420: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2424: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2428: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c242c: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2430: b 0x5c27e0
    /* nop */                                                   // 0x005c2434: nop 
    a0 = 0xb;                                                   // 0x005c2438: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c243c: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2440: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2444: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c2448: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c244c: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2450: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2454: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2458: lw $v0, -0x5c20($gp)
    func_005befa0();  // 5befa0                                 // 0x005c245c: jal 0x5befa0
    a0 = v0 + 0xac8;                                            // 0x005c2460: addiu $a0, $v0, 0xac8
    if (v0 == 0) goto label_0x5c247c;                           // 0x005c2464: beqz $v0, 0x5c247c
    /* nop */                                                   // 0x005c2468: nop 
    a0 = 0xd;                                                   // 0x005c246c: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2470: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2474: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2478: move $a2, $zero
label_0x5c247c:
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c247c: lw $v1, -0x5c20($gp)
    v0 = *(int8_t*)((v1) + 0x41);                               // 0x005c2480: lb $v0, 0x41($v1)
    if (v0 != 0) goto label_0x5c24b8;                           // 0x005c2484: bnez $v0, 0x5c24b8
    /* nop */                                                   // 0x005c2488: nop 
    v1 = *(int8_t*)((v1) + 0x18);                               // 0x005c248c: lb $v1, 0x18($v1)
    a0 = 0x12;                                                  // 0x005c2490: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c2494: move $a1, $zero
    v0 = v1 << 3;                                               // 0x005c2498: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c249c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c24a0: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c24a4: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c24a8: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c24ac: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c24b0: b 0x5c27e0
    /* nop */                                                   // 0x005c24b4: nop 
label_0x5c24b8:
    a2 = *(int8_t*)((v1) + 0x40);                               // 0x005c24b8: lb $a2, 0x40($v1)
    a0 = 0x17;                                                  // 0x005c24bc: addiu $a0, $zero, 0x17
    v1 = *(int8_t*)((v1) + 0x18);                               // 0x005c24c0: lb $v1, 0x18($v1)
    v0 = a2 << 3;                                               // 0x005c24c4: sll $v0, $a2, 3
    a1 = v0 - a2;                                               // 0x005c24c8: subu $a1, $v0, $a2
    v0 = v1 << 3;                                               // 0x005c24cc: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c24d0: subu $v0, $v0, $v1
    v1 = a1 << 3;                                               // 0x005c24d4: sll $v1, $a1, 3
    v0 = v0 << 3;                                               // 0x005c24d8: sll $v0, $v0, 3
    v1 = v1 - a2;                                               // 0x005c24dc: subu $v1, $v1, $a2
    a1 = (int64_t)v1 << 0x30;                                   // 0x005c24e0: dsll32 $a1, $v1, 0x10
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c24e4: dsll32 $a2, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c24e8: dsra32 $a1, $a1, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c24ec: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c24f0: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c24f4: b 0x5c27e0
    /* nop */                                                   // 0x005c24f8: nop 
    a0 = 0xb;                                                   // 0x005c24fc: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2500: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2504: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2508: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c250c: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c2510: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2514: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2518: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c251c: lw $v0, -0x5c20($gp)
    v0 = *(uint8_t*)((v0) + 0xad0);                             // 0x005c2520: lbu $v0, 0xad0($v0)
    if (v0 == 0) goto label_0x5c2540;                           // 0x005c2524: beqz $v0, 0x5c2540
    a0 = 0x12;                                                  // 0x005c2528: addiu $a0, $zero, 0x12
    a0 = 0xd;                                                   // 0x005c252c: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2530: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2534: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2538: move $a2, $zero
    a0 = 0x12;                                                  // 0x005c253c: addiu $a0, $zero, 0x12
label_0x5c2540:
    a1 = 0;                                                     // 0x005c2540: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2544: jal 0x5c4b70
    a2 = 0x1c;                                                  // 0x005c2548: addiu $a2, $zero, 0x1c
    goto label_0x5c27e0;                                        // 0x005c254c: b 0x5c27e0
    /* nop */                                                   // 0x005c2550: nop 
    a0 = 0xb;                                                   // 0x005c2554: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2558: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c255c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2560: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c2564: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c2568: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c256c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2570: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c2574: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2578: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c257c: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c2580: move $a2, $zero
    a0 = 0x12;                                                  // 0x005c2584: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c2588: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c258c: jal 0x5c4b70
    a2 = 0x1c;                                                  // 0x005c2590: addiu $a2, $zero, 0x1c
    goto label_0x5c27e0;                                        // 0x005c2594: b 0x5c27e0
    /* nop */                                                   // 0x005c2598: nop 
    a0 = 0xa;                                                   // 0x005c259c: addiu $a0, $zero, 0xa
    a1 = 0;                                                     // 0x005c25a0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c25a4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c25a8: move $a2, $zero
    goto label_0x5c27e0;                                        // 0x005c25ac: b 0x5c27e0
    /* nop */                                                   // 0x005c25b0: nop 
    a0 = 0xb;                                                   // 0x005c25b4: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c25b8: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c25bc: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c25c0: move $a2, $zero
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c25c4: lw $v0, -0x5c20($gp)
    v0 = *(int8_t*)((v0) + 0x24);                               // 0x005c25c8: lb $v0, 0x24($v0)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005c25cc: slti $at, $v0, 4
    if (at != 0) goto label_0x5c25f8;                           // 0x005c25d0: bnez $at, 0x5c25f8
    /* nop */                                                   // 0x005c25d4: nop 
    a0 = 0xe;                                                   // 0x005c25d8: addiu $a0, $zero, 0xe
    a1 = 0;                                                     // 0x005c25dc: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c25e0: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c25e4: move $a2, $zero
    a0 = 0xf;                                                   // 0x005c25e8: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x005c25ec: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c25f0: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c25f4: move $a2, $zero
label_0x5c25f8:
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c25f8: lw $v0, -0x5c20($gp)
    a0 = 0x12;                                                  // 0x005c25fc: addiu $a0, $zero, 0x12
    a1 = 0;                                                     // 0x005c2600: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x19);                               // 0x005c2604: lb $v1, 0x19($v0)
    v0 = *(int8_t*)((v0) + 0x1e);                               // 0x005c2608: lb $v0, 0x1e($v0)
    v1 = v1 - v0;                                               // 0x005c260c: subu $v1, $v1, $v0
    v0 = v1 << 3;                                               // 0x005c2610: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2614: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005c2618: sll $v0, $v0, 2
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c261c: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2620: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2624: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2628: b 0x5c27e0
    /* nop */                                                   // 0x005c262c: nop 
    a0 = 0xb;                                                   // 0x005c2630: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c2634: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2638: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c263c: move $a2, $zero
    a0 = 0xd;                                                   // 0x005c2640: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c2644: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c2648: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c264c: move $a2, $zero
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2650: lw $v1, -0x5c20($gp)
    v0 = 1;                                                     // 0x005c2654: addiu $v0, $zero, 1
    a0 = 0x13;                                                  // 0x005c2658: addiu $a0, $zero, 0x13
    a1 = 0;                                                     // 0x005c265c: move $a1, $zero
    v1 = *(int32_t*)((v1) + 0xed0);                             // 0x005c2660: lw $v1, 0xed0($v1)
    v1 = v0 - v1;                                               // 0x005c2664: subu $v1, $v0, $v1
    v0 = v1 << 3;                                               // 0x005c2668: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c266c: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2670: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2674: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c2678: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c267c: dsra32 $a2, $a2, 0x10
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2680: lw $v0, -0x5c20($gp)
    a0 = 0x14;                                                  // 0x005c2684: addiu $a0, $zero, 0x14
    a1 = 0;                                                     // 0x005c2688: move $a1, $zero
    v1 = *(int8_t*)((v0) + 0x15);                               // 0x005c268c: lb $v1, 0x15($v0)
    v0 = v1 << 3;                                               // 0x005c2690: sll $v0, $v1, 3
    v0 = v0 - v1;                                               // 0x005c2694: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2698: sll $v0, $v0, 3
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c269c: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c26a0: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c26a4: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c26a8: b 0x5c27e0
    /* nop */                                                   // 0x005c26ac: nop 
    a0 = 0xb;                                                   // 0x005c26b0: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005c26b4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c26b8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c26bc: move $a2, $zero
    a0 = 0xc;                                                   // 0x005c26c0: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x005c26c4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c26c8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c26cc: move $a2, $zero
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c26d0: lw $v1, -0x5c20($gp)
    v0 = *(uint8_t*)((v1) + 0xed8);                             // 0x005c26d4: lbu $v0, 0xed8($v1)
    if (v0 == 0) goto label_0x5c26fc;                           // 0x005c26d8: beqz $v0, 0x5c26fc
    /* nop */                                                   // 0x005c26dc: nop 
    v0 = *(uint16_t*)((v1) + 0xed4);                            // 0x005c26e0: lhu $v0, 0xed4($v1)
    if (v0 == 0) goto label_0x5c26fc;                           // 0x005c26e4: beqz $v0, 0x5c26fc
    /* nop */                                                   // 0x005c26e8: nop 
    a0 = 0xd;                                                   // 0x005c26ec: addiu $a0, $zero, 0xd
    a1 = 0;                                                     // 0x005c26f0: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c26f4: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c26f8: move $a2, $zero
label_0x5c26fc:
    a0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c26fc: lw $a0, -0x5c20($gp)
    v0 = 2;                                                     // 0x005c2700: addiu $v0, $zero, 2
    v1 = *(int8_t*)((a0) + 0x41);                               // 0x005c2704: lb $v1, 0x41($a0)
    if (v1 == v0) goto label_0x5c275c;                          // 0x005c2708: beq $v1, $v0, 0x5c275c
    /* nop */                                                   // 0x005c270c: nop 
    v0 = 1;                                                     // 0x005c2710: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5c272c;                          // 0x005c2714: beq $v1, $v0, 0x5c272c
    /* nop */                                                   // 0x005c2718: nop 
    if (v1 == 0) goto label_0x5c272c;                           // 0x005c271c: beqz $v1, 0x5c272c
    /* nop */                                                   // 0x005c2720: nop 
    goto label_0x5c27e0;                                        // 0x005c2724: b 0x5c27e0
    /* nop */                                                   // 0x005c2728: nop 
label_0x5c272c:
    v1 = *(int8_t*)((a0) + 0x16);                               // 0x005c272c: lb $v1, 0x16($a0)
    a1 = 0;                                                     // 0x005c2730: move $a1, $zero
    v0 = v1 << 1;                                               // 0x005c2734: sll $v0, $v1, 1
    a0 = 0x12;                                                  // 0x005c2738: addiu $a0, $zero, 0x12
    v0 = v0 + v1;                                               // 0x005c273c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2740: sll $v0, $v0, 3
    v0 = v0 + -0xa;                                             // 0x005c2744: addiu $v0, $v0, -0xa
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2748: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c274c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2750: dsra32 $a2, $a2, 0x10
    goto label_0x5c27e0;                                        // 0x005c2754: b 0x5c27e0
    /* nop */                                                   // 0x005c2758: nop 
label_0x5c275c:
    v1 = *(int8_t*)((a0) + 0x16);                               // 0x005c275c: lb $v1, 0x16($a0)
    a1 = 0x60;                                                  // 0x005c2760: addiu $a1, $zero, 0x60
    v0 = v1 << 1;                                               // 0x005c2764: sll $v0, $v1, 1
    a0 = 0x1c;                                                  // 0x005c2768: addiu $a0, $zero, 0x1c
    v0 = v0 + v1;                                               // 0x005c276c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005c2770: sll $v0, $v0, 3
    v0 = v0 + -0x18;                                            // 0x005c2774: addiu $v0, $v0, -0x18
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c2778: dsll32 $a2, $v0, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c277c: jal 0x5c4b70
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c2780: dsra32 $a2, $a2, 0x10
    v0 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c2784: lw $v0, -0x5c20($gp)
    a1 = 0x76;                                                  // 0x005c2788: addiu $a1, $zero, 0x76
    a0 = 0x1d;                                                  // 0x005c278c: addiu $a0, $zero, 0x1d
    a3 = *(int8_t*)((v0) + 0x40);                               // 0x005c2790: lb $a3, 0x40($v0)
    v1 = *(int8_t*)((v0) + 0x16);                               // 0x005c2794: lb $v1, 0x16($v0)
    v0 = a3 << 2;                                               // 0x005c2798: sll $v0, $a3, 2
    a2 = v0 + a3;                                               // 0x005c279c: addu $a2, $v0, $a3
    v0 = v1 << 1;                                               // 0x005c27a0: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005c27a4: addu $v0, $v0, $v1
    v1 = a2 << 1;                                               // 0x005c27a8: sll $v1, $a2, 1
    v0 = v0 << 3;                                               // 0x005c27ac: sll $v0, $v0, 3
    v1 = v1 + a3;                                               // 0x005c27b0: addu $v1, $v1, $a3
    v0 = v0 + -0x18;                                            // 0x005c27b4: addiu $v0, $v0, -0x18
    v1 = a1 - v1;                                               // 0x005c27b8: subu $v1, $a1, $v1
    a2 = (int64_t)v0 << 0x30;                                   // 0x005c27bc: dsll32 $a2, $v0, 0x10
    a1 = (int64_t)v1 << 0x30;                                   // 0x005c27c0: dsll32 $a1, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005c27c4: dsra32 $a2, $a2, 0x10
    func_005c4b70();  // 5c4b70                                 // 0x005c27c8: jal 0x5c4b70
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c27cc: dsra32 $a1, $a1, 0x10
    goto label_0x5c27e0;                                        // 0x005c27d0: b 0x5c27e0
    /* nop */                                                   // 0x005c27d4: nop 
    goto label_0x5c2804;                                        // 0x005c27d8: b 0x5c2804
    ra = *(int64_t*)(sp);                                       // 0x005c27dc: ld $ra, 0($sp)
label_0x5c27e0:
    a0 = 4;                                                     // 0x005c27e0: addiu $a0, $zero, 4
label_0x5c27e4:
    a1 = 0;                                                     // 0x005c27e4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c27e8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c27ec: move $a2, $zero
    a0 = 6;                                                     // 0x005c27f0: addiu $a0, $zero, 6
    a1 = 0;                                                     // 0x005c27f4: move $a1, $zero
    func_005c4b70();  // 5c4b70                                 // 0x005c27f8: jal 0x5c4b70
    a2 = 0;                                                     // 0x005c27fc: move $a2, $zero
label_0x5c2800:
    ra = *(int64_t*)(sp);                                       // 0x005c2800: ld $ra, 0($sp)
label_0x5c2804:
    return;                                                     // 0x005c2804: jr $ra
    sp = sp + 0x10;                                             // 0x005c2808: addiu $sp, $sp, 0x10
}