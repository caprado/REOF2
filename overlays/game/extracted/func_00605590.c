void func_00605590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00605590: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00605594: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00605598: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060559c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006055a0: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x006055a4: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x006055a8: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006055ac: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006055b0: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006055b4: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x006055b8: ori $v0, $v0, 0x800
    func_0063b190();  // 63b190                                 // 0x006055bc: jal 0x63b190
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x006055c0: sw $v0, 0xbb8($a0)
    if (v0 == 0) goto label_0x605630;                           // 0x006055c4: beqz $v0, 0x605630
    /* nop */                                                   // 0x006055c8: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x006055cc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x006055d0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x006055d4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x006055d8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x006055dc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x006055e0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x006055e4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006055e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006055ec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006055f0: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006055f4: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006055f8: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x006055fc: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00605600: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00605604: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00605608: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060560c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00605610: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00605614: jal 0x55efb0
    a0 = s0;                                                    // 0x00605618: move $a0, $s0
    a0 = s0;                                                    // 0x0060561c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x00605620: jal 0x65d140
    a1 = 1;                                                     // 0x00605624: addiu $a1, $zero, 1
    goto label_0x605808;                                        // 0x00605628: b 0x605808
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060562c: ld $ra, 0x10($sp)
label_0x605630:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605630: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00605634: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x605708;                          // 0x00605638: beq $a0, $v1, 0x605708
    /* nop */                                                   // 0x0060563c: nop 
    v1 = 1;                                                     // 0x00605640: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6056b8;                          // 0x00605644: beq $a0, $v1, 0x6056b8
    /* nop */                                                   // 0x00605648: nop 
    if (a0 == 0) goto label_0x60565c;                           // 0x0060564c: beqz $a0, 0x60565c
    /* nop */                                                   // 0x00605650: nop 
    goto label_0x605804;                                        // 0x00605654: b 0x605804
    /* nop */                                                   // 0x00605658: nop 
label_0x60565c:
    v0 = 0x2b;                                                  // 0x0060565c: addiu $v0, $zero, 0x2b
    a0 = s0;                                                    // 0x00605660: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00605664: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00605668: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060566c: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00605670: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00605674: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00605678: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060567c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00605680: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00605684: sw $zero, 0x4ec($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x00605688: lbu $a0, 0xc8c($s0)
    func_0058a110();  // 58a110                                 // 0x0060568c: jal 0x58a110
    a1 = 0;                                                     // 0x00605690: move $a1, $zero
    func_001afb80();  // 1afb80                                 // 0x00605694: jal 0x1afb80
    a0 = s0;                                                    // 0x00605698: move $a0, $s0
    v1 = 1;                                                     // 0x0060569c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6056b8;                          // 0x006056a0: bne $v0, $v1, 0x6056b8
    /* nop */                                                   // 0x006056a4: nop 
    a0 = 0x10;                                                  // 0x006056a8: addiu $a0, $zero, 0x10
    a1 = 0;                                                     // 0x006056ac: move $a1, $zero
    func_0034ecb0();  // 34ecb0                                 // 0x006056b0: jal 0x34ecb0
    a2 = 0;                                                     // 0x006056b4: move $a2, $zero
label_0x6056b8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006056b8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006056bc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x006056c0: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x006056c4: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006056c8: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006056cc: lui $v0, 0x41a0
    a1 = 0x72 << 16;                                            // 0x006056d0: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006056d4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006056d8: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006056dc: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x006056e0: jal 0x5a4ff0
    a1 = 0x0071dc58;  // a1 + -0x23a8                           // 0x006056e4: addiu $a1, $a1, -0x23a8
    func_0055efb0();  // 55efb0                                 // 0x006056e8: jal 0x55efb0
    a0 = s0;                                                    // 0x006056ec: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x006056f0: lbu $a1, 0xabb($s0)
    a0 = s0;                                                    // 0x006056f4: move $a0, $s0
    func_00543270();  // 543270                                 // 0x006056f8: jal 0x543270
    a2 = 4;                                                     // 0x006056fc: addiu $a2, $zero, 4
    goto label_0x605804;                                        // 0x00605700: b 0x605804
    /* nop */                                                   // 0x00605704: nop 
label_0x605708:
    v0 = 0x3f80 << 16;                                          // 0x00605708: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060570c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00605710: jal 0x55eb00
    a0 = s0;                                                    // 0x00605714: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00605718: dsll32 $v1, $v0, 0x18
    a0 = 1;                                                     // 0x0060571c: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00605720: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x605804;                          // 0x00605724: bne $v1, $a0, 0x605804
    /* nop */                                                   // 0x00605728: nop 
    at = 0x31 << 16;                                            // 0x0060572c: lui $at, 0x31
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x00605730: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x605778;                           // 0x00605734: beqz $v0, 0x605778
    /* nop */                                                   // 0x00605738: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x0060573c: jal 0x1ae5c0
    /* nop */                                                   // 0x00605740: nop 
    v1 = v0 & 0xffff;                                           // 0x00605744: andi $v1, $v0, 0xffff
    v0 = 0x21c;                                                 // 0x00605748: addiu $v0, $zero, 0x21c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0060574c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00605750: nop 
    /* nop */                                                   // 0x00605754: nop 
    v0 = hi;                                                    // 0x00605758: mfhi $v0
    v0 = v0 + 0x3c;                                             // 0x0060575c: addiu $v0, $v0, 0x3c
    if (v0 >= 0) goto label_0x60579c;                           // 0x00605760: bgez $v0, 0x60579c
    v1 = v0 >> 1;                                               // 0x00605764: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00605768: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x0060576c: sra $v1, $v0, 1
    goto label_0x6057a0;                                        // 0x00605770: b 0x6057a0
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x00605774: sh $v1, 0x12($s0)
label_0x605778:
    func_001ae5c0();  // 1ae5c0                                 // 0x00605778: jal 0x1ae5c0
    /* nop */                                                   // 0x0060577c: nop 
    v1 = v0 & 0xffff;                                           // 0x00605780: andi $v1, $v0, 0xffff
    v0 = 0x21c;                                                 // 0x00605784: addiu $v0, $zero, 0x21c
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00605788: div $zero, $v1, $v0
    /* nop */                                                   // 0x0060578c: nop 
    /* nop */                                                   // 0x00605790: nop 
    v0 = hi;                                                    // 0x00605794: mfhi $v0
    v1 = v0 + 0x3c;                                             // 0x00605798: addiu $v1, $v0, 0x3c
label_0x60579c:
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x0060579c: sh $v1, 0x12($s0)
label_0x6057a0:
    v0 = 1;                                                     // 0x006057a0: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006057a4: sb $v0, 8($s0)
    a0 = s0;                                                    // 0x006057a8: move $a0, $s0
    v0 = 0x6d;                                                  // 0x006057ac: addiu $v0, $zero, 0x6d
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006057b0: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006057b4: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006057b8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006057bc: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006057c0: lh $v0, 0x92($s0)
    a0 = s0;                                                    // 0x006057c4: move $a0, $s0
    a1 = 1;                                                     // 0x006057c8: addiu $a1, $zero, 1
    v0 = v0 + -0x8000;                                          // 0x006057cc: addiu $v0, $v0, -0x8000
    func_0065d140();  // 65d140                                 // 0x006057d0: jal 0x65d140
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006057d4: sh $v0, 0x92($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x006057d8: sw $zero, 0x4e4($s0)
    a0 = s0;                                                    // 0x006057dc: move $a0, $s0
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x006057e0: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x006057e4: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x006057e8: sw $zero, 0x4ec($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006057ec: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x006057f0: lui $a1, 0x72
    a0 = s0;                                                    // 0x006057f4: move $a0, $s0
    a1 = 0x0071dc78;  // a1 + -0x2388                           // 0x006057f8: addiu $a1, $a1, -0x2388
    func_005a4ff0();  // 5a4ff0                                 // 0x006057fc: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00605800: mov.s $f13, $f12
label_0x605804:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00605804: ld $ra, 0x10($sp)
label_0x605808:
    s0 = *(vec128_t*)(sp);                                      // 0x00605808: lq $s0, 0($sp)
    return;                                                     // 0x0060580c: jr $ra
    sp = sp + 0x20;                                             // 0x00605810: addiu $sp, $sp, 0x20
}