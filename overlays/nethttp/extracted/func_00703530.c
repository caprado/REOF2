void func_00703530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703530: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00703534: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00703538: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070353c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00703540: move $s1, $a0
    a0 = *(int8_t*)((a0) + 0x3c);                               // 0x00703544: lb $a0, 0x3c($a0)
    if (a0 == 0) goto label_0x7036f8;                           // 0x00703548: beqz $a0, 0x7036f8
    s0 = 0;                                                     // 0x0070354c: move $s0, $zero
    v1 = 1;                                                     // 0x00703550: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x7036b0;                          // 0x00703554: beq $a0, $v1, 0x7036b0
    v1 = 2;                                                     // 0x00703558: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x703590;                          // 0x0070355c: beq $a0, $v1, 0x703590
    /* nop */                                                   // 0x00703560: nop 
    v1 = 3;                                                     // 0x00703564: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x703588;                          // 0x00703568: beq $a0, $v1, 0x703588
    v1 = 4;                                                     // 0x0070356c: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x703580;                          // 0x00703570: beq $a0, $v1, 0x703580
    /* nop */                                                   // 0x00703574: nop 
    goto label_0x7036fc;                                        // 0x00703578: b 0x7036fc
    *(uint8_t*)((s1) + 0x3c) = s0;                              // 0x0070357c: sb $s0, 0x3c($s1)
label_0x703580:
    func_006b3d90();  // 6b3d90                                 // 0x00703580: jal 0x6b3d90
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x00703584: lw $a0, 0x6c($s1)
label_0x703588:
    func_006b4818();  // 6b4818                                 // 0x00703588: jal 0x6b4818
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x0070358c: lw $a0, 0x6c($s1)
label_0x703590:
    a0 = *(int32_t*)((s1) + 0x80);                              // 0x00703590: lw $a0, 0x80($s1)
    if (a0 == 0) goto label_0x7035a4;                           // 0x00703594: beqz $a0, 0x7035a4
    /* nop */                                                   // 0x00703598: nop 
    func_006b78c8();  // 6b78c8                                 // 0x0070359c: jal 0x6b78c8
    /* nop */                                                   // 0x007035a0: nop 
label_0x7035a4:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x007035a4: lw $a0, 0x84($s1)
    if (a0 == 0) goto label_0x7035b8;                           // 0x007035a8: beqz $a0, 0x7035b8
    /* nop */                                                   // 0x007035ac: nop 
    func_006b80f0();  // 6b80f0                                 // 0x007035b0: jal 0x6b80f0
    /* nop */                                                   // 0x007035b4: nop 
label_0x7035b8:
    *(uint32_t*)((s1) + 0x80) = 0;                              // 0x007035b8: sw $zero, 0x80($s1)
    *(uint32_t*)((s1) + 0x84) = 0;                              // 0x007035bc: sw $zero, 0x84($s1)
    func_006b2060();  // 6b2060                                 // 0x007035c0: jal 0x6b2060
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007035c4: lw $a0, 0x6c($s1)
    v0 = v0 + 0x3f7;                                            // 0x007035c8: addi $v0, $v0, 0x3f7
    at = ((unsigned)v0 < (unsigned)0xf) ? 1 : 0;                // 0x007035cc: sltiu $at, $v0, 0xf
    if (at == 0) goto label_0x703630;                           // 0x007035d0: beqz $at, 0x703630
    s0 = 1;                                                     // 0x007035d4: addiu $s0, $zero, 1
    v1 = 0x71 << 16;                                            // 0x007035d8: lui $v1, 0x71
    v0 = v0 << 2;                                               // 0x007035dc: sll $v0, $v0, 2
    v1 = 0x0070ebf0;  // v1 + -0x1410                           // 0x007035e0: addiu $v1, $v1, -0x1410
    v0 = v0 + v1;                                               // 0x007035e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007035e8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007035ec: jr $v0
    /* nop */                                                   // 0x007035f0: nop 
label_0x7035f4:
    goto label_0x703630;                                        // 0x007035f4: b 0x703630
    s0 = 1;                                                     // 0x007035f8: addiu $s0, $zero, 1
label_0x7035fc:
    goto label_0x703630;                                        // 0x007035fc: b 0x703630
    s0 = 2;                                                     // 0x00703600: addiu $s0, $zero, 2
label_0x703604:
    goto label_0x703630;                                        // 0x00703604: b 0x703630
    s0 = 3;                                                     // 0x00703608: addiu $s0, $zero, 3
label_0x70360c:
    goto label_0x703630;                                        // 0x0070360c: b 0x703630
    s0 = 4;                                                     // 0x00703610: addiu $s0, $zero, 4
label_0x703614:
    goto label_0x703630;                                        // 0x00703614: b 0x703630
    s0 = 5;                                                     // 0x00703618: addiu $s0, $zero, 5
label_0x70361c:
    goto label_0x703630;                                        // 0x0070361c: b 0x703630
    s0 = 6;                                                     // 0x00703620: addiu $s0, $zero, 6
label_0x703624:
    goto label_0x703630;                                        // 0x00703624: b 0x703630
    s0 = 7;                                                     // 0x00703628: addiu $s0, $zero, 7
label_0x70362c:
    s0 = 8;                                                     // 0x0070362c: addiu $s0, $zero, 8
label_0x703630:
    a0 = g_0024b504;  // Global at 0x0024b504 (gp-0x5bec)       // 0x00703630: lw $a0, -0x5bec($gp)
    if (a0 == 0) goto label_0x703644;                           // 0x00703634: beqz $a0, 0x703644
    /* nop */                                                   // 0x00703638: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x0070363c: jal 0x6b2ad8
    /* nop */                                                   // 0x00703640: nop 
label_0x703644:
    a0 = g_0024b500;  // Global at 0x0024b500 (gp-0x5bf0)       // 0x00703644: lw $a0, -0x5bf0($gp)
    if (a0 == 0) goto label_0x703658;                           // 0x00703648: beqz $a0, 0x703658
    /* nop */                                                   // 0x0070364c: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703650: jal 0x6b2ad8
    /* nop */                                                   // 0x00703654: nop 
label_0x703658:
    a0 = g_0024b4f8;  // Global at 0x0024b4f8 (gp-0x5bf8)       // 0x00703658: lw $a0, -0x5bf8($gp)
    if (a0 == 0) goto label_0x70366c;                           // 0x0070365c: beqz $a0, 0x70366c
    /* nop */                                                   // 0x00703660: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703664: jal 0x6b2ad8
    /* nop */                                                   // 0x00703668: nop 
label_0x70366c:
    a0 = g_0024b4fc;  // Global at 0x0024b4fc (gp-0x5bf4)       // 0x0070366c: lw $a0, -0x5bf4($gp)
    if (a0 == 0) goto label_0x703680;                           // 0x00703670: beqz $a0, 0x703680
    /* nop */                                                   // 0x00703674: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x00703678: jal 0x6b2ad8
    /* nop */                                                   // 0x0070367c: nop 
label_0x703680:
    g_0024b504 = 0;  // Global at 0x0024b504 (gp-0x5bec)        // 0x00703680: sw $zero, -0x5bec($gp)
    g_0024b500 = 0;  // Global at 0x0024b500 (gp-0x5bf0)        // 0x00703684: sw $zero, -0x5bf0($gp)
    g_0024b4f8 = 0;  // Global at 0x0024b4f8 (gp-0x5bf8)        // 0x00703688: sw $zero, -0x5bf8($gp)
    g_0024b4fc = 0;  // Global at 0x0024b4fc (gp-0x5bf4)        // 0x0070368c: sw $zero, -0x5bf4($gp)
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x00703690: lw $a0, 0xbc($s1)
    if (a0 == 0) goto label_0x7036a4;                           // 0x00703694: beqz $a0, 0x7036a4
    /* nop */                                                   // 0x00703698: nop 
    func_006b2ad8();  // 6b2ad8                                 // 0x0070369c: jal 0x6b2ad8
    /* nop */                                                   // 0x007036a0: nop 
label_0x7036a4:
    *(uint32_t*)((s1) + 0xbc) = 0;                              // 0x007036a4: sw $zero, 0xbc($s1)
    func_006af618();  // 6af618                                 // 0x007036a8: jal 0x6af618
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x007036ac: lw $a0, 0x6c($s1)
label_0x7036b0:
    a0 = *(int32_t*)((s1) + 0x78);                              // 0x007036b0: lw $a0, 0x78($s1)
    if (a0 == 0) goto label_0x7036c4;                           // 0x007036b4: beqz $a0, 0x7036c4
    /* nop */                                                   // 0x007036b8: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007036bc: jal 0x6b25b8
    /* nop */                                                   // 0x007036c0: nop 
label_0x7036c4:
    a0 = *(int32_t*)((s1) + 0x74);                              // 0x007036c4: lw $a0, 0x74($s1)
    if (a0 == 0) goto label_0x7036d8;                           // 0x007036c8: beqz $a0, 0x7036d8
    /* nop */                                                   // 0x007036cc: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007036d0: jal 0x6b25b8
    /* nop */                                                   // 0x007036d4: nop 
label_0x7036d8:
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x007036d8: lw $a0, 0x70($s1)
    if (a0 == 0) goto label_0x7036ec;                           // 0x007036dc: beqz $a0, 0x7036ec
    /* nop */                                                   // 0x007036e0: nop 
    func_006b25b8();  // 6b25b8                                 // 0x007036e4: jal 0x6b25b8
    /* nop */                                                   // 0x007036e8: nop 
label_0x7036ec:
    *(uint32_t*)((s1) + 0x78) = 0;                              // 0x007036ec: sw $zero, 0x78($s1)
    *(uint32_t*)((s1) + 0x74) = 0;                              // 0x007036f0: sw $zero, 0x74($s1)
    *(uint32_t*)((s1) + 0x70) = 0;                              // 0x007036f4: sw $zero, 0x70($s1)
label_0x7036f8:
    *(uint8_t*)((s1) + 0x3c) = s0;                              // 0x007036f8: sb $s0, 0x3c($s1)
label_0x7036fc:
    v1 = 0xc;                                                   // 0x007036fc: addiu $v1, $zero, 0xc
    *(uint8_t*)((s1) + 0x40) = v1;                              // 0x00703700: sb $v1, 0x40($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703704: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00703708: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070370c: lq $s0, 0($sp)
    return;                                                     // 0x00703710: jr $ra
    sp = sp + 0x30;                                             // 0x00703714: addiu $sp, $sp, 0x30
}