void func_005853a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x30;                                            // 0x005853a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005853a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005853a8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x005853ac: move $s1, $a0
    func_00614680();  // 614680                                 // 0x005853b0: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x005853b4: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x005853b8: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x005853bc: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x005853c0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x005853c4: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x5853dc;                          // 0x005853c8: bne $v1, $v0, 0x5853dc
    /* nop */                                                   // 0x005853cc: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x005853d0: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x005853d4: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x005853d8: sb $v0, 0xb36($s0)
label_0x5853dc:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x005853dc: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x005853e0: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x005853e4: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x005853e8: move $a0, $s1
    v1 = v1 << 2;                                               // 0x005853ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005853f0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005853f4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005853f8: jalr $v0
    a1 = 0x14;                                                  // 0x005853fc: addiu $a1, $zero, 0x14
    a0 = s1;                                                    // 0x00585400: move $a0, $s1
    a1 = 6;                                                     // 0x00585404: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x00585408: jal 0x1b8a80
    a2 = 0;                                                     // 0x0058540c: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x00585410: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x585428;                           // 0x00585414: blez $v0, 0x585428
    a1 = s0;                                                    // 0x00585418: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x0058541c: jal 0x63aa90
    a0 = s0;                                                    // 0x00585420: move $a0, $s0
    a1 = s0;                                                    // 0x00585424: move $a1, $s0
label_0x585428:
    a0 = s1;                                                    // 0x00585428: move $a0, $s1
    s0 = *(int16_t*)((s1) + 0x540);                             // 0x0058542c: lh $s0, 0x540($s1)
    func_00615a40();  // 615a40                                 // 0x00585430: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x00585434: addiu $a2, $zero, 0x3e8
    a0 = *(int16_t*)((s1) + 0x540);                             // 0x00585438: lh $a0, 0x540($s1)
    a1 = (int64_t)v0 << 0x38;                                   // 0x0058543c: dsll32 $a1, $v0, 0x18
    if (a0 <= 0) goto label_0x585484;                           // 0x00585440: blez $a0, 0x585484
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00585444: dsra32 $a1, $a1, 0x18
    v1 = (int64_t)s0 << 0x30;                                   // 0x00585448: dsll32 $v1, $s0, 0x10
    v0 = 0x1f4;                                                 // 0x0058544c: addiu $v0, $zero, 0x1f4
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00585450: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00585454: div $zero, $v1, $v0
    /* nop */                                                   // 0x00585458: nop 
    /* nop */                                                   // 0x0058545c: nop 
    v1 = lo;                                                    // 0x00585460: mflo $v1
    lo1 = a0 / v0; hi1 = a0 % v0;                               // 0x00585464: div1 $zero, $a0, $v0
    /* nop */                                                   // 0x00585468: nop 
    /* nop */                                                   // 0x0058546c: nop 
    v0 = lo1;                                                   // 0x00585470: mflo1 $v0
    if (v1 == v0) goto label_0x585488;                          // 0x00585474: beq $v1, $v0, 0x585488
    v0 = (int64_t)a1 << 0x38;                                   // 0x00585478: dsll32 $v0, $a1, 0x18
    v0 = 1;                                                     // 0x0058547c: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00585480: sh $v0, 0xc($s1)
label_0x585484:
    v0 = (int64_t)a1 << 0x38;                                   // 0x00585484: dsll32 $v0, $a1, 0x18
label_0x585488:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00585488: dsra32 $v0, $v0, 0x18
    a1 = 1;                                                     // 0x0058548c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x5854b8;                          // 0x00585490: bne $v0, $a1, 0x5854b8
    /* nop */                                                   // 0x00585494: nop 
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00585498: lbu $a0, 0xbb0($s1)
    v0 = 0x76 << 16;                                            // 0x0058549c: lui $v0, 0x76
    v0 = 0x00760675;  // v0 + 0x675                             // 0x005854a0: addiu $v0, $v0, 0x675
    v1 = a0 << 1;                                               // 0x005854a4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x005854a8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x005854ac: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005854b0: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a1;                                       // 0x005854b4: sb $a1, 0($v0)
label_0x5854b8:
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005854b8: lbu $v0, 8($s1)
    v1 = 2;                                                     // 0x005854bc: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x005854c0: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005854c4: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x005854c8: sb $v0, 0xbfd($s1)
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x005854cc: lbu $v0, 8($s1)
    if (v0 != v1) goto label_0x585560;                          // 0x005854d0: bne $v0, $v1, 0x585560
    a0 = 3;                                                     // 0x005854d4: addiu $a0, $zero, 3
    v0 = *(uint8_t*)((s1) + 0x115);                             // 0x005854d8: lbu $v0, 0x115($s1)
    v0 = v0 | 1;                                                // 0x005854dc: ori $v0, $v0, 1
    *(uint8_t*)((s1) + 0x115) = v0;                             // 0x005854e0: sb $v0, 0x115($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x005854e4: lbu $v0, 9($s1)
    if (v0 != v1) goto label_0x585534;                          // 0x005854e8: bne $v0, $v1, 0x585534
    /* nop */                                                   // 0x005854ec: nop 
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x005854f0: lbu $v0, 0xa($s1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005854f4: slti $at, $v0, 2
    if (at == 0) goto label_0x585524;                           // 0x005854f8: beqz $at, 0x585524
    a1 = s1 + 0xcf0;                                            // 0x005854fc: addiu $a1, $s1, 0xcf0
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x00585500: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x585514;                           // 0x00585504: beqz $v1, 0x585514
    a0 = s1;                                                    // 0x00585508: move $a0, $s1
    v0 = 6;                                                     // 0x0058550c: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x00585510: sb $v0, 0xb36($v1)
label_0x585514:
    func_0063adb0();  // 63adb0                                 // 0x00585514: jal 0x63adb0
    /* nop */                                                   // 0x00585518: nop 
    goto label_0x5855d4;                                        // 0x0058551c: b 0x5855d4
    v0 = 0;                                                     // 0x00585520: move $v0, $zero
label_0x585524:
    func_0057c2b0();  // 57c2b0                                 // 0x00585524: jal 0x57c2b0
    a0 = 0x00249790;  // gp-0x7960                              // 0x00585528: addiu $a0, $gp, -0x7960
    goto label_0x5855d4;                                        // 0x0058552c: b 0x5855d4
    v0 = 2;                                                     // 0x00585530: addiu $v0, $zero, 2
label_0x585534:
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00585534: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x585550;                            // 0x00585538: bgtz $v0, 0x585550
    v0 = 3;                                                     // 0x0058553c: addiu $v0, $zero, 3
    v0 = 4;                                                     // 0x00585540: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00585544: sb $v0, 8($s1)
    goto label_0x5855c8;                                        // 0x00585548: b 0x5855c8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0058554c: sb $zero, 9($s1)
label_0x585550:
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00585550: sb $v0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x00585554: lbu $v0, 0x140($s1)
    goto label_0x5855c8;                                        // 0x00585558: b 0x5855c8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0058555c: sb $v0, 9($s1)
label_0x585560:
    if (v0 != a0) goto label_0x585594;                          // 0x00585560: bne $v0, $a0, 0x585594
    v1 = 4;                                                     // 0x00585564: addiu $v1, $zero, 4
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00585568: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x585584;                            // 0x0058556c: bgtz $v0, 0x585584
    a1 = s1 + 0xcf0;                                            // 0x00585570: addiu $a1, $s1, 0xcf0
    v0 = 4;                                                     // 0x00585574: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00585578: sb $v0, 8($s1)
    goto label_0x5855c8;                                        // 0x0058557c: b 0x5855c8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00585580: sb $zero, 9($s1)
label_0x585584:
    func_0057c2b0();  // 57c2b0                                 // 0x00585584: jal 0x57c2b0
    a0 = 0x00249790;  // gp-0x7960                              // 0x00585588: addiu $a0, $gp, -0x7960
    goto label_0x5855d4;                                        // 0x0058558c: b 0x5855d4
    v0 = 2;                                                     // 0x00585590: addiu $v0, $zero, 2
label_0x585594:
    if (v0 != v1) goto label_0x5855a4;                          // 0x00585594: bne $v0, $v1, 0x5855a4
    /* nop */                                                   // 0x00585598: nop 
    goto label_0x5855d4;                                        // 0x0058559c: b 0x5855d4
    v0 = 0;                                                     // 0x005855a0: move $v0, $zero
label_0x5855a4:
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x005855a4: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x5855bc;                            // 0x005855a8: bgtz $v0, 0x5855bc
    /* nop */                                                   // 0x005855ac: nop 
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005855b0: sb $v1, 8($s1)
    goto label_0x5855c8;                                        // 0x005855b4: b 0x5855c8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x005855b8: sb $zero, 9($s1)
label_0x5855bc:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005855bc: sb $a0, 8($s1)
    v0 = *(uint8_t*)((s1) + 0x140);                             // 0x005855c0: lbu $v0, 0x140($s1)
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x005855c4: sb $v0, 9($s1)
label_0x5855c8:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x005855c8: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x005855cc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x005855d0: sb $zero, 0xb($s1)
label_0x5855d4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005855d4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005855d8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005855dc: lq $s0, 0($sp)
    return;                                                     // 0x005855e0: jr $ra
    sp = sp + 0x30;                                             // 0x005855e4: addiu $sp, $sp, 0x30
}