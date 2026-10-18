/** @category graphics/render @status complete @author caprado */
void func_00345390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00345390: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00345394: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00345398: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0034539c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x003453a0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x003453a4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x003453a8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x003453ac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003453b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003453b4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x003453b8: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x003453bc: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x3455e0;                           // 0x003453c0: beqz $v1, 0x3455e0
    s3 = a0;                                                    // 0x003453c4: move $s3, $a0
    func_00348370();  // 348370                                 // 0x003453c8: jal 0x348370
    s2 = s3 + 0x60;                                             // 0x003453cc: addiu $s2, $s3, 0x60
    s1 = 0;                                                     // 0x003453d0: move $s1, $zero
    goto label_0x3455d0;                                        // 0x003453d4: b 0x3455d0
    fp = sp + 0xa0;                                             // 0x003453d8: addiu $fp, $sp, 0xa0
label_0x3453dc:
    v0 = s1 << 1;                                               // 0x003453dc: sll $v0, $s1, 1
    v1 = 0x47 << 16;                                            // 0x003453e0: lui $v1, 0x47
    a0 = v0 + s1;                                               // 0x003453e4: addu $a0, $v0, $s1
    v1 = 0x004747e0;  // v1 + 0x47e0                            // 0x003453e8: addiu $v1, $v1, 0x47e0
    v0 = v1 + s1;                                               // 0x003453ec: addu $v0, $v1, $s1
    a0 = a0 << 2;                                               // 0x003453f0: sll $a0, $a0, 2
    a1 = *(uint8_t*)((v0) + 0x2b38);                            // 0x003453f4: lbu $a1, 0x2b38($v0)
    v0 = v1 + a0;                                               // 0x003453f8: addu $v0, $v1, $a0
    func_0068e710();  // 68e710                                 // 0x003453fc: jal 0x68e710
    a0 = v0 + 0x2b50;                                           // 0x00345400: addiu $a0, $v0, 0x2b50
    v1 = s3 + s1;                                               // 0x00345404: addu $v1, $s3, $s1
    s0 = 0;                                                     // 0x00345408: move $s0, $zero
    s6 = v1 + 0x2b20;                                           // 0x0034540c: addiu $s6, $v1, 0x2b20
    goto label_0x3455bc;                                        // 0x00345410: b 0x3455bc
    s7 = v1 + 4;                                                // 0x00345414: addiu $s7, $v1, 4
label_0x345418:
    v1 = *(uint8_t*)(s6);                                       // 0x00345418: lbu $v1, 0($s6)
    s5 = v1 + s0;                                               // 0x0034541c: addu $s5, $v1, $s0
    v1 = s3 + s5;                                               // 0x00345420: addu $v1, $s3, $s5
    a0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x00345424: lbu $a0, 0x8a0($v1)
    v1 = a0 & 1;                                                // 0x00345428: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x3455b8;                           // 0x0034542c: beqz $v1, 0x3455b8
    v1 = a0 & 0x80;                                             // 0x00345430: andi $v1, $a0, 0x80
    if (v1 != 0) goto label_0x3455b8;                           // 0x00345434: bnez $v1, 0x3455b8
    /* nop */                                                   // 0x00345438: nop 
    a0 = *(int32_t*)((s2) + 0x808);                             // 0x0034543c: lw $a0, 0x808($s2)
    v1 = s5 << 3;                                               // 0x00345440: sll $v1, $s5, 3
    a1 = v1 + s5;                                               // 0x00345444: addu $a1, $v1, $s5
    a1 = a1 << 1;                                               // 0x00345448: sll $a1, $a1, 1
    v1 = -1;                                                    // 0x0034544c: addiu $v1, $zero, -1
    a1 = a1 + s5;                                               // 0x00345450: addu $a1, $a1, $s5
    s4 = a1 << 3;                                               // 0x00345454: sll $s4, $a1, 3
    a0 = a0 + s4;                                               // 0x00345458: addu $a0, $a0, $s4
    a0 = *(int32_t*)(a0);                                       // 0x0034545c: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x3455b8;                          // 0x00345460: beq $a0, $v1, 0x3455b8
    /* nop */                                                   // 0x00345464: nop 
    if (a0 == 0) goto label_0x3455b8;                           // 0x00345468: beqz $a0, 0x3455b8
    /* nop */                                                   // 0x0034546c: nop 
    v0 = s5 >> 5;                                               // 0x00345470: sra $v0, $s5, 5
    v1 = s5 & 0x1f;                                             // 0x00345474: andi $v1, $s5, 0x1f
    a0 = v0 << 2;                                               // 0x00345478: sll $a0, $v0, 2
    v0 = 1;                                                     // 0x0034547c: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00345480: sllv $v1, $v0, $v1
    v0 = s3 + a0;                                               // 0x00345484: addu $v0, $s3, $a0
    v0 = *(int32_t*)((v0) + 0x2c70);                            // 0x00345488: lw $v0, 0x2c70($v0)
    v0 = v0 & v1;                                               // 0x0034548c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x3454dc;                           // 0x00345490: beqz $v0, 0x3454dc
    v0 = s5 << 6;                                               // 0x00345494: sll $v0, $s5, 6
    v0 = s5 << 2;                                               // 0x00345498: sll $v0, $s5, 2
    v0 = s3 + v0;                                               // 0x0034549c: addu $v0, $s3, $v0
    a2 = *(int32_t*)((v0) + 0x2c80);                            // 0x003454a0: lw $a2, 0x2c80($v0)
    if (a2 == 0) goto label_0x3454d8;                           // 0x003454a4: beqz $a2, 0x3454d8
    a1 = sp + 0xa0;                                             // 0x003454a8: addiu $a1, $sp, 0xa0
    a0 = 8;                                                     // 0x003454ac: addiu $a0, $zero, 8
label_0x3454b0:
    v1 = *(int32_t*)(a2);                                       // 0x003454b0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x003454b4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x003454b8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x003454bc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x003454c0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x003454c4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x3454b0;                            // 0x003454c8: bgtz $a0, 0x3454b0
    a1 = a1 + 8;                                                // 0x003454cc: addiu $a1, $a1, 8
    goto label_0x34550c;                                        // 0x003454d0: b 0x34550c
    /* nop */                                                   // 0x003454d4: nop 
label_0x3454d8:
    v0 = s5 << 6;                                               // 0x003454d8: sll $v0, $s5, 6
label_0x3454dc:
    a1 = sp + 0xa0;                                             // 0x003454dc: addiu $a1, $sp, 0xa0
    v0 = s3 + v0;                                               // 0x003454e0: addu $v0, $s3, $v0
    a0 = 8;                                                     // 0x003454e4: addiu $a0, $zero, 8
    a2 = v0 + 0xb20;                                            // 0x003454e8: addiu $a2, $v0, 0xb20
label_0x3454ec:
    v1 = *(int32_t*)(a2);                                       // 0x003454ec: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x003454f0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x003454f4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x003454f8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x003454fc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00345500: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x3454ec;                            // 0x00345504: bgtz $a0, 0x3454ec
    a1 = a1 + 8;                                                // 0x00345508: addiu $a1, $a1, 8
label_0x34550c:
    a1 = 0x47 << 16;                                            // 0x0034550c: lui $a1, 0x47
    a0 = sp + 0xa0;                                             // 0x00345510: addiu $a0, $sp, 0xa0
    func_0018fe50();  // 18fe50                                 // 0x00345514: jal 0x18fe50
    a1 = 0x00475060;  // a1 + 0x5060                            // 0x00345518: addiu $a1, $a1, 0x5060
    a0 = 0x1a;                                                  // 0x0034551c: addiu $a0, $zero, 0x1a
    func_001aefd0();  // 1aefd0                                 // 0x00345520: jal 0x1aefd0
    a1 = fp;                                                    // 0x00345524: move $a1, $fp
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x00345528: lw $v0, 0x808($s2)
    a0 = v0 + s4;                                               // 0x0034552c: addu $a0, $v0, $s4
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x00345530: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x345548;                           // 0x00345534: beqz $v0, 0x345548
    v0 = s5 << 2;                                               // 0x00345538: sll $v0, $s5, 2
    v0 = s3 + v0;                                               // 0x0034553c: addu $v0, $s3, $v0
    func_00347ce0();  // 347ce0                                 // 0x00345540: jal 0x347ce0
    a1 = v0 + 0x920;                                            // 0x00345544: addiu $a1, $v0, 0x920
label_0x345548:
    goto label_0x345594;                                        // 0x00345548: b 0x345594
    s5 = 0;                                                     // 0x0034554c: move $s5, $zero
label_0x345550:
    v1 = s5 + 0x3a;                                             // 0x00345550: addiu $v1, $s5, 0x3a
    v0 = a0 + v0;                                               // 0x00345554: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x00345558: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x0034555c: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x00345560: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00345564: lui $v0, 0x4c
    v1 = s2 + v1;                                               // 0x00345568: addu $v1, $s2, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x0034556c: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x00345570: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00345574: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00345578: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x0034557c: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00345580: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00345584: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00345588: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x0034558c: addu $a1, $v0, $v1
    s5 = s5 + 1;                                                // 0x00345590: addiu $s5, $s5, 1
label_0x345594:
    v0 = *(int32_t*)((s2) + 0x808);                             // 0x00345594: lw $v0, 0x808($s2)
    a0 = s4 + v0;                                               // 0x00345598: addu $a0, $s4, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0034559c: lw $v0, 4($a0)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x003455a0: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x345550;                           // 0x003455a4: bnez $v0, 0x345550
    v0 = s5 << 2;                                               // 0x003455a8: sll $v0, $s5, 2
    a0 = *(int32_t*)(a0);                                       // 0x003455ac: lw $a0, 0($a0)
    func_0018c030();  // 18c030                                 // 0x003455b0: jal 0x18c030
    a1 = 0;                                                     // 0x003455b4: move $a1, $zero
label_0x3455b8:
    s0 = s0 + 1;                                                // 0x003455b8: addiu $s0, $s0, 1
label_0x3455bc:
    v1 = *(uint8_t*)(s7);                                       // 0x003455bc: lbu $v1, 0($s7)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x003455c0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x345418;                           // 0x003455c4: bnez $v1, 0x345418
    /* nop */                                                   // 0x003455c8: nop 
    s1 = s1 + 1;                                                // 0x003455cc: addiu $s1, $s1, 1
label_0x3455d0:
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x003455d0: lbu $v1, 3($s3)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x003455d4: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x3453dc;                           // 0x003455d8: bnez $v1, 0x3453dc
    /* nop */                                                   // 0x003455dc: nop 
label_0x3455e0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x003455e0: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x003455e4: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x003455e8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x003455ec: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x003455f0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x003455f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x003455f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003455fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00345600: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00345604: lq $s0, 0($sp)
    return;                                                     // 0x00345608: jr $ra
    sp = sp + 0xe0;                                             // 0x0034560c: addiu $sp, $sp, 0xe0
}