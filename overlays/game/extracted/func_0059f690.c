void func_0059f690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f690: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x0059f694: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059f698: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f69c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f6a0: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0059f6a4: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0059f6a8: move $s0, $a0
    v1 = v1 | 8;                                                // 0x0059f6ac: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0059f6b0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0059f6b4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0059f6b8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x59f6c8;                           // 0x0059f6bc: beqz $v0, 0x59f6c8
    /* nop */                                                   // 0x0059f6c0: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f6c4: sb $zero, 0xa($s0)
label_0x59f6c8:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f6c8: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0059f6cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59f85c;                          // 0x0059f6d0: beq $a0, $v1, 0x59f85c
    a1 = 1;                                                     // 0x0059f6d4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x59f834;                          // 0x0059f6d8: beq $a0, $a1, 0x59f834
    /* nop */                                                   // 0x0059f6dc: nop 
    if (a0 == 0) goto label_0x59f6f0;                           // 0x0059f6e0: beqz $a0, 0x59f6f0
    v1 = a0 + 1;                                                // 0x0059f6e4: addiu $v1, $a0, 1
    goto label_0x59f8b8;                                        // 0x0059f6e8: b 0x59f8b8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f6ec: ld $ra, 0x20($sp)
label_0x59f6f0:
    v0 = 0x90;                                                  // 0x0059f6f0: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f6f4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0059f6f8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0059f6fc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0059f700: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0059f704: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x0059f708: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x0059f70c: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x0059f710: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x59f774;                           // 0x0059f714: bnez $v0, 0x59f774
    a0 = s0 + 0x38;                                             // 0x0059f718: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0059f71c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0059f720: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0059f724: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0059f728: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0059f72c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0059f730: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0059f734: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059f738: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0059f73c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0059f740: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f744: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f748: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0059f74c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0059f750: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f754: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0059f758: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0059f75c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0059f760: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0059f764: jal 0x55efb0
    a0 = s0;                                                    // 0x0059f768: move $a0, $s0
    goto label_0x59f8b4;                                        // 0x0059f76c: b 0x59f8b4
    /* nop */                                                   // 0x0059f770: nop 
label_0x59f774:
    func_00349ed0();  // 349ed0                                 // 0x0059f774: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x0059f778: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x0059f77c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0059f780: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0059f784: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x0059f788: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059f78c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059f790: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059f794: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x0059f798: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0059f79c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x0059f7a0: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059f7a4: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059f7a8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0059f7ac: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x59f7d0;                         // 0x0059f7b0: bc1f 0x59f7d0
    /* nop */                                                   // 0x0059f7b4: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059f7b8: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x0059f7bc: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x0059f7c0: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059f7c4: dsll32 $v0, $v0, 0x10
    goto label_0x59f7f0;                                        // 0x0059f7c8: b 0x59f7f0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059f7cc: dsra32 $v0, $v0, 0x10
label_0x59f7d0:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0059f7d0: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x0059f7d4: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x0059f7d8: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0059f7dc: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x0059f7e0: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x0059f7e4: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059f7e8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059f7ec: dsra32 $v0, $v0, 0x10
label_0x59f7f0:
    v1 = 0x4120 << 16;                                          // 0x0059f7f0: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x0059f7f4: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0059f7f8: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059f7fc: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0059f800: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0059f804: move $a0, $s0
    v1 = v0 << 3;                                               // 0x0059f808: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x0059f80c: lui $v0, 0x72
    v0 = 0x00718ee0;  // v0 + -0x7120                           // 0x0059f810: addiu $v0, $v0, -0x7120
    func_005a4ff0();  // 5a4ff0                                 // 0x0059f814: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0059f818: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x0059f81c: jal 0x1b8430
    a0 = s0;                                                    // 0x0059f820: move $a0, $s0
    func_00637370();  // 637370                                 // 0x0059f824: jal 0x637370
    a0 = s0;                                                    // 0x0059f828: move $a0, $s0
    goto label_0x59f8b4;                                        // 0x0059f82c: b 0x59f8b4
    /* nop */                                                   // 0x0059f830: nop 
label_0x59f834:
    v0 = 0x3f80 << 16;                                          // 0x0059f834: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0059f838: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0059f83c: jal 0x55eb00
    a0 = s0;                                                    // 0x0059f840: move $a0, $s0
    if (v0 == 0) goto label_0x59f8b4;                           // 0x0059f844: beqz $v0, 0x59f8b4
    /* nop */                                                   // 0x0059f848: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0059f84c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0059f850: addiu $v1, $v1, 1
    goto label_0x59f8b4;                                        // 0x0059f854: b 0x59f8b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0059f858: sb $v1, 0xa($s0)
label_0x59f85c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0059f85c: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x0059f860: move $a0, $s0
    a1 = 0;                                                     // 0x0059f864: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x0059f868: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x0059f86c: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x0059f870: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x0059f874: sh $zero, 0x540($s0)
    v1 = 0xa0;                                                  // 0x0059f878: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x0059f87c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0059f880: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0059f884: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0059f888: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0059f88c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059f890: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059f894: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0059f898: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x0059f89c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x0059f8a0: jal 0x65d140
    a1 = 1;                                                     // 0x0059f8a4: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0059f8a8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0059f8ac: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0059f8b0: sw $zero, 0x4ec($s0)
label_0x59f8b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f8b4: ld $ra, 0x20($sp)
label_0x59f8b8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f8b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f8bc: lq $s0, 0($sp)
    return;                                                     // 0x0059f8c0: jr $ra
    sp = sp + 0x30;                                             // 0x0059f8c4: addiu $sp, $sp, 0x30
}