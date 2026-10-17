void func_00685f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00685f50: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00685f54: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00685f58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00685f5c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00685f60: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00685f64: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00685f68: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00685f6c: move $s1, $zero
    func_00614680();  // 614680                                 // 0x00685f70: jal 0x614680
    s0 = 0;                                                     // 0x00685f74: move $s0, $zero
    s2 = v0;                                                    // 0x00685f78: move $s2, $v0
    v1 = 1;                                                     // 0x00685f7c: addiu $v1, $zero, 1
    *(uint32_t*)((s3) + 0x11c) = s2;                            // 0x00685f80: sw $s2, 0x11c($s3)
    v0 = *(uint8_t*)((s3) + 0xb36);                             // 0x00685f84: lbu $v0, 0xb36($s3)
    if (v0 != v1) goto label_0x685fb4;                          // 0x00685f88: bne $v0, $v1, 0x685fb4
    /* nop */                                                   // 0x00685f8c: nop 
    if (s2 == 0) goto label_0x685fb4;                           // 0x00685f90: beqz $s2, 0x685fb4
    *(uint8_t*)((s3) + 0xb36) = 0;                              // 0x00685f94: sb $zero, 0xb36($s3)
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x00685f98: lbu $v0, 2($s2)
    if (v0 == 0) goto label_0x685fac;                           // 0x00685f9c: beqz $v0, 0x685fac
    /* nop */                                                   // 0x00685fa0: nop 
    if (v0 != v1) goto label_0x685fb4;                          // 0x00685fa4: bne $v0, $v1, 0x685fb4
    /* nop */                                                   // 0x00685fa8: nop 
label_0x685fac:
    v0 = 6;                                                     // 0x00685fac: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 0xb36) = v0;                             // 0x00685fb0: sb $v0, 0xb36($s2)
label_0x685fb4:
    if (s2 == 0) goto label_0x685fec;                           // 0x00685fb4: beqz $s2, 0x685fec
    a0 = s3 + 0x38;                                             // 0x00685fb8: addiu $a0, $s3, 0x38
    func_00349ed0();  // 349ed0                                 // 0x00685fbc: jal 0x349ed0
    a1 = s2 + 0x38;                                             // 0x00685fc0: addiu $a1, $s2, 0x38
    v1 = (int64_t)v0 << 0x30;                                   // 0x00685fc4: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s3) + 0x92);                              // 0x00685fc8: lh $v0, 0x92($s3)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00685fcc: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00685fd0: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x00685fd4: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x00685fd8: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x00685fdc: andi $v0, $v0, 0xffff
    v0 = (unsigned)v0 >> 0xf;                                   // 0x00685fe0: srl $v0, $v0, 0xf
    goto label_0x685ff0;                                        // 0x00685fe4: b 0x685ff0
    *(uint8_t*)((s3) + 0xb37) = v0;                             // 0x00685fe8: sb $v0, 0xb37($s3)
label_0x685fec:
    *(uint8_t*)((s3) + 0xb37) = 0;                              // 0x00685fec: sb $zero, 0xb37($s3)
label_0x685ff0:
    a0 = *(uint8_t*)((s3) + 0x141);                             // 0x00685ff0: lbu $a0, 0x141($s3)
    v1 = 0x73 << 16;                                            // 0x00685ff4: lui $v1, 0x73
    v0 = *(uint8_t*)((s3) + 0xbb3);                             // 0x00685ff8: lbu $v0, 0xbb3($s3)
    v1 = 0x007374f0;  // v1 + 0x74f0                            // 0x00685ffc: addiu $v1, $v1, 0x74f0
    a0 = a0 << 2;                                               // 0x00686000: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00686004: addu $v1, $v1, $a0
    v0 = v0 & 1;                                                // 0x00686008: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x686028;                           // 0x0068600c: beqz $v0, 0x686028
    v1 = *(int32_t*)(v1);                                       // 0x00686010: lw $v1, 0($v1)
    a0 = s3;                                                    // 0x00686014: move $a0, $s3
    /* call function at address in v1 */                        // 0x00686018: jalr $v1
    a1 = 0x11;                                                  // 0x0068601c: addiu $a1, $zero, 0x11
    goto label_0x686038;                                        // 0x00686020: b 0x686038
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x00686024: lw $v0, 0x138($s3)
label_0x686028:
    a0 = s3;                                                    // 0x00686028: move $a0, $s3
    /* call function at address in v1 */                        // 0x0068602c: jalr $v1
    a1 = 1;                                                     // 0x00686030: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s3) + 0x138);                             // 0x00686034: lw $v0, 0x138($s3)
label_0x686038:
    if (v0 <= 0) goto label_0x68604c;                           // 0x00686038: blez $v0, 0x68604c
    a1 = s2;                                                    // 0x0068603c: move $a1, $s2
    func_0063aa90();  // 63aa90                                 // 0x00686040: jal 0x63aa90
    a0 = s2;                                                    // 0x00686044: move $a0, $s2
    a1 = s2;                                                    // 0x00686048: move $a1, $s2
label_0x68604c:
    a0 = s3;                                                    // 0x0068604c: move $a0, $s3
    func_00615a40();  // 615a40                                 // 0x00686050: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00686054: addiu $a2, $zero, 0x3e8
    v1 = *(uint8_t*)((s3) + 4);                                 // 0x00686058: lbu $v1, 4($s3)
    s2 = v0 & 0xff;                                             // 0x0068605c: andi $s2, $v0, 0xff
    v0 = 6;                                                     // 0x00686060: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x686078;                          // 0x00686064: beq $v1, $v0, 0x686078
    /* nop */                                                   // 0x00686068: nop 
    v0 = 9;                                                     // 0x0068606c: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x686090;                          // 0x00686070: bne $v1, $v0, 0x686090
    a0 = s3;                                                    // 0x00686074: move $a0, $s3
label_0x686078:
    v1 = s2 & 0xff;                                             // 0x00686078: andi $v1, $s2, 0xff
    v0 = 2;                                                     // 0x0068607c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x68608c;                          // 0x00686080: bne $v1, $v0, 0x68608c
    /* nop */                                                   // 0x00686084: nop 
    s2 = 0;                                                     // 0x00686088: move $s2, $zero
label_0x68608c:
    a0 = s3;                                                    // 0x0068608c: move $a0, $s3
label_0x686090:
    func_00688080();  // 688080                                 // 0x00686090: jal 0x688080
    /* nop */                                                   // 0x00686094: nop 
    if (v0 == 0) goto label_0x68610c;                           // 0x00686098: beqz $v0, 0x68610c
    /* nop */                                                   // 0x0068609c: nop 
    v0 = *(uint8_t*)((s3) + 0x143);                             // 0x006860a0: lbu $v0, 0x143($s3)
    v0 = v0 & 0x10;                                             // 0x006860a4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x68610c;                           // 0x006860a8: beqz $v0, 0x68610c
    /* nop */                                                   // 0x006860ac: nop 
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x006860b0: lbu $a0, 0xbb0($s3)
    v0 = 0x76 << 16;                                            // 0x006860b4: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006860b8: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006860bc: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006860c0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006860c4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006860c8: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x006860cc: lbu $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x006860d0: andi $v0, $v0, 8
    if (v0 != 0) goto label_0x6860e4;                           // 0x006860d4: bnez $v0, 0x6860e4
    a0 = s3;                                                    // 0x006860d8: move $a0, $s3
    func_00554330();  // 554330                                 // 0x006860dc: jal 0x554330
    a1 = 3;                                                     // 0x006860e0: addiu $a1, $zero, 3
label_0x6860e4:
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x006860e4: lbu $a0, 0xbb0($s3)
    v0 = 0x76 << 16;                                            // 0x006860e8: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006860ec: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x006860f0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006860f4: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006860f8: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x006860fc: addu $v1, $v0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x00686100: lbu $v0, 0($v1)
    v0 = v0 | 8;                                                // 0x00686104: ori $v0, $v0, 8
    *(uint8_t*)(v1) = v0;                                       // 0x00686108: sb $v0, 0($v1)
label_0x68610c:
    v0 = *(uint8_t*)((s3) + 8);                                 // 0x0068610c: lbu $v0, 8($s3)
    a0 = 2;                                                     // 0x00686110: addiu $a0, $zero, 2
    *(uint8_t*)((s3) + 0xbfc) = v0;                             // 0x00686114: sb $v0, 0xbfc($s3)
    v0 = *(uint8_t*)((s3) + 9);                                 // 0x00686118: lbu $v0, 9($s3)
    *(uint8_t*)((s3) + 0xbfd) = v0;                             // 0x0068611c: sb $v0, 0xbfd($s3)
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x00686120: lbu $v1, 8($s3)
    if (v1 != a0) goto label_0x686340;                          // 0x00686124: bne $v1, $a0, 0x686340
    v0 = 3;                                                     // 0x00686128: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s3) + 0x115);                             // 0x0068612c: lbu $v1, 0x115($s3)
    v0 = 8;                                                     // 0x00686130: addiu $v0, $zero, 8
    v1 = v1 | 1;                                                // 0x00686134: ori $v1, $v1, 1
    *(uint8_t*)((s3) + 0x115) = v1;                             // 0x00686138: sb $v1, 0x115($s3)
    v1 = *(uint8_t*)((s3) + 9);                                 // 0x0068613c: lbu $v1, 9($s3)
    if (v1 == v0) goto label_0x6862bc;                          // 0x00686140: beq $v1, $v0, 0x6862bc
    /* nop */                                                   // 0x00686144: nop 
    if (v1 == a0) goto label_0x686238;                          // 0x00686148: beq $v1, $a0, 0x686238
    v0 = 1;                                                     // 0x0068614c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x686168;                          // 0x00686150: beq $v1, $v0, 0x686168
    /* nop */                                                   // 0x00686154: nop 
    if (v1 == 0) goto label_0x686168;                           // 0x00686158: beqz $v1, 0x686168
    /* nop */                                                   // 0x0068615c: nop 
    goto label_0x686314;                                        // 0x00686160: b 0x686314
    /* nop */                                                   // 0x00686164: nop 
label_0x686168:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x00686168: lbu $v0, 0xa($s3)
    at = (v0 < 6) ? 1 : 0;                                      // 0x0068616c: slti $at, $v0, 6
    if (at == 0) goto label_0x6861c4;                           // 0x00686170: beqz $at, 0x6861c4
    /* nop */                                                   // 0x00686174: nop 
    v1 = *(int32_t*)((s3) + 0xb3c);                             // 0x00686178: lw $v1, 0xb3c($s3)
    if (v1 == 0) goto label_0x686190;                           // 0x0068617c: beqz $v1, 0x686190
    a0 = s3;                                                    // 0x00686180: move $a0, $s3
    v0 = 6;                                                     // 0x00686184: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x00686188: sb $v0, 0xb36($v1)
    *(uint8_t*)((s3) + 0xb36) = v0;                             // 0x0068618c: sb $v0, 0xb36($s3)
label_0x686190:
    func_0063adb0();  // 63adb0                                 // 0x00686190: jal 0x63adb0
    /* nop */                                                   // 0x00686194: nop 
    if (s2 == 0) goto label_0x6861b0;                           // 0x00686198: beqz $s2, 0x6861b0
    a0 = s3;                                                    // 0x0068619c: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x006861a0: jal 0x686fb0
    a0 = s3;                                                    // 0x006861a4: move $a0, $s3
    goto label_0x686508;                                        // 0x006861a8: b 0x686508
    v1 = s2 & 0xff;                                             // 0x006861ac: andi $v1, $s2, 0xff
label_0x6861b0:
    func_00686e80();  // 686e80                                 // 0x006861b0: jal 0x686e80
    /* nop */                                                   // 0x006861b4: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x006861b8: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x006861bc: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006861c0: dsra32 $s1, $s1, 0x18
label_0x6861c4:
    if (s2 == 0) goto label_0x6861dc;                           // 0x006861c4: beqz $s2, 0x6861dc
    a0 = s3;                                                    // 0x006861c8: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x006861cc: jal 0x686fb0
    /* nop */                                                   // 0x006861d0: nop 
    goto label_0x686504;                                        // 0x006861d4: b 0x686504
    /* nop */                                                   // 0x006861d8: nop 
label_0x6861dc:
    v0 = *(uint8_t*)((s3) + 0xd05);                             // 0x006861dc: lbu $v0, 0xd05($s3)
    if (v0 == 0) goto label_0x6861f8;                           // 0x006861e0: beqz $v0, 0x6861f8
    /* nop */                                                   // 0x006861e4: nop 
    v1 = *(uint8_t*)((s3) + 0x140);                             // 0x006861e8: lbu $v1, 0x140($s3)
    v0 = 1;                                                     // 0x006861ec: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x68620c;                          // 0x006861f0: beq $v1, $v0, 0x68620c
    a0 = s3;                                                    // 0x006861f4: move $a0, $s3
label_0x6861f8:
    v1 = *(uint8_t*)((s3) + 0x140);                             // 0x006861f8: lbu $v1, 0x140($s3)
    v0 = 2;                                                     // 0x006861fc: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x686220;                          // 0x00686200: bne $v1, $v0, 0x686220
    v0 = 1;                                                     // 0x00686204: addiu $v0, $zero, 1
    a0 = s3;                                                    // 0x00686208: move $a0, $s3
label_0x68620c:
    func_00686e80();  // 686e80                                 // 0x0068620c: jal 0x686e80
    /* nop */                                                   // 0x00686210: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x00686214: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x00686218: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0068621c: dsra32 $s1, $s1, 0x18
label_0x686220:
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686220: addiu $a0, $gp, -0x7398
    *(uint8_t*)((s3) + 0xd05) = v0;                             // 0x00686224: sb $v0, 0xd05($s3)
    func_0057c2b0();  // 57c2b0                                 // 0x00686228: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x0068622c: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x00686230: b 0x686504
    /* nop */                                                   // 0x00686234: nop 
label_0x686238:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x00686238: lbu $v0, 0xa($s3)
    at = (v0 < 4) ? 1 : 0;                                      // 0x0068623c: slti $at, $v0, 4
    if (at == 0) goto label_0x686294;                           // 0x00686240: beqz $at, 0x686294
    /* nop */                                                   // 0x00686244: nop 
    v1 = *(int32_t*)((s3) + 0xb3c);                             // 0x00686248: lw $v1, 0xb3c($s3)
    if (v1 == 0) goto label_0x686260;                           // 0x0068624c: beqz $v1, 0x686260
    a0 = s3;                                                    // 0x00686250: move $a0, $s3
    v0 = 6;                                                     // 0x00686254: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x00686258: sb $v0, 0xb36($v1)
    *(uint8_t*)((s3) + 0xb36) = v0;                             // 0x0068625c: sb $v0, 0xb36($s3)
label_0x686260:
    func_0063adb0();  // 63adb0                                 // 0x00686260: jal 0x63adb0
    /* nop */                                                   // 0x00686264: nop 
    if (s2 == 0) goto label_0x686280;                           // 0x00686268: beqz $s2, 0x686280
    a0 = s3;                                                    // 0x0068626c: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x00686270: jal 0x686fb0
    a0 = s3;                                                    // 0x00686274: move $a0, $s3
    goto label_0x686504;                                        // 0x00686278: b 0x686504
    /* nop */                                                   // 0x0068627c: nop 
label_0x686280:
    func_00686e80();  // 686e80                                 // 0x00686280: jal 0x686e80
    /* nop */                                                   // 0x00686284: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x00686288: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x0068628c: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00686290: dsra32 $s1, $s1, 0x18
label_0x686294:
    if (s2 == 0) goto label_0x6862ac;                           // 0x00686294: beqz $s2, 0x6862ac
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686298: addiu $a0, $gp, -0x7398
    func_00686fb0();  // 686fb0                                 // 0x0068629c: jal 0x686fb0
    a0 = s3;                                                    // 0x006862a0: move $a0, $s3
    goto label_0x686504;                                        // 0x006862a4: b 0x686504
    /* nop */                                                   // 0x006862a8: nop 
label_0x6862ac:
    func_0057c2b0();  // 57c2b0                                 // 0x006862ac: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x006862b0: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x006862b4: b 0x686504
    /* nop */                                                   // 0x006862b8: nop 
label_0x6862bc:
    v0 = *(uint8_t*)((s3) + 0xa);                               // 0x006862bc: lbu $v0, 0xa($s3)
    at = (v0 < 5) ? 1 : 0;                                      // 0x006862c0: slti $at, $v0, 5
    if (at == 0) goto label_0x686304;                           // 0x006862c4: beqz $at, 0x686304
    a1 = s3 + 0xd34;                                            // 0x006862c8: addiu $a1, $s3, 0xd34
    v1 = *(int32_t*)((s3) + 0xb3c);                             // 0x006862cc: lw $v1, 0xb3c($s3)
    if (v1 == 0) goto label_0x6862e4;                           // 0x006862d0: beqz $v1, 0x6862e4
    a0 = s3;                                                    // 0x006862d4: move $a0, $s3
    v0 = 6;                                                     // 0x006862d8: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x006862dc: sb $v0, 0xb36($v1)
    *(uint8_t*)((s3) + 0xb36) = v0;                             // 0x006862e0: sb $v0, 0xb36($s3)
label_0x6862e4:
    func_0063adb0();  // 63adb0                                 // 0x006862e4: jal 0x63adb0
    /* nop */                                                   // 0x006862e8: nop 
    a0 = s3;                                                    // 0x006862ec: move $a0, $s3
    *(uint16_t*)((s3) + 0x540) = 0;                             // 0x006862f0: sh $zero, 0x540($s3)
    func_00686fb0();  // 686fb0                                 // 0x006862f4: jal 0x686fb0
    s2 = 1;                                                     // 0x006862f8: daddiu $s2, $zero, 1
    goto label_0x686504;                                        // 0x006862fc: b 0x686504
    /* nop */                                                   // 0x00686300: nop 
label_0x686304:
    func_0057c2b0();  // 57c2b0                                 // 0x00686304: jal 0x57c2b0
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686308: addiu $a0, $gp, -0x7398
    goto label_0x686648;                                        // 0x0068630c: b 0x686648
    v0 = 1;                                                     // 0x00686310: addiu $v0, $zero, 1
label_0x686314:
    if (s2 == 0) goto label_0x68632c;                           // 0x00686314: beqz $s2, 0x68632c
    a0 = s3;                                                    // 0x00686318: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x0068631c: jal 0x686fb0
    a0 = s3;                                                    // 0x00686320: move $a0, $s3
    goto label_0x686504;                                        // 0x00686324: b 0x686504
    /* nop */                                                   // 0x00686328: nop 
label_0x68632c:
    func_00686e80();  // 686e80                                 // 0x0068632c: jal 0x686e80
    /* nop */                                                   // 0x00686330: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x00686334: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x00686338: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0068633c: dsra32 $s1, $s1, 0x18
label_0x686340:
    if (v1 != v0) goto label_0x6863b4;                          // 0x00686340: bne $v1, $v0, 0x6863b4
    a0 = s3;                                                    // 0x00686344: move $a0, $s3
    func_00687da0();  // 687da0                                 // 0x00686348: jal 0x687da0
    /* nop */                                                   // 0x0068634c: nop 
    if (v0 == 0) goto label_0x686368;                           // 0x00686350: beqz $v0, 0x686368
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686354: addiu $a0, $gp, -0x7398
    func_0057c2b0();  // 57c2b0                                 // 0x00686358: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x0068635c: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x00686360: b 0x686504
    /* nop */                                                   // 0x00686364: nop 
label_0x686368:
    if (s2 == 0) goto label_0x686380;                           // 0x00686368: beqz $s2, 0x686380
    a0 = s3;                                                    // 0x0068636c: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x00686370: jal 0x686fb0
    a0 = s3;                                                    // 0x00686374: move $a0, $s3
    goto label_0x686504;                                        // 0x00686378: b 0x686504
    /* nop */                                                   // 0x0068637c: nop 
label_0x686380:
    func_00687d20();  // 687d20                                 // 0x00686380: jal 0x687d20
    /* nop */                                                   // 0x00686384: nop 
    if (v0 == 0) goto label_0x6863a4;                           // 0x00686388: beqz $v0, 0x6863a4
    a0 = 0x00249d58;  // gp-0x7398                              // 0x0068638c: addiu $a0, $gp, -0x7398
    func_00686e80();  // 686e80                                 // 0x00686390: jal 0x686e80
    a0 = s3;                                                    // 0x00686394: move $a0, $s3
    s1 = (int64_t)v0 << 0x38;                                   // 0x00686398: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x0068639c: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006863a0: dsra32 $s1, $s1, 0x18
label_0x6863a4:
    func_0057c2b0();  // 57c2b0                                 // 0x006863a4: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x006863a8: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x006863ac: b 0x686504
    /* nop */                                                   // 0x006863b0: nop 
label_0x6863b4:
    v0 = 4;                                                     // 0x006863b4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6864b8;                          // 0x006863b8: bne $v1, $v0, 0x6864b8
    a0 = s3;                                                    // 0x006863bc: move $a0, $s3
    func_00687e30();  // 687e30                                 // 0x006863c0: jal 0x687e30
    /* nop */                                                   // 0x006863c4: nop 
    if (v0 == 0) goto label_0x686400;                           // 0x006863c8: beqz $v0, 0x686400
    a0 = s3;                                                    // 0x006863cc: move $a0, $s3
    v1 = s2 & 0xff;                                             // 0x006863d0: andi $v1, $s2, 0xff
    v0 = 1;                                                     // 0x006863d4: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6863f0;                          // 0x006863d8: bne $v1, $v0, 0x6863f0
    a0 = 0x00249d58;  // gp-0x7398                              // 0x006863dc: addiu $a0, $gp, -0x7398
    func_00687080();  // 687080                                 // 0x006863e0: jal 0x687080
    a0 = s3;                                                    // 0x006863e4: move $a0, $s3
    goto label_0x686504;                                        // 0x006863e8: b 0x686504
    /* nop */                                                   // 0x006863ec: nop 
label_0x6863f0:
    func_0057c2b0();  // 57c2b0                                 // 0x006863f0: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x006863f4: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x006863f8: b 0x686504
    /* nop */                                                   // 0x006863fc: nop 
label_0x686400:
    func_00687e90();  // 687e90                                 // 0x00686400: jal 0x687e90
    /* nop */                                                   // 0x00686404: nop 
    if (v0 == 0) goto label_0x68646c;                           // 0x00686408: beqz $v0, 0x68646c
    /* nop */                                                   // 0x0068640c: nop 
    if (s2 == 0) goto label_0x686428;                           // 0x00686410: beqz $s2, 0x686428
    a0 = s3;                                                    // 0x00686414: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x00686418: jal 0x686fb0
    /* nop */                                                   // 0x0068641c: nop 
    goto label_0x686504;                                        // 0x00686420: b 0x686504
    /* nop */                                                   // 0x00686424: nop 
label_0x686428:
    v1 = *(uint8_t*)((s3) + 0x140);                             // 0x00686428: lbu $v1, 0x140($s3)
    v0 = 1;                                                     // 0x0068642c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x686444;                          // 0x00686430: beq $v1, $v0, 0x686444
    a0 = s3;                                                    // 0x00686434: move $a0, $s3
    v0 = 2;                                                     // 0x00686438: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x686458;                          // 0x0068643c: bne $v1, $v0, 0x686458
    /* nop */                                                   // 0x00686440: nop 
label_0x686444:
    func_00686e80();  // 686e80                                 // 0x00686444: jal 0x686e80
    /* nop */                                                   // 0x00686448: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x0068644c: dsll32 $s1, $v0, 0x18
    goto label_0x686504;                                        // 0x00686450: b 0x686504
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00686454: dsra32 $s1, $s1, 0x18
label_0x686458:
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686458: addiu $a0, $gp, -0x7398
    func_0057c2b0();  // 57c2b0                                 // 0x0068645c: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x00686460: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x00686464: b 0x686504
    /* nop */                                                   // 0x00686468: nop 
label_0x68646c:
    if (s2 == 0) goto label_0x686484;                           // 0x0068646c: beqz $s2, 0x686484
    a0 = s3;                                                    // 0x00686470: move $a0, $s3
    func_00687080();  // 687080                                 // 0x00686474: jal 0x687080
    /* nop */                                                   // 0x00686478: nop 
    goto label_0x686504;                                        // 0x0068647c: b 0x686504
    s0 = 1;                                                     // 0x00686480: addiu $s0, $zero, 1
label_0x686484:
    v1 = *(uint8_t*)((s3) + 0x140);                             // 0x00686484: lbu $v1, 0x140($s3)
    v0 = 2;                                                     // 0x00686488: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6864a8;                          // 0x0068648c: bne $v1, $v0, 0x6864a8
    a0 = 0x00249d58;  // gp-0x7398                              // 0x00686490: addiu $a0, $gp, -0x7398
    func_00687080();  // 687080                                 // 0x00686494: jal 0x687080
    a0 = s3;                                                    // 0x00686498: move $a0, $s3
    s1 = 1;                                                     // 0x0068649c: addiu $s1, $zero, 1
    goto label_0x686504;                                        // 0x006864a0: b 0x686504
    s0 = s1;                                                    // 0x006864a4: move $s0, $s1
label_0x6864a8:
    func_0057c2b0();  // 57c2b0                                 // 0x006864a8: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x006864ac: addiu $a1, $s3, 0xd34
    goto label_0x686504;                                        // 0x006864b0: b 0x686504
    /* nop */                                                   // 0x006864b4: nop 
label_0x6864b8:
    if (s2 == 0) goto label_0x6864d0;                           // 0x006864b8: beqz $s2, 0x6864d0
    a0 = s3;                                                    // 0x006864bc: move $a0, $s3
    func_00686fb0();  // 686fb0                                 // 0x006864c0: jal 0x686fb0
    a0 = s3;                                                    // 0x006864c4: move $a0, $s3
    goto label_0x686504;                                        // 0x006864c8: b 0x686504
    /* nop */                                                   // 0x006864cc: nop 
label_0x6864d0:
    func_00686e80();  // 686e80                                 // 0x006864d0: jal 0x686e80
    /* nop */                                                   // 0x006864d4: nop 
    v1 = *(uint8_t*)((s3) + 4);                                 // 0x006864d8: lbu $v1, 4($s3)
    s1 = (int64_t)v0 << 0x38;                                   // 0x006864dc: dsll32 $s1, $v0, 0x18
    v0 = 6;                                                     // 0x006864e0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6864f8;                          // 0x006864e4: beq $v1, $v0, 0x6864f8
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006864e8: dsra32 $s1, $s1, 0x18
    v0 = 9;                                                     // 0x006864ec: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x686504;                          // 0x006864f0: bne $v1, $v0, 0x686504
    /* nop */                                                   // 0x006864f4: nop 
label_0x6864f8:
    a0 = 0x00249d58;  // gp-0x7398                              // 0x006864f8: addiu $a0, $gp, -0x7398
    func_0057c2b0();  // 57c2b0                                 // 0x006864fc: jal 0x57c2b0
    a1 = s3 + 0xd34;                                            // 0x00686500: addiu $a1, $s3, 0xd34
label_0x686504:
    v1 = s2 & 0xff;                                             // 0x00686504: andi $v1, $s2, 0xff
label_0x686508:
    v0 = 1;                                                     // 0x00686508: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6865b4;                          // 0x0068650c: bne $v1, $v0, 0x6865b4
    v0 = 2;                                                     // 0x00686510: addiu $v0, $zero, 2
    v1 = *(uint8_t*)((s3) + 4);                                 // 0x00686514: lbu $v1, 4($s3)
    v0 = 6;                                                     // 0x00686518: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x68652c;                          // 0x0068651c: bne $v1, $v0, 0x68652c
    v0 = 9;                                                     // 0x00686520: addiu $v0, $zero, 9
    goto label_0x686580;                                        // 0x00686524: b 0x686580
    a1 = 8;                                                     // 0x00686528: daddiu $a1, $zero, 8
label_0x68652c:
    if (v1 != v0) goto label_0x68653c;                          // 0x0068652c: bne $v1, $v0, 0x68653c
    a0 = s3;                                                    // 0x00686530: move $a0, $s3
    goto label_0x686580;                                        // 0x00686534: b 0x686580
    a1 = v0 & 0xff;                                             // 0x00686538: andi $a1, $v0, 0xff
label_0x68653c:
    func_00688010();  // 688010                                 // 0x0068653c: jal 0x688010
    /* nop */                                                   // 0x00686540: nop 
    if (v0 == 0) goto label_0x68656c;                           // 0x00686544: beqz $v0, 0x68656c
    /* nop */                                                   // 0x00686548: nop 
    v1 = *(uint8_t*)((s3) + 0xbbb);                             // 0x0068654c: lbu $v1, 0xbbb($s3)
    v0 = 1;                                                     // 0x00686550: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x686564;                          // 0x00686554: bne $v1, $v0, 0x686564
    a1 = 0xa;                                                   // 0x00686558: daddiu $a1, $zero, 0xa
    goto label_0x686580;                                        // 0x0068655c: b 0x686580
    a1 = 0xb;                                                   // 0x00686560: daddiu $a1, $zero, 0xb
label_0x686564:
    goto label_0x686584;                                        // 0x00686564: b 0x686584
    a0 = s3;                                                    // 0x00686568: move $a0, $s3
label_0x68656c:
    v1 = *(uint8_t*)((s3) + 0xbbb);                             // 0x0068656c: lbu $v1, 0xbbb($s3)
    v0 = 1;                                                     // 0x00686570: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x686580;                          // 0x00686574: bne $v1, $v0, 0x686580
    a1 = 0;                                                     // 0x00686578: move $a1, $zero
    a1 = 2;                                                     // 0x0068657c: daddiu $a1, $zero, 2
label_0x686580:
    a0 = s3;                                                    // 0x00686580: move $a0, $s3
label_0x686584:
    func_0057c6c0();  // 57c6c0                                 // 0x00686584: jal 0x57c6c0
    /* nop */                                                   // 0x00686588: nop 
    a0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0068658c: lbu $a0, 0xbb0($s3)
    v0 = 0x76 << 16;                                            // 0x00686590: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x00686594: addiu $v0, $v0, 0x675
    a1 = 1;                                                     // 0x00686598: addiu $a1, $zero, 1
    v1 = a0 << 1;                                               // 0x0068659c: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006865a0: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x006865a4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006865a8: addu $v0, $v0, $v1
    goto label_0x686634;                                        // 0x006865ac: b 0x686634
    *(uint8_t*)(v0) = a1;                                       // 0x006865b0: sb $a1, 0($v0)
label_0x6865b4:
    if (v1 == v0) goto label_0x6865c4;                          // 0x006865b4: beq $v1, $v0, 0x6865c4
    /* nop */                                                   // 0x006865b8: nop 
    if (s1 == 0) goto label_0x686634;                           // 0x006865bc: beqz $s1, 0x686634
    /* nop */                                                   // 0x006865c0: nop 
label_0x6865c4:
    v1 = *(uint8_t*)((s3) + 4);                                 // 0x006865c4: lbu $v1, 4($s3)
    v0 = 6;                                                     // 0x006865c8: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6865e4;                          // 0x006865cc: bne $v1, $v0, 0x6865e4
    v1 = 3;                                                     // 0x006865d0: addiu $v1, $zero, 3
    v0 = 7;                                                     // 0x006865d4: addiu $v0, $zero, 7
    *(uint8_t*)((s3) + 8) = v1;                                 // 0x006865d8: sb $v1, 8($s3)
    goto label_0x686634;                                        // 0x006865dc: b 0x686634
    *(uint8_t*)((s3) + 9) = v0;                                 // 0x006865e0: sb $v0, 9($s3)
label_0x6865e4:
    a1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x006865e4: lbu $a1, 0xbb0($s3)
    v1 = 0x76 << 16;                                            // 0x006865e8: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x006865ec: addiu $v1, $v1, 0x675
    a2 = 2;                                                     // 0x006865f0: addiu $a2, $zero, 2
    v0 = 1;                                                     // 0x006865f4: addiu $v0, $zero, 1
    a0 = a1 << 1;                                               // 0x006865f8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006865fc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00686600: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00686604: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00686608: sb $a2, 0($v1)
    v1 = *(uint8_t*)((s3) + 0xbbb);                             // 0x0068660c: lbu $v1, 0xbbb($s3)
    if (v1 != v0) goto label_0x686620;                          // 0x00686610: bne $v1, $v0, 0x686620
    /* nop */                                                   // 0x00686614: nop 
    goto label_0x686628;                                        // 0x00686618: b 0x686628
    *(uint8_t*)((s3) + 0xbb6) = a2;                             // 0x0068661c: sb $a2, 0xbb6($s3)
label_0x686620:
    a2 = 0;                                                     // 0x00686620: move $a2, $zero
    *(uint8_t*)((s3) + 0xbb6) = a2;                             // 0x00686624: sb $a2, 0xbb6($s3)
label_0x686628:
    a0 = s3;                                                    // 0x00686628: move $a0, $s3
    func_0057b350();  // 57b350                                 // 0x0068662c: jal 0x57b350
    a1 = 9;                                                     // 0x00686630: addiu $a1, $zero, 9
label_0x686634:
    v1 = *(uint8_t*)((s3) + 8);                                 // 0x00686634: lbu $v1, 8($s3)
    v0 = 4;                                                     // 0x00686638: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x686648;                          // 0x0068663c: bne $v1, $v0, 0x686648
    v0 = 1;                                                     // 0x00686640: addiu $v0, $zero, 1
    *(uint8_t*)((s3) + 0xb) = s0;                               // 0x00686644: sb $s0, 0xb($s3)
label_0x686648:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00686648: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068664c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00686650: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00686654: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00686658: lq $s0, 0($sp)
    return;                                                     // 0x0068665c: jr $ra
    sp = sp + 0x50;                                             // 0x00686660: addiu $sp, $sp, 0x50
}