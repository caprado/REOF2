void func_00684530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684530: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00684534: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684538: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0068453c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00684540: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00684544: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00684548: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0068454c: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00684550: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00684554: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x209;                                            // 0x00684558: ori $v1, $v1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0068455c: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00684560: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x68463c;                          // 0x00684564: beq $v1, $a1, 0x68463c
    s0 = a0;                                                    // 0x00684568: move $s0, $a0
    if (v1 == 0) goto label_0x68457c;                           // 0x0068456c: beqz $v1, 0x68457c
    /* nop */                                                   // 0x00684570: nop 
    goto label_0x684674;                                        // 0x00684574: b 0x684674
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684578: ld $ra, 0x10($sp)
label_0x68457c:
    v0 = v1 + 1;                                                // 0x0068457c: addiu $v0, $v1, 1
    a0 = 0x76 << 16;                                            // 0x00684580: lui $a0, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00684584: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00684588: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0068458c: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x00684590: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00684594: sb $zero, 1($s0)
    a0 = 0x00760673;  // a0 + 0x673                             // 0x00684598: addiu $a0, $a0, 0x673
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0068459c: lbu $a2, 0xbb0($s0)
    v1 = 0x00760654;  // v1 + 0x654                             // 0x006845a0: addiu $v1, $v1, 0x654
    v0 = 0x00760671;  // v0 + 0x671                             // 0x006845a4: addiu $v0, $v0, 0x671
    a1 = a2 << 1;                                               // 0x006845a8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006845ac: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006845b0: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x006845b4: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x006845b8: addu $v1, $v1, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x006845bc: lbu $a0, 0($a0)
    *(uint8_t*)(v1) = a0;                                       // 0x006845c0: sb $a0, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006845c4: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x006845c8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006845cc: addu $v1, $v1, $a0
    a0 = v1 << 5;                                               // 0x006845d0: sll $a0, $v1, 5
    v0 = v0 + a0;                                               // 0x006845d4: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x006845d8: lbu $v0, 0($v0)
    if (v0 >= 0) goto label_0x6845f0;                           // 0x006845dc: bgez $v0, 0x6845f0
    a1 = v0 & 7;                                                // 0x006845e0: andi $a1, $v0, 7
    if (a1 == 0) goto label_0x6845f0;                           // 0x006845e4: beqz $a1, 0x6845f0
    /* nop */                                                   // 0x006845e8: nop 
    a1 = a1 + -8;                                               // 0x006845ec: addiu $a1, $a1, -8
label_0x6845f0:
    v1 = 0x76 << 16;                                            // 0x006845f0: lui $v1, 0x76
    v0 = 0xa;                                                   // 0x006845f4: addiu $v0, $zero, 0xa
    v1 = 0x0076066e;  // v1 + 0x66e                             // 0x006845f8: addiu $v1, $v1, 0x66e
    a2 = 0;                                                     // 0x006845fc: move $a2, $zero
    v1 = v1 + a0;                                               // 0x00684600: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a1;                                      // 0x00684604: sh $a1, 0($v1)
    a0 = s0;                                                    // 0x00684608: move $a0, $s0
    a1 = 0;                                                     // 0x0068460c: move $a1, $zero
    func_00686c00();  // 686c00                                 // 0x00684610: jal 0x686c00
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00684614: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x00684618: jal 0x55efb0
    a0 = s0;                                                    // 0x0068461c: move $a0, $s0
    a0 = s0;                                                    // 0x00684620: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x00684624: jal 0x687ca0
    a1 = 1;                                                     // 0x00684628: addiu $a1, $zero, 1
    func_00688060();  // 688060                                 // 0x0068462c: jal 0x688060
    a0 = s0;                                                    // 0x00684630: move $a0, $s0
    goto label_0x684670;                                        // 0x00684634: b 0x684670
    /* nop */                                                   // 0x00684638: nop 
label_0x68463c:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0068463c: sb $zero, 1($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00684640: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00684644: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00684648: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0068464c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00684650: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x684670;                            // 0x00684654: bgtz $v1, 0x684670
    a0 = 7;                                                     // 0x00684658: addiu $a0, $zero, 7
    v1 = 4;                                                     // 0x0068465c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00684660: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00684664: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00684668: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0068466c: sb $zero, 0xb($s0)
label_0x684670:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684670: ld $ra, 0x10($sp)
label_0x684674:
    s0 = *(vec128_t*)(sp);                                      // 0x00684674: lq $s0, 0($sp)
    return;                                                     // 0x00684678: jr $ra
    sp = sp + 0x20;                                             // 0x0068467c: addiu $sp, $sp, 0x20
}