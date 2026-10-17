void func_006f0320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006f0320: addiu $sp, $sp, -0xe0
    v0 = 1 << 16;                                               // 0x006f0324: lui $v0, 1
    v0 = 0x00019000;  // v0 | 0x9000                            // 0x006f0328: ori $v0, $v0, 0x9000
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006f032c: sd $s7, 0xb0($sp)
    a1 = 0x1140;                                                // 0x006f0330: addiu $a1, $zero, 0x1140
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006f0334: sd $s5, 0x90($sp)
    a2 = 0x1141;                                                // 0x006f0338: addiu $a2, $zero, 0x1141
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006f033c: sd $s1, 0x50($sp)
    a3 = -1;                                                    // 0x006f0340: addiu $a3, $zero, -1
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006f0344: sd $ra, 0xd0($sp)
    s1 = a0;                                                    // 0x006f0348: move $s1, $a0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006f034c: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006f0350: sd $s6, 0xa0($sp)
    t1 = sp + 0x30;                                             // 0x006f0354: addiu $t1, $sp, 0x30
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006f0358: sd $s4, 0x80($sp)
    s7 = 0;                                                     // 0x006f035c: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006f0360: sd $s3, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006f0364: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006f0368: sd $s0, 0x40($sp)
    t0 = *(int64_t*)((s1) + 0x120);                             // 0x006f036c: ld $t0, 0x120($s1)
    func_006e91e0();  // 6e91e0                                 // 0x006f0370: jal 0x6e91e0
    if (t0 == 0) t0 = v0;                                       // 0x006f0374: movz $t0, $v0, $t0
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006f0378: lw $v1, 0x30($sp)
    s5 = v0;                                                    // 0x006f037c: move $s5, $v0
    if (v1 != 0) goto label_0x6f0398;                           // 0x006f0380: bnez $v1, 0x6f0398
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006f0384: sw $zero, 0x3c($sp)
    v0 = (int64_t)s5 << 0x20;                                   // 0x006f0388: dsll32 $v0, $s5, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f038c: dsra32 $v0, $v0, 0
    goto label_0x6f0acc;                                        // 0x006f0390: b 0x6f0acc
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f0394: ld $ra, 0xd0($sp)
label_0x6f0398:
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f0398: lw $a0, 0x54($s1)
    v1 = 0xc;                                                   // 0x006f039c: addiu $v1, $zero, 0xc
    v0 = *(int32_t*)((a0) + 0x158);                             // 0x006f03a0: lw $v0, 0x158($a0)
    if (v0 == v1) goto label_0x6f03b8;                          // 0x006f03a4: beq $v0, $v1, 0x6f03b8
    v1 = 1;                                                     // 0x006f03a8: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006f03ac: addiu $v0, $zero, 1
    goto label_0x6f0ac8;                                        // 0x006f03b0: b 0x6f0ac8
    *(uint32_t*)((a0) + 0x168) = v1;                            // 0x006f03b4: sw $v1, 0x168($a0)
label_0x6f03b8:
    v0 = *(int32_t*)((s1) + 0x3c);                              // 0x006f03b8: lw $v0, 0x3c($s1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f03bc: lw $v1, 0xb0($s1)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006f03c0: lw $s0, 4($v0)
    a0 = *(int32_t*)((v1) + 0x90);                              // 0x006f03c4: lw $a0, 0x90($v1)
    if (a0 == 0) goto label_0x6f0494;                           // 0x006f03c8: beqz $a0, 0x6f0494
    *(uint32_t*)((sp) + 0x38) = s0;                             // 0x006f03cc: sw $s0, 0x38($sp)
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x006f03d0: lw $a0, 0x20($a0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f03f8; }  // 0x006f03d4: beqzl $a0, 0x6f03f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f03d8: lw $v0, 0x90($v1)
    func_006e4c50();  // 6e4c50                                 // 0x006f03dc: jal 0x6e4c50
    /* nop */                                                   // 0x006f03e0: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f03e4: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f03e8: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x006f03ec: sw $zero, 0x20($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f03f0: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f03f4: lw $v0, 0x90($v1)
label_0x6f03f8:
    a0 = *(int32_t*)((v0) + 0x24);                              // 0x006f03f8: lw $a0, 0x24($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f0420; }  // 0x006f03fc: beqzl $a0, 0x6f0420
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0400: lw $v0, 0x90($v1)
    func_006e4c50();  // 6e4c50                                 // 0x006f0404: jal 0x6e4c50
    /* nop */                                                   // 0x006f0408: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f040c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f0410: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x24) = 0;                              // 0x006f0414: sw $zero, 0x24($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0418: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f041c: lw $v0, 0x90($v1)
label_0x6f0420:
    a0 = *(int32_t*)((v0) + 0x28);                              // 0x006f0420: lw $a0, 0x28($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f0448; }  // 0x006f0424: beqzl $a0, 0x6f0448
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0428: lw $v0, 0x90($v1)
    func_006e4c50();  // 6e4c50                                 // 0x006f042c: jal 0x6e4c50
    /* nop */                                                   // 0x006f0430: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0434: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f0438: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x28) = 0;                              // 0x006f043c: sw $zero, 0x28($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0440: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f0444: lw $v0, 0x90($v1)
label_0x6f0448:
    a0 = *(int32_t*)((v0) + 0x2c);                              // 0x006f0448: lw $a0, 0x2c($v0)
    if (a0 == 0) { v0 = *(int32_t*)((v1) + 0x90); goto label_0x6f0470; }  // 0x006f044c: beqzl $a0, 0x6f0470
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0450: lw $v0, 0x90($v1)
    func_006d18d8();  // 6d18d8                                 // 0x006f0454: jal 0x6d18d8
    /* nop */                                                   // 0x006f0458: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f045c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f0460: lw $v1, 0x90($v0)
    *(uint32_t*)((v1) + 0x2c) = 0;                              // 0x006f0464: sw $zero, 0x2c($v1)
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0468: lw $v1, 0xb0($s1)
    v0 = *(int32_t*)((v1) + 0x90);                              // 0x006f046c: lw $v0, 0x90($v1)
label_0x6f0470:
    a0 = *(int32_t*)((v0) + 0x30);                              // 0x006f0470: lw $a0, 0x30($v0)
    if (a0 == 0) { v0 = *(int32_t*)((s1) + 0x54); goto label_0x6f04a8; }  // 0x006f0474: beqzl $a0, 0x6f04a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0478: lw $v0, 0x54($s1)
    func_006d18d8();  // 6d18d8                                 // 0x006f047c: jal 0x6d18d8
    /* nop */                                                   // 0x006f0480: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0484: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f0488: lw $v1, 0x90($v0)
    goto label_0x6f04a4;                                        // 0x006f048c: b 0x6f04a4
    *(uint32_t*)((v1) + 0x30) = 0;                              // 0x006f0490: sw $zero, 0x30($v1)
label_0x6f0494:
    func_006eb898();  // 6eb898                                 // 0x006f0494: jal 0x6eb898
    /* nop */                                                   // 0x006f0498: nop 
    v1 = *(int32_t*)((s1) + 0xb0);                              // 0x006f049c: lw $v1, 0xb0($s1)
    *(uint32_t*)((v1) + 0x90) = v0;                             // 0x006f04a0: sw $v0, 0x90($v1)
label_0x6f04a4:
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f04a4: lw $v0, 0x54($s1)
label_0x6f04a8:
    s6 = 0;                                                     // 0x006f04a8: move $s6, $zero
    v1 = *(int32_t*)((v0) + 0x15c);                             // 0x006f04ac: lw $v1, 0x15c($v0)
    s4 = *(int64_t*)((v1) + 0x10);                              // 0x006f04b0: ld $s4, 0x10($v1)
    v0 = s4 & 1;                                                // 0x006f04b4: andi $v0, $s4, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f04b8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f04bc: dsra32 $v0, $v0, 0
    if (v0 == 0) goto label_0x6f0628;                           // 0x006f04c0: beqz $v0, 0x6f0628
    fp = *(int64_t*)((v1) + 0x18);                              // 0x006f04c4: ld $fp, 0x18($v1)
    func_006e4ce8();  // 6e4ce8                                 // 0x006f04c8: jal 0x6e4ce8
    /* nop */                                                   // 0x006f04cc: nop 
    s3 = v0;                                                    // 0x006f04d0: move $s3, $v0
    if (s3 != 0) { v0 = *(uint8_t*)(s0); goto label_0x6f04ec; } // 0x006f04d4: bnezl $s3, 0x6f04ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006f04d8: lbu $v0, 0($s0)
    a0 = 0x14;                                                  // 0x006f04dc: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f04e0: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f04e4: b 0x6f0a58
    a2 = 0x21;                                                  // 0x006f04e8: addiu $a2, $zero, 0x21
label_0x6f04ec:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f04ec: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f04f0: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f04f4: addiu $s0, $s0, 2
    s2 = v0 | v1;                                               // 0x006f04f8: or $s2, $v0, $v1
    a3 = s2;                                                    // 0x006f04fc: move $a3, $s2
    s6 = a3 + 2;                                                // 0x006f0500: addiu $s6, $a3, 2
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f0504: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f0524;                           // 0x006f0508: beqz $v0, 0x6f0524
    *(uint32_t*)((sp) + 0x34) = s2;                             // 0x006f050c: sw $s2, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f0510: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0514: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0518: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f051c: b 0x6f0a80
    a2 = 0x79;                                                  // 0x006f0520: addiu $a2, $zero, 0x79
label_0x6f0524:
    a0 = s3;                                                    // 0x006f0524: move $a0, $s3
    a1 = 0x10;                                                  // 0x006f0528: addiu $a1, $zero, 0x10
    func_006e4db8();  // 6e4db8                                 // 0x006f052c: jal 0x6e4db8
    a2 = s0;                                                    // 0x006f0530: move $a2, $s0
    if (v0 != 0) goto label_0x6f054c;                           // 0x006f0534: bnez $v0, 0x6f054c
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f0538: lw $v1, 0x34($sp)
    a0 = 0x14;                                                  // 0x006f053c: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0540: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f0544: b 0x6f0a58
    a2 = 0x803;                                                 // 0x006f0548: addiu $a2, $zero, 0x803
label_0x6f054c:
    a0 = s2 + 4;                                                // 0x006f054c: addiu $a0, $s2, 4
    s0 = s0 + v1;                                               // 0x006f0550: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f0554: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f0558: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f055c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f0560: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f0564: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f0568: addu $s6, $a0, $a3
    s2 = s6;                                                    // 0x006f056c: move $s2, $s6
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006f0570: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6f0590;                           // 0x006f0574: beqz $v0, 0x6f0590
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f0578: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f057c: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0580: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0584: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f0588: b 0x6f0a80
    a2 = 0x78;                                                  // 0x006f058c: addiu $a2, $zero, 0x78
label_0x6f0590:
    a0 = s3;                                                    // 0x006f0590: move $a0, $s3
    a1 = 0x11;                                                  // 0x006f0594: addiu $a1, $zero, 0x11
    func_006e4db8();  // 6e4db8                                 // 0x006f0598: jal 0x6e4db8
    a2 = s0;                                                    // 0x006f059c: move $a2, $s0
    if (v0 != 0) goto label_0x6f05b8;                           // 0x006f05a0: bnez $v0, 0x6f05b8
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f05a4: lw $v1, 0x34($sp)
    a0 = 0x14;                                                  // 0x006f05a8: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f05ac: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f05b0: b 0x6f0a58
    a2 = 0x803;                                                 // 0x006f05b4: addiu $a2, $zero, 0x803
label_0x6f05b8:
    s5 = s5 - s2;  // 64-bit                                    // 0x006f05b8: dsubu $s5, $s5, $s2
    v0 = s4 & 0x20;                                             // 0x006f05bc: andi $v0, $s4, 0x20
    if (v0 == 0) goto label_0x6f0a4c;                           // 0x006f05c0: beqz $v0, 0x6f0a4c
    s0 = s0 + v1;                                               // 0x006f05c4: addu $s0, $s0, $v1
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f05c8: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f05cc: lw $v1, 0x90($v0)
    func_006cc010();  // 6cc010                                 // 0x006f05d0: jal 0x6cc010
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006f05d4: lw $a0, 0x40($v1)
    v1 = 0x10 << 16;                                            // 0x006f05d8: lui $v1, 0x10
    v1 = s4 & v1;                                               // 0x006f05dc: and $v1, $s4, $v1
    if (v1 == 0) goto label_0x6f0618;                           // 0x006f05e0: beqz $v1, 0x6f0618
    s7 = v0;                                                    // 0x006f05e4: move $s7, $v0
    v0 = fp & 0xff00;                                           // 0x006f05e8: andi $v0, $fp, 0xff00
    v1 = 0x400;                                                 // 0x006f05ec: addiu $v1, $zero, 0x400
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f05f0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f05f4: dsra32 $v0, $v0, 0
    if (v0 != v1) goto label_0x6f060c;                          // 0x006f05f8: bne $v0, $v1, 0x6f060c
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f05fc: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f0600: lw $v1, 0x90($v0)
    goto label_0x6f081c;                                        // 0x006f0604: b 0x6f081c
    *(uint32_t*)((v1) + 0x28) = s3;                             // 0x006f0608: sw $s3, 0x28($v1)
label_0x6f060c:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f060c: lw $v1, 0x90($v0)
    goto label_0x6f081c;                                        // 0x006f0610: b 0x6f081c
    *(uint32_t*)((v1) + 0x24) = s3;                             // 0x006f0614: sw $s3, 0x24($v1)
label_0x6f0618:
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f0618: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f061c: lw $v1, 0x90($v0)
    goto label_0x6f081c;                                        // 0x006f0620: b 0x6f081c
    *(uint32_t*)((v1) + 0x20) = s3;                             // 0x006f0624: sw $s3, 0x20($v1)
label_0x6f0628:
    v0 = s4 & 0x10;                                             // 0x006f0628: andi $v0, $s4, 0x10
    if (v0 == 0) goto label_0x6f0804;                           // 0x006f062c: beqz $v0, 0x6f0804
    v0 = s4 & 6;                                                // 0x006f0630: andi $v0, $s4, 6
    func_006d1898();  // 6d1898                                 // 0x006f0634: jal 0x6d1898
    /* nop */                                                   // 0x006f0638: nop 
    if (v0 != 0) goto label_0x6f0654;                           // 0x006f063c: bnez $v0, 0x6f0654
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x006f0640: sw $v0, 0x3c($sp)
    a0 = 0x14;                                                  // 0x006f0644: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0648: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f064c: b 0x6f0a58
    a2 = 0x805;                                                 // 0x006f0650: addiu $a2, $zero, 0x805
label_0x6f0654:
    v0 = *(uint8_t*)(s0);                                       // 0x006f0654: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f0658: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f065c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f0660: addiu $s0, $s0, 2
    s2 = v0 | v1;                                               // 0x006f0664: or $s2, $v0, $v1
    a3 = s2;                                                    // 0x006f0668: move $a3, $s2
    s6 = a3 + 2;                                                // 0x006f066c: addiu $s6, $a3, 2
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f0670: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f0690;                           // 0x006f0674: beqz $v0, 0x6f0690
    *(uint32_t*)((sp) + 0x34) = s2;                             // 0x006f0678: sw $s2, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f067c: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0680: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0684: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f0688: b 0x6f0a80
    a2 = 0x6e;                                                  // 0x006f068c: addiu $a2, $zero, 0x6e
label_0x6f0690:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f0690: lw $a0, 0x3c($sp)
    a1 = 1;                                                     // 0x006f0694: addiu $a1, $zero, 1
    func_006d19c8();  // 6d19c8                                 // 0x006f0698: jal 0x6d19c8
    a2 = s0;                                                    // 0x006f069c: move $a2, $s0
    if (v0 == 0) goto label_0x6f06b4;                           // 0x006f06a0: beqz $v0, 0x6f06b4
    a0 = 0x14;                                                  // 0x006f06a4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f06a8: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f06ac: b 0x6f0a58
    a2 = 0x803;                                                 // 0x006f06b0: addiu $a2, $zero, 0x803
label_0x6f06b4:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f06b4: lw $v1, 0x34($sp)
    a0 = s2 + 4;                                                // 0x006f06b8: addiu $a0, $s2, 4
    s0 = s0 + v1;                                               // 0x006f06bc: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f06c0: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f06c4: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f06c8: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f06cc: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f06d0: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f06d4: addu $s6, $a0, $a3
    v0 = (s5 < s6) ? 1 : 0;                                     // 0x006f06d8: slt $v0, $s5, $s6
    if (v0 == 0) goto label_0x6f06f8;                           // 0x006f06dc: beqz $v0, 0x6f06f8
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f06e0: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f06e4: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f06e8: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f06ec: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f06f0: b 0x6f0a80
    a2 = 0x6c;                                                  // 0x006f06f4: addiu $a2, $zero, 0x6c
label_0x6f06f8:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f06f8: lw $a0, 0x3c($sp)
    a1 = 2;                                                     // 0x006f06fc: addiu $a1, $zero, 2
    func_006d19c8();  // 6d19c8                                 // 0x006f0700: jal 0x6d19c8
    a2 = s0;                                                    // 0x006f0704: move $a2, $s0
    if (v0 == 0) goto label_0x6f071c;                           // 0x006f0708: beqz $v0, 0x6f071c
    a0 = 0x14;                                                  // 0x006f070c: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0710: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f0714: b 0x6f0a58
    a2 = 0x803;                                                 // 0x006f0718: addiu $a2, $zero, 0x803
label_0x6f071c:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f071c: lw $v1, 0x34($sp)
    a0 = s6 + 2;                                                // 0x006f0720: addiu $a0, $s6, 2
    s0 = s0 + v1;                                               // 0x006f0724: addu $s0, $s0, $v1
    v0 = *(uint8_t*)(s0);                                       // 0x006f0728: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f072c: lbu $v1, 1($s0)
    v0 = v0 << 8;                                               // 0x006f0730: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f0734: addiu $s0, $s0, 2
    a3 = v0 | v1;                                               // 0x006f0738: or $a3, $v0, $v1
    s6 = a0 + a3;                                               // 0x006f073c: addu $s6, $a0, $a3
    s2 = s6;                                                    // 0x006f0740: move $s2, $s6
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x006f0744: slt $v0, $s5, $s2
    if (v0 == 0) goto label_0x6f0764;                           // 0x006f0748: beqz $v0, 0x6f0764
    *(uint32_t*)((sp) + 0x34) = a3;                             // 0x006f074c: sw $a3, 0x34($sp)
    s0 = 0x32;                                                  // 0x006f0750: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0754: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0758: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f075c: b 0x6f0a80
    a2 = 0x6d;                                                  // 0x006f0760: addiu $a2, $zero, 0x6d
label_0x6f0764:
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f0764: lw $a0, 0x3c($sp)
    a1 = 3;                                                     // 0x006f0768: addiu $a1, $zero, 3
    func_006d19c8();  // 6d19c8                                 // 0x006f076c: jal 0x6d19c8
    a2 = s0;                                                    // 0x006f0770: move $a2, $s0
    if (v0 == 0) goto label_0x6f0788;                           // 0x006f0774: beqz $v0, 0x6f0788
    a0 = 0x14;                                                  // 0x006f0778: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f077c: addiu $a1, $zero, 0x8d
    goto label_0x6f0a58;                                        // 0x006f0780: b 0x6f0a58
    a2 = 0x803;                                                 // 0x006f0784: addiu $a2, $zero, 0x803
label_0x6f0788:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f0788: lw $v1, 0x34($sp)
    s5 = s5 - s2;  // 64-bit                                    // 0x006f078c: dsubu $s5, $s5, $s2
    v0 = s4 & 0x20;                                             // 0x006f0790: andi $v0, $s4, 0x20
    if (v0 == 0) goto label_0x6f07b0;                           // 0x006f0794: beqz $v0, 0x6f07b0
    s0 = s0 + v1;                                               // 0x006f0798: addu $s0, $s0, $v1
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f079c: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f07a0: lw $v1, 0x90($v0)
    func_006cc010();  // 6cc010                                 // 0x006f07a4: jal 0x6cc010
    a0 = *(int32_t*)((v1) + 0x40);                              // 0x006f07a8: lw $a0, 0x40($v1)
    s7 = v0;                                                    // 0x006f07ac: move $s7, $v0
label_0x6f07b0:
    v0 = s4 & 0x40;                                             // 0x006f07b0: andi $v0, $s4, 0x40
    if (v0 == 0) goto label_0x6f07d4;                           // 0x006f07b4: beqz $v0, 0x6f07d4
    v0 = 0x10 << 16;                                            // 0x006f07b8: lui $v0, 0x10
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f07bc: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f07c0: lw $v1, 0x90($v0)
    func_006cc010();  // 6cc010                                 // 0x006f07c4: jal 0x6cc010
    a0 = *(int32_t*)((v1) + 0x50);                              // 0x006f07c8: lw $a0, 0x50($v1)
    s7 = v0;                                                    // 0x006f07cc: move $s7, $v0
    v0 = 0x10 << 16;                                            // 0x006f07d0: lui $v0, 0x10
label_0x6f07d4:
    v0 = s4 & v0;                                               // 0x006f07d4: and $v0, $s4, $v0
    if (v0 == 0) goto label_0x6f07f0;                           // 0x006f07d8: beqz $v0, 0x6f07f0
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006f07dc: lw $v0, 0xb0($s1)
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f07e0: lw $v1, 0x90($v0)
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f07e4: lw $v0, 0x3c($sp)
    goto label_0x6f07fc;                                        // 0x006f07e8: b 0x6f07fc
    *(uint32_t*)((v1) + 0x30) = v0;                             // 0x006f07ec: sw $v0, 0x30($v1)
label_0x6f07f0:
    v1 = *(int32_t*)((v0) + 0x90);                              // 0x006f07f0: lw $v1, 0x90($v0)
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f07f4: lw $v0, 0x3c($sp)
    *(uint32_t*)((v1) + 0x2c) = v0;                             // 0x006f07f8: sw $v0, 0x2c($v1)
label_0x6f07fc:
    goto label_0x6f081c;                                        // 0x006f07fc: b 0x6f081c
    *(uint32_t*)((sp) + 0x3c) = 0;                              // 0x006f0800: sw $zero, 0x3c($sp)
label_0x6f0804:
    if (v0 == 0) goto label_0x6f081c;                           // 0x006f0804: beqz $v0, 0x6f081c
    a0 = 0x14;                                                  // 0x006f0808: addiu $a0, $zero, 0x14
    s0 = 0x2f;                                                  // 0x006f080c: addiu $s0, $zero, 0x2f
    a1 = 0x8d;                                                  // 0x006f0810: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f0814: b 0x6f0a80
    a2 = 0xeb;                                                  // 0x006f0818: addiu $a2, $zero, 0xeb
label_0x6f081c:
    v0 = s4 & 0x80;                                             // 0x006f081c: andi $v0, $s4, 0x80
    if (v0 == 0) goto label_0x6f0838;                           // 0x006f0820: beqz $v0, 0x6f0838
    a0 = 0x14;                                                  // 0x006f0824: addiu $a0, $zero, 0x14
    s0 = 0x28;                                                  // 0x006f0828: addiu $s0, $zero, 0x28
    a1 = 0x8d;                                                  // 0x006f082c: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f0830: b 0x6f0a80
    a2 = 0xeb;                                                  // 0x006f0834: addiu $a2, $zero, 0xeb
label_0x6f0838:
    if (s7 == 0) goto label_0x6f0a40;                           // 0x006f0838: beqz $s7, 0x6f0a40
    a0 = s7;                                                    // 0x006f083c: move $a0, $s7
    v0 = *(uint8_t*)(s0);                                       // 0x006f0840: lbu $v0, 0($s0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x006f0844: lbu $v1, 1($s0)
    s5 = s5 + -2;                                               // 0x006f0848: daddiu $s5, $s5, -2
    v0 = v0 << 8;                                               // 0x006f084c: sll $v0, $v0, 8
    s0 = s0 + 2;                                                // 0x006f0850: addiu $s0, $s0, 2
    v0 = v0 | v1;                                               // 0x006f0854: or $v0, $v0, $v1
    func_006f7bb8();  // 6f7bb8                                 // 0x006f0858: jal 0x6f7bb8
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006f085c: sw $v0, 0x34($sp)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006f0860: lw $v1, 0x34($sp)
    if (v1 != s5) goto label_0x6f0880;                          // 0x006f0864: bne $v1, $s5, 0x6f0880
    s2 = v0;                                                    // 0x006f0868: move $s2, $v0
    v0 = (s2 < s5) ? 1 : 0;                                     // 0x006f086c: slt $v0, $s2, $s5
    if (v0 != 0) { s0 = 0x32; goto label_0x6f0884; }            // 0x006f0870: bnezl $v0, 0x6f0884
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0874: addiu $s0, $zero, 0x32
    if (s5 > 0) { v1 = *(int32_t*)(s7); goto label_0x6f0894; }  // 0x006f0878: bgtzl $s5, 0x6f0894
    /* (delay slot executed only when the branch above is taken) */  // 0x006f087c: lw $v1, 0($s7)
label_0x6f0880:
    s0 = 0x32;                                                  // 0x006f0880: addiu $s0, $zero, 0x32
label_0x6f0884:
    a0 = 0x14;                                                  // 0x006f0884: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0888: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f088c: b 0x6f0a80
    a2 = 0x108;                                                 // 0x006f0890: addiu $a2, $zero, 0x108
label_0x6f0894:
    v0 = 6;                                                     // 0x006f0894: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6f0994;                          // 0x006f0898: bne $v1, $v0, 0x6f0994
    v0 = 0x74;                                                  // 0x006f089c: addiu $v0, $zero, 0x74
    s2 = 0;                                                     // 0x006f08a0: move $s2, $zero
    s3 = sp;                                                    // 0x006f08a4: move $s3, $sp
    s4 = 2;                                                     // 0x006f08a8: addiu $s4, $zero, 2
    fp = 2;                                                     // 0x006f08ac: addiu $fp, $zero, 2
label_0x6f08b0:
    if (s4 != fp) goto label_0x6f08c0;                          // 0x006f08b0: bne $s4, $fp, 0x6f08c0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f08b4: lw $v0, 0xdc($s1)
    goto label_0x6f08c4;                                        // 0x006f08b8: b 0x6f08c4
    a1 = *(int32_t*)((v0) + 0x104);                             // 0x006f08bc: lw $a1, 0x104($v0)
label_0x6f08c0:
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f08c0: lw $a1, 0x108($v0)
label_0x6f08c4:
    func_006d1d18();  // 6d1d18                                 // 0x006f08c4: jal 0x6d1d18
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f08c8: lw $a0, 0x128($s1)
    if (v0 == 0) goto label_0x6f0a9c;                           // 0x006f08cc: beqz $v0, 0x6f0a9c
    a2 = 0x20;                                                  // 0x006f08d0: addiu $a2, $zero, 0x20
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f08d4: lw $a1, 0x54($s1)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f08d8: lw $a0, 0x128($s1)
    s4 = s4 + -1;                                               // 0x006f08dc: addiu $s4, $s4, -1
    func_006d1e00();  // 6d1e00                                 // 0x006f08e0: jal 0x6d1e00
    a1 = a1 + 0x64;                                             // 0x006f08e4: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f08e8: lw $a1, 0x54($s1)
    a2 = 0x20;                                                  // 0x006f08ec: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f08f0: lw $a0, 0x128($s1)
    func_006d1e00();  // 6d1e00                                 // 0x006f08f4: jal 0x6d1e00
    a1 = a1 + 0x44;                                             // 0x006f08f8: addiu $a1, $a1, 0x44
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f08fc: lw $a0, 0x128($s1)
    a2 = s6;                                                    // 0x006f0900: move $a2, $s6
    func_006d1e00();  // 6d1e00                                 // 0x006f0904: jal 0x6d1e00
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006f0908: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f090c: lw $a0, 0x128($s1)
    a1 = s3;                                                    // 0x006f0910: move $a1, $s3
    func_006d1e30();  // 6d1e30                                 // 0x006f0914: jal 0x6d1e30
    a2 = sp + 0x34;                                             // 0x006f0918: addiu $a2, $sp, 0x34
    v0 = *(int32_t*)((sp) + 0x34);                              // 0x006f091c: lw $v0, 0x34($sp)
    s2 = s2 + v0;                                               // 0x006f0920: addu $s2, $s2, $v0
    if (s4 > 0) goto label_0x6f08b0;                            // 0x006f0924: bgtz $s4, 0x6f08b0
    s3 = s3 + v0;                                               // 0x006f0928: addu $s3, $s3, $v0
    a3 = *(int32_t*)((s7) + 0xc);                               // 0x006f092c: lw $a3, 0xc($s7)
    a0 = (int64_t)s5 << 0x20;                                   // 0x006f0930: dsll32 $a0, $s5, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006f0934: dsra32 $a0, $a0, 0
    a1 = s0;                                                    // 0x006f0938: move $a1, $s0
    a2 = s0;                                                    // 0x006f093c: move $a2, $s0
    func_006e5218();  // 6e5218                                 // 0x006f0940: jal 0x6e5218
    t0 = 1;                                                     // 0x006f0944: addiu $t0, $zero, 1
    if (v0 > 0) goto label_0x6f0964;                            // 0x006f0948: bgtz $v0, 0x6f0964
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006f094c: sw $v0, 0x34($sp)
    s0 = 0x33;                                                  // 0x006f0950: addiu $s0, $zero, 0x33
    a0 = 0x14;                                                  // 0x006f0954: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0958: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f095c: b 0x6f0a80
    a2 = 0x76;                                                  // 0x006f0960: addiu $a2, $zero, 0x76
label_0x6f0964:
    if (s2 != v0) { s0 = 0x33; goto label_0x6f0984; }           // 0x006f0964: bnel $s2, $v0, 0x6f0984
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0968: addiu $s0, $zero, 0x33
    a0 = s0;                                                    // 0x006f096c: move $a0, $s0
    a2 = s2;                                                    // 0x006f0970: move $a2, $s2
    func_00107a20();  // 107a20                                 // 0x006f0974: jal 0x107a20
    a1 = sp;                                                    // 0x006f0978: move $a1, $sp
    if (v0 == 0) goto label_0x6f0a94;                           // 0x006f097c: beqz $v0, 0x6f0a94
    s0 = 0x33;                                                  // 0x006f0980: addiu $s0, $zero, 0x33
label_0x6f0984:
    a0 = 0x14;                                                  // 0x006f0984: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0988: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f098c: b 0x6f0a80
    a2 = 0x7b;                                                  // 0x006f0990: addiu $a2, $zero, 0x7b
label_0x6f0994:
    if (v1 != v0) goto label_0x6f0a50;                          // 0x006f0994: bne $v1, $v0, 0x6f0a50
    a0 = 0x14;                                                  // 0x006f0998: addiu $a0, $zero, 0x14
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006f099c: lw $v0, 0xdc($s1)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f09a0: lw $a0, 0x128($s1)
    func_006d1d18();  // 6d1d18                                 // 0x006f09a4: jal 0x6d1d18
    a1 = *(int32_t*)((v0) + 0x10c);                             // 0x006f09a8: lw $a1, 0x10c($v0)
    if (v0 != 0) { a1 = *(int32_t*)((s1) + 0x54); goto label_0x6f09d8; }  // 0x006f09ac: bnezl $v0, 0x6f09d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f09b0: lw $a1, 0x54($s1)
    a0 = 0x14;                                                  // 0x006f09b4: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f09b8: addiu $a1, $zero, 0x8d
    a2 = 0x806;                                                 // 0x006f09bc: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006f09c0: move $a3, $zero
    t0 = 0;                                                     // 0x006f09c4: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006f09c8: jal 0x6d3230
    s0 = 0x50;                                                  // 0x006f09cc: addiu $s0, $zero, 0x50
    goto label_0x6f0aa4;                                        // 0x006f09d0: b 0x6f0aa4
    a0 = s1;                                                    // 0x006f09d4: move $a0, $s1
label_0x6f09d8:
    a2 = 0x20;                                                  // 0x006f09d8: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f09dc: lw $a0, 0x128($s1)
    func_006d1e00();  // 6d1e00                                 // 0x006f09e0: jal 0x6d1e00
    a1 = a1 + 0x64;                                             // 0x006f09e4: addiu $a1, $a1, 0x64
    a1 = *(int32_t*)((s1) + 0x54);                              // 0x006f09e8: lw $a1, 0x54($s1)
    a2 = 0x20;                                                  // 0x006f09ec: addiu $a2, $zero, 0x20
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f09f0: lw $a0, 0x128($s1)
    func_006d1e00();  // 6d1e00                                 // 0x006f09f4: jal 0x6d1e00
    a1 = a1 + 0x44;                                             // 0x006f09f8: addiu $a1, $a1, 0x44
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f09fc: lw $a0, 0x128($s1)
    a2 = s6;                                                    // 0x006f0a00: move $a2, $s6
    func_006d1e00();  // 6d1e00                                 // 0x006f0a04: jal 0x6d1e00
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006f0a08: lw $a1, 0x38($sp)
    a0 = *(int32_t*)((s1) + 0x128);                             // 0x006f0a0c: lw $a0, 0x128($s1)
    a1 = s0;                                                    // 0x006f0a10: move $a1, $s0
    a2 = (int64_t)s5 << 0x20;                                   // 0x006f0a14: dsll32 $a2, $s5, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006f0a18: dsra32 $a2, $a2, 0
    func_006da8e0();  // 6da8e0                                 // 0x006f0a1c: jal 0x6da8e0
    a3 = s7;                                                    // 0x006f0a20: move $a3, $s7
    if (v0 > 0) goto label_0x6f0ac8;                            // 0x006f0a24: bgtz $v0, 0x6f0ac8
    v0 = 1;                                                     // 0x006f0a28: addiu $v0, $zero, 1
    s0 = 0x33;                                                  // 0x006f0a2c: addiu $s0, $zero, 0x33
    a0 = 0x14;                                                  // 0x006f0a30: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0a34: addiu $a1, $zero, 0x8d
    goto label_0x6f0a80;                                        // 0x006f0a38: b 0x6f0a80
    a2 = 0x7b;                                                  // 0x006f0a3c: addiu $a2, $zero, 0x7b
label_0x6f0a40:
    v0 = s4 & 0x100;                                            // 0x006f0a40: andi $v0, $s4, 0x100
    if (v0 != 0) goto label_0x6f0a6c;                           // 0x006f0a44: bnez $v0, 0x6f0a6c
    /* nop */                                                   // 0x006f0a48: nop 
label_0x6f0a4c:
    a0 = 0x14;                                                  // 0x006f0a4c: addiu $a0, $zero, 0x14
label_0x6f0a50:
    a1 = 0x8d;                                                  // 0x006f0a50: addiu $a1, $zero, 0x8d
    a2 = 0x9d;                                                  // 0x006f0a54: addiu $a2, $zero, 0x9d
label_0x6f0a58:
    a3 = 0;                                                     // 0x006f0a58: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0a5c: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0a60: move $t0, $zero
    goto label_0x6f0ab4;                                        // 0x006f0a64: b 0x6f0ab4
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f0a68: lw $v0, 0x3c($sp)
label_0x6f0a6c:
    if (s5 == 0) goto label_0x6f0a94;                           // 0x006f0a6c: beqz $s5, 0x6f0a94
    s0 = 0x32;                                                  // 0x006f0a70: addiu $s0, $zero, 0x32
    a0 = 0x14;                                                  // 0x006f0a74: addiu $a0, $zero, 0x14
    a1 = 0x8d;                                                  // 0x006f0a78: addiu $a1, $zero, 0x8d
    a2 = 0x99;                                                  // 0x006f0a7c: addiu $a2, $zero, 0x99
label_0x6f0a80:
    a3 = 0;                                                     // 0x006f0a80: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f0a84: jal 0x6d3230
    t0 = 0;                                                     // 0x006f0a88: move $t0, $zero
    goto label_0x6f0aa4;                                        // 0x006f0a8c: b 0x6f0aa4
    a0 = s1;                                                    // 0x006f0a90: move $a0, $s1
label_0x6f0a94:
    goto label_0x6f0ac8;                                        // 0x006f0a94: b 0x6f0ac8
    v0 = 1;                                                     // 0x006f0a98: addiu $v0, $zero, 1
label_0x6f0a9c:
    s0 = 0x50;                                                  // 0x006f0a9c: addiu $s0, $zero, 0x50
    a0 = s1;                                                    // 0x006f0aa0: move $a0, $s1
label_0x6f0aa4:
    a2 = s0;                                                    // 0x006f0aa4: move $a2, $s0
    func_006f2d78();  // 6f2d78                                 // 0x006f0aa8: jal 0x6f2d78
    a1 = 2;                                                     // 0x006f0aac: addiu $a1, $zero, 2
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006f0ab0: lw $v0, 0x3c($sp)
label_0x6f0ab4:
    if (v0 == 0) { v0 = -1; goto label_0x6f0ac8; }              // 0x006f0ab4: beqzl $v0, 0x6f0ac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f0ab8: addiu $v0, $zero, -1
    func_006d18d8();  // 6d18d8                                 // 0x006f0abc: jal 0x6d18d8
    a0 = v0;                                                    // 0x006f0ac0: move $a0, $v0
    v0 = -1;                                                    // 0x006f0ac4: addiu $v0, $zero, -1
label_0x6f0ac8:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f0ac8: ld $ra, 0xd0($sp)
label_0x6f0acc:
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006f0acc: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006f0ad0: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006f0ad4: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006f0ad8: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006f0adc: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006f0ae0: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006f0ae4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006f0ae8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006f0aec: ld $s0, 0x40($sp)
    return;                                                     // 0x006f0af0: jr $ra
    sp = sp + 0xe0;                                             // 0x006f0af4: addiu $sp, $sp, 0xe0
}