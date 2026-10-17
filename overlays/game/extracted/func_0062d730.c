void func_0062d730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062d730: addiu $sp, $sp, -0x30
    a2 = 1;                                                     // 0x0062d734: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0062d738: sd $ra, 0x10($sp)
    v1 = 3;                                                     // 0x0062d73c: addiu $v1, $zero, 3
    *(vec128_t*)(sp) = s0;                                      // 0x0062d740: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0062d744: sb $a2, 0xbbd($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d748: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x62d918;                          // 0x0062d74c: beq $a1, $v1, 0x62d918
    s0 = a0;                                                    // 0x0062d750: move $s0, $a0
    v1 = 2;                                                     // 0x0062d754: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x62d8f8;                          // 0x0062d758: beq $a1, $v1, 0x62d8f8
    /* nop */                                                   // 0x0062d75c: nop 
    if (a1 == a2) goto label_0x62d8ac;                          // 0x0062d760: beq $a1, $a2, 0x62d8ac
    /* nop */                                                   // 0x0062d764: nop 
    if (a1 == 0) goto label_0x62d778;                           // 0x0062d768: beqz $a1, 0x62d778
    /* nop */                                                   // 0x0062d76c: nop 
    goto label_0x62d974;                                        // 0x0062d770: b 0x62d974
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d774: ld $ra, 0x10($sp)
label_0x62d778:
    v0 = a1 + 1;                                                // 0x0062d778: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d77c: sb $v0, 0xa($s0)
    a1 = 0x14;                                                  // 0x0062d780: addiu $a1, $zero, 0x14
    func_00630a40();  // 630a40                                 // 0x0062d784: jal 0x630a40
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x0062d788: sb $a2, 1($s0)
    v1 = sp + 0x20;                                             // 0x0062d78c: addiu $v1, $sp, 0x20
    if (v1 == 0) goto label_0x62d7b4;                           // 0x0062d790: beqz $v1, 0x62d7b4
    v0 = 0xc;                                                   // 0x0062d794: addiu $v0, $zero, 0xc
label_0x62d798:
    *(uint8_t*)(v1) = 0;                                        // 0x0062d798: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x0062d79c: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x0062d7a0: addiu $v1, $v1, 1
    /* nop */                                                   // 0x0062d7a4: nop 
    /* nop */                                                   // 0x0062d7a8: nop 
    if (v0 != 0) goto label_0x62d798;                           // 0x0062d7ac: bnez $v0, 0x62d798
    /* nop */                                                   // 0x0062d7b0: nop 
label_0x62d7b4:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0062d7b4: lbu $v0, -0x5f20($gp)
    v1 = 0x41af << 16;                                          // 0x0062d7b8: lui $v1, 0x41af
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062d7bc: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x62d7d4;                            // 0x0062d7c0: bltz $v0, 0x62d7d4
    v1 = (unsigned)v0 >> 1;                                     // 0x0062d7c4: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062d7c8: mtc1 $v0, $f0
    goto label_0x62d7ec;                                        // 0x0062d7cc: b 0x62d7ec
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062d7d0: cvt.s.w $f0, $f0
label_0x62d7d4:
    v0 = v0 & 1;                                                // 0x0062d7d4: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0062d7d8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062d7dc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062d7e0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062d7e4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0062d7e8: add.s $f0, $f0, $f0
label_0x62d7ec:
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0062d7ec: mul.s $f0, $f1, $f0
    v0 = 0x4780 << 16;                                          // 0x0062d7f0: lui $v0, 0x4780
    a0 = sp + 0x20;                                             // 0x0062d7f4: addiu $a0, $sp, 0x20
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x0062d7f8: swc1 $f0, 0x28($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0062d7fc: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0062d800: lwc1 $f1, -0x7e64($gp)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0062d804: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0062d808: mtc1 $v0, $f2
    /* nop */                                                   // 0x0062d80c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0062d810: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0062d814: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0062d818: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0062d81c: nop 
    /* nop */                                                   // 0x0062d820: nop 
    func_00191970();  // 191970                                 // 0x0062d824: jal 0x191970
    /* nop */                                                   // 0x0062d828: nop 
    a1 = sp + 0x20;                                             // 0x0062d82c: addiu $a1, $sp, 0x20
    v1 = 0xff;                                                  // 0x0062d830: addiu $v1, $zero, 0xff
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x0062d834: lwc1 $f2, 0($a1)
    v0 = 0x3f80 << 16;                                          // 0x0062d838: lui $v0, 0x3f80
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x0062d83c: lwc1 $f1, 4($a1)
    a0 = s0;                                                    // 0x0062d840: move $a0, $s0
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x0062d844: lwc1 $f0, 8($a1)
    *(float*)((s0) + 0xa8) = FPU_F2;  // Store float            // 0x0062d848: swc1 $f2, 0xa8($s0)
    a1 = 8;                                                     // 0x0062d84c: addiu $a1, $zero, 8
    *(float*)((s0) + 0xac) = FPU_F1;  // Store float            // 0x0062d850: swc1 $f1, 0xac($s0)
    *(float*)((s0) + 0xb0) = FPU_F0;  // Store float            // 0x0062d854: swc1 $f0, 0xb0($s0)
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x0062d858: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0062d85c: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x0062d860: sb $v1, 0xce4($s0)
    *(uint8_t*)((s0) + 0xce7) = v1;                             // 0x0062d864: sb $v1, 0xce7($s0)
    *(uint32_t*)((s0) + 0xc5c) = v0;                            // 0x0062d868: sw $v0, 0xc5c($s0)
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0062d86c: lh $v0, 0x542($s0)
    func_0057b350();  // 57b350                                 // 0x0062d870: jal 0x57b350
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0062d874: sh $v0, 0x540($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0062d878: sh $zero, 0xc4c($s0)
    v0 = 0x76 << 16;                                            // 0x0062d87c: lui $v0, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d880: lbu $a1, 0xbb0($s0)
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0062d884: addiu $v0, $v0, 0x675
    a0 = s0;                                                    // 0x0062d888: move $a0, $s0
    v1 = a1 << 1;                                               // 0x0062d88c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0062d890: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x0062d894: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062d898: addu $v0, $v0, $v1
    func_00613780();  // 613780                                 // 0x0062d89c: jal 0x613780
    *(uint8_t*)(v0) = 0;                                        // 0x0062d8a0: sb $zero, 0($v0)
    goto label_0x62d970;                                        // 0x0062d8a4: b 0x62d970
    /* nop */                                                   // 0x0062d8a8: nop 
label_0x62d8ac:
    FPU_F1 = *(float*)((s0) + 0xa8);  // Load float             // 0x0062d8ac: lwc1 $f1, 0xa8($s0)
    v0 = 0x3f80 << 16;                                          // 0x0062d8b0: lui $v0, 0x3f80
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0062d8b4: lwc1 $f0, 0x38($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d8b8: mtc1 $v0, $f12
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062d8bc: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062d8c0: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xb0);  // Load float             // 0x0062d8c4: lwc1 $f1, 0xb0($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0062d8c8: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0062d8cc: add.s $f0, $f0, $f1
    func_0055eb00();  // 55eb00                                 // 0x0062d8d0: jal 0x55eb00
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062d8d4: swc1 $f0, 0x40($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062d8d8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062d8dc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62d970;                           // 0x0062d8e0: blez $v1, 0x62d970
    /* nop */                                                   // 0x0062d8e4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0062d8e8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0062d8ec: addiu $v1, $v1, 1
    goto label_0x62d970;                                        // 0x0062d8f0: b 0x62d970
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062d8f4: sb $v1, 0xa($s0)
label_0x62d8f8:
    v0 = a1 + 1;                                                // 0x0062d8f8: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0062d8fc: sb $v0, 0xa($s0)
    a1 = 0x15;                                                  // 0x0062d900: addiu $a1, $zero, 0x15
    FPU_F0 = *(float*)((s0) + 0xd40);  // Load float            // 0x0062d904: lwc1 $f0, 0xd40($s0)
    func_00630a40();  // 630a40                                 // 0x0062d908: jal 0x630a40
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062d90c: swc1 $f0, 0x3c($s0)
    goto label_0x62d970;                                        // 0x0062d910: b 0x62d970
    /* nop */                                                   // 0x0062d914: nop 
label_0x62d918:
    v0 = 0x3f80 << 16;                                          // 0x0062d918: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0062d91c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0062d920: jal 0x55eb00
    /* nop */                                                   // 0x0062d924: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0062d928: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0062d92c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x62d970;                           // 0x0062d930: blez $v1, 0x62d970
    a0 = s0;                                                    // 0x0062d934: move $a0, $s0
    func_0062dbe0();  // 62dbe0                                 // 0x0062d938: jal 0x62dbe0
    /* nop */                                                   // 0x0062d93c: nop 
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x0062d940: sb $zero, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x0062d944: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d948: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0062d94c: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x0062d950: move $a0, $s0
    a1 = 0x32;                                                  // 0x0062d954: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0062d958: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062d95c: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062d960: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062d964: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062d968: jal 0x57b350
    *(uint8_t*)(v0) = 0;                                        // 0x0062d96c: sb $zero, 0($v0)
label_0x62d970:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0062d970: ld $ra, 0x10($sp)
label_0x62d974:
    s0 = *(vec128_t*)(sp);                                      // 0x0062d974: lq $s0, 0($sp)
    return;                                                     // 0x0062d978: jr $ra
    sp = sp + 0x30;                                             // 0x0062d97c: addiu $sp, $sp, 0x30
}