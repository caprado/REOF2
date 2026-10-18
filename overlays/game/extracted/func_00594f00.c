/** @category game/state @status complete @author caprado */
void func_00594f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00594f00: addiu $sp, $sp, -0x70
    at = 0x3b << 16;                                            // 0x00594f04: lui $at, 0x3b
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00594f08: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00594f0c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00594f10: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00594f14: sq $s3, 0x30($sp)
    s4 = 0x3b << 16;                                            // 0x00594f18: lui $s4, 0x3b
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00594f1c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594f20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00594f24: sq $s0, 0($sp)
    g_003b31d4 = 0;  // Global at 0x003b31d4                    // 0x00594f28: sb $zero, 0x31d4($at)
    at = 0x3b << 16;                                            // 0x00594f2c: lui $at, 0x3b
    v1 = g_003b31d0;  // Global at 0x003b31d0                   // 0x00594f30: lb $v1, 0x31d0($at)
    if (v1 == 0) goto label_0x595278;                           // 0x00594f34: beqz $v1, 0x595278
    s4 = 0x003b31d0;  // s4 + 0x31d0                            // 0x00594f38: addiu $s4, $s4, 0x31d0
    at = 0x3b << 16;                                            // 0x00594f3c: lui $at, 0x3b
    v0 = g_003b31d6;  // Global at 0x003b31d6                   // 0x00594f40: lhu $v0, 0x31d6($at)
    if (v0 == 0) goto label_0x594f58;                           // 0x00594f44: beqz $v0, 0x594f58
    s3 = 0xff;                                                  // 0x00594f48: daddiu $s3, $zero, 0xff
    at = 0x3b << 16;                                            // 0x00594f4c: lui $at, 0x3b
    goto label_0x595008;                                        // 0x00594f50: b 0x595008
    s3 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00594f54: lbu $s3, 0x31d5($at)
label_0x594f58:
    s5 = 0;                                                     // 0x00594f58: move $s5, $zero
    goto label_0x594ff4;                                        // 0x00594f5c: b 0x594ff4
    s2 = s3;                                                    // 0x00594f60: move $s2, $s3
label_0x594f64:
    v0 = v1 << 4;                                               // 0x00594f64: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x00594f68: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x00594f6c: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00594f70: subu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x00594f74: sll $v0, $v0, 3
    s1 = s4 + v0;                                               // 0x00594f78: addu $s1, $s4, $v0
    v0 = *(uint8_t*)((s1) + 0x30);                              // 0x00594f7c: lbu $v0, 0x30($s1)
    if (v0 == 0) goto label_0x594fec;                           // 0x00594f80: beqz $v0, 0x594fec
    a1 = s1 + 0x30;                                             // 0x00594f84: addiu $a1, $s1, 0x30
    func_00595eb0();  // 595eb0                                 // 0x00594f88: jal 0x595eb0
    a0 = s5;                                                    // 0x00594f8c: move $a0, $s5
    v1 = (int64_t)v0 << 0x38;                                   // 0x00594f90: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00594f94: dsra32 $v1, $v1, 0x18
    v0 = 1;                                                     // 0x00594f98: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x594fec;                          // 0x00594f9c: bne $v1, $v0, 0x594fec
    v1 = s2 & 0xff;                                             // 0x00594fa0: andi $v1, $s2, 0xff
    v0 = 0xff;                                                  // 0x00594fa4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x594fbc;                          // 0x00594fa8: bne $v1, $v0, 0x594fbc
    /* nop */                                                   // 0x00594fac: nop 
    s2 = *(uint8_t*)((s1) + 0x197);                             // 0x00594fb0: lbu $s2, 0x197($s1)
    goto label_0x594fec;                                        // 0x00594fb4: b 0x594fec
    s3 = s5 & 0xff;                                             // 0x00594fb8: andi $s3, $s5, 0xff
label_0x594fbc:
    v0 = *(uint8_t*)((s1) + 0x197);                             // 0x00594fbc: lbu $v0, 0x197($s1)
    if (v1 != v0) goto label_0x594fdc;                          // 0x00594fc0: bne $v1, $v0, 0x594fdc
    at = (v1 < v0) ? 1 : 0;                                     // 0x00594fc4: slt $at, $v1, $v0
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x00594fc8: lbu $v0, 3($s4)
    if (v0 != s0) goto label_0x594ff0;                          // 0x00594fcc: bne $v0, $s0, 0x594ff0
    v0 = s5 + 1;                                                // 0x00594fd0: addiu $v0, $s5, 1
    goto label_0x594fec;                                        // 0x00594fd4: b 0x594fec
    s3 = s5 & 0xff;                                             // 0x00594fd8: andi $s3, $s5, 0xff
label_0x594fdc:
    if (at == 0) goto label_0x594fec;                           // 0x00594fdc: beqz $at, 0x594fec
    /* nop */                                                   // 0x00594fe0: nop 
    s2 = v0;                                                    // 0x00594fe4: move $s2, $v0
    s3 = s5 & 0xff;                                             // 0x00594fe8: andi $s3, $s5, 0xff
label_0x594fec:
    v0 = s5 + 1;                                                // 0x00594fec: addiu $v0, $s5, 1
label_0x594ff0:
    s5 = v0 & 0xffff;                                           // 0x00594ff0: andi $s5, $v0, 0xffff
label_0x594ff4:
    v0 = *(int8_t*)((s4) + 1);                                  // 0x00594ff4: lb $v0, 1($s4)
    s0 = s5 & 0xffff;                                           // 0x00594ff8: andi $s0, $s5, 0xffff
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00594ffc: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x594f64;                           // 0x00595000: bnez $v0, 0x594f64
    v1 = s5 & 0xffff;                                           // 0x00595004: andi $v1, $s5, 0xffff
label_0x595008:
    v0 = s3 & 0xff;                                             // 0x00595008: andi $v0, $s3, 0xff
    v1 = 0xff;                                                  // 0x0059500c: addiu $v1, $zero, 0xff
    if (v0 != v1) goto label_0x59503c;                          // 0x00595010: bne $v0, $v1, 0x59503c
    /* nop */                                                   // 0x00595014: nop 
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x00595018: lbu $v0, 3($s4)
    if (v0 != v1) goto label_0x59502c;                          // 0x0059501c: bne $v0, $v1, 0x59502c
    s3 = 0;                                                     // 0x00595020: move $s3, $zero
    goto label_0x595040;                                        // 0x00595024: b 0x595040
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x00595028: lbu $a1, 3($s4)
label_0x59502c:
    func_003489a0();  // 3489a0                                 // 0x0059502c: jal 0x3489a0
    /* nop */                                                   // 0x00595030: nop 
    goto label_0x59527c;                                        // 0x00595034: b 0x59527c
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00595038: ld $ra, 0x60($sp)
label_0x59503c:
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x0059503c: lbu $a1, 3($s4)
label_0x595040:
    a0 = s3 & 0xff;                                             // 0x00595040: andi $a0, $s3, 0xff
    if (a1 != a0) goto label_0x595068;                          // 0x00595044: bne $a1, $a0, 0x595068
    v0 = 0xff;                                                  // 0x00595048: addiu $v0, $zero, 0xff
    v0 = *(uint8_t*)((s4) + 0x26);                              // 0x0059504c: lbu $v0, 0x26($s4)
    at = (v0 < 0xff) ? 1 : 0;                                   // 0x00595050: slti $at, $v0, 0xff
    if (at == 0) goto label_0x5951ac;                           // 0x00595054: beqz $at, 0x5951ac
    v1 = s3 & 0xff;                                             // 0x00595058: andi $v1, $s3, 0xff
    v0 = v0 + 1;                                                // 0x0059505c: addiu $v0, $v0, 1
    goto label_0x5951a8;                                        // 0x00595060: b 0x5951a8
    *(uint8_t*)((s4) + 0x26) = v0;                              // 0x00595064: sb $v0, 0x26($s4)
label_0x595068:
    if (a1 == v0) goto label_0x5950e4;                          // 0x00595068: beq $a1, $v0, 0x5950e4
    v1 = s3 & 0xff;                                             // 0x0059506c: andi $v1, $s3, 0xff
    v1 = a1 << 4;                                               // 0x00595070: sll $v1, $a1, 4
    v0 = a0 << 4;                                               // 0x00595074: sll $v0, $a0, 4
    a1 = v1 + a1;                                               // 0x00595078: addu $a1, $v1, $a1
    v1 = v0 + a0;                                               // 0x0059507c: addu $v1, $v0, $a0
    a0 = a1 << 2;                                               // 0x00595080: sll $a0, $a1, 2
    v0 = v1 << 2;                                               // 0x00595084: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x00595088: subu $v0, $v0, $v1
    a0 = a0 - a1;                                               // 0x0059508c: subu $a0, $a0, $a1
    v1 = a0 << 3;                                               // 0x00595090: sll $v1, $a0, 3
    v0 = v0 << 3;                                               // 0x00595094: sll $v0, $v0, 3
    v1 = v1 + s4;                                               // 0x00595098: addu $v1, $v1, $s4
    v0 = v0 + s4;                                               // 0x0059509c: addu $v0, $v0, $s4
    v1 = *(uint8_t*)((v1) + 0x197);                             // 0x005950a0: lbu $v1, 0x197($v1)
    v0 = *(uint8_t*)((v0) + 0x197);                             // 0x005950a4: lbu $v0, 0x197($v0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x005950a8: slt $at, $v0, $v1
    if (at == 0) goto label_0x5950dc;                           // 0x005950ac: beqz $at, 0x5950dc
    v0 = 1;                                                     // 0x005950b0: addiu $v0, $zero, 1
    v0 = *(uint8_t*)((s4) + 0x26);                              // 0x005950b4: lbu $v0, 0x26($s4)
    at = (v0 < 8) ? 1 : 0;                                      // 0x005950b8: slti $at, $v0, 8
    if (at == 0) goto label_0x5950d8;                           // 0x005950bc: beqz $at, 0x5950d8
    /* nop */                                                   // 0x005950c0: nop 
    v0 = v0 + 1;                                                // 0x005950c4: addiu $v0, $v0, 1
    func_003489a0();  // 3489a0                                 // 0x005950c8: jal 0x3489a0
    *(uint8_t*)((s4) + 0x26) = v0;                              // 0x005950cc: sb $v0, 0x26($s4)
    goto label_0x595278;                                        // 0x005950d0: b 0x595278
    /* nop */                                                   // 0x005950d4: nop 
label_0x5950d8:
    v0 = 1;                                                     // 0x005950d8: addiu $v0, $zero, 1
label_0x5950dc:
    *(uint8_t*)((s4) + 4) = v0;                                 // 0x005950dc: sb $v0, 4($s4)
    v1 = s3 & 0xff;                                             // 0x005950e0: andi $v1, $s3, 0xff
label_0x5950e4:
    *(uint8_t*)((s4) + 3) = s3;                                 // 0x005950e4: sb $s3, 3($s4)
    v0 = v1 << 4;                                               // 0x005950e8: sll $v0, $v1, 4
    *(uint8_t*)((s4) + 0x26) = 0;                               // 0x005950ec: sb $zero, 0x26($s4)
    v1 = v0 + v1;                                               // 0x005950f0: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x005950f4: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x005950f8: subu $v0, $v0, $v1
    s0 = v0 << 3;                                               // 0x005950fc: sll $s0, $v0, 3
    v0 = s0 + s4;                                               // 0x00595100: addu $v0, $s0, $s4
    func_0068d9d0();  // 68d9d0                                 // 0x00595104: jal 0x68d9d0
    a0 = *(uint8_t*)((v0) + 0x33);                              // 0x00595108: lbu $a0, 0x33($v0)
    t2 = 0x47 << 16;                                            // 0x0059510c: lui $t2, 0x47
    t1 = s4 + s0;                                               // 0x00595110: addu $t1, $s4, $s0
    t2 = 0x004747e0;  // t2 + 0x47e0                            // 0x00595114: addiu $t2, $t2, 0x47e0
    t3 = 0;                                                     // 0x00595118: move $t3, $zero
    goto label_0x595180;                                        // 0x0059511c: b 0x595180
    a0 = 1;                                                     // 0x00595120: addiu $a0, $zero, 1
label_0x595124:
    v0 = t0 & 0x1f;                                             // 0x00595124: andi $v0, $t0, 0x1f
    a2 = t2 + v1;                                               // 0x00595128: addu $a2, $t2, $v1
    v1 = (unsigned)v1 >> 5;                                     // 0x0059512c: srl $v1, $v1, 5
    a3 = a2 + 0x8a0;                                            // 0x00595130: addiu $a3, $a2, 0x8a0
    v1 = v1 << 2;                                               // 0x00595134: sll $v1, $v1, 2
    a1 = t1 + v1;                                               // 0x00595138: addu $a1, $t1, $v1
    v1 = *(uint8_t*)((a2) + 0x8a0);                             // 0x0059513c: lbu $v1, 0x8a0($a2)
    v1 = v1 & 0xfe;                                             // 0x00595140: andi $v1, $v1, 0xfe
    if (t0 >= 0) goto label_0x595158;                           // 0x00595144: bgez $t0, 0x595158
    *(uint8_t*)((a2) + 0x8a0) = v1;                             // 0x00595148: sb $v1, 0x8a0($a2)
    if (v0 == 0) goto label_0x59515c;                           // 0x0059514c: beqz $v0, 0x59515c
    v1 = a0 << v0;                                              // 0x00595150: sllv $v1, $a0, $v0
    v0 = v0 + -0x20;                                            // 0x00595154: addiu $v0, $v0, -0x20
label_0x595158:
    v1 = a0 << v0;                                              // 0x00595158: sllv $v1, $a0, $v0
label_0x59515c:
    v0 = *(int32_t*)((a1) + 0x184);                             // 0x0059515c: lw $v0, 0x184($a1)
    v0 = v0 & v1;                                               // 0x00595160: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x595178;                           // 0x00595164: beqz $v0, 0x595178
    /* nop */                                                   // 0x00595168: nop 
    v0 = *(uint8_t*)(a3);                                       // 0x0059516c: lbu $v0, 0($a3)
    v0 = v0 | 1;                                                // 0x00595170: ori $v0, $v0, 1
    *(uint8_t*)(a3) = v0;                                       // 0x00595174: sb $v0, 0($a3)
label_0x595178:
    v0 = t3 + 1;                                                // 0x00595178: addiu $v0, $t3, 1
    t3 = v0 & 0xffff;                                           // 0x0059517c: andi $t3, $v0, 0xffff
label_0x595180:
    v0 = *(uint16_t*)((t2) + 0x872);                            // 0x00595180: lhu $v0, 0x872($t2)
    t0 = t3 & 0xffff;                                           // 0x00595184: andi $t0, $t3, 0xffff
    v0 = (t0 < v0) ? 1 : 0;                                     // 0x00595188: slt $v0, $t0, $v0
    if (v0 != 0) goto label_0x595124;                           // 0x0059518c: bnez $v0, 0x595124
    v1 = t3 & 0xffff;                                           // 0x00595190: andi $v1, $t3, 0xffff
    a0 = 0x3b << 16;                                            // 0x00595194: lui $a0, 0x3b
    a1 = t1 + 0x1b8;                                            // 0x00595198: addiu $a1, $t1, 0x1b8
    a0 = 0x003b31ec;  // a0 + 0x31ec                            // 0x0059519c: addiu $a0, $a0, 0x31ec
    func_00107ab8();  // 107ab8                                 // 0x005951a0: jal 0x107ab8
    a2 = 8;                                                     // 0x005951a4: addiu $a2, $zero, 8
label_0x5951a8:
    v1 = s3 & 0xff;                                             // 0x005951a8: andi $v1, $s3, 0xff
label_0x5951ac:
    a3 = 0;                                                     // 0x005951ac: move $a3, $zero
    v0 = v1 << 4;                                               // 0x005951b0: sll $v0, $v1, 4
    v1 = v0 + v1;                                               // 0x005951b4: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x005951b8: sll $v0, $v1, 2
    v0 = v0 - v1;                                               // 0x005951bc: subu $v0, $v0, $v1
    t1 = v0 << 3;                                               // 0x005951c0: sll $t1, $v0, 3
    t0 = s4 + t1;                                               // 0x005951c4: addu $t0, $s4, $t1
    t2 = t0 + 0x1c0;                                            // 0x005951c8: addiu $t2, $t0, 0x1c0
    v1 = 0x49 << 16;                                            // 0x005951cc: lui $v1, 0x49
    a1 = 1;                                                     // 0x005951d0: addiu $a1, $zero, 1
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x005951d4: addiu $v1, $v1, -0x190
label_0x5951d8:
    v0 = *(int32_t*)(t2);                                       // 0x005951d8: lw $v0, 0($t2)
    a2 = a3 & 0xffff;                                           // 0x005951dc: andi $a2, $a3, 0xffff
    a0 = a1 << a2;                                              // 0x005951e0: sllv $a0, $a1, $a2
    v0 = v0 & a0;                                               // 0x005951e4: and $v0, $v0, $a0
    if (v0 == 0) goto label_0x5951fc;                           // 0x005951e8: beqz $v0, 0x5951fc
    v0 = v1 + a2;                                               // 0x005951ec: addu $v0, $v1, $a2
    v0 = v1 + a2;                                               // 0x005951f0: addu $v0, $v1, $a2
    goto label_0x595200;                                        // 0x005951f4: b 0x595200
    *(uint8_t*)((v0) + 0x290) = a1;                             // 0x005951f8: sb $a1, 0x290($v0)
label_0x5951fc:
    *(uint8_t*)((v0) + 0x290) = 0;                              // 0x005951fc: sb $zero, 0x290($v0)
label_0x595200:
    v0 = a3 + 1;                                                // 0x00595200: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x00595204: andi $a3, $v0, 0xffff
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x00595208: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x5951d8;                           // 0x0059520c: bnez $v0, 0x5951d8
    a0 = t1 + s4;                                               // 0x00595210: addu $a0, $t1, $s4
    at = 0x3b << 16;                                            // 0x00595214: lui $at, 0x3b
    v1 = *(int32_t*)((a0) + 0x1c4);                             // 0x00595218: lw $v1, 0x1c4($a0)
    v0 = 8;                                                     // 0x0059521c: addiu $v0, $zero, 8
    v1 = (unsigned)v1 >> 0x10;                                  // 0x00595220: srl $v1, $v1, 0x10
    g_003b31fc = v1;  // Global at 0x003b31fc                   // 0x00595224: sh $v1, 0x31fc($at)
    v1 = *(uint8_t*)((a0) + 0x31);                              // 0x00595228: lbu $v1, 0x31($a0)
    if (v1 == v0) goto label_0x595258;                          // 0x0059522c: beq $v1, $v0, 0x595258
    v0 = 1;                                                     // 0x00595230: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x595244;                          // 0x00595234: beq $v1, $v0, 0x595244
    a0 = t0 + 0x30;                                             // 0x00595238: addiu $a0, $t0, 0x30
    goto label_0x595268;                                        // 0x0059523c: b 0x595268
    a0 = t0 + 0x30;                                             // 0x00595240: addiu $a0, $t0, 0x30
label_0x595244:
    at = 0x3b << 16;                                            // 0x00595244: lui $at, 0x3b
    func_00595410();  // 595410                                 // 0x00595248: jal 0x595410
    g_003b31e8 = a0;  // Global at 0x003b31e8                   // 0x0059524c: sw $a0, 0x31e8($at)
    goto label_0x595270;                                        // 0x00595250: b 0x595270
    /* nop */                                                   // 0x00595254: nop 
label_0x595258:
    func_005959c0();  // 5959c0                                 // 0x00595258: jal 0x5959c0
    a0 = t0 + 0x30;                                             // 0x0059525c: addiu $a0, $t0, 0x30
    goto label_0x595270;                                        // 0x00595260: b 0x595270
    /* nop */                                                   // 0x00595264: nop 
label_0x595268:
    func_00595520();  // 595520                                 // 0x00595268: jal 0x595520
    /* nop */                                                   // 0x0059526c: nop 
label_0x595270:
    func_003489a0();  // 3489a0                                 // 0x00595270: jal 0x3489a0
    /* nop */                                                   // 0x00595274: nop 
label_0x595278:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00595278: ld $ra, 0x60($sp)
label_0x59527c:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059527c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00595280: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595284: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595288: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059528c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00595290: lq $s0, 0($sp)
    return;                                                     // 0x00595294: jr $ra
    sp = sp + 0x70;                                             // 0x00595298: addiu $sp, $sp, 0x70
}