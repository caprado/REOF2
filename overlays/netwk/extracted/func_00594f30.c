void func_00594f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00594f30: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00594f34: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00594f38: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00594f3c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00594f40: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00594f44: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00594f48: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00594f4c: move $s3, $a0
    s2 = a3;                                                    // 0x00594f50: move $s2, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594f54: sq $s1, 0x10($sp)
    v1 = (s2 < 5) ? 1 : 0;                                      // 0x00594f58: slti $v1, $s2, 5
    if (v1 != 0) goto label_0x59503c;                           // 0x00594f5c: bnez $v1, 0x59503c
    *(vec128_t*)(sp) = s0;                                      // 0x00594f60: sq $s0, 0($sp)
    a3 = 0x69 << 16;                                            // 0x00594f64: lui $a3, 0x69
    s4 = 0;                                                     // 0x00594f68: move $s4, $zero
    a3 = 0x00695200;  // a3 + 0x5200                            // 0x00594f6c: addiu $a3, $a3, 0x5200
    goto label_0x594f88;                                        // 0x00594f70: b 0x594f88
    a0 = 0;                                                     // 0x00594f74: move $a0, $zero
label_0x594f78:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00594f78: lw $v1, 4($a3)
    a0 = a0 + 1;                                                // 0x00594f7c: addiu $a0, $a0, 1
    s4 = s4 + v1;                                               // 0x00594f80: addu $s4, $s4, $v1
    a3 = a3 + 8;                                                // 0x00594f84: addiu $a3, $a3, 8
label_0x594f88:
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x00594f88: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x594f78;                           // 0x00594f8c: bnez $v1, 0x594f78
    /* nop */                                                   // 0x00594f90: nop 
    s1 = s4;                                                    // 0x00594f94: move $s1, $s4
    goto label_0x594fb0;                                        // 0x00594f98: b 0x594fb0
    a0 = 0;                                                     // 0x00594f9c: move $a0, $zero
label_0x594fa0:
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00594fa0: lw $v1, 4($a3)
    a0 = a0 + 1;                                                // 0x00594fa4: addiu $a0, $a0, 1
    s1 = s1 + v1;                                               // 0x00594fa8: addu $s1, $s1, $v1
    a3 = a3 + 8;                                                // 0x00594fac: addiu $a3, $a3, 8
label_0x594fb0:
    v1 = (a0 < a2) ? 1 : 0;                                     // 0x00594fb0: slt $v1, $a0, $a2
    if (v1 != 0) goto label_0x594fa0;                           // 0x00594fb4: bnez $v1, 0x594fa0
    /* nop */                                                   // 0x00594fb8: nop 
    v1 = 0x69 << 16;                                            // 0x00594fbc: lui $v1, 0x69
    a0 = s4 << 1;                                               // 0x00594fc0: sll $a0, $s4, 1
    v1 = 0x00695340;  // v1 + 0x5340                            // 0x00594fc4: addiu $v1, $v1, 0x5340
    goto label_0x595028;                                        // 0x00594fc8: b 0x595028
    s0 = v1 + a0;                                               // 0x00594fcc: addu $s0, $v1, $a0
label_0x594fd0:
    if (s2 != v1) goto label_0x59500c;                          // 0x00594fd0: bne $s2, $v1, 0x59500c
    v1 = 6;                                                     // 0x00594fd4: addiu $v1, $zero, 6
    v0 = *(uint16_t*)(s0);                                      // 0x00594fd8: lhu $v0, 0($s0)
    v0 = v0 | 0x100;                                            // 0x00594fdc: ori $v0, $v0, 0x100
    s0 = s0 + 2;                                                // 0x00594fe0: addiu $s0, $s0, 2
    func_00596220();  // 596220                                 // 0x00594fe4: jal 0x596220
    a0 = v0 & 0xffff;                                           // 0x00594fe8: andi $a0, $v0, 0xffff
    func_0059d670();  // 59d670                                 // 0x00594fec: jal 0x59d670
    a0 = v0;                                                    // 0x00594ff0: move $a0, $v0
    a0 = v0 & 0xffff;                                           // 0x00594ff4: andi $a0, $v0, 0xffff
    v1 = a0 >> 8;                                               // 0x00594ff8: sra $v1, $a0, 8
    *(uint8_t*)(s3) = v1;                                       // 0x00594ffc: sb $v1, 0($s3)
    *(uint8_t*)((s3) + 1) = a0;                                 // 0x00595000: sb $a0, 1($s3)
    goto label_0x595024;                                        // 0x00595004: b 0x595024
    s3 = s3 + 2;                                                // 0x00595008: addiu $s3, $s3, 2
label_0x59500c:
    if (s2 != v1) goto label_0x595024;                          // 0x0059500c: bne $s2, $v1, 0x595024
    /* nop */                                                   // 0x00595010: nop 
    v1 = *(uint16_t*)(s0);                                      // 0x00595014: lhu $v1, 0($s0)
    *(uint8_t*)(s3) = v1;                                       // 0x00595018: sb $v1, 0($s3)
    s0 = s0 + 2;                                                // 0x0059501c: addiu $s0, $s0, 2
    s3 = s3 + 1;                                                // 0x00595020: addiu $s3, $s3, 1
label_0x595024:
    s4 = s4 + 1;                                                // 0x00595024: addiu $s4, $s4, 1
label_0x595028:
    v1 = (s4 < s1) ? 1 : 0;                                     // 0x00595028: slt $v1, $s4, $s1
    if (v1 != 0) goto label_0x594fd0;                           // 0x0059502c: bnez $v1, 0x594fd0
    v1 = 5;                                                     // 0x00595030: addiu $v1, $zero, 5
    goto label_0x595240;                                        // 0x00595034: b 0x595240
    *(uint8_t*)(s3) = 0;                                        // 0x00595038: sb $zero, 0($s3)
label_0x59503c:
    a0 = 0x69 << 16;                                            // 0x0059503c: lui $a0, 0x69
    a1 = a1 << 3;                                               // 0x00595040: sll $a1, $a1, 3
    a0 = 0x00695200;  // a0 + 0x5200                            // 0x00595044: addiu $a0, $a0, 0x5200
    v1 = a2 << 3;                                               // 0x00595048: sll $v1, $a2, 3
    s5 = a0 + a1;                                               // 0x0059504c: addu $s5, $a0, $a1
    s0 = 0;                                                     // 0x00595050: move $s0, $zero
    goto label_0x595230;                                        // 0x00595054: b 0x595230
    s1 = s5 + v1;                                               // 0x00595058: addu $s1, $s5, $v1
label_0x59505c:
    if (s2 != v1) goto label_0x59510c;                          // 0x0059505c: bne $s2, $v1, 0x59510c
    s4 = *(uint16_t*)(s5);                                      // 0x00595060: lhu $s4, 0($s5)
    s6 = s4 & 0xffff;                                           // 0x00595064: andi $s6, $s4, 0xffff
    v1 = s6 & 0xff00;                                           // 0x00595068: andi $v1, $s6, 0xff00
    if (v1 != 0) goto label_0x5950f0;                           // 0x0059506c: bnez $v1, 0x5950f0
    a0 = s4 & 0xffff;                                           // 0x00595070: andi $a0, $s4, 0xffff
    v0 = 0xde;                                                  // 0x00595074: addiu $v0, $zero, 0xde
    if (s6 != v0) goto label_0x5950b4;                          // 0x00595078: bne $s6, $v0, 0x5950b4
    v0 = 0xdf;                                                  // 0x0059507c: addiu $v0, $zero, 0xdf
    func_00596410();  // 596410                                 // 0x00595080: jal 0x596410
    a0 = s0;                                                    // 0x00595084: move $a0, $s0
    if (v0 == 0) goto label_0x5950b0;                           // 0x00595088: beqz $v0, 0x5950b0
    a0 = s0 & 0xffff;                                           // 0x0059508c: andi $a0, $s0, 0xffff
    v1 = 0x2426;                                                // 0x00595090: addiu $v1, $zero, 0x2426
    if (a0 != v1) goto label_0x5950a4;                          // 0x00595094: bne $a0, $v1, 0x5950a4
    s3 = s3 + -2;                                               // 0x00595098: addiu $s3, $s3, -2
    goto label_0x5950ec;                                        // 0x0059509c: b 0x5950ec
    s4 = 0x2474;                                                // 0x005950a0: daddiu $s4, $zero, 0x2474
label_0x5950a4:
    v1 = a0 + 1;                                                // 0x005950a4: addiu $v1, $a0, 1
    goto label_0x5950ec;                                        // 0x005950a8: b 0x5950ec
    s4 = v1 & 0xffff;                                           // 0x005950ac: andi $s4, $v1, 0xffff
label_0x5950b0:
    v0 = 0xdf;                                                  // 0x005950b0: addiu $v0, $zero, 0xdf
label_0x5950b4:
    if (s6 != v0) goto label_0x5950e0;                          // 0x005950b4: bne $s6, $v0, 0x5950e0
    a0 = s4;                                                    // 0x005950b8: move $a0, $s4
    func_00596490();  // 596490                                 // 0x005950bc: jal 0x596490
    a0 = s0;                                                    // 0x005950c0: move $a0, $s0
    if (v0 == 0) goto label_0x5950dc;                           // 0x005950c4: beqz $v0, 0x5950dc
    v1 = s0 & 0xffff;                                           // 0x005950c8: andi $v1, $s0, 0xffff
    s3 = s3 + -2;                                               // 0x005950cc: addiu $s3, $s3, -2
    v1 = v1 + 2;                                                // 0x005950d0: addiu $v1, $v1, 2
    goto label_0x5950ec;                                        // 0x005950d4: b 0x5950ec
    s4 = v1 & 0xffff;                                           // 0x005950d8: andi $s4, $v1, 0xffff
label_0x5950dc:
    a0 = s4;                                                    // 0x005950dc: move $a0, $s4
label_0x5950e0:
    func_00596220();  // 596220                                 // 0x005950e0: jal 0x596220
    /* nop */                                                   // 0x005950e4: nop 
    s4 = v0 & 0xffff;                                           // 0x005950e8: andi $s4, $v0, 0xffff
label_0x5950ec:
    a0 = s4 & 0xffff;                                           // 0x005950ec: andi $a0, $s4, 0xffff
label_0x5950f0:
    v1 = 0x2500;                                                // 0x005950f0: addiu $v1, $zero, 0x2500
    a0 = a0 & 0xff00;                                           // 0x005950f4: andi $a0, $a0, 0xff00
    if (a0 != v1) goto label_0x595200;                          // 0x005950f8: bne $a0, $v1, 0x595200
    s0 = s4 & 0xffff;                                           // 0x005950fc: andi $s0, $s4, 0xffff
    v1 = s4 & 0x24ff;                                           // 0x00595100: andi $v1, $s4, 0x24ff
    goto label_0x5951fc;                                        // 0x00595104: b 0x5951fc
    s4 = v1 & 0xffff;                                           // 0x00595108: andi $s4, $v1, 0xffff
label_0x59510c:
    v1 = 2;                                                     // 0x0059510c: addiu $v1, $zero, 2
    if (s2 != v1) goto label_0x5951bc;                          // 0x00595110: bne $s2, $v1, 0x5951bc
    v1 = 3;                                                     // 0x00595114: addiu $v1, $zero, 3
    s6 = s4 & 0xffff;                                           // 0x00595118: andi $s6, $s4, 0xffff
    v1 = s6 & 0xff00;                                           // 0x0059511c: andi $v1, $s6, 0xff00
    if (v1 != 0) goto label_0x5951a4;                           // 0x00595120: bnez $v1, 0x5951a4
    a0 = s4 & 0xffff;                                           // 0x00595124: andi $a0, $s4, 0xffff
    v0 = 0xde;                                                  // 0x00595128: addiu $v0, $zero, 0xde
    if (s6 != v0) goto label_0x595168;                          // 0x0059512c: bne $s6, $v0, 0x595168
    v0 = 0xdf;                                                  // 0x00595130: addiu $v0, $zero, 0xdf
    func_00596410();  // 596410                                 // 0x00595134: jal 0x596410
    a0 = s0;                                                    // 0x00595138: move $a0, $s0
    if (v0 == 0) goto label_0x595164;                           // 0x0059513c: beqz $v0, 0x595164
    a0 = s0 & 0xffff;                                           // 0x00595140: andi $a0, $s0, 0xffff
    v1 = 0x2526;                                                // 0x00595144: addiu $v1, $zero, 0x2526
    if (a0 != v1) goto label_0x595158;                          // 0x00595148: bne $a0, $v1, 0x595158
    s3 = s3 + -2;                                               // 0x0059514c: addiu $s3, $s3, -2
    goto label_0x5951a0;                                        // 0x00595150: b 0x5951a0
    s4 = 0x2574;                                                // 0x00595154: daddiu $s4, $zero, 0x2574
label_0x595158:
    v1 = a0 + 1;                                                // 0x00595158: addiu $v1, $a0, 1
    goto label_0x5951a0;                                        // 0x0059515c: b 0x5951a0
    s4 = v1 & 0xffff;                                           // 0x00595160: andi $s4, $v1, 0xffff
label_0x595164:
    v0 = 0xdf;                                                  // 0x00595164: addiu $v0, $zero, 0xdf
label_0x595168:
    if (s6 != v0) goto label_0x595194;                          // 0x00595168: bne $s6, $v0, 0x595194
    v0 = s6 | 0x100;                                            // 0x0059516c: ori $v0, $s6, 0x100
    func_00596490();  // 596490                                 // 0x00595170: jal 0x596490
    a0 = s0;                                                    // 0x00595174: move $a0, $s0
    if (v0 == 0) goto label_0x595190;                           // 0x00595178: beqz $v0, 0x595190
    v1 = s0 & 0xffff;                                           // 0x0059517c: andi $v1, $s0, 0xffff
    s3 = s3 + -2;                                               // 0x00595180: addiu $s3, $s3, -2
    v1 = v1 + 2;                                                // 0x00595184: addiu $v1, $v1, 2
    goto label_0x5951a0;                                        // 0x00595188: b 0x5951a0
    s4 = v1 & 0xffff;                                           // 0x0059518c: andi $s4, $v1, 0xffff
label_0x595190:
    v0 = s6 | 0x100;                                            // 0x00595190: ori $v0, $s6, 0x100
label_0x595194:
    func_00596220();  // 596220                                 // 0x00595194: jal 0x596220
    a0 = v0 & 0xffff;                                           // 0x00595198: andi $a0, $v0, 0xffff
    s4 = v0 & 0xffff;                                           // 0x0059519c: andi $s4, $v0, 0xffff
label_0x5951a0:
    a0 = s4 & 0xffff;                                           // 0x005951a0: andi $a0, $s4, 0xffff
label_0x5951a4:
    v1 = 0x2400;                                                // 0x005951a4: addiu $v1, $zero, 0x2400
    a0 = a0 & 0xff00;                                           // 0x005951a8: andi $a0, $a0, 0xff00
    if (a0 != v1) goto label_0x5951fc;                          // 0x005951ac: bne $a0, $v1, 0x5951fc
    v1 = s4 | 0x2500;                                           // 0x005951b0: ori $v1, $s4, 0x2500
    goto label_0x5951fc;                                        // 0x005951b4: b 0x5951fc
    s4 = v1 & 0xffff;                                           // 0x005951b8: andi $s4, $v1, 0xffff
label_0x5951bc:
    if (s2 != v1) goto label_0x5951d4;                          // 0x005951bc: bne $s2, $v1, 0x5951d4
    a1 = s4;                                                    // 0x005951c0: move $a1, $s4
    func_00596310();  // 596310                                 // 0x005951c4: jal 0x596310
    a0 = s3;                                                    // 0x005951c8: move $a0, $s3
    goto label_0x59522c;                                        // 0x005951cc: b 0x59522c
    s3 = s3 + v0;                                               // 0x005951d0: addu $s3, $s3, $v0
label_0x5951d4:
    v1 = 4;                                                     // 0x005951d4: addiu $v1, $zero, 4
    if (s2 != v1) goto label_0x5951fc;                          // 0x005951d8: bne $s2, $v1, 0x5951fc
    a0 = s4 & 0xffff;                                           // 0x005951dc: andi $a0, $s4, 0xffff
    v1 = a0 & 0xff00;                                           // 0x005951e0: andi $v1, $a0, 0xff00
    if (v1 != 0) goto label_0x5951fc;                           // 0x005951e4: bnez $v1, 0x5951fc
    /* nop */                                                   // 0x005951e8: nop 
    v0 = a0 | 0x100;                                            // 0x005951ec: ori $v0, $a0, 0x100
    func_00596220();  // 596220                                 // 0x005951f0: jal 0x596220
    a0 = v0 & 0xffff;                                           // 0x005951f4: andi $a0, $v0, 0xffff
    s4 = v0 & 0xffff;                                           // 0x005951f8: andi $s4, $v0, 0xffff
label_0x5951fc:
    s0 = s4 & 0xffff;                                           // 0x005951fc: andi $s0, $s4, 0xffff
label_0x595200:
    v1 = s0 & 0xff00;                                           // 0x00595200: andi $v1, $s0, 0xff00
    if (v1 == 0) goto label_0x595224;                           // 0x00595204: beqz $v1, 0x595224
    a0 = s4;                                                    // 0x00595208: move $a0, $s4
    func_0059d670();  // 59d670                                 // 0x0059520c: jal 0x59d670
    /* nop */                                                   // 0x00595210: nop 
    s4 = v0 & 0xffff;                                           // 0x00595214: andi $s4, $v0, 0xffff
    v1 = s4 >> 8;                                               // 0x00595218: sra $v1, $s4, 8
    *(uint8_t*)(s3) = v1;                                       // 0x0059521c: sb $v1, 0($s3)
    s3 = s3 + 1;                                                // 0x00595220: addiu $s3, $s3, 1
label_0x595224:
    *(uint8_t*)(s3) = s4;                                       // 0x00595224: sb $s4, 0($s3)
    s3 = s3 + 1;                                                // 0x00595228: addiu $s3, $s3, 1
label_0x59522c:
    s5 = s5 + 8;                                                // 0x0059522c: addiu $s5, $s5, 8
label_0x595230:
    v1 = ((unsigned)s5 < (unsigned)s1) ? 1 : 0;                 // 0x00595230: sltu $v1, $s5, $s1
    if (v1 != 0) goto label_0x59505c;                           // 0x00595234: bnez $v1, 0x59505c
    v1 = 1;                                                     // 0x00595238: addiu $v1, $zero, 1
    *(uint8_t*)(s3) = 0;                                        // 0x0059523c: sb $zero, 0($s3)
label_0x595240:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00595240: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00595244: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00595248: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059524c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00595250: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00595254: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00595258: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059525c: lq $s0, 0($sp)
    return;                                                     // 0x00595260: jr $ra
    sp = sp + 0x80;                                             // 0x00595264: addiu $sp, $sp, 0x80
}