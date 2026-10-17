void func_005a04d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a04d0: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005a04d4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a04d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a04dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a04e0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a04e4: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a04e8: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a04ec: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a04f0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a04f4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a04f8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a0508;                           // 0x005a04fc: beqz $v0, 0x5a0508
    /* nop */                                                   // 0x005a0500: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a0504: sb $zero, 0xa($s0)
label_0x5a0508:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a0508: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a050c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a069c;                          // 0x005a0510: beq $a0, $v1, 0x5a069c
    a1 = 1;                                                     // 0x005a0514: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a0674;                          // 0x005a0518: beq $a0, $a1, 0x5a0674
    /* nop */                                                   // 0x005a051c: nop 
    if (a0 == 0) goto label_0x5a0530;                           // 0x005a0520: beqz $a0, 0x5a0530
    v1 = a0 + 1;                                                // 0x005a0524: addiu $v1, $a0, 1
    goto label_0x5a070c;                                        // 0x005a0528: b 0x5a070c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a052c: ld $ra, 0x20($sp)
label_0x5a0530:
    v0 = 0x90;                                                  // 0x005a0530: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0534: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a0538: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a053c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a0540: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a0544: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a0548: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a054c: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a0550: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a05b4;                           // 0x005a0554: bnez $v0, 0x5a05b4
    a0 = s0 + 0x38;                                             // 0x005a0558: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a055c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a0560: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a0564: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a0568: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a056c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a0570: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a0574: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a0578: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a057c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a0580: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a0584: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a0588: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a058c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a0590: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0594: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a0598: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a059c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a05a0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a05a4: jal 0x55efb0
    a0 = s0;                                                    // 0x005a05a8: move $a0, $s0
    goto label_0x5a0708;                                        // 0x005a05ac: b 0x5a0708
    /* nop */                                                   // 0x005a05b0: nop 
label_0x5a05b4:
    func_00349ed0();  // 349ed0                                 // 0x005a05b4: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a05b8: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a05bc: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a05c0: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a05c4: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a05c8: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a05cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a05d0: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a05d4: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a05d8: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a05dc: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a05e0: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a05e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a05e8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a05ec: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a0610;                         // 0x005a05f0: bc1f 0x5a0610
    /* nop */                                                   // 0x005a05f4: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a05f8: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x005a05fc: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x005a0600: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0604: dsll32 $v0, $v0, 0x10
    goto label_0x5a0630;                                        // 0x005a0608: b 0x5a0630
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a060c: dsra32 $v0, $v0, 0x10
label_0x5a0610:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a0610: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x005a0614: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a0618: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a061c: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x005a0620: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x005a0624: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0628: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a062c: dsra32 $v0, $v0, 0x10
label_0x5a0630:
    v1 = 0x4120 << 16;                                          // 0x005a0630: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0634: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a0638: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a063c: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0640: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a0644: move $a0, $s0
    v1 = v0 << 3;                                               // 0x005a0648: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a064c: lui $v0, 0x72
    v0 = 0x00718fb0;  // v0 + -0x7050                           // 0x005a0650: addiu $v0, $v0, -0x7050
    func_005a4ff0();  // 5a4ff0                                 // 0x005a0654: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a0658: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a065c: jal 0x1b8430
    a0 = s0;                                                    // 0x005a0660: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a0664: jal 0x637370
    a0 = s0;                                                    // 0x005a0668: move $a0, $s0
    goto label_0x5a0708;                                        // 0x005a066c: b 0x5a0708
    /* nop */                                                   // 0x005a0670: nop 
label_0x5a0674:
    v0 = 0x3f80 << 16;                                          // 0x005a0674: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a0678: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a067c: jal 0x55eb00
    a0 = s0;                                                    // 0x005a0680: move $a0, $s0
    if (v0 == 0) goto label_0x5a0708;                           // 0x005a0684: beqz $v0, 0x5a0708
    /* nop */                                                   // 0x005a0688: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a068c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a0690: addiu $v1, $v1, 1
    goto label_0x5a0708;                                        // 0x005a0694: b 0x5a0708
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0698: sb $v1, 0xa($s0)
label_0x5a069c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a069c: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x005a06a0: move $a0, $s0
    a1 = 0;                                                     // 0x005a06a4: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x005a06a8: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a06ac: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a06b0: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a06b4: sh $zero, 0x540($s0)
    v0 = 0xa0;                                                  // 0x005a06b8: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x005a06bc: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a06c0: sb $v0, 0x54b($s0)
    a0 = s0;                                                    // 0x005a06c4: move $a0, $s0
    v0 = 8;                                                     // 0x005a06c8: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005a06cc: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005a06d0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a06d4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a06d8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a06dc: sb $zero, 0xb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a06e0: lw $v1, 0xbb8($s0)
    v0 = 0x40 << 16;                                            // 0x005a06e4: lui $v0, 0x40
    a0 = s0;                                                    // 0x005a06e8: move $a0, $s0
    a1 = 1;                                                     // 0x005a06ec: addiu $a1, $zero, 1
    v0 = v1 | v0;                                               // 0x005a06f0: or $v0, $v1, $v0
    func_0065d140();  // 65d140                                 // 0x005a06f4: jal 0x65d140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a06f8: sw $v0, 0xbb8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a06fc: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a0700: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a0704: sw $zero, 0x4ec($s0)
label_0x5a0708:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a0708: ld $ra, 0x20($sp)
label_0x5a070c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a070c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a0710: lq $s0, 0($sp)
    return;                                                     // 0x005a0714: jr $ra
    sp = sp + 0x30;                                             // 0x005a0718: addiu $sp, $sp, 0x30
}