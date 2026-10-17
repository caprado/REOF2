void func_0067e580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e580: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067e584: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e588: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0067e58c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067e590: sq $s0, 0($sp)
    a1 = 0xff;                                                  // 0x0067e594: addiu $a1, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067e598: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0067e59c: sb $a2, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067e5a0: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067e5a4: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e5a8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67e6a4;                          // 0x0067e5ac: beq $a1, $v1, 0x67e6a4
    s0 = a0;                                                    // 0x0067e5b0: move $s0, $a0
    if (a1 == a2) goto label_0x67e600;                          // 0x0067e5b4: beq $a1, $a2, 0x67e600
    /* nop */                                                   // 0x0067e5b8: nop 
    if (a1 == 0) goto label_0x67e5cc;                           // 0x0067e5bc: beqz $a1, 0x67e5cc
    /* nop */                                                   // 0x0067e5c0: nop 
    goto label_0x67e6dc;                                        // 0x0067e5c4: b 0x67e6dc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e5c8: ld $ra, 0x10($sp)
label_0x67e5cc:
    v0 = a1 + 1;                                                // 0x0067e5cc: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e5d0: sb $v0, 0xa($s0)
    func_00686ca0();  // 686ca0                                 // 0x0067e5d4: jal 0x686ca0
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067e5d8: sb $zero, 0xbbb($s0)
    a1 = (int64_t)v0 << 0x38;                                   // 0x0067e5dc: dsll32 $a1, $v0, 0x18
    a0 = s0;                                                    // 0x0067e5e0: move $a0, $s0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0067e5e4: dsra32 $a1, $a1, 0x18
    func_00686670();  // 686670                                 // 0x0067e5e8: jal 0x686670
    a2 = 0;                                                     // 0x0067e5ec: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0067e5f0: jal 0x55efb0
    a0 = s0;                                                    // 0x0067e5f4: move $a0, $s0
    goto label_0x67e6d8;                                        // 0x0067e5f8: b 0x67e6d8
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x0067e5fc: sb $zero, 0xc55($s0)
label_0x67e600:
    v0 = 0x3f80 << 16;                                          // 0x0067e600: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067e604: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e608: jal 0x55eb00
    /* nop */                                                   // 0x0067e60c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e610: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x0067e614: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067e618: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x0067e61c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067e620: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067e624: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067e628: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0067e62c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67e6d8;                           // 0x0067e630: beqz $v1, 0x67e6d8
    /* nop */                                                   // 0x0067e634: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067e638: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067e63c: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067e640: addiu $v1, $v1, 0x671
    a0 = s0;                                                    // 0x0067e644: move $a0, $s0
    a1 = 0;                                                     // 0x0067e648: move $a1, $zero
    v0 = v0 + 1;                                                // 0x0067e64c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e650: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e654: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067e658: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067e65c: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067e660: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067e664: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067e668: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067e66c: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067e670: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067e674: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067e678: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067e67c: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067e680: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067e684: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067e688: nop 
    /* nop */                                                   // 0x0067e68c: nop 
    v0 = lo;                                                    // 0x0067e690: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067e694: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067e698: sh $v0, 0xe($s0)
    goto label_0x67e6d8;                                        // 0x0067e69c: b 0x67e6d8
    /* nop */                                                   // 0x0067e6a0: nop 
label_0x67e6a4:
    v0 = 0x3f80 << 16;                                          // 0x0067e6a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067e6a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e6ac: jal 0x55eb00
    /* nop */                                                   // 0x0067e6b0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067e6b4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067e6b8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067e6bc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067e6c0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067e6c4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67e6d8;                            // 0x0067e6c8: bgtz $v1, 0x67e6d8
    a0 = s0;                                                    // 0x0067e6cc: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x0067e6d0: jal 0x684c50
    /* nop */                                                   // 0x0067e6d4: nop 
label_0x67e6d8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e6d8: ld $ra, 0x10($sp)
label_0x67e6dc:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e6dc: lq $s0, 0($sp)
    return;                                                     // 0x0067e6e0: jr $ra
    sp = sp + 0x20;                                             // 0x0067e6e4: addiu $sp, $sp, 0x20
}