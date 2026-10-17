void func_00639f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00639f40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00639f44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00639f48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00639f4c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00639f50: lhu $v1, 0x546($a0)
    v1 = v1 & 2;                                                // 0x00639f54: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x63a27c;                           // 0x00639f58: bnez $v1, 0x63a27c
    s0 = a0;                                                    // 0x00639f5c: move $s0, $a0
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00639f60: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00639f64: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x63a27c;                          // 0x00639f68: bne $a0, $v1, 0x63a27c
    /* nop */                                                   // 0x00639f6c: nop 
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00639f70: lwc1 $f3, 0x38($s0)
    v0 = 0x4248 << 16;                                          // 0x00639f74: lui $v0, 0x4248
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x00639f78: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x30;                                             // 0x00639f7c: addiu $a0, $sp, 0x30
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00639f80: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x3f;                                             // 0x00639f84: addiu $a1, $sp, 0x3f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00639f88: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x00639f8c: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x00639f90: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00639f94: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x00639f98: lwc1 $f1, 0x34($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00639f9c: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x00639fa0: swc1 $f0, 0x34($sp)
    s1 = *(uint8_t*)((s0) + 0x174);                             // 0x00639fa4: lbu $s1, 0x174($s0)
    func_005f2b60();  // 5f2b60                                 // 0x00639fa8: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x00639fac: addiu $a2, $zero, 0xff
    a0 = s1 & 0xff;                                             // 0x00639fb0: andi $a0, $s1, 0xff
    v1 = 3;                                                     // 0x00639fb4: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x63a134;                          // 0x00639fb8: beq $a0, $v1, 0x63a134
    /* nop */                                                   // 0x00639fbc: nop 
    v1 = 1;                                                     // 0x00639fc0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x639fe4;                          // 0x00639fc4: beq $a0, $v1, 0x639fe4
    /* nop */                                                   // 0x00639fc8: nop 
    if (a0 == 0) goto label_0x639fe4;                           // 0x00639fcc: beqz $a0, 0x639fe4
    v1 = 2;                                                     // 0x00639fd0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x639fe4;                          // 0x00639fd4: beq $a0, $v1, 0x639fe4
    /* nop */                                                   // 0x00639fd8: nop 
    goto label_0x63a280;                                        // 0x00639fdc: b 0x63a280
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00639fe0: ld $ra, 0x20($sp)
label_0x639fe4:
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x00639fe4: lbu $a0, 0x3f($sp)
    v1 = 3;                                                     // 0x00639fe8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x63a0a8;                          // 0x00639fec: beq $a0, $v1, 0x63a0a8
    v1 = 0x72 << 16;                                            // 0x00639ff0: lui $v1, 0x72
    v1 = 1;                                                     // 0x00639ff4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63a01c;                          // 0x00639ff8: beq $a0, $v1, 0x63a01c
    /* nop */                                                   // 0x00639ffc: nop 
    if (a0 == 0) goto label_0x63a01c;                           // 0x0063a000: beqz $a0, 0x63a01c
    /* nop */                                                   // 0x0063a004: nop 
    v1 = 2;                                                     // 0x0063a008: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x63a01c;                          // 0x0063a00c: beq $a0, $v1, 0x63a01c
    /* nop */                                                   // 0x0063a010: nop 
    goto label_0x63a27c;                                        // 0x0063a014: b 0x63a27c
    /* nop */                                                   // 0x0063a018: nop 
label_0x63a01c:
    a1 = 0x72 << 16;                                            // 0x0063a01c: lui $a1, 0x72
    a3 = 0;                                                     // 0x0063a020: move $a3, $zero
    goto label_0x63a04c;                                        // 0x0063a024: b 0x63a04c
    a1 = 0x0071eb30;  // a1 + -0x14d0                           // 0x0063a028: addiu $a1, $a1, -0x14d0
label_0x63a02c:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0063a02c: lbu $v1, 9($s0)
    a0 = a0 << 1;                                               // 0x0063a030: sll $a0, $a0, 1
    a0 = a1 + a0;                                               // 0x0063a034: addu $a0, $a1, $a0
    a0 = *(uint16_t*)((a0) + 0x18);                             // 0x0063a038: lhu $a0, 0x18($a0)
    if (a0 == v1) goto label_0x63a060;                          // 0x0063a03c: beq $a0, $v1, 0x63a060
    v1 = 0xc;                                                   // 0x0063a040: addiu $v1, $zero, 0xc
    v1 = a3 + 1;                                                // 0x0063a044: addiu $v1, $a3, 1
    a3 = v1 & 0xff;                                             // 0x0063a048: andi $a3, $v1, 0xff
label_0x63a04c:
    a2 = a3 & 0xff;                                             // 0x0063a04c: andi $a2, $a3, 0xff
    v1 = (a2 < 0xc) ? 1 : 0;                                    // 0x0063a050: slti $v1, $a2, 0xc
    if (v1 != 0) goto label_0x63a02c;                           // 0x0063a054: bnez $v1, 0x63a02c
    a0 = a3 & 0xff;                                             // 0x0063a058: andi $a0, $a3, 0xff
    v1 = 0xc;                                                   // 0x0063a05c: addiu $v1, $zero, 0xc
label_0x63a060:
    if (a2 == v1) goto label_0x63a27c;                          // 0x0063a060: beq $a2, $v1, 0x63a27c
    v1 = 1;                                                     // 0x0063a064: addiu $v1, $zero, 1
    v0 = a3 & 0xff;                                             // 0x0063a068: andi $v0, $a3, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063a06c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063a070: move $a0, $s0
    v1 = v0 << 1;                                               // 0x0063a074: sll $v1, $v0, 1
    v0 = 0x72 << 16;                                            // 0x0063a078: lui $v0, 0x72
    v0 = 0x0071eb30;  // v0 + -0x14d0                           // 0x0063a07c: addiu $v0, $v0, -0x14d0
    v0 = v0 + v1;                                               // 0x0063a080: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0063a084: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063a088: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063a08c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063a090: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063a094: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0063a098: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x0063a09c: ori $v1, $v1, 0x20
    goto label_0x63a27c;                                        // 0x0063a0a0: b 0x63a27c
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x0063a0a4: sb $v1, 0xcea($s0)
label_0x63a0a8:
    a1 = 0;                                                     // 0x0063a0a8: move $a1, $zero
    goto label_0x63a0d4;                                        // 0x0063a0ac: b 0x63a0d4
    v1 = 0x0071eb30;  // v1 + -0x14d0                           // 0x0063a0b0: addiu $v1, $v1, -0x14d0
label_0x63a0b4:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0063a0b4: lbu $a0, 9($s0)
    v0 = v0 << 1;                                               // 0x0063a0b8: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x0063a0bc: addu $v0, $v1, $v0
    v0 = *(uint16_t*)(v0);                                      // 0x0063a0c0: lhu $v0, 0($v0)
    if (a0 == v0) goto label_0x63a0e8;                          // 0x0063a0c4: beq $a0, $v0, 0x63a0e8
    v0 = 0xc;                                                   // 0x0063a0c8: addiu $v0, $zero, 0xc
    v0 = a1 + 1;                                                // 0x0063a0cc: addiu $v0, $a1, 1
    a1 = v0 & 0xff;                                             // 0x0063a0d0: andi $a1, $v0, 0xff
label_0x63a0d4:
    a2 = a1 & 0xff;                                             // 0x0063a0d4: andi $a2, $a1, 0xff
    v0 = (a2 < 0xc) ? 1 : 0;                                    // 0x0063a0d8: slti $v0, $a2, 0xc
    if (v0 != 0) goto label_0x63a0b4;                           // 0x0063a0dc: bnez $v0, 0x63a0b4
    v0 = a1 & 0xff;                                             // 0x0063a0e0: andi $v0, $a1, 0xff
    v0 = 0xc;                                                   // 0x0063a0e4: addiu $v0, $zero, 0xc
label_0x63a0e8:
    if (a2 != v0) goto label_0x63a0f4;                          // 0x0063a0e8: bne $a2, $v0, 0x63a0f4
    v1 = 1;                                                     // 0x0063a0ec: addiu $v1, $zero, 1
    a1 = 0;                                                     // 0x0063a0f0: move $a1, $zero
label_0x63a0f4:
    v0 = a1 & 0xff;                                             // 0x0063a0f4: andi $v0, $a1, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063a0f8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063a0fc: move $a0, $s0
    v1 = v0 << 1;                                               // 0x0063a100: sll $v1, $v0, 1
    v0 = 0x72 << 16;                                            // 0x0063a104: lui $v0, 0x72
    v0 = 0x0071eb48;  // v0 + -0x14b8                           // 0x0063a108: addiu $v0, $v0, -0x14b8
    v0 = v0 + v1;                                               // 0x0063a10c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0063a110: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063a114: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063a118: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063a11c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063a120: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0063a124: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x0063a128: ori $v1, $v1, 0x20
    goto label_0x63a27c;                                        // 0x0063a12c: b 0x63a27c
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x0063a130: sb $v1, 0xcea($s0)
label_0x63a134:
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x0063a134: lbu $a0, 0x3f($sp)
    if (a0 == v1) goto label_0x63a1f4;                          // 0x0063a138: beq $a0, $v1, 0x63a1f4
    /* nop */                                                   // 0x0063a13c: nop 
    v1 = 1;                                                     // 0x0063a140: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63a164;                          // 0x0063a144: beq $a0, $v1, 0x63a164
    /* nop */                                                   // 0x0063a148: nop 
    if (a0 == 0) goto label_0x63a164;                           // 0x0063a14c: beqz $a0, 0x63a164
    v1 = 2;                                                     // 0x0063a150: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x63a164;                          // 0x0063a154: beq $a0, $v1, 0x63a164
    /* nop */                                                   // 0x0063a158: nop 
    goto label_0x63a27c;                                        // 0x0063a15c: b 0x63a27c
    /* nop */                                                   // 0x0063a160: nop 
label_0x63a164:
    a0 = 0x72 << 16;                                            // 0x0063a164: lui $a0, 0x72
    a1 = 0;                                                     // 0x0063a168: move $a1, $zero
    goto label_0x63a194;                                        // 0x0063a16c: b 0x63a194
    a0 = 0x0071eb30;  // a0 + -0x14d0                           // 0x0063a170: addiu $a0, $a0, -0x14d0
label_0x63a174:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x0063a174: lbu $v0, 9($s0)
    v1 = v1 << 1;                                               // 0x0063a178: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x0063a17c: addu $v1, $a0, $v1
    v1 = *(uint16_t*)((v1) + 0x18);                             // 0x0063a180: lhu $v1, 0x18($v1)
    if (v1 == v0) goto label_0x63a1a8;                          // 0x0063a184: beq $v1, $v0, 0x63a1a8
    v0 = 0xc;                                                   // 0x0063a188: addiu $v0, $zero, 0xc
    v0 = a1 + 1;                                                // 0x0063a18c: addiu $v0, $a1, 1
    a1 = v0 & 0xff;                                             // 0x0063a190: andi $a1, $v0, 0xff
label_0x63a194:
    a2 = a1 & 0xff;                                             // 0x0063a194: andi $a2, $a1, 0xff
    v0 = (a2 < 0xc) ? 1 : 0;                                    // 0x0063a198: slti $v0, $a2, 0xc
    if (v0 != 0) goto label_0x63a174;                           // 0x0063a19c: bnez $v0, 0x63a174
    v1 = a1 & 0xff;                                             // 0x0063a1a0: andi $v1, $a1, 0xff
    v0 = 0xc;                                                   // 0x0063a1a4: addiu $v0, $zero, 0xc
label_0x63a1a8:
    if (a2 != v0) goto label_0x63a1b4;                          // 0x0063a1a8: bne $a2, $v0, 0x63a1b4
    v1 = 1;                                                     // 0x0063a1ac: addiu $v1, $zero, 1
    a1 = 0;                                                     // 0x0063a1b0: move $a1, $zero
label_0x63a1b4:
    v0 = a1 & 0xff;                                             // 0x0063a1b4: andi $v0, $a1, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063a1b8: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063a1bc: move $a0, $s0
    v1 = v0 << 1;                                               // 0x0063a1c0: sll $v1, $v0, 1
    v0 = 0x72 << 16;                                            // 0x0063a1c4: lui $v0, 0x72
    v0 = 0x0071eb30;  // v0 + -0x14d0                           // 0x0063a1c8: addiu $v0, $v0, -0x14d0
    v0 = v0 + v1;                                               // 0x0063a1cc: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0063a1d0: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063a1d4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063a1d8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063a1dc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063a1e0: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0063a1e4: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x0063a1e8: ori $v1, $v1, 0x20
    goto label_0x63a27c;                                        // 0x0063a1ec: b 0x63a27c
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x0063a1f0: sb $v1, 0xcea($s0)
label_0x63a1f4:
    a0 = 0x72 << 16;                                            // 0x0063a1f4: lui $a0, 0x72
    a2 = 0;                                                     // 0x0063a1f8: move $a2, $zero
    goto label_0x63a224;                                        // 0x0063a1fc: b 0x63a224
    a0 = 0x0071eb30;  // a0 + -0x14d0                           // 0x0063a200: addiu $a0, $a0, -0x14d0
label_0x63a204:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x0063a204: lbu $a1, 9($s0)
    v1 = v1 << 1;                                               // 0x0063a208: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x0063a20c: addu $v1, $a0, $v1
    v1 = *(uint16_t*)(v1);                                      // 0x0063a210: lhu $v1, 0($v1)
    if (a1 == v1) goto label_0x63a238;                          // 0x0063a214: beq $a1, $v1, 0x63a238
    v1 = 0xc;                                                   // 0x0063a218: addiu $v1, $zero, 0xc
    v1 = a2 + 1;                                                // 0x0063a21c: addiu $v1, $a2, 1
    a2 = v1 & 0xff;                                             // 0x0063a220: andi $a2, $v1, 0xff
label_0x63a224:
    a3 = a2 & 0xff;                                             // 0x0063a224: andi $a3, $a2, 0xff
    v1 = (a3 < 0xc) ? 1 : 0;                                    // 0x0063a228: slti $v1, $a3, 0xc
    if (v1 != 0) goto label_0x63a204;                           // 0x0063a22c: bnez $v1, 0x63a204
    v1 = a2 & 0xff;                                             // 0x0063a230: andi $v1, $a2, 0xff
    v1 = 0xc;                                                   // 0x0063a234: addiu $v1, $zero, 0xc
label_0x63a238:
    if (a3 == v1) goto label_0x63a27c;                          // 0x0063a238: beq $a3, $v1, 0x63a27c
    v1 = 1;                                                     // 0x0063a23c: addiu $v1, $zero, 1
    v0 = a2 & 0xff;                                             // 0x0063a240: andi $v0, $a2, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0063a244: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0063a248: move $a0, $s0
    v1 = v0 << 1;                                               // 0x0063a24c: sll $v1, $v0, 1
    v0 = 0x72 << 16;                                            // 0x0063a250: lui $v0, 0x72
    v0 = 0x0071eb48;  // v0 + -0x14b8                           // 0x0063a254: addiu $v0, $v0, -0x14b8
    v0 = v0 + v1;                                               // 0x0063a258: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0063a25c: lhu $v0, 0($v0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0063a260: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063a264: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063a268: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063a26c: sb $zero, 0xb($s0)
    v1 = *(uint8_t*)((s0) + 0xcea);                             // 0x0063a270: lbu $v1, 0xcea($s0)
    v1 = v1 | 0x20;                                             // 0x0063a274: ori $v1, $v1, 0x20
    *(uint8_t*)((s0) + 0xcea) = v1;                             // 0x0063a278: sb $v1, 0xcea($s0)
label_0x63a27c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063a27c: ld $ra, 0x20($sp)
label_0x63a280:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063a280: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063a284: lq $s0, 0($sp)
    return;                                                     // 0x0063a288: jr $ra
    sp = sp + 0x40;                                             // 0x0063a28c: addiu $sp, $sp, 0x40
}