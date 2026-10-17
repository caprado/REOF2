void func_00658550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658550: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00658554: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065855c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x00658560: lhu $a1, 0x546($a0)
    a1 = a1 | 5;                                                // 0x00658564: ori $a1, $a1, 5
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00658568: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0065856c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x658610;                          // 0x00658570: beq $a1, $v1, 0x658610
    s0 = a0;                                                    // 0x00658574: move $s0, $a0
    if (a1 == 0) goto label_0x658588;                           // 0x00658578: beqz $a1, 0x658588
    /* nop */                                                   // 0x0065857c: nop 
    goto label_0x6586b0;                                        // 0x00658580: b 0x6586b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00658584: ld $ra, 0x10($sp)
label_0x658588:
    v0 = a1 + 1;                                                // 0x00658588: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065858c: sb $v0, 0xa($s0)
    a1 = 8;                                                     // 0x00658590: addiu $a1, $zero, 8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00658594: sb $v1, 1($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x00658598: lh $v0, 0x542($s0)
    func_0057b350();  // 57b350                                 // 0x0065859c: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x006585a0: sh $v0, 0x540($s0)
    a0 = s0;                                                    // 0x006585a4: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x006585a8: jal 0x65a670
    a1 = 0;                                                     // 0x006585ac: move $a1, $zero
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006585b0: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x006585b4: lui $v0, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006585b8: lbu $a1, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x006585bc: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x006585c0: move $a0, $s0
    v1 = a1 << 1;                                               // 0x006585c4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006585c8: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006585cc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006585d0: addu $v0, $v0, $v1
    func_00613780();  // 613780                                 // 0x006585d4: jal 0x613780
    *(uint8_t*)(v0) = 0;                                        // 0x006585d8: sb $zero, 0($v0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006585dc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006585e0: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x006585e4: jal 0x659ea0
    a1 = 2;                                                     // 0x006585e8: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x006585ec: jal 0x55efb0
    a0 = s0;                                                    // 0x006585f0: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006585f4: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006585f8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006585fc: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0xd54) = FPU_F2;  // Store float           // 0x00658600: swc1 $f2, 0xd54($s0)
    *(float*)((s0) + 0xd58) = FPU_F1;  // Store float           // 0x00658604: swc1 $f1, 0xd58($s0)
    goto label_0x6586ac;                                        // 0x00658608: b 0x6586ac
    *(float*)((s0) + 0xd5c) = FPU_F0;  // Store float           // 0x0065860c: swc1 $f0, 0xd5c($s0)
label_0x658610:
    FPU_F3 = *(float*)((s0) + 0xd54);  // Load float            // 0x00658610: lwc1 $f3, 0xd54($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00658614: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd5c);  // Load float            // 0x00658618: lwc1 $f1, 0xd5c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0065861c: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00658620: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00658624: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00658628: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x0065862c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00658630: madd.s $f12, $f0, $f0
    v0 = 0x4348 << 16;                                          // 0x00658634: lui $v0, 0x4348
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00658638: mtc1 $v0, $f1
    /* nop */                                                   // 0x0065863c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00658640: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x658684;                          // 0x00658644: bc1t 0x658684
    /* nop */                                                   // 0x00658648: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0065864c: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x00658650: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00658654: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00658658: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x0065865c: move $a0, $s0
    a1 = 0x32;                                                  // 0x00658660: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x00658664: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00658668: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0065866c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00658670: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x00658674: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x00658678: sb $zero, 0($v0)
    func_00658a80();  // 658a80                                 // 0x0065867c: jal 0x658a80
    a0 = s0;                                                    // 0x00658680: move $a0, $s0
label_0x658684:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00658684: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00658688: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x0065868c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00658690: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00658694: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00658698: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0065869c: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006586a0: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006586a4: jal 0x55eb00
    a0 = s0;                                                    // 0x006586a8: move $a0, $s0
label_0x6586ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006586ac: ld $ra, 0x10($sp)
label_0x6586b0:
    s0 = *(vec128_t*)(sp);                                      // 0x006586b0: lq $s0, 0($sp)
    return;                                                     // 0x006586b4: jr $ra
    sp = sp + 0x20;                                             // 0x006586b8: addiu $sp, $sp, 0x20
}