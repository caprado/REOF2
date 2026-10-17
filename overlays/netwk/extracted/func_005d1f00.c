void func_005d1f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d1f00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d1f04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d1f08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1f0c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005d1f10: lb $a1, 0x10($a0)
    at = ((unsigned)a1 < (unsigned)9) ? 1 : 0;                  // 0x005d1f14: sltiu $at, $a1, 9
    if (at == 0) goto label_0x5d212c;                           // 0x005d1f18: beqz $at, 0x5d212c
    s1 = a0;                                                    // 0x005d1f1c: move $s1, $a0
    a0 = 0x60 << 16;                                            // 0x005d1f20: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005d1f24: sll $v1, $a1, 2
    a0 = 0x005fd2c0;  // a0 + -0x2d40                           // 0x005d1f28: addiu $a0, $a0, -0x2d40
    v1 = v1 + a0;                                               // 0x005d1f2c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005d1f30: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005d1f34: jr $v1
    /* nop */                                                   // 0x005d1f38: nop 
label_0x5d1f3c:
    func_0054de20();  // 54de20                                 // 0x005d1f3c: jal 0x54de20
    /* nop */                                                   // 0x005d1f40: nop 
    v0 = 0xd;                                                   // 0x005d1f44: addiu $v0, $zero, 0xd
    s0 = s1 + 0x1c40;                                           // 0x005d1f48: addiu $s0, $s1, 0x1c40
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005d1f4c: sb $v0, 0x42b($s1)
    a0 = s0;                                                    // 0x005d1f50: move $a0, $s0
    a1 = 0;                                                     // 0x005d1f54: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005d1f58: jal 0x107c70
    a2 = 0xd0;                                                  // 0x005d1f5c: addiu $a2, $zero, 0xd0
    func_007d4b30();  // 7d4b30                                 // 0x005d1f60: jal 0x7d4b30
    a0 = s0;                                                    // 0x005d1f64: move $a0, $s0
    at = 0x63 << 16;                                            // 0x005d1f68: lui $at, 0x63
    a2 = 0x5d << 16;                                            // 0x005d1f6c: lui $a2, 0x5d
    v0 = g_0062ddfc;  // Global at 0x0062ddfc                   // 0x005d1f70: lh $v0, -0x2204($at)
    a0 = s0;                                                    // 0x005d1f74: move $a0, $s0
    a1 = 0xd0;                                                  // 0x005d1f78: addiu $a1, $zero, 0xd0
    a2 = 0x005d2e30;  // a2 + 0x2e30                            // 0x005d1f7c: addiu $a2, $a2, 0x2e30
    *(uint16_t*)((s0) + 0xc8) = v0;                             // 0x005d1f80: sh $v0, 0xc8($s0)
    at = 0x63 << 16;                                            // 0x005d1f84: lui $at, 0x63
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d1f88: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005d1f8c: sll $v0, $v0, 2
    at = 0x63 << 16;                                            // 0x005d1f90: lui $at, 0x63
    v0 = v0 + s1;                                               // 0x005d1f94: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1a);                               // 0x005d1f98: lb $v0, 0x1a($v0)
    *(uint16_t*)((s0) + 0xca) = v0;                             // 0x005d1f9c: sh $v0, 0xca($s0)
    v0 = g_0062ddf4;  // Global at 0x0062ddf4                   // 0x005d1fa0: lh $v0, -0x220c($at)
    v0 = v0 << 2;                                               // 0x005d1fa4: sll $v0, $v0, 2
    at = 0x31 << 16;                                            // 0x005d1fa8: lui $at, 0x31
    v0 = v0 + s1;                                               // 0x005d1fac: addu $v0, $v0, $s1
    v0 = *(int8_t*)((v0) + 0x1b);                               // 0x005d1fb0: lb $v0, 0x1b($v0)
    *(uint16_t*)((s0) + 0xcc) = v0;                             // 0x005d1fb4: sh $v0, 0xcc($s0)
    v0 = g_00313865;  // Global at 0x00313865                   // 0x005d1fb8: lbu $v0, 0x3865($at)
    func_00555fb0();  // 555fb0                                 // 0x005d1fbc: jal 0x555fb0
    *(uint16_t*)((s0) + 0xce) = v0;                             // 0x005d1fc0: sh $v0, 0xce($s0)
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005d1fc4: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005d1fc8: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005d1fcc: sb $v1, 0x10($s1)
    goto label_0x5d212c;                                        // 0x005d1fd0: b 0x5d212c
    *(uint8_t*)((s1) + 0x45a) = 0;                              // 0x005d1fd4: sb $zero, 0x45a($s1)
label_0x5d1fd8:
    func_0054de40();  // 54de40                                 // 0x005d1fd8: jal 0x54de40
    /* nop */                                                   // 0x005d1fdc: nop 
    goto label_0x5d2130;                                        // 0x005d1fe0: b 0x5d2130
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d1fe4: ld $ra, 0x20($sp)
label_0x5d1fe8:
    func_0054de20();  // 54de20                                 // 0x005d1fe8: jal 0x54de20
    /* nop */                                                   // 0x005d1fec: nop 
    v1 = 0x11;                                                  // 0x005d1ff0: addiu $v1, $zero, 0x11
    v0 = -1;                                                    // 0x005d1ff4: addiu $v0, $zero, -1
    *(uint8_t*)((s1) + 0x42b) = v1;                             // 0x005d1ff8: sb $v1, 0x42b($s1)
    a0 = 2;                                                     // 0x005d1ffc: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005d2000: jal 0x544be0
    *(uint8_t*)((s1) + 0x9a1) = v0;                             // 0x005d2004: sb $v0, 0x9a1($s1)
    a1 = 0x60 << 16;                                            // 0x005d2008: lui $a1, 0x60
    a2 = 0x5d << 16;                                            // 0x005d200c: lui $a2, 0x5d
    a0 = v0 & 0xffff;                                           // 0x005d2010: andi $a0, $v0, 0xffff
    a1 = 0x005ff6e2;  // a1 + -0x91e                            // 0x005d2014: addiu $a1, $a1, -0x91e
    func_0055ac00();  // 55ac00                                 // 0x005d2018: jal 0x55ac00
    a2 = 0x005d2f40;  // a2 + 0x2f40                            // 0x005d201c: addiu $a2, $a2, 0x2f40
    a0 = *(int8_t*)((s1) + 0x10);                               // 0x005d2020: lb $a0, 0x10($s1)
    v1 = 0x708;                                                 // 0x005d2024: addiu $v1, $zero, 0x708
    a0 = a0 + 1;                                                // 0x005d2028: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0x10) = a0;                              // 0x005d202c: sb $a0, 0x10($s1)
    goto label_0x5d212c;                                        // 0x005d2030: b 0x5d212c
    *(uint32_t*)((s1) + 0x99c) = v1;                            // 0x005d2034: sw $v1, 0x99c($s1)
label_0x5d2038:
    func_005a9840();  // 5a9840                                 // 0x005d2038: jal 0x5a9840
    /* nop */                                                   // 0x005d203c: nop 
    if (v0 == 0) goto label_0x5d2058;                           // 0x005d2040: beqz $v0, 0x5d2058
    /* nop */                                                   // 0x005d2044: nop 
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005d2048: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005d204c: addiu $v1, $v1, 1
    goto label_0x5d212c;                                        // 0x005d2050: b 0x5d212c
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005d2054: sb $v1, 0x10($s1)
label_0x5d2058:
    v1 = *(int32_t*)((s1) + 0x99c);                             // 0x005d2058: lw $v1, 0x99c($s1)
    v1 = v1 + -1;                                               // 0x005d205c: addiu $v1, $v1, -1
    *(uint32_t*)((s1) + 0x99c) = v1;                            // 0x005d2060: sw $v1, 0x99c($s1)
    v1 = *(int8_t*)((s1) + 0x9a1);                              // 0x005d2064: lb $v1, 0x9a1($s1)
    if (v1 != 0) goto label_0x5d2080;                           // 0x005d2068: bnez $v1, 0x5d2080
    a0 = (int64_t)v1 << 0x38;                                   // 0x005d206c: dsll32 $a0, $v1, 0x18
    func_005d2ba0();  // 5d2ba0                                 // 0x005d2070: jal 0x5d2ba0
    /* nop */                                                   // 0x005d2074: nop 
    goto label_0x5d212c;                                        // 0x005d2078: b 0x5d212c
    /* nop */                                                   // 0x005d207c: nop 
label_0x5d2080:
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005d2080: dsra32 $a0, $a0, 0x18
    v1 = 1;                                                     // 0x005d2084: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5d2098;                          // 0x005d2088: beq $a0, $v1, 0x5d2098
    v1 = 2;                                                     // 0x005d208c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x5d20a8;                          // 0x005d2090: bne $a0, $v1, 0x5d20a8
    /* nop */                                                   // 0x005d2094: nop 
label_0x5d2098:
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005d2098: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005d209c: addiu $v1, $v1, 1
    goto label_0x5d212c;                                        // 0x005d20a0: b 0x5d212c
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005d20a4: sb $v1, 0x10($s1)
label_0x5d20a8:
    v1 = *(int32_t*)((s1) + 0x99c);                             // 0x005d20a8: lw $v1, 0x99c($s1)
    if (v1 > 0) goto label_0x5d212c;                            // 0x005d20ac: bgtz $v1, 0x5d212c
    /* nop */                                                   // 0x005d20b0: nop 
    v1 = *(int8_t*)((s1) + 0x10);                               // 0x005d20b4: lb $v1, 0x10($s1)
    v1 = v1 + 1;                                                // 0x005d20b8: addiu $v1, $v1, 1
    goto label_0x5d212c;                                        // 0x005d20bc: b 0x5d212c
    *(uint8_t*)((s1) + 0x10) = v1;                              // 0x005d20c0: sb $v1, 0x10($s1)
label_0x5d20c4:
    v0 = a1 + 1;                                                // 0x005d20c4: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005d20c8: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005d20cc: sb $v0, 0x10($s1)
    v0 = 0x14;                                                  // 0x005d20d0: addiu $v0, $zero, 0x14
    a0 = 2;                                                     // 0x005d20d4: addiu $a0, $zero, 2
    func_00544be0();  // 544be0                                 // 0x005d20d8: jal 0x544be0
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005d20dc: sb $v0, 0x42b($s1)
    v0 = v0 + -1;                                               // 0x005d20e0: addiu $v0, $v0, -1
    a0 = 0x5d << 16;                                            // 0x005d20e4: lui $a0, 0x5d
    v1 = 1;                                                     // 0x005d20e8: addiu $v1, $zero, 1
    v0 = v0 + s1;                                               // 0x005d20ec: addu $v0, $v0, $s1
    a0 = 0x005d2fd0;  // a0 + 0x2fd0                            // 0x005d20f0: addiu $a0, $a0, 0x2fd0
    func_0055acd0();  // 55acd0                                 // 0x005d20f4: jal 0x55acd0
    *(uint8_t*)((v0) + 0x9a4) = v1;                             // 0x005d20f8: sb $v1, 0x9a4($v0)
    goto label_0x5d212c;                                        // 0x005d20fc: b 0x5d212c
    /* nop */                                                   // 0x005d2100: nop 
label_0x5d2104:
    v0 = a1 + 1;                                                // 0x005d2104: addiu $v0, $a1, 1
    func_0054de20();  // 54de20                                 // 0x005d2108: jal 0x54de20
    *(uint8_t*)((s1) + 0x10) = v0;                              // 0x005d210c: sb $v0, 0x10($s1)
    v0 = 9;                                                     // 0x005d2110: addiu $v0, $zero, 9
    a2 = 0x5d << 16;                                            // 0x005d2114: lui $a2, 0x5d
    a0 = 0;                                                     // 0x005d2118: move $a0, $zero
    *(uint8_t*)((s1) + 0x42b) = v0;                             // 0x005d211c: sb $v0, 0x42b($s1)
    a1 = 0xb7;                                                  // 0x005d2120: addiu $a1, $zero, 0xb7
    func_0055a1f0();  // 55a1f0                                 // 0x005d2124: jal 0x55a1f0
    a2 = 0x005d3050;  // a2 + 0x3050                            // 0x005d2128: addiu $a2, $a2, 0x3050
label_0x5d212c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d212c: ld $ra, 0x20($sp)
label_0x5d2130:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d2130: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2134: lq $s0, 0($sp)
    return;                                                     // 0x005d2138: jr $ra
    sp = sp + 0x30;                                             // 0x005d213c: addiu $sp, $sp, 0x30
}