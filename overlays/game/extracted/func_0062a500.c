void func_0062a500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0062a500: addiu $sp, $sp, -0x20
    v1 = 0xb;                                                   // 0x0062a504: addiu $v1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062a508: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062a50c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062a510: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62a6b4;                          // 0x0062a514: beq $a1, $v1, 0x62a6b4
    s0 = a0;                                                    // 0x0062a518: move $s0, $a0
    v1 = 0xa;                                                   // 0x0062a51c: addiu $v1, $zero, 0xa
    if (a1 == v1) goto label_0x62a6b4;                          // 0x0062a520: beq $a1, $v1, 0x62a6b4
    v1 = 1;                                                     // 0x0062a524: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x62a5b0;                          // 0x0062a528: beq $a1, $v1, 0x62a5b0
    /* nop */                                                   // 0x0062a52c: nop 
    if (a1 == 0) goto label_0x62a540;                           // 0x0062a530: beqz $a1, 0x62a540
    /* nop */                                                   // 0x0062a534: nop 
    goto label_0x62a6c0;                                        // 0x0062a538: b 0x62a6c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a53c: ld $ra, 0x10($sp)
label_0x62a540:
    v0 = a1 + 1;                                                // 0x0062a540: addiu $v0, $a1, 1
    a1 = 8;                                                     // 0x0062a544: addiu $a1, $zero, 8
    func_00630a40();  // 630a40                                 // 0x0062a548: jal 0x630a40
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062a54c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0062a550: jal 0x55efb0
    a0 = s0;                                                    // 0x0062a554: move $a0, $s0
    v1 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062a558: lw $v1, -0x5fc8($gp)
    if (v1 <= 0) goto label_0x62a6bc;                           // 0x0062a55c: blez $v1, 0x62a6bc
    /* nop */                                                   // 0x0062a560: nop 
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x0062a564: lbu $v0, 0xbfc($s0)
    a1 = 1;                                                     // 0x0062a568: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x62a584;                          // 0x0062a56c: bne $v0, $a1, 0x62a584
    /* nop */                                                   // 0x0062a570: nop 
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x0062a574: lbu $v1, 0xbfd($s0)
    v0 = 2;                                                     // 0x0062a578: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x62a59c;                          // 0x0062a57c: beq $v1, $v0, 0x62a59c
    /* nop */                                                   // 0x0062a580: nop 
label_0x62a584:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0062a584: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0062a588: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0062a58c: jal 0x615370
    a1 = 0;                                                     // 0x0062a590: move $a1, $zero
    goto label_0x62a6bc;                                        // 0x0062a594: b 0x62a6bc
    /* nop */                                                   // 0x0062a598: nop 
label_0x62a59c:
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0062a59c: lb $a2, 0xbb5($s0)
    func_00615370();  // 615370                                 // 0x0062a5a0: jal 0x615370
    a0 = s0;                                                    // 0x0062a5a4: move $a0, $s0
    goto label_0x62a6bc;                                        // 0x0062a5a8: b 0x62a6bc
    /* nop */                                                   // 0x0062a5ac: nop 
label_0x62a5b0:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0062a5b0: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x0062a5b4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0062a5b8: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0062a5bc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0062a5c0: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x62a5dc;                           // 0x0062a5c4: bgez $v0, 0x62a5dc
    /* nop */                                                   // 0x0062a5c8: nop 
    func_0062dae0();  // 62dae0                                 // 0x0062a5cc: jal 0x62dae0
    /* nop */                                                   // 0x0062a5d0: nop 
    goto label_0x62a688;                                        // 0x0062a5d4: b 0x62a688
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062a5d8: lbu $a1, 0xbb9($s0)
label_0x62a5dc:
    func_00630940();  // 630940                                 // 0x0062a5dc: jal 0x630940
    /* nop */                                                   // 0x0062a5e0: nop 
    if (v0 == 0) goto label_0x62a5fc;                           // 0x0062a5e4: beqz $v0, 0x62a5fc
    a0 = s0;                                                    // 0x0062a5e8: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062a5ec: jal 0x62dbe0
    /* nop */                                                   // 0x0062a5f0: nop 
    goto label_0x62a684;                                        // 0x0062a5f4: b 0x62a684
    /* nop */                                                   // 0x0062a5f8: nop 
label_0x62a5fc:
    v0 = g_0024b128;  // Global at 0x0024b128 (gp-0x5fc8)       // 0x0062a5fc: lw $v0, -0x5fc8($gp)
    if (v0 <= 0) goto label_0x62a654;                           // 0x0062a600: blez $v0, 0x62a654
    /* nop */                                                   // 0x0062a604: nop 
    a2 = *(int8_t*)((s0) + 0xbb5);                              // 0x0062a608: lb $a2, 0xbb5($s0)
    a0 = s0;                                                    // 0x0062a60c: move $a0, $s0
    func_00615370();  // 615370                                 // 0x0062a610: jal 0x615370
    a1 = 1;                                                     // 0x0062a614: addiu $a1, $zero, 1
    a0 = s0 + 0x38;                                             // 0x0062a618: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x0062a61c: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x0062a620: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x0062a624: dsll32 $v1, $v0, 0x10
    a1 = 0xb6;                                                  // 0x0062a628: addiu $a1, $zero, 0xb6
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0062a62c: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0062a630: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x0062a634: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062a638: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x0062a63c: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062a640: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0062a644: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x0062a648: addu $v0, $v1, $v0
    goto label_0x62a678;                                        // 0x0062a64c: b 0x62a678
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0062a650: sh $v0, 0x92($s0)
label_0x62a654:
    v0 = *(uint8_t*)((s0) + 0x16c);                             // 0x0062a654: lbu $v0, 0x16c($s0)
    if (v0 == 0) goto label_0x62a67c;                           // 0x0062a658: beqz $v0, 0x62a67c
    a0 = s0;                                                    // 0x0062a65c: move $a0, $s0
    a0 = s0;                                                    // 0x0062a660: move $a0, $s0
    a1 = 1;                                                     // 0x0062a664: addiu $a1, $zero, 1
    func_0062e320();  // 62e320                                 // 0x0062a668: jal 0x62e320
    a2 = 3;                                                     // 0x0062a66c: addiu $a2, $zero, 3
    goto label_0x62a6bc;                                        // 0x0062a670: b 0x62a6bc
    /* nop */                                                   // 0x0062a674: nop 
label_0x62a678:
    a0 = s0;                                                    // 0x0062a678: move $a0, $s0
label_0x62a67c:
    func_0062fa30();  // 62fa30                                 // 0x0062a67c: jal 0x62fa30
    /* nop */                                                   // 0x0062a680: nop 
label_0x62a684:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x0062a684: lbu $a1, 0xbb9($s0)
label_0x62a688:
    v0 = 0x73 << 16;                                            // 0x0062a688: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0062a68c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x0062a690: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062a694: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0062a698: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062a69c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x0062a6a0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x0062a6a4: jal 0x55eb00
    a0 = s0;                                                    // 0x0062a6a8: move $a0, $s0
    goto label_0x62a6bc;                                        // 0x0062a6ac: b 0x62a6bc
    /* nop */                                                   // 0x0062a6b0: nop 
label_0x62a6b4:
    func_00630cf0();  // 630cf0                                 // 0x0062a6b4: jal 0x630cf0
    a0 = s0;                                                    // 0x0062a6b8: move $a0, $s0
label_0x62a6bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062a6bc: ld $ra, 0x10($sp)
label_0x62a6c0:
    s0 = *(vec128_t*)(sp);                                      // 0x0062a6c0: lq $s0, 0($sp)
    return;                                                     // 0x0062a6c4: jr $ra
    sp = sp + 0x20;                                             // 0x0062a6c8: addiu $sp, $sp, 0x20
}