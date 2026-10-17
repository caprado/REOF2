void func_005e94f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x4120 << 16;                                          // 0x005e94f0: lui $v0, 0x4120
    sp = sp + -0x10;                                            // 0x005e94f4: addiu $sp, $sp, -0x10
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e94f8: mtc1 $v0, $f1
    *(uint64_t*)(sp) = ra;                                      // 0x005e94fc: sd $ra, 0($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005e9500: lbu $v0, -0x5f20($gp)
    if (v0 < 0) goto label_0x5e9518;                            // 0x005e9504: bltz $v0, 0x5e9518
    v1 = (unsigned)v0 >> 1;                                     // 0x005e9508: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e950c: mtc1 $v0, $f0
    goto label_0x5e9530;                                        // 0x005e9510: b 0x5e9530
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e9514: cvt.s.w $f0, $f0
label_0x5e9518:
    v0 = v0 & 1;                                                // 0x005e9518: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x005e951c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e9520: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e9524: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005e9528: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x005e952c: add.s $f0, $f0, $f0
label_0x5e9530:
    v0 = *(int16_t*)((a0) + 0x520);                             // 0x005e9530: lh $v0, 0x520($a0)
    if (v0 == a1) goto label_0x5e9644;                          // 0x005e9534: beq $v0, $a1, 0x5e9644
    FPU_F13 = FPU_F1 * FPU_F0;                                  // 0x005e9538: mul.s $f13, $f1, $f0
    t0 = *(uint8_t*)((a0) + 8);                                 // 0x005e953c: lbu $t0, 8($a0)
    if (t0 != 0) goto label_0x5e9554;                           // 0x005e9540: bnez $t0, 0x5e9554
    v0 = 1;                                                     // 0x005e9544: addiu $v0, $zero, 1
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e9548: mtc1 $zero, $f13
    goto label_0x5e9600;                                        // 0x005e954c: b 0x5e9600
    v0 = (int64_t)a2 << 0x38;                                   // 0x005e9550: dsll32 $v0, $a2, 0x18
label_0x5e9554:
    if (t0 == v0) goto label_0x5e95fc;                          // 0x005e9554: beq $t0, $v0, 0x5e95fc
    v1 = 4;                                                     // 0x005e9558: addiu $v1, $zero, 4
    if (t0 == v1) goto label_0x5e95fc;                          // 0x005e955c: beq $t0, $v1, 0x5e95fc
    v0 = 5;                                                     // 0x005e9560: addiu $v0, $zero, 5
    if (t0 != v0) goto label_0x5e9590;                          // 0x005e9564: bne $t0, $v0, 0x5e9590
    a3 = 2;                                                     // 0x005e9568: addiu $a3, $zero, 2
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e956c: lbu $v1, 9($a0)
    v0 = 3;                                                     // 0x005e9570: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5e95fc;                          // 0x005e9574: bne $v1, $v0, 0x5e95fc
    v0 = 0xd;                                                   // 0x005e9578: addiu $v0, $zero, 0xd
    if (a1 != v0) goto label_0x5e95fc;                          // 0x005e957c: bne $a1, $v0, 0x5e95fc
    /* nop */                                                   // 0x005e9580: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e9584: mtc1 $zero, $f13
    goto label_0x5e95fc;                                        // 0x005e9588: b 0x5e95fc
    /* nop */                                                   // 0x005e958c: nop 
label_0x5e9590:
    if (t0 != a3) goto label_0x5e95b8;                          // 0x005e9590: bne $t0, $a3, 0x5e95b8
    v0 = 0xa;                                                   // 0x005e9594: addiu $v0, $zero, 0xa
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005e9598: lbu $v0, 9($a0)
    if (v0 != a3) goto label_0x5e95fc;                          // 0x005e959c: bne $v0, $a3, 0x5e95fc
    /* nop */                                                   // 0x005e95a0: nop 
    if (a1 != v1) goto label_0x5e95fc;                          // 0x005e95a4: bne $a1, $v1, 0x5e95fc
    /* nop */                                                   // 0x005e95a8: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e95ac: mtc1 $zero, $f13
    goto label_0x5e95fc;                                        // 0x005e95b0: b 0x5e95fc
    /* nop */                                                   // 0x005e95b4: nop 
label_0x5e95b8:
    if (t0 != v0) goto label_0x5e95cc;                          // 0x005e95b8: bne $t0, $v0, 0x5e95cc
    /* nop */                                                   // 0x005e95bc: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e95c0: mtc1 $zero, $f13
    goto label_0x5e95fc;                                        // 0x005e95c4: b 0x5e95fc
    /* nop */                                                   // 0x005e95c8: nop 
label_0x5e95cc:
    v0 = 7;                                                     // 0x005e95cc: addiu $v0, $zero, 7
    if (t0 != v0) goto label_0x5e95fc;                          // 0x005e95d0: bne $t0, $v0, 0x5e95fc
    /* nop */                                                   // 0x005e95d4: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e95d8: lbu $v1, 9($a0)
    if (v1 == a3) goto label_0x5e95ec;                          // 0x005e95dc: beq $v1, $a3, 0x5e95ec
    v0 = 3;                                                     // 0x005e95e0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x5e95fc;                          // 0x005e95e4: bne $v1, $v0, 0x5e95fc
    /* nop */                                                   // 0x005e95e8: nop 
label_0x5e95ec:
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x005e95ec: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x5e95fc;                           // 0x005e95f0: bnez $v0, 0x5e95fc
    /* nop */                                                   // 0x005e95f4: nop 
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005e95f8: mtc1 $zero, $f13
label_0x5e95fc:
    v0 = (int64_t)a2 << 0x38;                                   // 0x005e95fc: dsll32 $v0, $a2, 0x18
label_0x5e9600:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005e9600: dsra32 $v0, $v0, 0x18
    a2 = 1;                                                     // 0x005e9604: addiu $a2, $zero, 1
    if (v0 == a2) goto label_0x5e9618;                          // 0x005e9608: beq $v0, $a2, 0x5e9618
    /* nop */                                                   // 0x005e960c: nop 
    goto label_0x5e9630;                                        // 0x005e9610: b 0x5e9630
    a1 = (int64_t)a1 << 0x30;                                   // 0x005e9614: dsll32 $a1, $a1, 0x10
label_0x5e9618:
    a1 = (int64_t)a1 << 0x30;                                   // 0x005e9618: dsll32 $a1, $a1, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005e961c: mtc1 $zero, $f12
    func_0057cd80();  // 57cd80                                 // 0x005e9620: jal 0x57cd80
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e9624: dsra32 $a1, $a1, 0x10
    goto label_0x5e9658;                                        // 0x005e9628: b 0x5e9658
    ra = *(int64_t*)(sp);                                       // 0x005e962c: ld $ra, 0($sp)
label_0x5e9630:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005e9630: mtc1 $zero, $f12
    func_0057cb50();  // 57cb50                                 // 0x005e9634: jal 0x57cb50
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e9638: dsra32 $a1, $a1, 0x10
    goto label_0x5e9654;                                        // 0x005e963c: b 0x5e9654
    /* nop */                                                   // 0x005e9640: nop 
label_0x5e9644:
    v0 = 0x3f80 << 16;                                          // 0x005e9644: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e9648: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e964c: jal 0x55eb00
    /* nop */                                                   // 0x005e9650: nop 
label_0x5e9654:
    ra = *(int64_t*)(sp);                                       // 0x005e9654: ld $ra, 0($sp)
label_0x5e9658:
    return;                                                     // 0x005e9658: jr $ra
    sp = sp + 0x10;                                             // 0x005e965c: addiu $sp, $sp, 0x10
}