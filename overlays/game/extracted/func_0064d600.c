void func_0064d600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0064d600: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0064d604: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064d608: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0064d60c: move $s1, $a0
    func_005c5b30();  // 5c5b30                                 // 0x0064d610: jal 0x5c5b30
    *(vec128_t*)(sp) = s0;                                      // 0x0064d614: sq $s0, 0($sp)
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x0064d618: sh $v0, 0xcb8($s1)
    a1 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064d61c: lhu $a1, 0xcb8($s1)
    v0 = 0x72 << 16;                                            // 0x0064d620: lui $v0, 0x72
    v0 = 0x00726f95;  // v0 + 0x6f95                            // 0x0064d624: addiu $v0, $v0, 0x6f95
    v1 = a1 << 4;                                               // 0x0064d628: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x0064d62c: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0064d630: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0064d634: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x0064d638: lbu $s0, 0($v0)
    func_0063b190();  // 63b190                                 // 0x0064d63c: jal 0x63b190
    a0 = s1;                                                    // 0x0064d640: move $a0, $s1
    if (v0 == 0) goto label_0x64d6a4;                           // 0x0064d644: beqz $v0, 0x64d6a4
    /* nop */                                                   // 0x0064d648: nop 
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0064d64c: sb $zero, 0x54b($s1)
    v1 = -2;                                                    // 0x0064d650: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0064d654: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x0064d658: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0064d65c: move $a0, $s1
    v1 = a1 & v1;                                               // 0x0064d660: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0064d664: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0064d668: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0064d66c: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064d670: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064d674: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064d678: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0064d67c: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0064d680: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d684: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064d688: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064d68c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064d690: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064d694: jal 0x55efb0
    a0 = s1;                                                    // 0x0064d698: move $a0, $s1
    goto label_0x64db2c;                                        // 0x0064d69c: b 0x64db2c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064d6a0: ld $ra, 0x20($sp)
label_0x64d6a4:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0064d6a4: lbu $a0, 0xa($s1)
    v1 = 0xd;                                                   // 0x0064d6a8: addiu $v1, $zero, 0xd
    if (a0 == v1) goto label_0x64daf0;                          // 0x0064d6ac: beq $a0, $v1, 0x64daf0
    v1 = 0xc;                                                   // 0x0064d6b0: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x64da90;                          // 0x0064d6b4: beq $a0, $v1, 0x64da90
    /* nop */                                                   // 0x0064d6b8: nop 
    v1 = 0xb;                                                   // 0x0064d6bc: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x64d9b0;                          // 0x0064d6c0: beq $a0, $v1, 0x64d9b0
    v1 = 0xa;                                                   // 0x0064d6c4: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x64d708;                          // 0x0064d6c8: beq $a0, $v1, 0x64d708
    /* nop */                                                   // 0x0064d6cc: nop 
    if (a0 == 0) goto label_0x64d6e0;                           // 0x0064d6d0: beqz $a0, 0x64d6e0
    /* nop */                                                   // 0x0064d6d4: nop 
    goto label_0x64db28;                                        // 0x0064d6d8: b 0x64db28
    /* nop */                                                   // 0x0064d6dc: nop 
label_0x64d6e0:
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064d6e0: sb $v1, 0xa($s1)
    v0 = 0x80;                                                  // 0x0064d6e4: addiu $v0, $zero, 0x80
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0064d6e8: sb $v0, 0x54b($s1)
    a0 = s1;                                                    // 0x0064d6ec: move $a0, $s1
    v0 = 1;                                                     // 0x0064d6f0: addiu $v0, $zero, 1
    func_0063b140();  // 63b140                                 // 0x0064d6f4: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v0;                             // 0x0064d6f8: sb $v0, 0xd14($s1)
    v0 = 0x3f80 << 16;                                          // 0x0064d6fc: lui $v0, 0x3f80
    *(uint32_t*)((s1) + 0xbc0) = v0;                            // 0x0064d700: sw $v0, 0xbc0($s1)
    *(uint16_t*)((s1) + 0xbe0) = 0;                             // 0x0064d704: sh $zero, 0xbe0($s1)
label_0x64d708:
    v1 = 0x80;                                                  // 0x0064d708: addiu $v1, $zero, 0x80
    v0 = 1;                                                     // 0x0064d70c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x0064d710: sb $v1, 0x54b($s1)
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064d714: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064d718: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064d71c: sb $v1, 0xa($s1)
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x0064d720: lbu $v1, 2($s1)
    if (v1 == v0) goto label_0x64d7dc;                          // 0x0064d724: beq $v1, $v0, 0x64d7dc
    /* nop */                                                   // 0x0064d728: nop 
    if (v1 == 0) goto label_0x64d73c;                           // 0x0064d72c: beqz $v1, 0x64d73c
    /* nop */                                                   // 0x0064d730: nop 
    goto label_0x64d8f4;                                        // 0x0064d734: b 0x64d8f4
    v1 = 0x3f80 << 16;                                          // 0x0064d738: lui $v1, 0x3f80
label_0x64d73c:
    a0 = *(uint8_t*)((s1) + 0xce4);                             // 0x0064d73c: lbu $a0, 0xce4($s1)
    v0 = 0xff;                                                  // 0x0064d740: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x64d7d0;                          // 0x0064d744: beq $a0, $v0, 0x64d7d0
    /* nop */                                                   // 0x0064d748: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x0064d74c: jal 0x63e0d0
    /* nop */                                                   // 0x0064d750: nop 
    if (v0 != 0) goto label_0x64d770;                           // 0x0064d754: bnez $v0, 0x64d770
    /* nop */                                                   // 0x0064d758: nop 
    v0 = 0xff;                                                  // 0x0064d75c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xce4) = v0;                             // 0x0064d760: sb $v0, 0xce4($s1)
    *(uint16_t*)((s1) + 0xc5e) = 0;                             // 0x0064d764: sh $zero, 0xc5e($s1)
    goto label_0x64d8f0;                                        // 0x0064d768: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064d76c: sh $zero, 0xc($s1)
label_0x64d770:
    a3 = *(uint8_t*)((v0) + 0x54d);                             // 0x0064d770: lbu $a3, 0x54d($v0)
    a2 = v0;                                                    // 0x0064d774: move $a2, $v0
    a0 = s1;                                                    // 0x0064d778: move $a0, $s1
    a1 = 0;                                                     // 0x0064d77c: move $a1, $zero
    func_0034a0e0();  // 34a0e0                                 // 0x0064d780: jal 0x34a0e0
    t0 = sp + 0x38;                                             // 0x0064d784: addiu $t0, $sp, 0x38
    at = 0x31 << 16;                                            // 0x0064d788: lui $at, 0x31
    v1 = 5;                                                     // 0x0064d78c: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d790: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0064d794: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0064d798: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0064d79c: sh $v1, 0xc($s1)
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0064d7a0: lhu $a0, 0x92($s1)
    v1 = *(uint16_t*)((sp) + 0x3a);                             // 0x0064d7a4: lhu $v1, 0x3a($sp)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0064d7a8: lh $v0, 0xc($s1)
    v1 = v1 - a0;                                               // 0x0064d7ac: subu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x0064d7b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0064d7b4: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0064d7b8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0064d7bc: nop 
    /* nop */                                                   // 0x0064d7c0: nop 
    v0 = lo;                                                    // 0x0064d7c4: mflo $v0
    goto label_0x64d8f0;                                        // 0x0064d7c8: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc5e) = v0;                            // 0x0064d7cc: sh $v0, 0xc5e($s1)
label_0x64d7d0:
    *(uint16_t*)((s1) + 0xc5e) = 0;                             // 0x0064d7d0: sh $zero, 0xc5e($s1)
    goto label_0x64d8f0;                                        // 0x0064d7d4: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064d7d8: sh $zero, 0xc($s1)
label_0x64d7dc:
    v1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x0064d7dc: lbu $v1, 0xfd3($s1)
    v0 = 0xe;                                                   // 0x0064d7e0: addiu $v0, $zero, 0xe
    if (v1 == v0) goto label_0x64d8a0;                          // 0x0064d7e4: beq $v1, $v0, 0x64d8a0
    a0 = sp + 0x38;                                             // 0x0064d7e8: addiu $a0, $sp, 0x38
    v0 = 0xc;                                                   // 0x0064d7ec: addiu $v0, $zero, 0xc
    if (v1 == v0) goto label_0x64d800;                          // 0x0064d7f0: beq $v1, $v0, 0x64d800
    /* nop */                                                   // 0x0064d7f4: nop 
    goto label_0x64d8f0;                                        // 0x0064d7f8: b 0x64d8f0
    /* nop */                                                   // 0x0064d7fc: nop 
label_0x64d800:
    a0 = *(uint8_t*)((s1) + 0xce4);                             // 0x0064d800: lbu $a0, 0xce4($s1)
    v0 = 0xff;                                                  // 0x0064d804: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x64d894;                          // 0x0064d808: beq $a0, $v0, 0x64d894
    /* nop */                                                   // 0x0064d80c: nop 
    func_0063e0d0();  // 63e0d0                                 // 0x0064d810: jal 0x63e0d0
    /* nop */                                                   // 0x0064d814: nop 
    if (v0 != 0) goto label_0x64d834;                           // 0x0064d818: bnez $v0, 0x64d834
    /* nop */                                                   // 0x0064d81c: nop 
    v0 = 0xff;                                                  // 0x0064d820: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xce4) = v0;                             // 0x0064d824: sb $v0, 0xce4($s1)
    *(uint16_t*)((s1) + 0xc5e) = 0;                             // 0x0064d828: sh $zero, 0xc5e($s1)
    goto label_0x64d8f0;                                        // 0x0064d82c: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064d830: sh $zero, 0xc($s1)
label_0x64d834:
    a3 = *(uint8_t*)((v0) + 0x54d);                             // 0x0064d834: lbu $a3, 0x54d($v0)
    a2 = v0;                                                    // 0x0064d838: move $a2, $v0
    a0 = s1;                                                    // 0x0064d83c: move $a0, $s1
    a1 = 0;                                                     // 0x0064d840: move $a1, $zero
    func_0034a0e0();  // 34a0e0                                 // 0x0064d844: jal 0x34a0e0
    t0 = sp + 0x38;                                             // 0x0064d848: addiu $t0, $sp, 0x38
    at = 0x31 << 16;                                            // 0x0064d84c: lui $at, 0x31
    v1 = 5;                                                     // 0x0064d850: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d854: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0064d858: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0064d85c: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0064d860: sh $v1, 0xc($s1)
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0064d864: lhu $a0, 0x92($s1)
    v1 = *(uint16_t*)((sp) + 0x3a);                             // 0x0064d868: lhu $v1, 0x3a($sp)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0064d86c: lh $v0, 0xc($s1)
    v1 = v1 - a0;                                               // 0x0064d870: subu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x0064d874: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0064d878: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0064d87c: div $zero, $v1, $v0
    /* nop */                                                   // 0x0064d880: nop 
    /* nop */                                                   // 0x0064d884: nop 
    v0 = lo;                                                    // 0x0064d888: mflo $v0
    goto label_0x64d8f0;                                        // 0x0064d88c: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc5e) = v0;                            // 0x0064d890: sh $v0, 0xc5e($s1)
label_0x64d894:
    *(uint16_t*)((s1) + 0xc5e) = 0;                             // 0x0064d894: sh $zero, 0xc5e($s1)
    goto label_0x64d8f0;                                        // 0x0064d898: b 0x64d8f0
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0064d89c: sh $zero, 0xc($s1)
label_0x64d8a0:
    a1 = s1 + 0x38;                                             // 0x0064d8a0: addiu $a1, $s1, 0x38
    func_00349f50();  // 349f50                                 // 0x0064d8a4: jal 0x349f50
    a2 = s1 + 0xffc;                                            // 0x0064d8a8: addiu $a2, $s1, 0xffc
    at = 0x31 << 16;                                            // 0x0064d8ac: lui $at, 0x31
    v1 = 5;                                                     // 0x0064d8b0: addiu $v1, $zero, 5
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x0064d8b4: lbu $a0, 0x37ac($at)
    v0 = 0xa;                                                   // 0x0064d8b8: addiu $v0, $zero, 0xa
    if (a0 == 0) v1 = v0;                                       // 0x0064d8bc: movz $v1, $v0, $a0
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0064d8c0: sh $v1, 0xc($s1)
    a0 = *(uint16_t*)((s1) + 0x92);                             // 0x0064d8c4: lhu $a0, 0x92($s1)
    v1 = *(uint16_t*)((sp) + 0x3a);                             // 0x0064d8c8: lhu $v1, 0x3a($sp)
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0064d8cc: lh $v0, 0xc($s1)
    v1 = v1 - a0;                                               // 0x0064d8d0: subu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x0064d8d4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0064d8d8: dsra32 $v1, $v1, 0x10
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0064d8dc: div $zero, $v1, $v0
    /* nop */                                                   // 0x0064d8e0: nop 
    /* nop */                                                   // 0x0064d8e4: nop 
    v0 = lo;                                                    // 0x0064d8e8: mflo $v0
    *(uint16_t*)((s1) + 0xc5e) = v0;                            // 0x0064d8ec: sh $v0, 0xc5e($s1)
label_0x64d8f0:
    v1 = 0x3f80 << 16;                                          // 0x0064d8f0: lui $v1, 0x3f80
label_0x64d8f4:
    v0 = s0 & 0xffff;                                           // 0x0064d8f4: andi $v0, $s0, 0xffff
    *(uint32_t*)((s1) + 0xbc0) = v1;                            // 0x0064d8f8: sw $v1, 0xbc0($s1)
    a0 = v0 << 5;                                               // 0x0064d8fc: sll $a0, $v0, 5
    v1 = 0x73 << 16;                                            // 0x0064d900: lui $v1, 0x73
    v0 = 0x4120 << 16;                                          // 0x0064d904: lui $v0, 0x4120
    v1 = 0x00732850;  // v1 + 0x2850                            // 0x0064d908: addiu $v1, $v1, 0x2850
    v1 = v1 + a0;                                               // 0x0064d90c: addu $v1, $v1, $a0
    a1 = *(int16_t*)(v1);                                       // 0x0064d910: lh $a1, 0($v1)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064d914: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d918: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0064d91c: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064d920: move $a0, $s1
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064d924: lhu $a2, 0xcb8($s1)
    a0 = 0x72 << 16;                                            // 0x0064d928: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064d92c: addiu $a0, $a0, 0x6f95
    v1 = 0xc;                                                   // 0x0064d930: addiu $v1, $zero, 0xc
    a1 = a2 << 4;                                               // 0x0064d934: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064d938: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064d93c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064d940: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0064d944: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x64db28;                          // 0x0064d948: bne $a0, $v1, 0x64db28
    /* nop */                                                   // 0x0064d94c: nop 
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x0064d950: lh $v0, 0x544($s1)
    v1 = 0x73 << 16;                                            // 0x0064d954: lui $v1, 0x73
    a1 = 0x39 << 16;                                            // 0x0064d958: lui $a1, 0x39
    v1 = 0x007326e0;  // v1 + 0x26e0                            // 0x0064d95c: addiu $v1, $v1, 0x26e0
    a1 = 0x00397b5c;  // a1 + 0x7b5c                            // 0x0064d960: addiu $a1, $a1, 0x7b5c
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064d964: mtc1 $zero, $f12
    v0 = v0 | 2;                                                // 0x0064d968: ori $v0, $v0, 2
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x0064d96c: sh $v0, 0x544($s1)
    a3 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064d970: lbu $a3, 0xc8c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0064d974: lbu $a0, 0xbb2($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0064d978: lbu $v0, 0xbb1($s1)
    a2 = a3 << 4;                                               // 0x0064d97c: sll $a2, $a3, 4
    a0 = a0 << 3;                                               // 0x0064d980: sll $a0, $a0, 3
    a2 = a2 - a3;                                               // 0x0064d984: subu $a2, $a2, $a3
    v1 = v1 + a0;                                               // 0x0064d988: addu $v1, $v1, $a0
    v0 = v0 << 2;                                               // 0x0064d98c: sll $v0, $v0, 2
    a0 = a2 << 2;                                               // 0x0064d990: sll $a0, $a2, 2
    v0 = v0 + v1;                                               // 0x0064d994: addu $v0, $v0, $v1
    a0 = a1 + a0;                                               // 0x0064d998: addu $a0, $a1, $a0
    a1 = *(int32_t*)(v0);                                       // 0x0064d99c: lw $a1, 0($v0)
    func_0055fb50();  // 55fb50                                 // 0x0064d9a0: jal 0x55fb50
    a0 = *(int32_t*)(a0);                                       // 0x0064d9a4: lw $a0, 0($a0)
    goto label_0x64db28;                                        // 0x0064d9a8: b 0x64db28
    /* nop */                                                   // 0x0064d9ac: nop 
label_0x64d9b0:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x0064d9b0: lh $v0, 0xc($s1)
    if (v0 == 0) goto label_0x64d9d4;                           // 0x0064d9b4: beqz $v0, 0x64d9d4
    /* nop */                                                   // 0x0064d9b8: nop 
    v0 = v0 + -1;                                               // 0x0064d9bc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x0064d9c0: sh $v0, 0xc($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0064d9c4: lh $v1, 0x92($s1)
    v0 = *(int16_t*)((s1) + 0xc5e);                             // 0x0064d9c8: lh $v0, 0xc5e($s1)
    v0 = v1 + v0;                                               // 0x0064d9cc: addu $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0064d9d0: sh $v0, 0x92($s1)
label_0x64d9d4:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064d9d4: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064d9d8: jal 0x55eb00
    a0 = s1;                                                    // 0x0064d9dc: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064d9e0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064d9e4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x64da04;                           // 0x0064d9e8: blez $v1, 0x64da04
    a0 = s1;                                                    // 0x0064d9ec: move $a0, $s1
    func_001b84b0();  // 1b84b0                                 // 0x0064d9f0: jal 0x1b84b0
    a1 = 0x18;                                                  // 0x0064d9f4: addiu $a1, $zero, 0x18
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x0064d9f8: lbu $v1, 0xa($s1)
    v1 = v1 + 1;                                                // 0x0064d9fc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0064da00: sb $v1, 0xa($s1)
label_0x64da04:
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064da04: lhu $a2, 0xcb8($s1)
    a0 = 0x72 << 16;                                            // 0x0064da08: lui $a0, 0x72
    a0 = 0x00726f95;  // a0 + 0x6f95                            // 0x0064da0c: addiu $a0, $a0, 0x6f95
    v1 = 0xc;                                                   // 0x0064da10: addiu $v1, $zero, 0xc
    a1 = a2 << 4;                                               // 0x0064da14: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x0064da18: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064da1c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064da20: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0064da24: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x64db28;                          // 0x0064da28: bne $a0, $v1, 0x64db28
    /* nop */                                                   // 0x0064da2c: nop 
    v0 = *(int16_t*)((s1) + 0x544);                             // 0x0064da30: lh $v0, 0x544($s1)
    v1 = 0x73 << 16;                                            // 0x0064da34: lui $v1, 0x73
    a1 = 0x39 << 16;                                            // 0x0064da38: lui $a1, 0x39
    v1 = 0x007326e0;  // v1 + 0x26e0                            // 0x0064da3c: addiu $v1, $v1, 0x26e0
    a1 = 0x00397b5c;  // a1 + 0x7b5c                            // 0x0064da40: addiu $a1, $a1, 0x7b5c
    v0 = v0 | 2;                                                // 0x0064da44: ori $v0, $v0, 2
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x0064da48: sh $v0, 0x544($s1)
    a3 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0064da4c: lbu $a3, 0xc8c($s1)
    a0 = *(uint8_t*)((s1) + 0xbb2);                             // 0x0064da50: lbu $a0, 0xbb2($s1)
    v0 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0064da54: lbu $v0, 0xbb1($s1)
    a2 = a3 << 4;                                               // 0x0064da58: sll $a2, $a3, 4
    a0 = a0 << 3;                                               // 0x0064da5c: sll $a0, $a0, 3
    a2 = a2 - a3;                                               // 0x0064da60: subu $a2, $a2, $a3
    v1 = v1 + a0;                                               // 0x0064da64: addu $v1, $v1, $a0
    v0 = v0 << 2;                                               // 0x0064da68: sll $v0, $v0, 2
    a0 = a2 << 2;                                               // 0x0064da6c: sll $a0, $a2, 2
    v0 = v0 + v1;                                               // 0x0064da70: addu $v0, $v0, $v1
    a0 = a1 + a0;                                               // 0x0064da74: addu $a0, $a1, $a0
    a0 = *(int32_t*)(a0);                                       // 0x0064da78: lw $a0, 0($a0)
    a1 = *(int32_t*)(v0);                                       // 0x0064da7c: lw $a1, 0($v0)
    func_0055fb50();  // 55fb50                                 // 0x0064da80: jal 0x55fb50
    FPU_F12 = *(float*)((s1) + 0x204);  // Load float           // 0x0064da84: lwc1 $f12, 0x204($s1)
    goto label_0x64db28;                                        // 0x0064da88: b 0x64db28
    /* nop */                                                   // 0x0064da8c: nop 
label_0x64da90:
    v0 = a0 + 1;                                                // 0x0064da90: addiu $v0, $a0, 1
    a0 = s1;                                                    // 0x0064da94: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x0064da98: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0064da9c: sb $v0, 0xa($s1)
    a2 = *(uint16_t*)((s1) + 0xcb8);                            // 0x0064daa0: lhu $a2, 0xcb8($s1)
    v0 = 0xc120 << 16;                                          // 0x0064daa4: lui $v0, 0xc120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064daa8: mtc1 $v0, $f13
    a1 = 0x72 << 16;                                            // 0x0064daac: lui $a1, 0x72
    v1 = 0x73 << 16;                                            // 0x0064dab0: lui $v1, 0x73
    a1 = 0x00726f95;  // a1 + 0x6f95                            // 0x0064dab4: addiu $a1, $a1, 0x6f95
    v1 = 0x00732854;  // v1 + 0x2854                            // 0x0064dab8: addiu $v1, $v1, 0x2854
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064dabc: mtc1 $zero, $f12
    v0 = a2 << 4;                                               // 0x0064dac0: sll $v0, $a2, 4
    v0 = v0 + a2;                                               // 0x0064dac4: addu $v0, $v0, $a2
    v0 = v0 << 2;                                               // 0x0064dac8: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x0064dacc: addu $v0, $a1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x0064dad0: lbu $v0, 0($v0)
    v0 = v0 << 5;                                               // 0x0064dad4: sll $v0, $v0, 5
    v0 = v1 + v0;                                               // 0x0064dad8: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0064dadc: lh $a1, 0($v0)
    func_005a4bf0();  // 5a4bf0                                 // 0x0064dae0: jal 0x5a4bf0
    a0 = s1;                                                    // 0x0064dae4: move $a0, $s1
    goto label_0x64db28;                                        // 0x0064dae8: b 0x64db28
    /* nop */                                                   // 0x0064daec: nop 
label_0x64daf0:
    FPU_F12 = *(float*)((s1) + 0xbc0);  // Load float           // 0x0064daf0: lwc1 $f12, 0xbc0($s1)
    func_0055eb00();  // 55eb00                                 // 0x0064daf4: jal 0x55eb00
    a0 = s1;                                                    // 0x0064daf8: move $a0, $s1
    v1 = *(int8_t*)((s1) + 0x211);                              // 0x0064dafc: lb $v1, 0x211($s1)
    v1 = v1 & 0x10;                                             // 0x0064db00: andi $v1, $v1, 0x10
    if (v1 != 0) goto label_0x64db28;                           // 0x0064db04: bnez $v1, 0x64db28
    v1 = 2;                                                     // 0x0064db08: addiu $v1, $zero, 2
    v0 = 1;                                                     // 0x0064db0c: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0064db10: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0064db14: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x0064db18: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0064db1c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0064db20: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0064db24: sb $zero, 0xb($s1)
label_0x64db28:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0064db28: ld $ra, 0x20($sp)
label_0x64db2c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064db2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064db30: lq $s0, 0($sp)
    return;                                                     // 0x0064db34: jr $ra
    sp = sp + 0x40;                                             // 0x0064db38: addiu $sp, $sp, 0x40
}