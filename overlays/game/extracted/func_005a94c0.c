void func_005a94c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x10;                                            // 0x005a94c0: addiu $sp, $sp, -0x10
    a2 = 2;                                                     // 0x005a94c4: addiu $a2, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005a94c8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005a94cc: lbu $a1, 8($a0)
    if (a1 == a2) goto label_0x5a967c;                          // 0x005a94d0: beq $a1, $a2, 0x5a967c
    v1 = 1;                                                     // 0x005a94d4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a955c;                          // 0x005a94d8: beq $a1, $v1, 0x5a955c
    /* nop */                                                   // 0x005a94dc: nop 
    if (a1 == 0) goto label_0x5a94f0;                           // 0x005a94e0: beqz $a1, 0x5a94f0
    /* nop */                                                   // 0x005a94e4: nop 
    goto label_0x5a9688;                                        // 0x005a94e8: b 0x5a9688
    ra = *(int64_t*)(sp);                                       // 0x005a94ec: ld $ra, 0($sp)
label_0x5a94f0:
    a1 = a1 + 1;                                                // 0x005a94f0: addiu $a1, $a1, 1
    v1 = 0x002497f0;  // gp-0x7900                              // 0x005a94f4: addiu $v1, $gp, -0x7900
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x005a94f8: sb $a1, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x005a94fc: sb $zero, 9($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005a9500: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x005a9504: lbu $a1, 3($a0)
    a1 = a1 << 2;                                               // 0x005a9508: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005a950c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a9510: lw $v1, 0($v1)
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x005a9514: sw $v1, 0x24($a0)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005a9518: lw $v1, 0x24($a0)
    if (v1 != 0) goto label_0x5a952c;                           // 0x005a951c: bnez $v1, 0x5a952c
    /* nop */                                                   // 0x005a9520: nop 
    goto label_0x5a9684;                                        // 0x005a9524: b 0x5a9684
    *(uint8_t*)((a0) + 8) = a2;                                 // 0x005a9528: sb $a2, 8($a0)
label_0x5a952c:
    a2 = *(int16_t*)((v1) + 2);                                 // 0x005a952c: lh $a2, 2($v1)
    a1 = 0xff00 << 16;                                          // 0x005a9530: lui $a1, 0xff00
    a0 = *(int16_t*)((v1) + 4);                                 // 0x005a9534: lh $a0, 4($v1)
    at = 0x47 << 16;                                            // 0x005a9538: lui $at, 0x47
    a2 = a2 << 0x10;                                            // 0x005a953c: sll $a2, $a2, 0x10
    v1 = *(int16_t*)((v1) + 6);                                 // 0x005a9540: lh $v1, 6($v1)
    a1 = a2 | a1;                                               // 0x005a9544: or $a1, $a2, $a1
    a0 = a0 << 8;                                               // 0x005a9548: sll $a0, $a0, 8
    a0 = a1 | a0;                                               // 0x005a954c: or $a0, $a1, $a0
    v1 = v1 | a0;                                               // 0x005a9550: or $v1, $v1, $a0
    goto label_0x5a9684;                                        // 0x005a9554: b 0x5a9684
    g_00475074 = v1;  // Global at 0x00475074                   // 0x005a9558: sw $v1, 0x5074($at)
label_0x5a955c:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005a955c: lh $v1, 0xc($a0)
    v1 = v1 + 1;                                                // 0x005a9560: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x005a9564: sh $v1, 0xc($a0)
    a2 = *(uint8_t*)((a0) + 9);                                 // 0x005a9568: lbu $a2, 9($a0)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005a956c: lw $v1, 0x24($a0)
    t3 = *(int16_t*)((a0) + 0xc);                               // 0x005a9570: lh $t3, 0xc($a0)
    a1 = a2 << 1;                                               // 0x005a9574: sll $a1, $a2, 1
    t4 = v1 + a1;                                               // 0x005a9578: addu $t4, $v1, $a1
    v1 = *(int16_t*)((t4) + 8);                                 // 0x005a957c: lh $v1, 8($t4)
    a1 = (t3 < v1) ? 1 : 0;                                     // 0x005a9580: slt $a1, $t3, $v1
    if (a1 != 0) goto label_0x5a95e0;                           // 0x005a9584: bnez $a1, 0x5a95e0
    /* nop */                                                   // 0x005a9588: nop 
    v1 = *(int16_t*)((t4) + 0x10);                              // 0x005a958c: lh $v1, 0x10($t4)
    if (v1 >= 0) goto label_0x5a95a8;                           // 0x005a9590: bgez $v1, 0x5a95a8
    v1 = a2 + 4;                                                // 0x005a9594: addiu $v1, $a2, 4
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005a9598: lbu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x005a959c: addiu $v1, $v1, 1
    goto label_0x5a95b0;                                        // 0x005a95a0: b 0x5a95b0
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005a95a4: sb $v1, 8($a0)
label_0x5a95a8:
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x005a95a8: sb $v1, 9($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005a95ac: sh $zero, 0xc($a0)
label_0x5a95b0:
    a2 = *(int16_t*)((t4) + 0xa);                               // 0x005a95b0: lh $a2, 0xa($t4)
    a1 = 0xff00 << 16;                                          // 0x005a95b4: lui $a1, 0xff00
    a0 = *(int16_t*)((t4) + 0xc);                               // 0x005a95b8: lh $a0, 0xc($t4)
    at = 0x47 << 16;                                            // 0x005a95bc: lui $at, 0x47
    v1 = *(int16_t*)((t4) + 0xe);                               // 0x005a95c0: lh $v1, 0xe($t4)
    a2 = a2 << 0x10;                                            // 0x005a95c4: sll $a2, $a2, 0x10
    a1 = a2 | a1;                                               // 0x005a95c8: or $a1, $a2, $a1
    a0 = a0 << 8;                                               // 0x005a95cc: sll $a0, $a0, 8
    a0 = a1 | a0;                                               // 0x005a95d0: or $a0, $a1, $a0
    v1 = v1 | a0;                                               // 0x005a95d4: or $v1, $v1, $a0
    goto label_0x5a9684;                                        // 0x005a95d8: b 0x5a9684
    g_00475074 = v1;  // Global at 0x00475074                   // 0x005a95dc: sw $v1, 0x5074($at)
label_0x5a95e0:
    t1 = *(int16_t*)((t4) + 2);                                 // 0x005a95e0: lh $t1, 2($t4)
    a2 = 0xff00 << 16;                                          // 0x005a95e4: lui $a2, 0xff00
    a3 = *(int16_t*)((t4) + 0xa);                               // 0x005a95e8: lh $a3, 0xa($t4)
    at = 0x47 << 16;                                            // 0x005a95ec: lui $at, 0x47
    t2 = *(int16_t*)((t4) + 4);                                 // 0x005a95f0: lh $t2, 4($t4)
    a1 = *(int16_t*)((t4) + 0xc);                               // 0x005a95f4: lh $a1, 0xc($t4)
    t0 = *(int16_t*)((t4) + 6);                                 // 0x005a95f8: lh $t0, 6($t4)
    a0 = *(int16_t*)((t4) + 0xe);                               // 0x005a95fc: lh $a0, 0xe($t4)
    a3 = a3 - t1;                                               // 0x005a9600: subu $a3, $a3, $t1
    a3 = lo = (uint64_t)t3 * a3; hi = high32;                   // 0x005a9604: mult $a3, $t3, $a3
    a1 = a1 - t2;                                               // 0x005a9608: subu $a1, $a1, $t2
    a1 = lo1 = (uint64_t)t3 * a1; hi1 = high32;                 // 0x005a960c: mult1 $a1, $t3, $a1
    a0 = a0 - t0;                                               // 0x005a9610: subu $a0, $a0, $t0
    lo = a3 / v1; hi = a3 % v1;                                 // 0x005a9614: div $zero, $a3, $v1
    a0 = lo1 = (uint64_t)t3 * a0; hi1 = high32;                 // 0x005a9618: mult1 $a0, $t3, $a0
    /* nop */                                                   // 0x005a961c: nop 
    /* nop */                                                   // 0x005a9620: nop 
    a3 = lo;                                                    // 0x005a9624: mflo $a3
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005a9628: div $zero, $a1, $v1
    a3 = t1 + a3;                                               // 0x005a962c: addu $a3, $t1, $a3
    a3 = (int64_t)a3 << 0x30;                                   // 0x005a9630: dsll32 $a3, $a3, 0x10
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005a9634: dsra32 $a3, $a3, 0x10
    a3 = a3 << 0x10;                                            // 0x005a9638: sll $a3, $a3, 0x10
    a2 = a3 | a2;                                               // 0x005a963c: or $a2, $a3, $a2
    a1 = lo;                                                    // 0x005a9640: mflo $a1
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005a9644: div $zero, $a0, $v1
    a1 = t2 + a1;                                               // 0x005a9648: addu $a1, $t2, $a1
    /* nop */                                                   // 0x005a964c: nop 
    v1 = lo;                                                    // 0x005a9650: mflo $v1
    a0 = (int64_t)a1 << 0x30;                                   // 0x005a9654: dsll32 $a0, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005a9658: dsra32 $a0, $a0, 0x10
    a0 = a0 << 8;                                               // 0x005a965c: sll $a0, $a0, 8
    v1 = t0 + v1;                                               // 0x005a9660: addu $v1, $t0, $v1
    a0 = a2 | a0;                                               // 0x005a9664: or $a0, $a2, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9668: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a966c: dsra32 $v1, $v1, 0x10
    v1 = v1 | a0;                                               // 0x005a9670: or $v1, $v1, $a0
    goto label_0x5a9684;                                        // 0x005a9674: b 0x5a9684
    g_00475074 = v1;  // Global at 0x00475074                   // 0x005a9678: sw $v1, 0x5074($at)
label_0x5a967c:
    func_00545800();  // 545800                                 // 0x005a967c: jal 0x545800
    /* nop */                                                   // 0x005a9680: nop 
label_0x5a9684:
    ra = *(int64_t*)(sp);                                       // 0x005a9684: ld $ra, 0($sp)
label_0x5a9688:
    return;                                                     // 0x005a9688: jr $ra
    sp = sp + 0x10;                                             // 0x005a968c: addiu $sp, $sp, 0x10
}