void func_005a0720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a0720: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005a0724: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a0728: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a072c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a0730: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a0734: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a0738: move $s0, $a0
    v1 = v1 | 8;                                                // 0x005a073c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a0740: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a0744: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a0748: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a0758;                           // 0x005a074c: beqz $v0, 0x5a0758
    /* nop */                                                   // 0x005a0750: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a0754: sb $zero, 0xa($s0)
label_0x5a0758:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a0758: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a075c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a08ec;                          // 0x005a0760: beq $a0, $v1, 0x5a08ec
    a1 = 1;                                                     // 0x005a0764: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a08c4;                          // 0x005a0768: beq $a0, $a1, 0x5a08c4
    /* nop */                                                   // 0x005a076c: nop 
    if (a0 == 0) goto label_0x5a0780;                           // 0x005a0770: beqz $a0, 0x5a0780
    v1 = a0 + 1;                                                // 0x005a0774: addiu $v1, $a0, 1
    goto label_0x5a0948;                                        // 0x005a0778: b 0x5a0948
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a077c: ld $ra, 0x20($sp)
label_0x5a0780:
    v0 = 0x90;                                                  // 0x005a0780: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a0784: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a0788: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a078c: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a0790: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a0794: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a0798: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a079c: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a07a0: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a0804;                           // 0x005a07a4: bnez $v0, 0x5a0804
    a0 = s0 + 0x38;                                             // 0x005a07a8: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a07ac: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a07b0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a07b4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a07b8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a07bc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a07c0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a07c4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a07c8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a07cc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a07d0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a07d4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a07d8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a07dc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a07e0: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a07e4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a07e8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a07ec: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a07f0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a07f4: jal 0x55efb0
    a0 = s0;                                                    // 0x005a07f8: move $a0, $s0
    goto label_0x5a0944;                                        // 0x005a07fc: b 0x5a0944
    /* nop */                                                   // 0x005a0800: nop 
label_0x5a0804:
    func_00349ed0();  // 349ed0                                 // 0x005a0804: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a0808: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a080c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a0810: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a0814: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a0818: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a081c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a0820: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a0824: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a0828: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a082c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a0830: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a0834: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a0838: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a083c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a0860;                         // 0x005a0840: bc1f 0x5a0860
    /* nop */                                                   // 0x005a0844: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a0848: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x005a084c: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x005a0850: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0854: dsll32 $v0, $v0, 0x10
    goto label_0x5a0880;                                        // 0x005a0858: b 0x5a0880
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a085c: dsra32 $v0, $v0, 0x10
label_0x5a0860:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a0860: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x005a0864: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a0868: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a086c: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x005a0870: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x005a0874: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0878: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a087c: dsra32 $v0, $v0, 0x10
label_0x5a0880:
    v1 = 0x4120 << 16;                                          // 0x005a0880: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a0884: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a0888: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a088c: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a0890: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a0894: move $a0, $s0
    v1 = v0 << 3;                                               // 0x005a0898: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a089c: lui $v0, 0x72
    v0 = 0x00718fd0;  // v0 + -0x7030                           // 0x005a08a0: addiu $v0, $v0, -0x7030
    func_005a4ff0();  // 5a4ff0                                 // 0x005a08a4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a08a8: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a08ac: jal 0x1b8430
    a0 = s0;                                                    // 0x005a08b0: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a08b4: jal 0x637370
    a0 = s0;                                                    // 0x005a08b8: move $a0, $s0
    goto label_0x5a0944;                                        // 0x005a08bc: b 0x5a0944
    /* nop */                                                   // 0x005a08c0: nop 
label_0x5a08c4:
    v0 = 0x3f80 << 16;                                          // 0x005a08c4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a08c8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a08cc: jal 0x55eb00
    a0 = s0;                                                    // 0x005a08d0: move $a0, $s0
    if (v0 == 0) goto label_0x5a0944;                           // 0x005a08d4: beqz $v0, 0x5a0944
    /* nop */                                                   // 0x005a08d8: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a08dc: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a08e0: addiu $v1, $v1, 1
    goto label_0x5a0944;                                        // 0x005a08e4: b 0x5a0944
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a08e8: sb $v1, 0xa($s0)
label_0x5a08ec:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a08ec: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x005a08f0: move $a0, $s0
    a1 = 0;                                                     // 0x005a08f4: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x005a08f8: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a08fc: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a0900: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a0904: sh $zero, 0x540($s0)
    v1 = 0xa0;                                                  // 0x005a0908: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a090c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a0910: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005a0914: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a0918: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005a091c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a0920: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a0924: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a0928: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x005a092c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005a0930: jal 0x65d140
    a1 = 1;                                                     // 0x005a0934: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a0938: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a093c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a0940: sw $zero, 0x4ec($s0)
label_0x5a0944:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a0944: ld $ra, 0x20($sp)
label_0x5a0948:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a0948: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a094c: lq $s0, 0($sp)
    return;                                                     // 0x005a0950: jr $ra
    sp = sp + 0x30;                                             // 0x005a0954: addiu $sp, $sp, 0x30
}