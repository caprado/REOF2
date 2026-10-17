void func_00644680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00644680: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00644684: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00644688: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064468c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00644690: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00644694: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x00644698: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0064469c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006446a0: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x006446a4: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006446a8: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006446ac: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006446b0: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x006446b4: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x006446b8: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006446bc: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x6446cc;                           // 0x006446c0: beqz $v0, 0x6446cc
    /* nop */                                                   // 0x006446c4: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006446c8: sb $zero, 0xa($s0)
label_0x6446cc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006446cc: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x006446d0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x644820;                          // 0x006446d4: beq $a0, $v1, 0x644820
    v1 = 3;                                                     // 0x006446d8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6447ec;                          // 0x006446dc: beq $a0, $v1, 0x6447ec
    /* nop */                                                   // 0x006446e0: nop 
    v1 = 2;                                                     // 0x006446e4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x644780;                          // 0x006446e8: beq $a0, $v1, 0x644780
    v1 = 1;                                                     // 0x006446ec: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x644738;                          // 0x006446f0: beq $a0, $v1, 0x644738
    /* nop */                                                   // 0x006446f4: nop 
    if (a0 == 0) goto label_0x644708;                           // 0x006446f8: beqz $a0, 0x644708
    v1 = a0 + 1;                                                // 0x006446fc: addiu $v1, $a0, 1
    goto label_0x644890;                                        // 0x00644700: b 0x644890
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00644704: ld $ra, 0x10($sp)
label_0x644708:
    v0 = 0xd;                                                   // 0x00644708: addiu $v0, $zero, 0xd
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064470c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00644710: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00644714: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00644718: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0064471c: sb $zero, 0xd14($s0)
    v1 = 0x3f80 << 16;                                          // 0x00644720: lui $v1, 0x3f80
    v0 = 0x400 << 16;                                           // 0x00644724: lui $v0, 0x400
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x00644728: sw $v1, 0xbc0($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0064472c: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x00644730: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00644734: sw $v0, 0xbb8($s0)
label_0x644738:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00644738: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064473c: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00644740: move $a0, $s0
    v1 = v1 + 1;                                                // 0x00644744: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00644748: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x0064474c: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00644750: sw $v0, 0xbc0($s0)
    v0 = 0x4120 << 16;                                          // 0x00644754: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00644758: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064475c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644760: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00644764: jal 0x5a4bf0
    a1 = 0x204b;                                                // 0x00644768: addiu $a1, $zero, 0x204b
    func_0055efb0();  // 55efb0                                 // 0x0064476c: jal 0x55efb0
    a0 = s0;                                                    // 0x00644770: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x4e4);  // Load float            // 0x00644774: lwc1 $f0, 0x4e4($s0)
    goto label_0x64488c;                                        // 0x00644778: b 0x64488c
    *(float*)((s0) + 0xc50) = FPU_F0;  // Store float           // 0x0064477c: swc1 $f0, 0xc50($s0)
label_0x644780:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x00644780: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x00644784: jal 0x55eb00
    a0 = s0;                                                    // 0x00644788: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0x4e4);  // Load float            // 0x0064478c: lwc1 $f1, 0x4e4($s0)
    FPU_F0 = *(float*)((s0) + 0xc50);  // Load float            // 0x00644790: lwc1 $f0, 0xc50($s0)
    FPU_F12 = FPU_F0 + FPU_F1;                                  // 0x00644794: add.s $f12, $f0, $f1
    func_00191e50();  // 191e50                                 // 0x00644798: jal 0x191e50
    *(float*)((s0) + 0xc50) = FPU_F12;  // Store float          // 0x0064479c: swc1 $f12, 0xc50($s0)
    v1 = 0x42f0 << 16;                                          // 0x006447a0: lui $v1, 0x42f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006447a4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006447a8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006447ac: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x64488c;                          // 0x006447b0: bc1t 0x64488c
    /* nop */                                                   // 0x006447b4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006447b8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006447bc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006447c0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006447c4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006447c8: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006447cc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x006447d0: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006447d4: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006447d8: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x006447dc: jal 0x5a4bf0
    a1 = 0x2024;                                                // 0x006447e0: addiu $a1, $zero, 0x2024
    goto label_0x64488c;                                        // 0x006447e4: b 0x64488c
    /* nop */                                                   // 0x006447e8: nop 
label_0x6447ec:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006447ec: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006447f0: jal 0x55eb00
    a0 = s0;                                                    // 0x006447f4: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006447f8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006447fc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00644800: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x64488c;                          // 0x00644804: bne $a0, $v1, 0x64488c
    a0 = s0;                                                    // 0x00644808: move $a0, $s0
    func_0058e9b0();  // 58e9b0                                 // 0x0064480c: jal 0x58e9b0
    /* nop */                                                   // 0x00644810: nop 
    v1 = 0xff;                                                  // 0x00644814: addiu $v1, $zero, 0xff
    goto label_0x64488c;                                        // 0x00644818: b 0x64488c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064481c: sb $v1, 0xa($s0)
label_0x644820:
    func_001afb80();  // 1afb80                                 // 0x00644820: jal 0x1afb80
    a0 = s0;                                                    // 0x00644824: move $a0, $s0
    v1 = 1;                                                     // 0x00644828: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x64483c;                          // 0x0064482c: bne $v0, $v1, 0x64483c
    /* nop */                                                   // 0x00644830: nop 
    *(uint8_t*)((s0) + 0xfba) = 0;                              // 0x00644834: sb $zero, 0xfba($s0)
    *(uint16_t*)((s0) + 0xfb8) = 0;                             // 0x00644838: sh $zero, 0xfb8($s0)
label_0x64483c:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064483c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00644840: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00644844: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00644848: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064484c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00644850: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00644854: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00644858: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0064485c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00644860: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00644864: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00644868: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0064486c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00644870: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00644874: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00644878: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064487c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00644880: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00644884: jal 0x55efb0
    a0 = s0;                                                    // 0x00644888: move $a0, $s0
label_0x64488c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064488c: ld $ra, 0x10($sp)
label_0x644890:
    s0 = *(vec128_t*)(sp);                                      // 0x00644890: lq $s0, 0($sp)
    return;                                                     // 0x00644894: jr $ra
    sp = sp + 0x20;                                             // 0x00644898: addiu $sp, $sp, 0x20
}