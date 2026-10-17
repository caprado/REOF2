void func_0067e6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067e6f0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067e6f4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067e6f8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0067e6fc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067e700: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x0067e704: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067e708: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0067e70c: sb $a1, 0xbbd($a0)
    v1 = 2;                                                     // 0x0067e710: addiu $v1, $zero, 2
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0067e714: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e718: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x201;                                            // 0x0067e71c: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067e720: sw $a2, 0xcb0($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e724: lw $a2, 0xcb0($a0)
    a2 = a2 | 8;                                                // 0x0067e728: ori $a2, $a2, 8
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067e72c: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e730: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67e888;                          // 0x0067e734: beq $a2, $v1, 0x67e888
    s0 = a0;                                                    // 0x0067e738: move $s0, $a0
    if (a2 == a1) goto label_0x67e7f8;                          // 0x0067e73c: beq $a2, $a1, 0x67e7f8
    /* nop */                                                   // 0x0067e740: nop 
    if (a2 == 0) goto label_0x67e754;                           // 0x0067e744: beqz $a2, 0x67e754
    /* nop */                                                   // 0x0067e748: nop 
    goto label_0x67e8c4;                                        // 0x0067e74c: b 0x67e8c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e750: ld $ra, 0x10($sp)
label_0x67e754:
    v0 = a2 + 1;                                                // 0x0067e754: addiu $v0, $a2, 1
    a0 = 0x76 << 16;                                            // 0x0067e758: lui $a0, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e75c: sb $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067e760: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067e764: sb $zero, 0xbbb($s0)
    v0 = 0x76 << 16;                                            // 0x0067e768: lui $v0, 0x76
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e76c: sb $zero, 1($s0)
    a0 = 0x00760673;  // a0 + 0x673                             // 0x0067e770: addiu $a0, $a0, 0x673
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e774: lbu $a2, 0xbb0($s0)
    v1 = 0x00760654;  // v1 + 0x654                             // 0x0067e778: addiu $v1, $v1, 0x654
    v0 = 0x00760671;  // v0 + 0x671                             // 0x0067e77c: addiu $v0, $v0, 0x671
    a1 = a2 << 1;                                               // 0x0067e780: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067e784: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067e788: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067e78c: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x0067e790: addu $v1, $v1, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0067e794: lbu $a0, 0($a0)
    *(uint8_t*)(v1) = a0;                                       // 0x0067e798: sb $a0, 0($v1)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e79c: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x0067e7a0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0067e7a4: addu $v1, $v1, $a0
    a1 = v1 << 5;                                               // 0x0067e7a8: sll $a1, $v1, 5
    v0 = v0 + a1;                                               // 0x0067e7ac: addu $v0, $v0, $a1
    v0 = *(uint8_t*)(v0);                                       // 0x0067e7b0: lbu $v0, 0($v0)
    if (v0 >= 0) goto label_0x67e7c8;                           // 0x0067e7b4: bgez $v0, 0x67e7c8
    v1 = v0 & 7;                                                // 0x0067e7b8: andi $v1, $v0, 7
    if (v1 == 0) goto label_0x67e7c8;                           // 0x0067e7bc: beqz $v1, 0x67e7c8
    /* nop */                                                   // 0x0067e7c0: nop 
    v1 = v1 + -8;                                               // 0x0067e7c4: addiu $v1, $v1, -8
label_0x67e7c8:
    v0 = 0x76 << 16;                                            // 0x0067e7c8: lui $v0, 0x76
    a0 = s0;                                                    // 0x0067e7cc: move $a0, $s0
    v0 = 0x0076066e;  // v0 + 0x66e                             // 0x0067e7d0: addiu $v0, $v0, 0x66e
    a2 = 0;                                                     // 0x0067e7d4: move $a2, $zero
    v0 = v0 + a1;                                               // 0x0067e7d8: addu $v0, $v0, $a1
    a1 = 0;                                                     // 0x0067e7dc: move $a1, $zero
    func_00686670();  // 686670                                 // 0x0067e7e0: jal 0x686670
    *(uint16_t*)(v0) = v1;                                      // 0x0067e7e4: sh $v1, 0($v0)
    func_0055efb0();  // 55efb0                                 // 0x0067e7e8: jal 0x55efb0
    a0 = s0;                                                    // 0x0067e7ec: move $a0, $s0
    goto label_0x67e8c0;                                        // 0x0067e7f0: b 0x67e8c0
    /* nop */                                                   // 0x0067e7f4: nop 
label_0x67e7f8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067e7f8: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x0067e7fc: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e800: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067e804: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x0067e808: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067e80c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067e810: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067e814: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067e818: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67e8c0;                           // 0x0067e81c: beqz $v1, 0x67e8c0
    /* nop */                                                   // 0x0067e820: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067e824: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067e828: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067e82c: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x0067e830: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067e834: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067e838: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067e83c: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067e840: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067e844: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067e848: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067e84c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067e850: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067e854: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067e858: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067e85c: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067e860: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067e864: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067e868: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067e86c: nop 
    /* nop */                                                   // 0x0067e870: nop 
    v0 = lo;                                                    // 0x0067e874: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067e878: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067e87c: sh $v0, 0xe($s0)
    goto label_0x67e8c0;                                        // 0x0067e880: b 0x67e8c0
    /* nop */                                                   // 0x0067e884: nop 
label_0x67e888:
    v0 = 0x3f80 << 16;                                          // 0x0067e888: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067e88c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067e890: jal 0x55eb00
    /* nop */                                                   // 0x0067e894: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067e898: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067e89c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067e8a0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067e8a4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067e8a8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67e8c0;                            // 0x0067e8ac: bgtz $v1, 0x67e8c0
    a0 = s0;                                                    // 0x0067e8b0: move $a0, $s0
    a1 = 7;                                                     // 0x0067e8b4: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x0067e8b8: jal 0x685980
    a2 = 4;                                                     // 0x0067e8bc: addiu $a2, $zero, 4
label_0x67e8c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067e8c0: ld $ra, 0x10($sp)
label_0x67e8c4:
    s0 = *(vec128_t*)(sp);                                      // 0x0067e8c4: lq $s0, 0($sp)
    return;                                                     // 0x0067e8c8: jr $ra
    sp = sp + 0x20;                                             // 0x0067e8cc: addiu $sp, $sp, 0x20
}