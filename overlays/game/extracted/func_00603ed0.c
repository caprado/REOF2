void func_00603ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00603ed0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00603ed4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00603ed8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00603edc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00603ee0: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xcc0);                             // 0x00603ee4: lbu $v0, 0xcc0($a0)
    if (v0 != 0) goto label_0x603f44;                           // 0x00603ee8: bnez $v0, 0x603f44
    s1 = a0;                                                    // 0x00603eec: move $s1, $a0
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00603ef0: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x00603ef4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x00603ef8: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x00603efc: addiu $v0, $zero, 1
    v1 = a1 & v1;                                               // 0x00603f00: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x00603f04: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00603f08: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00603f0c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00603f10: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00603f14: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00603f18: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x00603f1c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x00603f20: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00603f24: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00603f28: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00603f2c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00603f30: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00603f34: jal 0x55efb0
    a0 = s1;                                                    // 0x00603f38: move $a0, $s1
    goto label_0x604218;                                        // 0x00603f3c: b 0x604218
    v0 = 1;                                                     // 0x00603f40: addiu $v0, $zero, 1
label_0x603f44:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00603f44: lw $a0, 0xbb8($s1)
    v0 = 0xdfff << 16;                                          // 0x00603f48: lui $v0, 0xdfff
    v0 = 0xdfffffff;  // v0 | 0xffff                            // 0x00603f4c: ori $v0, $v0, 0xffff
    a1 = 0x48 << 16;                                            // 0x00603f50: lui $a1, 0x48
    a3 = 0;                                                     // 0x00603f54: move $a3, $zero
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00603f58: addiu $a1, $a1, -0x42d0
    v0 = a0 & v0;                                               // 0x00603f5c: and $v0, $a0, $v0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x00603f60: sw $v0, 0xbb8($s1)
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00603f64: lw $a2, -0x6124($gp)
    goto label_0x6040f0;                                        // 0x00603f68: b 0x6040f0
    v1 = 0x2000 << 16;                                          // 0x00603f6c: lui $v1, 0x2000
label_0x603f70:
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00603f70: lbu $v0, 3($s1)
    if (v0 == a0) goto label_0x6040ec;                          // 0x00603f74: beq $v0, $a0, 0x6040ec
    v0 = a3 + 1;                                                // 0x00603f78: addiu $v0, $a3, 1
    a0 = a3 & 0xff;                                             // 0x00603f7c: andi $a0, $a3, 0xff
    v0 = a0 << 4;                                               // 0x00603f80: sll $v0, $a0, 4
    v0 = v0 + a0;                                               // 0x00603f84: addu $v0, $v0, $a0
    s0 = v0 << 8;                                               // 0x00603f88: sll $s0, $v0, 8
    a0 = a1 + s0;                                               // 0x00603f8c: addu $a0, $a1, $s0
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00603f90: lw $v0, 0xbb8($a0)
    v0 = v0 & v1;                                               // 0x00603f94: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x6040e8;                           // 0x00603f98: beqz $v0, 0x6040e8
    /* nop */                                                   // 0x00603f9c: nop 
    v0 = *(uint8_t*)((a0) + 0xcc0);                             // 0x00603fa0: lbu $v0, 0xcc0($a0)
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00603fa4: lbu $a0, 0xcc0($s1)
    if (a0 != v0) goto label_0x6040e8;                          // 0x00603fa8: bne $a0, $v0, 0x6040e8
    /* nop */                                                   // 0x00603fac: nop 
    func_0068b920();  // 68b920                                 // 0x00603fb0: jal 0x68b920
    a1 = s1;                                                    // 0x00603fb4: move $a1, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00603fb8: lw $v1, 0xbb8($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00603fbc: dsll32 $a0, $v0, 0x18
    v0 = 0x2000 << 16;                                          // 0x00603fc0: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00603fc4: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x603fdc;                           // 0x00603fc8: beqz $v0, 0x603fdc
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00603fcc: dsra32 $a0, $a0, 0x18
    t0 = 0x75 << 16;                                            // 0x00603fd0: lui $t0, 0x75
    goto label_0x603fe4;                                        // 0x00603fd4: b 0x603fe4
    t0 = 0x00752b48;  // t0 + 0x2b48                            // 0x00603fd8: addiu $t0, $t0, 0x2b48
label_0x603fdc:
    t0 = 0x75 << 16;                                            // 0x00603fdc: lui $t0, 0x75
    t0 = 0x00752b58;  // t0 + 0x2b58                            // 0x00603fe0: addiu $t0, $t0, 0x2b58
label_0x603fe4:
    at = 0x49 << 16;                                            // 0x00603fe4: lui $at, 0x49
    s2 = (int64_t)a0 << 0x38;                                   // 0x00603fe8: dsll32 $s2, $a0, 0x18
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x00603fec: lbu $a2, 3($s1)
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00603ff0: dsra32 $s2, $s2, 0x18
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x00603ff4: lw $a1, 0x12b8($at)
    a0 = 0x75 << 16;                                            // 0x00603ff8: lui $a0, 0x75
    a0 = 0x00752c00;  // a0 + 0x2c00                            // 0x00603ffc: addiu $a0, $a0, 0x2c00
    func_00108ed8();  // 108ed8                                 // 0x00604000: jal 0x108ed8
    a3 = s2;                                                    // 0x00604004: move $a3, $s2
    at = ((unsigned)s2 < (unsigned)7) ? 1 : 0;                  // 0x00604008: sltiu $at, $s2, 7
    if (at == 0) goto label_0x604034;                           // 0x0060400c: beqz $at, 0x604034
    v1 = 1;                                                     // 0x00604010: addiu $v1, $zero, 1
    v1 = 0x75 << 16;                                            // 0x00604014: lui $v1, 0x75
    v0 = s2 << 2;                                               // 0x00604018: sll $v0, $s2, 2
    v1 = 0x00752c60;  // v1 + 0x2c60                            // 0x0060401c: addiu $v1, $v1, 0x2c60
    v0 = v0 + v1;                                               // 0x00604020: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604024: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00604028: jr $v0
    /* nop */                                                   // 0x0060402c: nop 
label_0x604030:
    v1 = 1;                                                     // 0x00604030: addiu $v1, $zero, 1
label_0x604034:
    v0 = 0xb1;                                                  // 0x00604034: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00604038: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0060403c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604040: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604044: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604048: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060404c: sb $zero, 0xb($s1)
    goto label_0x604218;                                        // 0x00604050: b 0x604218
    v0 = 1;                                                     // 0x00604054: addiu $v0, $zero, 1
label_0x604058:
    v1 = 0x48 << 16;                                            // 0x00604058: lui $v1, 0x48
    v0 = 0xb2;                                                  // 0x0060405c: addiu $v0, $zero, 0xb2
    v1 = 0x0047bd39;  // v1 + -0x42c7                           // 0x00604060: addiu $v1, $v1, -0x42c7
    a1 = v1 + s0;                                               // 0x00604064: addu $a1, $v1, $s0
    v1 = *(uint8_t*)(a1);                                       // 0x00604068: lbu $v1, 0($a1)
    if (v1 == v0) goto label_0x60407c;                          // 0x0060406c: beq $v1, $v0, 0x60407c
    v0 = 1;                                                     // 0x00604070: addiu $v0, $zero, 1
    goto label_0x6040a0;                                        // 0x00604074: b 0x6040a0
    v1 = 0x48 << 16;                                            // 0x00604078: lui $v1, 0x48
label_0x60407c:
    a0 = s1;                                                    // 0x0060407c: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00604080: sb $v0, 8($s1)
    v0 = *(uint8_t*)(a1);                                       // 0x00604084: lbu $v0, 0($a1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604088: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0060408c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00604090: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00604094: sb $zero, 0xb($s1)
    goto label_0x604218;                                        // 0x00604098: b 0x604218
    v0 = 1;                                                     // 0x0060409c: addiu $v0, $zero, 1
label_0x6040a0:
    v0 = 8;                                                     // 0x006040a0: addiu $v0, $zero, 8
    v1 = 0x0047c27b;  // v1 + -0x3d85                           // 0x006040a4: addiu $v1, $v1, -0x3d85
    v1 = v1 + s0;                                               // 0x006040a8: addu $v1, $v1, $s0
    v1 = *(uint8_t*)(v1);                                       // 0x006040ac: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x6040e0;                          // 0x006040b0: beq $v1, $v0, 0x6040e0
    v0 = 0;                                                     // 0x006040b4: move $v0, $zero
    v1 = 1;                                                     // 0x006040b8: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006040bc: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006040c0: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006040c4: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006040c8: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006040cc: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006040d0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006040d4: sb $zero, 0xb($s1)
    goto label_0x604218;                                        // 0x006040d8: b 0x604218
    v0 = 1;                                                     // 0x006040dc: addiu $v0, $zero, 1
label_0x6040e0:
    goto label_0x60421c;                                        // 0x006040e0: b 0x60421c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006040e4: ld $ra, 0x30($sp)
label_0x6040e8:
    v0 = a3 + 1;                                                // 0x006040e8: addiu $v0, $a3, 1
label_0x6040ec:
    a3 = v0 & 0xff;                                             // 0x006040ec: andi $a3, $v0, 0xff
label_0x6040f0:
    a0 = a3 & 0xff;                                             // 0x006040f0: andi $a0, $a3, 0xff
    v0 = ((unsigned)a0 < (unsigned)a2) ? 1 : 0;                 // 0x006040f4: sltu $v0, $a0, $a2
    if (v0 != 0) goto label_0x603f70;                           // 0x006040f8: bnez $v0, 0x603f70
    /* nop */                                                   // 0x006040fc: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00604100: lbu $v1, 0xa($s1)
    v0 = 3;                                                     // 0x00604104: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x604218;                          // 0x00604108: bne $v1, $v0, 0x604218
    v0 = 0;                                                     // 0x0060410c: move $v0, $zero
    a0 = *(uint8_t*)((s1) + 0xcc0);                             // 0x00604110: lbu $a0, 0xcc0($s1)
    func_0068b920();  // 68b920                                 // 0x00604114: jal 0x68b920
    a1 = s1;                                                    // 0x00604118: move $a1, $s1
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060411c: lw $v1, 0xbb8($s1)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00604120: dsll32 $a0, $v0, 0x18
    v0 = 0x2000 << 16;                                          // 0x00604124: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x00604128: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x604140;                           // 0x0060412c: beqz $v0, 0x604140
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00604130: dsra32 $a0, $a0, 0x18
    t0 = 0x75 << 16;                                            // 0x00604134: lui $t0, 0x75
    goto label_0x604148;                                        // 0x00604138: b 0x604148
    t0 = 0x00752b48;  // t0 + 0x2b48                            // 0x0060413c: addiu $t0, $t0, 0x2b48
label_0x604140:
    t0 = 0x75 << 16;                                            // 0x00604140: lui $t0, 0x75
    t0 = 0x00752b58;  // t0 + 0x2b58                            // 0x00604144: addiu $t0, $t0, 0x2b58
label_0x604148:
    at = 0x49 << 16;                                            // 0x00604148: lui $at, 0x49
    s0 = (int64_t)a0 << 0x38;                                   // 0x0060414c: dsll32 $s0, $a0, 0x18
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x00604150: lbu $a2, 3($s1)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00604154: dsra32 $s0, $s0, 0x18
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x00604158: lw $a1, 0x12b8($at)
    a0 = 0x75 << 16;                                            // 0x0060415c: lui $a0, 0x75
    a0 = 0x00752c00;  // a0 + 0x2c00                            // 0x00604160: addiu $a0, $a0, 0x2c00
    func_00108ed8();  // 108ed8                                 // 0x00604164: jal 0x108ed8
    a3 = s0;                                                    // 0x00604168: move $a3, $s0
    at = ((unsigned)s0 < (unsigned)7) ? 1 : 0;                  // 0x0060416c: sltiu $at, $s0, 7
    if (at == 0) goto label_0x6041d0;                           // 0x00604170: beqz $at, 0x6041d0
    v1 = 1;                                                     // 0x00604174: addiu $v1, $zero, 1
    v1 = 0x75 << 16;                                            // 0x00604178: lui $v1, 0x75
    v0 = s0 << 2;                                               // 0x0060417c: sll $v0, $s0, 2
    v1 = 0x00752c40;  // v1 + 0x2c40                            // 0x00604180: addiu $v1, $v1, 0x2c40
    v0 = v0 + v1;                                               // 0x00604184: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00604188: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0060418c: jr $v0
    /* nop */                                                   // 0x00604190: nop 
label_0x604194:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x00604194: lw $a2, 0xbb8($s1)
    a1 = 0x2000 << 16;                                          // 0x00604198: lui $a1, 0x2000
    v1 = 1;                                                     // 0x0060419c: addiu $v1, $zero, 1
    v0 = 0xb2;                                                  // 0x006041a0: addiu $v0, $zero, 0xb2
    a0 = s1;                                                    // 0x006041a4: move $a0, $s1
    a1 = a2 | a1;                                               // 0x006041a8: or $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x006041ac: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006041b0: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006041b4: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006041b8: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006041bc: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006041c0: sb $zero, 0xb($s1)
    goto label_0x604218;                                        // 0x006041c4: b 0x604218
    v0 = 1;                                                     // 0x006041c8: addiu $v0, $zero, 1
label_0x6041cc:
    v1 = 1;                                                     // 0x006041cc: addiu $v1, $zero, 1
label_0x6041d0:
    v0 = 0xb0;                                                  // 0x006041d0: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006041d4: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x006041d8: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006041dc: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006041e0: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006041e4: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006041e8: sb $zero, 0xb($s1)
    goto label_0x604218;                                        // 0x006041ec: b 0x604218
    v0 = 1;                                                     // 0x006041f0: addiu $v0, $zero, 1
label_0x6041f4:
    v1 = 1;                                                     // 0x006041f4: addiu $v1, $zero, 1
    v0 = 0xb1;                                                  // 0x006041f8: addiu $v0, $zero, 0xb1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x006041fc: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00604200: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00604204: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00604208: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060420c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00604210: sb $zero, 0xb($s1)
    v0 = 1;                                                     // 0x00604214: addiu $v0, $zero, 1
label_0x604218:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00604218: ld $ra, 0x30($sp)
label_0x60421c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0060421c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00604220: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00604224: lq $s0, 0($sp)
    return;                                                     // 0x00604228: jr $ra
    sp = sp + 0x40;                                             // 0x0060422c: addiu $sp, $sp, 0x40
}