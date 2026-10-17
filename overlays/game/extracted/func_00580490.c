void func_00580490() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00580490: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00580494: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00580498: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058049c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x005804a0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x5806f4;                           // 0x005804a4: beqz $s0, 0x5806f4
    s1 = a0;                                                    // 0x005804a8: move $s1, $a0
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x005804ac: lhu $v1, 0x546($s1)
    a1 = 4;                                                     // 0x005804b0: addiu $a1, $zero, 4
    v1 = v1 | 0xc;                                              // 0x005804b4: ori $v1, $v1, 0xc
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x005804b8: sh $v1, 0x546($s1)
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x005804bc: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x005804c0: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x005804c4: sw $v1, 0xcb0($s1)
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x005804c8: lbu $a2, 0xa($s1)
    if (a2 == a1) goto label_0x58069c;                          // 0x005804cc: beq $a2, $a1, 0x58069c
    v1 = 3;                                                     // 0x005804d0: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x580668;                          // 0x005804d4: beq $a2, $v1, 0x580668
    /* nop */                                                   // 0x005804d8: nop 
    v1 = 2;                                                     // 0x005804dc: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x58064c;                          // 0x005804e0: beq $a2, $v1, 0x58064c
    v1 = 1;                                                     // 0x005804e4: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x580598;                          // 0x005804e8: beq $a2, $v1, 0x580598
    /* nop */                                                   // 0x005804ec: nop 
    if (a2 == 0) goto label_0x580500;                           // 0x005804f0: beqz $a2, 0x580500
    /* nop */                                                   // 0x005804f4: nop 
    goto label_0x5806cc;                                        // 0x005804f8: b 0x5806cc
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005804fc: lbu $a0, 8($s1)
label_0x580500:
    v0 = a2 + 1;                                                // 0x00580500: addiu $v0, $a2, 1
    a1 = 0x14;                                                  // 0x00580504: addiu $a1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580508: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x0058050c: jal 0x582bf0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00580510: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x00580514: jal 0x55efb0
    a0 = s1;                                                    // 0x00580518: move $a0, $s1
    a1 = 0x72 << 16;                                            // 0x0058051c: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x00580520: lui $v0, 0x4780
    a1 = 0x00718530;  // a1 + -0x7ad0                           // 0x00580524: addiu $a1, $a1, -0x7ad0
    a0 = sp + 0x30;                                             // 0x00580528: addiu $a0, $sp, 0x30
    v1 = g_00718530;  // Global at 0x00718530                   // 0x0058052c: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00580530: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00580534: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x00580538: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0058053c: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00580540: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00580544: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00580548: mtc1 $v0, $f2
    /* nop */                                                   // 0x0058054c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00580550: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00580554: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00580558: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0058055c: nop 
    /* nop */                                                   // 0x00580560: nop 
    func_00191970();  // 191970                                 // 0x00580564: jal 0x191970
    /* nop */                                                   // 0x00580568: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0058056c: lwc1 $f1, 0x38($s0)
    v1 = 4;                                                     // 0x00580570: addiu $v1, $zero, 4
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x00580574: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00580578: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0058057c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00580580: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00580584: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00580588: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0058058c: swc1 $f0, 0x40($s1)
    goto label_0x5806c8;                                        // 0x00580590: b 0x5806c8
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00580594: sh $v1, 0xe($s1)
label_0x580598:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x00580598: lbu $v1, 0xb36($s1)
    v0 = 6;                                                     // 0x0058059c: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x5805c0;                          // 0x005805a0: bne $v1, $v0, 0x5805c0
    v0 = 0x4120 << 16;                                          // 0x005805a4: lui $v0, 0x4120
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x005805a8: sb $a1, 0xa($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005805ac: mtc1 $v0, $f12
    func_00582bf0();  // 582bf0                                 // 0x005805b0: jal 0x582bf0
    a1 = 0x17;                                                  // 0x005805b4: addiu $a1, $zero, 0x17
    goto label_0x5806c8;                                        // 0x005805b8: b 0x5806c8
    /* nop */                                                   // 0x005805bc: nop 
label_0x5805c0:
    if (v1 == a1) goto label_0x5805dc;                          // 0x005805c0: beq $v1, $a1, 0x5805dc
    v0 = 3;                                                     // 0x005805c4: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x005805c8: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x005805cc: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x5805f8;                          // 0x005805d0: beq $v1, $v0, 0x5805f8
    v0 = 0x3f80 << 16;                                          // 0x005805d4: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x005805d8: addiu $v0, $zero, 3
label_0x5805dc:
    a0 = s1;                                                    // 0x005805dc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005805e0: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x005805e4: sb $v0, 0xa($s1)
    func_00582bf0();  // 582bf0                                 // 0x005805e8: jal 0x582bf0
    a1 = 0x16;                                                  // 0x005805ec: addiu $a1, $zero, 0x16
    goto label_0x5806c8;                                        // 0x005805f0: b 0x5806c8
    /* nop */                                                   // 0x005805f4: nop 
label_0x5805f8:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005805f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005805fc: jal 0x55eb00
    /* nop */                                                   // 0x00580600: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00580604: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00580608: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0058060c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x5806c8;                          // 0x00580610: bne $a0, $v1, 0x5806c8
    /* nop */                                                   // 0x00580614: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00580618: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0058061c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00580620: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00580624: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00580628: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5806c8;                            // 0x0058062c: bgtz $v1, 0x5806c8
    /* nop */                                                   // 0x00580630: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00580634: lbu $a0, 0xa($s1)
    v1 = 0x63;                                                  // 0x00580638: addiu $v1, $zero, 0x63
    a0 = a0 + 1;                                                // 0x0058063c: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00580640: sb $a0, 0xa($s1)
    goto label_0x5806c8;                                        // 0x00580644: b 0x5806c8
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x00580648: sb $v1, 0xb36($s0)
label_0x58064c:
    v0 = a2 + 1;                                                // 0x0058064c: addiu $v0, $a2, 1
    a1 = 0x15;                                                  // 0x00580650: addiu $a1, $zero, 0x15
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580654: mtc1 $zero, $f12
    func_00582bf0();  // 582bf0                                 // 0x00580658: jal 0x582bf0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058065c: sb $v0, 0xa($s1)
    goto label_0x5806c8;                                        // 0x00580660: b 0x5806c8
    /* nop */                                                   // 0x00580664: nop 
label_0x580668:
    v0 = 0x3f80 << 16;                                          // 0x00580668: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058066c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580670: jal 0x55eb00
    /* nop */                                                   // 0x00580674: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580678: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058067c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5806c8;                           // 0x00580680: blez $v1, 0x5806c8
    a0 = s1;                                                    // 0x00580684: move $a0, $s1
    a1 = 1;                                                     // 0x00580688: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x0058068c: jal 0x582310
    a2 = 3;                                                     // 0x00580690: addiu $a2, $zero, 3
    goto label_0x5806c8;                                        // 0x00580694: b 0x5806c8
    /* nop */                                                   // 0x00580698: nop 
label_0x58069c:
    v0 = 0x3f80 << 16;                                          // 0x0058069c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005806a0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005806a4: jal 0x55eb00
    /* nop */                                                   // 0x005806a8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005806ac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005806b0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5806c8;                           // 0x005806b4: blez $v1, 0x5806c8
    a0 = s1;                                                    // 0x005806b8: move $a0, $s1
    a1 = 4;                                                     // 0x005806bc: addiu $a1, $zero, 4
    func_00582310();  // 582310                                 // 0x005806c0: jal 0x582310
    a2 = 1;                                                     // 0x005806c4: addiu $a2, $zero, 1
label_0x5806c8:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005806c8: lbu $a0, 8($s1)
label_0x5806cc:
    v1 = 2;                                                     // 0x005806cc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5806f4;                          // 0x005806d0: beq $a0, $v1, 0x5806f4
    /* nop */                                                   // 0x005806d4: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005806d8: lbu $v1, -0x5f20($gp)
    a0 = 0x168;                                                 // 0x005806dc: addiu $a0, $zero, 0x168
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005806e0: div $zero, $a0, $v1
    /* nop */                                                   // 0x005806e4: nop 
    /* nop */                                                   // 0x005806e8: nop 
    v1 = lo;                                                    // 0x005806ec: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005806f0: sh $v1, 0xc($s1)
label_0x5806f4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005806f4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005806f8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005806fc: lq $s0, 0($sp)
    return;                                                     // 0x00580700: jr $ra
    sp = sp + 0x40;                                             // 0x00580704: addiu $sp, $sp, 0x40
}