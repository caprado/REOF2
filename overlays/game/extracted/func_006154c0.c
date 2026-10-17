void func_006154c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006154c0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006154c4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006154c8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006154cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006154d0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006154d4: sq $s0, 0($sp)
    s2 = *(int32_t*)((a0) + 0x24);                              // 0x006154d8: lw $s2, 0x24($a0)
    if (a1 != 0) goto label_0x61551c;                           // 0x006154dc: bnez $a1, 0x61551c
    s3 = a0;                                                    // 0x006154e0: move $s3, $a0
    v0 = 4;                                                     // 0x006154e4: addiu $v0, $zero, 4
    a1 = s2 + 0x38;                                             // 0x006154e8: addiu $a1, $s2, 0x38
    *(uint8_t*)((s3) + 0xcb9) = v0;                             // 0x006154ec: sb $v0, 0xcb9($s3)
    a0 = s3 + 0xc60;                                            // 0x006154f0: addiu $a0, $s3, 0xc60
    a2 = s3 + 0x38;                                             // 0x006154f4: addiu $a2, $s3, 0x38
    func_00610b10();  // 610b10                                 // 0x006154f8: jal 0x610b10
    *(uint8_t*)((s3) + 0xc57) = 0;                              // 0x006154fc: sb $zero, 0xc57($s3)
    *(uint8_t*)((s3) + 0xcb7) = v0;                             // 0x00615500: sb $v0, 0xcb7($s3)
    v1 = 0xff;                                                  // 0x00615504: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s3) + 0xcb7);                             // 0x00615508: lbu $a0, 0xcb7($s3)
    if (a0 != v1) goto label_0x615768;                          // 0x0061550c: bne $a0, $v1, 0x615768
    /* nop */                                                   // 0x00615510: nop 
    goto label_0x61576c;                                        // 0x00615514: b 0x61576c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00615518: ld $ra, 0x40($sp)
label_0x61551c:
    v1 = *(int8_t*)((s3) + 0xcb9);                              // 0x0061551c: lb $v1, 0xcb9($s3)
    v1 = v1 + -1;                                               // 0x00615520: addiu $v1, $v1, -1
    *(uint8_t*)((s3) + 0xcb9) = v1;                             // 0x00615524: sb $v1, 0xcb9($s3)
    v1 = (int64_t)v1 << 0x38;                                   // 0x00615528: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061552c: dsra32 $v1, $v1, 0x18
    if (v1 > 0) goto label_0x615708;                            // 0x00615530: bgtz $v1, 0x615708
    /* nop */                                                   // 0x00615534: nop 
    v0 = 4;                                                     // 0x00615538: addiu $v0, $zero, 4
    a3 = sp + 0x80;                                             // 0x0061553c: addiu $a3, $sp, 0x80
    *(uint8_t*)((s3) + 0xcb9) = v0;                             // 0x00615540: sb $v0, 0xcb9($s3)
    v1 = sp + 0x70;                                             // 0x00615544: addiu $v1, $sp, 0x70
    FPU_F3 = *(float*)((s3) + 0x38);  // Load float             // 0x00615548: lwc1 $f3, 0x38($s3)
    v0 = 0x41a0 << 16;                                          // 0x0061554c: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x00615550: lwc1 $f1, 0x3c($s3)
    s1 = sp + 0x64;                                             // 0x00615554: addiu $s1, $sp, 0x64
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00615558: lwc1 $f0, 0x40($s3)
    s0 = sp + 0x68;                                             // 0x0061555c: addiu $s0, $sp, 0x68
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00615560: mtc1 $v0, $f2
    a1 = sp + 0x60;                                             // 0x00615564: addiu $a1, $sp, 0x60
    a2 = sp + 0x50;                                             // 0x00615568: addiu $a2, $sp, 0x50
    v0 = 0x425c << 16;                                          // 0x0061556c: lui $v0, 0x425c
    *(float*)(a3) = FPU_F3;  // Store float                     // 0x00615570: swc1 $f3, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x00615574: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x00615578: swc1 $f0, 8($a3)
    FPU_F3 = *(float*)((s2) + 0x38);  // Load float             // 0x0061557c: lwc1 $f3, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x00615580: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00615584: lwc1 $f0, 0x40($s2)
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x00615588: swc1 $f3, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x0061558c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x00615590: swc1 $f0, 8($v1)
    FPU_F1 = *(float*)((sp) + 0x84);  // Load float             // 0x00615594: lwc1 $f1, 0x84($sp)
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x00615598: sw $zero, 0x60($sp)
    FPU_F0 = *(float*)((sp) + 0x74);  // Load float             // 0x0061559c: lwc1 $f0, 0x74($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x006155a0: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x006155a4: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x84) = FPU_F1;  // Store float            // 0x006155a8: swc1 $f1, 0x84($sp)
    *(float*)((sp) + 0x74) = FPU_F0;  // Store float            // 0x006155ac: swc1 $f0, 0x74($sp)
    *(uint32_t*)(s1) = 0;                                       // 0x006155b0: sw $zero, 0($s1)
    func_00611cf0();  // 611cf0                                 // 0x006155b4: jal 0x611cf0
    *(uint32_t*)(s0) = v0;                                      // 0x006155b8: sw $v0, 0($s0)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x006155bc: lwc1 $f2, 0x38($s3)
    v0 = 0x4248 << 16;                                          // 0x006155c0: lui $v0, 0x4248
    FPU_F1 = *(float*)((sp) + 0x50);  // Load float             // 0x006155c4: lwc1 $f1, 0x50($sp)
    a0 = sp + 0x60;                                             // 0x006155c8: addiu $a0, $sp, 0x60
    FPU_F0 = *(float*)((sp) + 0x54);  // Load float             // 0x006155cc: lwc1 $f0, 0x54($sp)
    a1 = s3;                                                    // 0x006155d0: move $a1, $s3
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006155d4: mtc1 $v0, $f12
    a2 = 1;                                                     // 0x006155d8: addiu $a2, $zero, 1
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x006155dc: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x60) = FPU_F1;  // Store float            // 0x006155e0: swc1 $f1, 0x60($sp)
    FPU_F1 = *(float*)((s3) + 0x3c);  // Load float             // 0x006155e4: lwc1 $f1, 0x3c($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006155e8: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x006155ec: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x006155f0: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)((sp) + 0x58);  // Load float             // 0x006155f4: lwc1 $f0, 0x58($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006155f8: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x006155fc: swc1 $f0, 0($s0)
    func_005ae270();  // 5ae270                                 // 0x00615600: jal 0x5ae270
    *(uint8_t*)((s3) + 0xcb8) = 0;                              // 0x00615604: sb $zero, 0xcb8($s3)
    v0 = 0x20 << 16;                                            // 0x00615608: lui $v0, 0x20
    a0 = sp + 0x80;                                             // 0x0061560c: addiu $a0, $sp, 0x80
    a1 = sp + 0x70;                                             // 0x00615610: addiu $a1, $sp, 0x70
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00615614: ori $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x00615618: move $a3, $zero
    t0 = sp + 0x8c;                                             // 0x0061561c: addiu $t0, $sp, 0x8c
    func_00549a00();  // 549a00                                 // 0x00615620: jal 0x549a00
    s0 = 0;                                                     // 0x00615624: move $s0, $zero
    v1 = 1;                                                     // 0x00615628: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x615678;                          // 0x0061562c: bne $v0, $v1, 0x615678
    /* nop */                                                   // 0x00615630: nop 
    func_005f3370();  // 5f3370                                 // 0x00615634: jal 0x5f3370
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00615638: lw $a0, 0x8c($sp)
    v1 = 2;                                                     // 0x0061563c: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x615678;                          // 0x00615640: beq $v0, $v1, 0x615678
    /* nop */                                                   // 0x00615644: nop 
    a0 = *(uint8_t*)((s3) + 3);                                 // 0x00615648: lbu $a0, 3($s3)
    v1 = 0x2d;                                                  // 0x0061564c: addiu $v1, $zero, 0x2d
    if (a0 != v1) goto label_0x615674;                          // 0x00615650: bne $a0, $v1, 0x615674
    /* nop */                                                   // 0x00615654: nop 
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00615658: lw $a0, 0x8c($sp)
    v1 = 0xffff << 16;                                          // 0x0061565c: lui $v1, 0xffff
    v1 = a0 & v1;                                               // 0x00615660: and $v1, $a0, $v1
    v1 = (unsigned)v1 >> 0x10;                                  // 0x00615664: srl $v1, $v1, 0x10
    v1 = v1 & 0x800;                                            // 0x00615668: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x615678;                           // 0x0061566c: bnez $v1, 0x615678
    /* nop */                                                   // 0x00615670: nop 
label_0x615674:
    s0 = 1;                                                     // 0x00615674: daddiu $s0, $zero, 1
label_0x615678:
    if (s0 != 0) goto label_0x61568c;                           // 0x00615678: bnez $s0, 0x61568c
    /* nop */                                                   // 0x0061567c: nop 
    v1 = *(uint8_t*)((s3) + 0xcb8);                             // 0x00615680: lbu $v1, 0xcb8($s3)
    if (v1 == 0) goto label_0x6156c4;                           // 0x00615684: beqz $v1, 0x6156c4
    /* nop */                                                   // 0x00615688: nop 
label_0x61568c:
    v1 = *(uint8_t*)((s3) + 0xc57);                             // 0x0061568c: lbu $v1, 0xc57($s3)
    if (v1 == 0) goto label_0x615708;                           // 0x00615690: beqz $v1, 0x615708
    a0 = s3 + 0xc60;                                            // 0x00615694: addiu $a0, $s3, 0xc60
    a1 = s2 + 0x38;                                             // 0x00615698: addiu $a1, $s2, 0x38
    a2 = s3 + 0x38;                                             // 0x0061569c: addiu $a2, $s3, 0x38
    func_00610b10();  // 610b10                                 // 0x006156a0: jal 0x610b10
    *(uint8_t*)((s3) + 0xc57) = 0;                              // 0x006156a4: sb $zero, 0xc57($s3)
    *(uint8_t*)((s3) + 0xcb7) = v0;                             // 0x006156a8: sb $v0, 0xcb7($s3)
    v1 = 0xff;                                                  // 0x006156ac: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s3) + 0xcb7);                             // 0x006156b0: lbu $a0, 0xcb7($s3)
    if (a0 != v1) goto label_0x615708;                          // 0x006156b4: bne $a0, $v1, 0x615708
    /* nop */                                                   // 0x006156b8: nop 
    goto label_0x615768;                                        // 0x006156bc: b 0x615768
    /* nop */                                                   // 0x006156c0: nop 
label_0x6156c4:
    v1 = *(uint8_t*)((s3) + 0xc57);                             // 0x006156c4: lbu $v1, 0xc57($s3)
    if (v1 != 0) goto label_0x6156f0;                           // 0x006156c8: bnez $v1, 0x6156f0
    v1 = 1;                                                     // 0x006156cc: addiu $v1, $zero, 1
    *(uint8_t*)((s3) + 0xc57) = v1;                             // 0x006156d0: sb $v1, 0xc57($s3)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006156d4: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006156d8: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006156dc: lwc1 $f0, 0x40($s2)
    *(float*)((s3) + 0xc60) = FPU_F2;  // Store float           // 0x006156e0: swc1 $f2, 0xc60($s3)
    *(float*)((s3) + 0xc64) = FPU_F1;  // Store float           // 0x006156e4: swc1 $f1, 0xc64($s3)
    goto label_0x615708;                                        // 0x006156e8: b 0x615708
    *(float*)((s3) + 0xc68) = FPU_F0;  // Store float           // 0x006156ec: swc1 $f0, 0xc68($s3)
label_0x6156f0:
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x006156f0: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x006156f4: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x006156f8: lwc1 $f0, 0x40($s2)
    *(float*)((s3) + 0xc60) = FPU_F2;  // Store float           // 0x006156fc: swc1 $f2, 0xc60($s3)
    *(float*)((s3) + 0xc64) = FPU_F1;  // Store float           // 0x00615700: swc1 $f1, 0xc64($s3)
    *(float*)((s3) + 0xc68) = FPU_F0;  // Store float           // 0x00615704: swc1 $f0, 0xc68($s3)
label_0x615708:
    v1 = *(uint8_t*)((s3) + 0xc57);                             // 0x00615708: lbu $v1, 0xc57($s3)
    if (v1 != 0) goto label_0x615768;                           // 0x0061570c: bnez $v1, 0x615768
    /* nop */                                                   // 0x00615710: nop 
    FPU_F3 = *(float*)((s3) + 0xc60);  // Load float            // 0x00615714: lwc1 $f3, 0xc60($s3)
    FPU_F2 = *(float*)((s3) + 0x38);  // Load float             // 0x00615718: lwc1 $f2, 0x38($s3)
    FPU_F1 = *(float*)((s3) + 0xc68);  // Load float            // 0x0061571c: lwc1 $f1, 0xc68($s3)
    FPU_F0 = *(float*)((s3) + 0x40);  // Load float             // 0x00615720: lwc1 $f0, 0x40($s3)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00615724: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00615728: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x0061572c: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00615730: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00615734: madd.s $f12, $f0, $f0
    v1 = 0x4248 << 16;                                          // 0x00615738: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0061573c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00615740: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00615744: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x615768;                         // 0x00615748: bc1f 0x615768
    a1 = s2 + 0x38;                                             // 0x0061574c: addiu $a1, $s2, 0x38
    a0 = s3 + 0xc60;                                            // 0x00615750: addiu $a0, $s3, 0xc60
    func_00610b10();  // 610b10                                 // 0x00615754: jal 0x610b10
    a2 = s3 + 0x38;                                             // 0x00615758: addiu $a2, $s3, 0x38
    *(uint8_t*)((s3) + 0xcb7) = v0;                             // 0x0061575c: sb $v0, 0xcb7($s3)
    v1 = 0xff;                                                  // 0x00615760: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s3) + 0xcb7);                             // 0x00615764: lbu $a0, 0xcb7($s3)
label_0x615768:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00615768: ld $ra, 0x40($sp)
label_0x61576c:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0061576c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00615770: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00615774: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615778: lq $s0, 0($sp)
    return;                                                     // 0x0061577c: jr $ra
    sp = sp + 0x90;                                             // 0x00615780: addiu $sp, $sp, 0x90
}