void func_006db550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006db550: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006db554: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006db558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006db55c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006db560: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6db67c;                          // 0x006db564: beq $a1, $v1, 0x6db67c
    s0 = a0;                                                    // 0x006db568: move $s0, $a0
    a2 = 1;                                                     // 0x006db56c: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x6db620;                          // 0x006db570: beq $a1, $a2, 0x6db620
    /* nop */                                                   // 0x006db574: nop 
    if (a1 == 0) goto label_0x6db5dc;                           // 0x006db578: beqz $a1, 0x6db5dc
    v1 = 0xff;                                                  // 0x006db57c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6db590;                          // 0x006db580: beq $a1, $v1, 0x6db590
    /* nop */                                                   // 0x006db584: nop 
    goto label_0x6db6b0;                                        // 0x006db588: b 0x6db6b0
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006db58c: lh $v1, 0xd70($s0)
label_0x6db590:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db590: sb $a2, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006db594: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006db598: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db59c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db5a0: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006db5a4: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db5a8: move $a2, $zero
    v1 = 1;                                                     // 0x006db5ac: addiu $v1, $zero, 1
    a1 = 0x1e;                                                  // 0x006db5b0: addiu $a1, $zero, 0x1e
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006db5b4: sb $v1, 0xd81($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db5b8: lbu $a0, -0x5f20($gp)
    v1 = 0x3d;                                                  // 0x006db5bc: addiu $v1, $zero, 0x3d
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006db5c0: div $zero, $a1, $a0
    /* nop */                                                   // 0x006db5c4: nop 
    /* nop */                                                   // 0x006db5c8: nop 
    a0 = lo;                                                    // 0x006db5cc: mflo $a0
    *(uint16_t*)((s0) + 0xd70) = a0;                            // 0x006db5d0: sh $a0, 0xd70($s0)
    goto label_0x6db6ac;                                        // 0x006db5d4: b 0x6db6ac
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006db5d8: sb $v1, 0xc54($s0)
label_0x6db5dc:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006db5dc: sb $a2, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006db5e0: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xd81) = a2;                             // 0x006db5e4: sb $a2, 0xd81($s0)
    a1 = 0x1e;                                                  // 0x006db5e8: addiu $a1, $zero, 0x1e
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006db5ec: lbu $v1, -0x5f20($gp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006db5f0: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006db5f4: mtc1 $zero, $f12
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006db5f8: div $zero, $a1, $v1
    /* nop */                                                   // 0x006db5fc: nop 
    /* nop */                                                   // 0x006db600: nop 
    v0 = lo;                                                    // 0x006db604: mflo $v0
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006db608: sh $v0, 0xd70($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006db60c: lbu $a1, 9($s0)
    func_006ddbe0();  // 6ddbe0                                 // 0x006db610: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006db614: move $a2, $zero
    goto label_0x6db6ac;                                        // 0x006db618: b 0x6db6ac
    /* nop */                                                   // 0x006db61c: nop 
label_0x6db620:
    v0 = 0x3f80 << 16;                                          // 0x006db620: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db624: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db628: jal 0x55eb00
    /* nop */                                                   // 0x006db62c: nop 
    g_0024b2a0 = v0;  // Global at 0x0024b2a0 (gp-0x5e50)       // 0x006db630: sb $v0, -0x5e50($gp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006db634: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006db638: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006db63c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006db640: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006db644: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6db6ac;                            // 0x006db648: bgtz $v1, 0x6db6ac
    /* nop */                                                   // 0x006db64c: nop 
    v1 = g_0024b2a0;  // Global at 0x0024b2a0 (gp-0x5e50)       // 0x006db650: lb $v1, -0x5e50($gp)
    if (v1 == 0) goto label_0x6db66c;                           // 0x006db654: beqz $v1, 0x6db66c
    a0 = s0;                                                    // 0x006db658: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006db65c: jal 0x6ddea0
    /* nop */                                                   // 0x006db660: nop 
    goto label_0x6db6ac;                                        // 0x006db664: b 0x6db6ac
    /* nop */                                                   // 0x006db668: nop 
label_0x6db66c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006db66c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006db670: addiu $v1, $v1, 1
    goto label_0x6db6ac;                                        // 0x006db674: b 0x6db6ac
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006db678: sb $v1, 0xa($s0)
label_0x6db67c:
    v0 = 0x3f80 << 16;                                          // 0x006db67c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006db680: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006db684: jal 0x55eb00
    /* nop */                                                   // 0x006db688: nop 
    if (v0 == 0) goto label_0x6db6ac;                           // 0x006db68c: beqz $v0, 0x6db6ac
    a0 = s0;                                                    // 0x006db690: move $a0, $s0
    func_006dab90();  // 6dab90                                 // 0x006db694: jal 0x6dab90
    /* nop */                                                   // 0x006db698: nop 
    if (v0 != 0) goto label_0x6db6d4;                           // 0x006db69c: bnez $v0, 0x6db6d4
    a0 = s0;                                                    // 0x006db6a0: move $a0, $s0
    func_006ddea0();  // 6ddea0                                 // 0x006db6a4: jal 0x6ddea0
    /* nop */                                                   // 0x006db6a8: nop 
label_0x6db6ac:
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006db6ac: lh $v1, 0xd70($s0)
label_0x6db6b0:
    v1 = v1 + -1;                                               // 0x006db6b0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006db6b4: sh $v1, 0xd70($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006db6b8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006db6bc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6db6d0;                            // 0x006db6c0: bgtz $v1, 0x6db6d0
    v1 = 1;                                                     // 0x006db6c4: addiu $v1, $zero, 1
    goto label_0x6db6d4;                                        // 0x006db6c8: b 0x6db6d4
    *(uint8_t*)((s0) + 0xd81) = 0;                              // 0x006db6cc: sb $zero, 0xd81($s0)
label_0x6db6d0:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006db6d0: sb $v1, 0xd81($s0)
label_0x6db6d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006db6d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006db6d8: lq $s0, 0($sp)
    return;                                                     // 0x006db6dc: jr $ra
    sp = sp + 0x20;                                             // 0x006db6e0: addiu $sp, $sp, 0x20
}