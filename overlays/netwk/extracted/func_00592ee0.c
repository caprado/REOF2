void func_00592ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x00592ee0: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00592ee4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00592ee8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00592eec: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00592ef0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00592ef4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00592ef8: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x00592efc: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00592f00: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x00592f04: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00592f08: sq $s2, 0x20($sp)
    s3 = t1;                                                    // 0x00592f0c: move $s3, $t1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00592f10: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00592f14: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00592f18: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xfc) = a0;                             // 0x00592f1c: sw $a0, 0xfc($sp)
    s1 = *(int32_t*)((sp) + 0xfc);                              // 0x00592f20: lw $s1, 0xfc($sp)
    a0 = 0;                                                     // 0x00592f24: move $a0, $zero
    *(uint32_t*)((sp) + 0xe0) = t0;                             // 0x00592f28: sw $t0, 0xe0($sp)
    func_001b7050();  // 1b7050                                 // 0x00592f2c: jal 0x1b7050
    *(uint32_t*)((sp) + 0xd0) = 0;                              // 0x00592f30: sw $zero, 0xd0($sp)
    if (v0 == 0) goto label_0x592f58;                           // 0x00592f34: beqz $v0, 0x592f58
    a0 = s3 << 1;                                               // 0x00592f38: sll $a0, $s3, 1
    if (s3 >= 0) goto label_0x592f6c;                           // 0x00592f3c: bgez $s3, 0x592f6c
    s0 = s3 >> 1;                                               // 0x00592f40: sra $s0, $s3, 1
    v1 = s3 + 1;                                                // 0x00592f44: addiu $v1, $s3, 1
    s0 = v1 >> 1;                                               // 0x00592f48: sra $s0, $v1, 1
    goto label_0x592f70;                                        // 0x00592f4c: b 0x592f70
    v1 = (int64_t)s2 << 0x30;                                   // 0x00592f50: dsll32 $v1, $s2, 0x10
    a0 = s3 << 1;                                               // 0x00592f54: sll $a0, $s3, 1
label_0x592f58:
    v1 = 3;                                                     // 0x00592f58: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00592f5c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00592f60: nop 
    /* nop */                                                   // 0x00592f64: nop 
    s0 = lo;                                                    // 0x00592f68: mflo $s0
label_0x592f6c:
    v1 = (int64_t)s2 << 0x30;                                   // 0x00592f6c: dsll32 $v1, $s2, 0x10
label_0x592f70:
    s7 = s0 << 1;                                               // 0x00592f70: sll $s7, $s0, 1
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00592f74: dsra32 $v1, $v1, 0x10
    *(uint32_t*)((sp) + 0xb0) = v1;                             // 0x00592f78: sw $v1, 0xb0($sp)
    v1 = s0 << 2;                                               // 0x00592f7c: sll $v1, $s0, 2
    *(uint32_t*)((sp) + 0xc0) = v1;                             // 0x00592f80: sw $v1, 0xc0($sp)
    v1 = s7 + s0;                                               // 0x00592f84: addu $v1, $s7, $s0
    v1 = v1 << 1;                                               // 0x00592f88: sll $v1, $v1, 1
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x00592f8c: sw $v1, 0xa0($sp)
label_0x592f90:
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x00592f90: lw $v1, 0xd0($sp)
    v1 = v1 + 1;                                                // 0x00592f94: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0xd0) = v1;                             // 0x00592f98: sw $v1, 0xd0($sp)
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x00592f9c: lw $v1, 0xd0($sp)
    at = (v1 < 0xc8) ? 1 : 0;                                   // 0x00592fa0: slti $at, $v1, 0xc8
    if (at == 0) goto label_0x5932b8;                           // 0x00592fa4: beqz $at, 0x5932b8
    /* nop */                                                   // 0x00592fa8: nop 
    a0 = s1;                                                    // 0x00592fac: move $a0, $s1
    func_0010a990();  // 10a990                                 // 0x00592fb0: jal 0x10a990
    a1 = 0x25;                                                  // 0x00592fb4: addiu $a1, $zero, 0x25
    s2 = v0;                                                    // 0x00592fb8: move $s2, $v0
    if (s2 == 0) goto label_0x593278;                           // 0x00592fbc: beqz $s2, 0x593278
    /* nop */                                                   // 0x00592fc0: nop 
    a0 = sp + 0x200;                                            // 0x00592fc4: addiu $a0, $sp, 0x200
    a1 = 0;                                                     // 0x00592fc8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00592fcc: jal 0x107c70
    a2 = 0x80;                                                  // 0x00592fd0: addiu $a2, $zero, 0x80
    goto label_0x593018;                                        // 0x00592fd4: b 0x593018
    s6 = 0;                                                     // 0x00592fd8: move $s6, $zero
label_0x592fdc:
    func_00592d90();  // 592d90                                 // 0x00592fdc: jal 0x592d90
    a0 = s1;                                                    // 0x00592fe0: move $a0, $s1
    fp = v0 & 0xff;                                             // 0x00592fe4: andi $fp, $v0, 0xff
    if (fp == 0) goto label_0x593024;                           // 0x00592fe8: beqz $fp, 0x593024
    /* nop */                                                   // 0x00592fec: nop 
    a0 = sp + 0x200;                                            // 0x00592ff0: addiu $a0, $sp, 0x200
    a1 = s1;                                                    // 0x00592ff4: move $a1, $s1
    func_0010af38();  // 10af38                                 // 0x00592ff8: jal 0x10af38
    a2 = fp;                                                    // 0x00592ffc: move $a2, $fp
    v0 = 2;                                                     // 0x00593000: addiu $v0, $zero, 2
    if (fp != v0) goto label_0x593014;                          // 0x00593004: bne $fp, $v0, 0x593014
    s1 = s1 + fp;                                               // 0x00593008: addu $s1, $s1, $fp
    goto label_0x593018;                                        // 0x0059300c: b 0x593018
    s6 = s6 + s3;                                               // 0x00593010: addu $s6, $s6, $s3
label_0x593014:
    s6 = s6 + s0;                                               // 0x00593014: addu $s6, $s6, $s0
label_0x593018:
    at = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x00593018: sltu $at, $s1, $s2
    if (at != 0) goto label_0x592fdc;                           // 0x0059301c: bnez $at, 0x592fdc
    /* nop */                                                   // 0x00593020: nop 
label_0x593024:
    a0 = *(int32_t*)((sp) + 0xfc);                              // 0x00593024: lw $a0, 0xfc($sp)
    a1 = 0x5f << 16;                                            // 0x00593028: lui $a1, 0x5f
    func_0010b4b0();  // 10b4b0                                 // 0x0059302c: jal 0x10b4b0
    a1 = 0x005f6bb8;  // a1 + 0x6bb8                            // 0x00593030: addiu $a1, $a1, 0x6bb8
    if (v0 == 0) goto label_0x593044;                           // 0x00593034: beqz $v0, 0x593044
    /* nop */                                                   // 0x00593038: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0059303c: lw $v0, 0xc0($sp)
    s5 = s5 - v0;                                               // 0x00593040: subu $s5, $s5, $v0
label_0x593044:
    a1 = *(int32_t*)((sp) + 0xb0);                              // 0x00593044: lw $a1, 0xb0($sp)
    a0 = (int64_t)s5 << 0x30;                                   // 0x00593048: dsll32 $a0, $s5, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x0059304c: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00593050: dsra32 $a0, $a0, 0x10
    func_001b7110();  // 1b7110                                 // 0x00593054: jal 0x1b7110
    a0 = 0;                                                     // 0x00593058: move $a0, $zero
    at = (s4 < 5) ? 1 : 0;                                      // 0x0059305c: slti $at, $s4, 5
    if (at != 0) goto label_0x59306c;                           // 0x00593060: bnez $at, 0x59306c
    /* nop */                                                   // 0x00593064: nop 
    s4 = 4;                                                     // 0x00593068: addiu $s4, $zero, 4
label_0x59306c:
    v0 = 0x5e << 16;                                            // 0x0059306c: lui $v0, 0x5e
    v1 = s4 << 2;                                               // 0x00593070: sll $v1, $s4, 2
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x00593074: addiu $v0, $v0, 0x55f0
    v0 = v0 + v1;                                               // 0x00593078: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x0059307c: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x00593080: lw $a0, 0($v0)
    func_001b7300();  // 1b7300                                 // 0x00593084: jal 0x1b7300
    a0 = sp + 0x200;                                            // 0x00593088: addiu $a0, $sp, 0x200
    a1 = *(int32_t*)((sp) + 0xb0);                              // 0x0059308c: lw $a1, 0xb0($sp)
    s5 = s5 + s6;                                               // 0x00593090: addu $s5, $s5, $s6
    a0 = (int64_t)s5 << 0x30;                                   // 0x00593094: dsll32 $a0, $s5, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x00593098: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0059309c: dsra32 $a0, $a0, 0x10
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005930a0: lw $v0, 0xe0($sp)
    at = (v0 < 5) ? 1 : 0;                                      // 0x005930a4: slti $at, $v0, 5
    if (at != 0) goto label_0x5930b8;                           // 0x005930a8: bnez $at, 0x5930b8
    /* nop */                                                   // 0x005930ac: nop 
    v0 = 4;                                                     // 0x005930b0: addiu $v0, $zero, 4
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x005930b4: sw $v0, 0xe0($sp)
label_0x5930b8:
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x005930b8: lw $v0, 0xe0($sp)
    v1 = v0 << 2;                                               // 0x005930bc: sll $v1, $v0, 2
    v0 = 0x5e << 16;                                            // 0x005930c0: lui $v0, 0x5e
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x005930c4: addiu $v0, $v0, 0x55f0
    v0 = v0 + v1;                                               // 0x005930c8: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x005930cc: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x005930d0: lw $a0, 0($v0)
    v1 = *(int8_t*)((s2) + 1);                                  // 0x005930d4: lb $v1, 1($s2)
    v0 = 0x32;                                                  // 0x005930d8: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x593208;                          // 0x005930dc: beq $v1, $v0, 0x593208
    /* nop */                                                   // 0x005930e0: nop 
    v0 = 0x31;                                                  // 0x005930e4: addiu $v0, $zero, 0x31
    if (v1 == v0) goto label_0x5931dc;                          // 0x005930e8: beq $v1, $v0, 0x5931dc
    /* nop */                                                   // 0x005930ec: nop 
    v0 = 0x79;                                                  // 0x005930f0: addiu $v0, $zero, 0x79
    if (v1 == v0) goto label_0x5931a4;                          // 0x005930f4: beq $v1, $v0, 0x5931a4
    /* nop */                                                   // 0x005930f8: nop 
    v0 = 0x76;                                                  // 0x005930fc: addiu $v0, $zero, 0x76
    if (v1 == v0) goto label_0x59315c;                          // 0x00593100: beq $v1, $v0, 0x59315c
    /* nop */                                                   // 0x00593104: nop 
    v0 = 0x73;                                                  // 0x00593108: addiu $v0, $zero, 0x73
    if (v1 == v0) goto label_0x59311c;                          // 0x0059310c: beq $v1, $v0, 0x59311c
    /* nop */                                                   // 0x00593110: nop 
    goto label_0x593238;                                        // 0x00593114: b 0x593238
    at = (s4 < 5) ? 1 : 0;                                      // 0x00593118: slti $at, $s4, 5
label_0x59311c:
    at = 0x6b << 16;                                            // 0x0059311c: lui $at, 0x6b
    v0 = 0x5e << 16;                                            // 0x00593120: lui $v0, 0x5e
    v1 = g_006ae299;  // Global at 0x006ae299                   // 0x00593124: lb $v1, -0x1d67($at)
    v0 = 0x005e55d8;  // v0 + 0x55d8                            // 0x00593128: addiu $v0, $v0, 0x55d8
    v1 = v1 << 2;                                               // 0x0059312c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00593130: addu $v0, $v0, $v1
    a1 = *(int32_t*)((v0) + 4);                                 // 0x00593134: lw $a1, 4($v0)
    func_0010ac68();  // 10ac68                                 // 0x00593138: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x0059313c: addiu $a0, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x00593140: addiu $a0, $sp, 0x180
    func_001c2590();  // 1c2590                                 // 0x00593144: jal 0x1c2590
    a1 = sp + 0x100;                                            // 0x00593148: addiu $a1, $sp, 0x100
    func_001b7300();  // 1b7300                                 // 0x0059314c: jal 0x1b7300
    a0 = sp + 0x100;                                            // 0x00593150: addiu $a0, $sp, 0x100
    goto label_0x593270;                                        // 0x00593154: b 0x593270
    s5 = s5 + s7;                                               // 0x00593158: addu $s5, $s5, $s7
label_0x59315c:
    at = 0x63 << 16;                                            // 0x0059315c: lui $at, 0x63
    a1 = 0x5f << 16;                                            // 0x00593160: lui $a1, 0x5f
    a2 = g_006357dc;  // Global at 0x006357dc                   // 0x00593164: lb $a2, 0x57dc($at)
    a3 = 0x63 << 16;                                            // 0x00593168: lui $a3, 0x63
    a0 = sp + 0x180;                                            // 0x0059316c: addiu $a0, $sp, 0x180
    a1 = 0x005f6bc0;  // a1 + 0x6bc0                            // 0x00593170: addiu $a1, $a1, 0x6bc0
    func_0010a4d8();  // 10a4d8                                 // 0x00593174: jal 0x10a4d8
    a3 = 0x006357dd;  // a3 + 0x57dd                            // 0x00593178: addiu $a3, $a3, 0x57dd
    a0 = sp + 0x180;                                            // 0x0059317c: addiu $a0, $sp, 0x180
    func_001c2590();  // 1c2590                                 // 0x00593180: jal 0x1c2590
    a1 = sp + 0x100;                                            // 0x00593184: addiu $a1, $sp, 0x100
    func_001b7300();  // 1b7300                                 // 0x00593188: jal 0x1b7300
    a0 = sp + 0x100;                                            // 0x0059318c: addiu $a0, $sp, 0x100
    func_001b6150();  // 1b6150                                 // 0x00593190: jal 0x1b6150
    a0 = sp + 0x100;                                            // 0x00593194: addiu $a0, $sp, 0x100
    v1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x00593198: mult $v1, $s0, $v0
    goto label_0x593270;                                        // 0x0059319c: b 0x593270
    s5 = s5 + v1;                                               // 0x005931a0: addu $s5, $s5, $v1
label_0x5931a4:
    at = 0x6b << 16;                                            // 0x005931a4: lui $at, 0x6b
    a1 = 0x5f << 16;                                            // 0x005931a8: lui $a1, 0x5f
    a2 = g_006ae39c;  // Global at 0x006ae39c                   // 0x005931ac: lw $a2, -0x1c64($at)
    a0 = sp + 0x180;                                            // 0x005931b0: addiu $a0, $sp, 0x180
    func_0010a4d8();  // 10a4d8                                 // 0x005931b4: jal 0x10a4d8
    a1 = 0x005f6bc8;  // a1 + 0x6bc8                            // 0x005931b8: addiu $a1, $a1, 0x6bc8
    a0 = sp + 0x180;                                            // 0x005931bc: addiu $a0, $sp, 0x180
    func_001c2590();  // 1c2590                                 // 0x005931c0: jal 0x1c2590
    a1 = sp + 0x100;                                            // 0x005931c4: addiu $a1, $sp, 0x100
    func_001b7300();  // 1b7300                                 // 0x005931c8: jal 0x1b7300
    a0 = sp + 0x100;                                            // 0x005931cc: addiu $a0, $sp, 0x100
    v1 = *(int32_t*)((sp) + 0xa0);                              // 0x005931d0: lw $v1, 0xa0($sp)
    goto label_0x593270;                                        // 0x005931d4: b 0x593270
    s5 = s5 + v1;                                               // 0x005931d8: addu $s5, $s5, $v1
label_0x5931dc:
    at = 0x5e << 16;                                            // 0x005931dc: lui $at, 0x5e
    a1 = g_005e55dc;  // Global at 0x005e55dc                   // 0x005931e0: lw $a1, 0x55dc($at)
    func_0010ac68();  // 10ac68                                 // 0x005931e4: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x005931e8: addiu $a0, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x005931ec: addiu $a0, $sp, 0x180
    func_001c2590();  // 1c2590                                 // 0x005931f0: jal 0x1c2590
    a1 = sp + 0x100;                                            // 0x005931f4: addiu $a1, $sp, 0x100
    func_001b7300();  // 1b7300                                 // 0x005931f8: jal 0x1b7300
    a0 = sp + 0x100;                                            // 0x005931fc: addiu $a0, $sp, 0x100
    goto label_0x593270;                                        // 0x00593200: b 0x593270
    s5 = s5 + s7;                                               // 0x00593204: addu $s5, $s5, $s7
label_0x593208:
    at = 0x5e << 16;                                            // 0x00593208: lui $at, 0x5e
    a1 = g_005e55e0;  // Global at 0x005e55e0                   // 0x0059320c: lw $a1, 0x55e0($at)
    func_0010ac68();  // 10ac68                                 // 0x00593210: jal 0x10ac68
    a0 = sp + 0x180;                                            // 0x00593214: addiu $a0, $sp, 0x180
    a0 = sp + 0x180;                                            // 0x00593218: addiu $a0, $sp, 0x180
    func_001c2590();  // 1c2590                                 // 0x0059321c: jal 0x1c2590
    a1 = sp + 0x100;                                            // 0x00593220: addiu $a1, $sp, 0x100
    func_001b7300();  // 1b7300                                 // 0x00593224: jal 0x1b7300
    a0 = sp + 0x100;                                            // 0x00593228: addiu $a0, $sp, 0x100
    goto label_0x593270;                                        // 0x0059322c: b 0x593270
    s5 = s5 + s7;                                               // 0x00593230: addu $s5, $s5, $s7
    at = (s4 < 5) ? 1 : 0;                                      // 0x00593234: slti $at, $s4, 5
label_0x593238:
    if (at != 0) goto label_0x593244;                           // 0x00593238: bnez $at, 0x593244
    /* nop */                                                   // 0x0059323c: nop 
    s4 = 4;                                                     // 0x00593240: addiu $s4, $zero, 4
label_0x593244:
    v0 = 0x5e << 16;                                            // 0x00593244: lui $v0, 0x5e
    v1 = s4 << 2;                                               // 0x00593248: sll $v1, $s4, 2
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x0059324c: addiu $v0, $v0, 0x55f0
    v0 = v0 + v1;                                               // 0x00593250: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x00593254: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x00593258: lw $a0, 0($v0)
    a0 = 0x5f << 16;                                            // 0x0059325c: lui $a0, 0x5f
    func_001b7300();  // 1b7300                                 // 0x00593260: jal 0x1b7300
    a0 = 0x005f6bd0;  // a0 + 0x6bd0                            // 0x00593264: addiu $a0, $a0, 0x6bd0
    s5 = s5 + s7;                                               // 0x00593268: addu $s5, $s5, $s7
    s2 = s2 + -1;                                               // 0x0059326c: addiu $s2, $s2, -1
label_0x593270:
    goto label_0x592f90;                                        // 0x00593270: b 0x592f90
    s1 = s2 + 2;                                                // 0x00593274: addiu $s1, $s2, 2
label_0x593278:
    a1 = *(int32_t*)((sp) + 0xb0);                              // 0x00593278: lw $a1, 0xb0($sp)
    a0 = (int64_t)s5 << 0x30;                                   // 0x0059327c: dsll32 $a0, $s5, 0x10
    func_001b70e0();  // 1b70e0                                 // 0x00593280: jal 0x1b70e0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00593284: dsra32 $a0, $a0, 0x10
    at = (s4 < 5) ? 1 : 0;                                      // 0x00593288: slti $at, $s4, 5
    if (at != 0) goto label_0x593298;                           // 0x0059328c: bnez $at, 0x593298
    /* nop */                                                   // 0x00593290: nop 
    s4 = 4;                                                     // 0x00593294: addiu $s4, $zero, 4
label_0x593298:
    v0 = 0x5e << 16;                                            // 0x00593298: lui $v0, 0x5e
    v1 = s4 << 2;                                               // 0x0059329c: sll $v1, $s4, 2
    v0 = 0x005e55f0;  // v0 + 0x55f0                            // 0x005932a0: addiu $v0, $v0, 0x55f0
    v0 = v0 + v1;                                               // 0x005932a4: addu $v0, $v0, $v1
    func_001b7120();  // 1b7120                                 // 0x005932a8: jal 0x1b7120
    a0 = *(int32_t*)(v0);                                       // 0x005932ac: lw $a0, 0($v0)
    func_001b7300();  // 1b7300                                 // 0x005932b0: jal 0x1b7300
    a0 = s1;                                                    // 0x005932b4: move $a0, $s1
label_0x5932b8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005932b8: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x005932bc: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005932c0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005932c4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005932c8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005932cc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005932d0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005932d4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005932d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005932dc: lq $s0, 0($sp)
    return;                                                     // 0x005932e0: jr $ra
    sp = sp + 0x280;                                            // 0x005932e4: addiu $sp, $sp, 0x280
}