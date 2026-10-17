void func_007d57b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x007d57b0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d57b4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d57b8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d57bc: sq $s7, 0x70($sp)
    fp = sp + 0xc4;                                             // 0x007d57c0: addiu $fp, $sp, 0xc4
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d57c4: sq $s6, 0x60($sp)
    s7 = sp + 0xc2;                                             // 0x007d57c8: addiu $s7, $sp, 0xc2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d57cc: sq $s5, 0x50($sp)
    s6 = a3;                                                    // 0x007d57d0: move $s6, $a3
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d57d4: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x007d57d8: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d57dc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007d57e0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d57e4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007d57e8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d57ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d57f0: sq $s0, 0($sp)
    goto label_0x7d59a4;                                        // 0x007d57f4: b 0x7d59a4
    s0 = 0;                                                     // 0x007d57f8: move $s0, $zero
label_0x7d57fc:
    v1 = *(int8_t*)((s4) + 2);                                  // 0x007d57fc: lb $v1, 2($s4)
    if (v1 != 0) goto label_0x7d5950;                           // 0x007d5800: bnez $v1, 0x7d5950
    a0 = 4;                                                     // 0x007d5804: addiu $a0, $zero, 4
    a2 = *(int16_t*)(s4);                                       // 0x007d5808: lh $a2, 0($s4)
    a0 = 0x7f << 16;                                            // 0x007d580c: lui $a0, 0x7f
    a0 = 0x007ee260;  // a0 + -0x1da0                           // 0x007d5810: addiu $a0, $a0, -0x1da0
    v1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5814: lw $v1, -0x5bd8($gp)
    a1 = a2 << 1;                                               // 0x007d5818: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x007d581c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x007d5820: sll $a1, $a1, 2
    s1 = a0 + a1;                                               // 0x007d5824: addu $s1, $a0, $a1
    a0 = *(int32_t*)(s1);                                       // 0x007d5828: lw $a0, 0($s1)
    a0 = a0 << 2;                                               // 0x007d582c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x007d5830: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x007d5834: lw $v1, 0xc($v1)
    *(uint32_t*)((sp) + 0xcc) = v1;                             // 0x007d5838: sw $v1, 0xcc($sp)
    v1 = *(int32_t*)((sp) + 0xcc);                              // 0x007d583c: lw $v1, 0xcc($sp)
    if (v1 == 0) goto label_0x7d599c;                           // 0x007d5840: beqz $v1, 0x7d599c
    s2 = sp + 0xa0;                                             // 0x007d5844: addiu $s2, $sp, 0xa0
    if (s6 != 0) goto label_0x7d5864;                           // 0x007d5848: bnez $s6, 0x7d5864
    a0 = 4;                                                     // 0x007d584c: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x007d5850: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x007d5854: jal 0x1aea70
    a1 = 5;                                                     // 0x007d5858: addiu $a1, $zero, 5
    goto label_0x7d5870;                                        // 0x007d585c: b 0x7d5870
    a0 = 0x63;                                                  // 0x007d5860: addiu $a0, $zero, 0x63
label_0x7d5864:
    func_001aea70();  // 1aea70                                 // 0x007d5864: jal 0x1aea70
    a1 = 1;                                                     // 0x007d5868: addiu $a1, $zero, 1
    a0 = 0x63;                                                  // 0x007d586c: addiu $a0, $zero, 0x63
label_0x7d5870:
    func_001aefd0();  // 1aefd0                                 // 0x007d5870: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x007d5874: lui $a1, 1
    a0 = 0x6c;                                                  // 0x007d5878: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x007d587c: jal 0x1aefd0
    a1 = 0;                                                     // 0x007d5880: move $a1, $zero
    a0 = 1;                                                     // 0x007d5884: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x007d5888: jal 0x19d440
    a1 = sp + 0xcc;                                             // 0x007d588c: addiu $a1, $sp, 0xcc
    a1 = *(int32_t*)((sp) + 0xcc);                              // 0x007d5890: lw $a1, 0xcc($sp)
    func_001aefd0();  // 1aefd0                                 // 0x007d5894: jal 0x1aefd0
    a0 = 4;                                                     // 0x007d5898: addiu $a0, $zero, 4
    v0 = *(int16_t*)((s4) + 4);                                 // 0x007d589c: lh $v0, 4($s4)
    *(uint16_t*)(s2) = v0;                                      // 0x007d58a0: sh $v0, 0($s2)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x007d58a4: lh $v0, 6($s4)
    *(uint16_t*)((s2) + 2) = v0;                                // 0x007d58a8: sh $v0, 2($s2)
    v0 = *(int16_t*)((s4) + 8);                                 // 0x007d58ac: lh $v0, 8($s4)
    *(uint16_t*)((s2) + 4) = v0;                                // 0x007d58b0: sh $v0, 4($s2)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x007d58b4: lh $v0, 0xa($s4)
    *(uint16_t*)((s2) + 6) = v0;                                // 0x007d58b8: sh $v0, 6($s2)
    *(uint32_t*)((s2) + 8) = s3;                                // 0x007d58bc: sw $s3, 8($s2)
    v0 = *(int8_t*)((s4) + 3);                                  // 0x007d58c0: lb $v0, 3($s4)
    if (v0 == 0) goto label_0x7d5908;                           // 0x007d58c4: beqz $v0, 0x7d5908
    /* nop */                                                   // 0x007d58c8: nop 
    v1 = *(uint16_t*)((s1) + 4);                                // 0x007d58cc: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x007d58d0: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x007d58d4: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d58d8: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x007d58dc: sh $v0, 0xc($s2)
    v0 = *(uint16_t*)((s1) + 4);                                // 0x007d58e0: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x007d58e4: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x007d58e8: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x007d58ec: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x007d58f0: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x007d58f4: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x007d58f8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d58fc: addiu $v0, $v0, -1
    goto label_0x7d5940;                                        // 0x007d5900: b 0x7d5940
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x007d5904: sh $v0, 0x12($s2)
label_0x7d5908:
    v0 = *(uint16_t*)((s1) + 4);                                // 0x007d5908: lhu $v0, 4($s1)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x007d590c: sh $v0, 0xc($s2)
    v1 = *(uint16_t*)((s1) + 4);                                // 0x007d5910: lhu $v1, 4($s1)
    v0 = *(uint16_t*)((s1) + 8);                                // 0x007d5914: lhu $v0, 8($s1)
    v0 = v1 + v0;                                               // 0x007d5918: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d591c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x007d5920: sh $v0, 0x10($s2)
    v0 = *(uint16_t*)((s1) + 6);                                // 0x007d5924: lhu $v0, 6($s1)
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x007d5928: sh $v0, 0xe($s2)
    v1 = *(uint16_t*)((s1) + 6);                                // 0x007d592c: lhu $v1, 6($s1)
    v0 = *(uint16_t*)((s1) + 0xa);                              // 0x007d5930: lhu $v0, 0xa($s1)
    v0 = v1 + v0;                                               // 0x007d5934: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x007d5938: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x007d593c: sh $v0, 0x12($s2)
label_0x7d5940:
    func_001ab230();  // 1ab230                                 // 0x007d5940: jal 0x1ab230
    a0 = s2;                                                    // 0x007d5944: move $a0, $s2
    goto label_0x7d59a0;                                        // 0x007d5948: b 0x7d59a0
    s0 = s0 + 1;                                                // 0x007d594c: addiu $s0, $s0, 1
label_0x7d5950:
    func_001aea70();  // 1aea70                                 // 0x007d5950: jal 0x1aea70
    a1 = 5;                                                     // 0x007d5954: addiu $a1, $zero, 5
    v0 = *(int16_t*)((s4) + 4);                                 // 0x007d5958: lh $v0, 4($s4)
    a0 = sp + 0xc0;                                             // 0x007d595c: addiu $a0, $sp, 0xc0
    *(uint16_t*)((sp) + 0xc0) = v0;                             // 0x007d5960: sh $v0, 0xc0($sp)
    v0 = *(int16_t*)((s4) + 6);                                 // 0x007d5964: lh $v0, 6($s4)
    *(uint16_t*)(s7) = v0;                                      // 0x007d5968: sh $v0, 0($s7)
    v1 = *(int16_t*)((s4) + 8);                                 // 0x007d596c: lh $v1, 8($s4)
    v0 = *(int16_t*)((sp) + 0xc0);                              // 0x007d5970: lh $v0, 0xc0($sp)
    v0 = v0 + v1;                                               // 0x007d5974: addu $v0, $v0, $v1
    *(uint16_t*)(fp) = v0;                                      // 0x007d5978: sh $v0, 0($fp)
    v1 = *(int16_t*)(s7);                                       // 0x007d597c: lh $v1, 0($s7)
    v0 = *(int16_t*)((s4) + 0xa);                               // 0x007d5980: lh $v0, 0xa($s4)
    v1 = v1 + v0;                                               // 0x007d5984: addu $v1, $v1, $v0
    v0 = sp + 0xc6;                                             // 0x007d5988: addiu $v0, $sp, 0xc6
    *(uint16_t*)(v0) = v1;                                      // 0x007d598c: sh $v1, 0($v0)
    v0 = sp + 0xc8;                                             // 0x007d5990: addiu $v0, $sp, 0xc8
    func_001ab530();  // 1ab530                                 // 0x007d5994: jal 0x1ab530
    *(uint32_t*)(v0) = s3;                                      // 0x007d5998: sw $s3, 0($v0)
label_0x7d599c:
    s0 = s0 + 1;                                                // 0x007d599c: addiu $s0, $s0, 1
label_0x7d59a0:
    s4 = s4 + 0xc;                                              // 0x007d59a0: addiu $s4, $s4, 0xc
label_0x7d59a4:
    v1 = (s0 < s5) ? 1 : 0;                                     // 0x007d59a4: slt $v1, $s0, $s5
    if (v1 != 0) goto label_0x7d57fc;                           // 0x007d59a8: bnez $v1, 0x7d57fc
    /* nop */                                                   // 0x007d59ac: nop 
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d59b0: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d59b4: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d59b8: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d59bc: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d59c0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d59c4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d59c8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d59cc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d59d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d59d4: lq $s0, 0($sp)
    return;                                                     // 0x007d59d8: jr $ra
    sp = sp + 0xd0;                                             // 0x007d59dc: addiu $sp, $sp, 0xd0
}