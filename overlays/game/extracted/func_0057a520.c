void func_0057a520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057a520: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057a524: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057a528: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0057a52c: move $s1, $a0
    func_00614680();  // 614680                                 // 0x0057a530: jal 0x614680
    *(vec128_t*)(sp) = s0;                                      // 0x0057a534: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0057a538: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x0057a53c: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x0057a540: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0057a544: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x57a55c;                          // 0x0057a548: bne $v1, $v0, 0x57a55c
    /* nop */                                                   // 0x0057a54c: nop 
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0057a550: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x0057a554: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0057a558: sb $v0, 0xb36($s0)
label_0x57a55c:
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x0057a55c: lbu $v1, 0x141($s1)
    v0 = 0x73 << 16;                                            // 0x0057a560: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0057a564: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x0057a568: move $a0, $s1
    v1 = v1 << 2;                                               // 0x0057a56c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0057a570: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057a574: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0057a578: jalr $v0
    a1 = 0x23;                                                  // 0x0057a57c: addiu $a1, $zero, 0x23
    a0 = s1;                                                    // 0x0057a580: move $a0, $s1
    a1 = 6;                                                     // 0x0057a584: addiu $a1, $zero, 6
    func_001b8a80();  // 1b8a80                                 // 0x0057a588: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057a58c: move $a2, $zero
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x0057a590: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x57a5a8;                           // 0x0057a594: blez $v0, 0x57a5a8
    a1 = s0;                                                    // 0x0057a598: move $a1, $s0
    func_0063aa90();  // 63aa90                                 // 0x0057a59c: jal 0x63aa90
    a0 = s0;                                                    // 0x0057a5a0: move $a0, $s0
    a1 = s0;                                                    // 0x0057a5a4: move $a1, $s0
label_0x57a5a8:
    a0 = s1;                                                    // 0x0057a5a8: move $a0, $s1
    func_00615a40();  // 615a40                                 // 0x0057a5ac: jal 0x615a40
    a2 = 0x3e8;                                                 // 0x0057a5b0: addiu $a2, $zero, 0x3e8
    v0 = (int64_t)v0 << 0x38;                                   // 0x0057a5b4: dsll32 $v0, $v0, 0x18
    a2 = 1;                                                     // 0x0057a5b8: addiu $a2, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0057a5bc: dsra32 $v0, $v0, 0x18
    if (v0 != a2) goto label_0x57a5ec;                          // 0x0057a5c0: bne $v0, $a2, 0x57a5ec
    /* nop */                                                   // 0x0057a5c4: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0057a5c8: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x0057a5cc: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0057a5d0: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0057a5d4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0057a5d8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0057a5dc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0057a5e0: addu $v1, $v1, $a0
    goto label_0x57a618;                                        // 0x0057a5e4: b 0x57a618
    *(uint8_t*)(v1) = a2;                                       // 0x0057a5e8: sb $a2, 0($v1)
label_0x57a5ec:
    a2 = 2;                                                     // 0x0057a5ec: addiu $a2, $zero, 2
    if (v0 != a2) goto label_0x57a618;                          // 0x0057a5f0: bne $v0, $a2, 0x57a618
    /* nop */                                                   // 0x0057a5f4: nop 
    a1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0057a5f8: lbu $a1, 0xbb0($s1)
    v1 = 0x76 << 16;                                            // 0x0057a5fc: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0057a600: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x0057a604: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0057a608: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0057a60c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0057a610: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x0057a614: sb $a2, 0($v1)
label_0x57a618:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0057a618: lbu $a0, 8($s1)
    v1 = 2;                                                     // 0x0057a61c: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 0xbfc) = a0;                             // 0x0057a620: sb $a0, 0xbfc($s1)
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0057a624: lbu $a0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = a0;                             // 0x0057a628: sb $a0, 0xbfd($s1)
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0057a62c: lbu $a0, 8($s1)
    if (a0 != v1) goto label_0x57a67c;                          // 0x0057a630: bne $a0, $v1, 0x57a67c
    v1 = 1;                                                     // 0x0057a634: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0057a638: lbu $a0, 9($s1)
    v1 = 1;                                                     // 0x0057a63c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x57a66c;                          // 0x0057a640: bne $a0, $v1, 0x57a66c
    /* nop */                                                   // 0x0057a644: nop 
    v1 = *(int32_t*)((s1) + 0xb3c);                             // 0x0057a648: lw $v1, 0xb3c($s1)
    if (v1 == 0) goto label_0x57a65c;                           // 0x0057a64c: beqz $v1, 0x57a65c
    a0 = s1;                                                    // 0x0057a650: move $a0, $s1
    v0 = 6;                                                     // 0x0057a654: addiu $v0, $zero, 6
    *(uint8_t*)((v1) + 0xb36) = v0;                             // 0x0057a658: sb $v0, 0xb36($v1)
label_0x57a65c:
    func_0063adb0();  // 63adb0                                 // 0x0057a65c: jal 0x63adb0
    /* nop */                                                   // 0x0057a660: nop 
    goto label_0x57a6cc;                                        // 0x0057a664: b 0x57a6cc
    v0 = 2;                                                     // 0x0057a668: addiu $v0, $zero, 2
label_0x57a66c:
    v1 = *(uint8_t*)((s1) + 0x115);                             // 0x0057a66c: lbu $v1, 0x115($s1)
    v1 = v1 | 1;                                                // 0x0057a670: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x115) = v1;                             // 0x0057a674: sb $v1, 0x115($s1)
    v1 = 1;                                                     // 0x0057a678: addiu $v1, $zero, 1
label_0x57a67c:
    if (v0 != v1) goto label_0x57a698;                          // 0x0057a67c: bne $v0, $v1, 0x57a698
    v1 = 2;                                                     // 0x0057a680: addiu $v1, $zero, 2
    v1 = 4;                                                     // 0x0057a684: addiu $v1, $zero, 4
    v0 = 2;                                                     // 0x0057a688: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0057a68c: sb $v1, 8($s1)
    goto label_0x57a6c0;                                        // 0x0057a690: b 0x57a6c0
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0057a694: sb $v0, 9($s1)
label_0x57a698:
    if (v0 != v1) goto label_0x57a6b0;                          // 0x0057a698: bne $v0, $v1, 0x57a6b0
    a1 = s1 + 0xcf0;                                            // 0x0057a69c: addiu $a1, $s1, 0xcf0
    v0 = 4;                                                     // 0x0057a6a0: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0057a6a4: sb $v0, 8($s1)
    goto label_0x57a6c0;                                        // 0x0057a6a8: b 0x57a6c0
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0057a6ac: sb $zero, 9($s1)
label_0x57a6b0:
    func_0057c2b0();  // 57c2b0                                 // 0x0057a6b0: jal 0x57c2b0
    a0 = 0x00249760;  // gp-0x7990                              // 0x0057a6b4: addiu $a0, $gp, -0x7990
    goto label_0x57a6cc;                                        // 0x0057a6b8: b 0x57a6cc
    v0 = 2;                                                     // 0x0057a6bc: addiu $v0, $zero, 2
label_0x57a6c0:
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0057a6c0: sb $zero, 0xa($s1)
    v0 = 1;                                                     // 0x0057a6c4: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0057a6c8: sb $zero, 0xb($s1)
label_0x57a6cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057a6cc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057a6d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057a6d4: lq $s0, 0($sp)
    return;                                                     // 0x0057a6d8: jr $ra
    sp = sp + 0x30;                                             // 0x0057a6dc: addiu $sp, $sp, 0x30
}