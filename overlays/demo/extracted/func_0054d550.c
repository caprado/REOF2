void func_0054d550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054d550: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054d554: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d558: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 8);                                 // 0x0054d55c: lw $a1, 8($a0)
    at = ((unsigned)a1 < (unsigned)7) ? 1 : 0;                  // 0x0054d560: sltiu $at, $a1, 7
    if (at == 0) goto label_0x54d758;                           // 0x0054d564: beqz $at, 0x54d758
    s0 = a0;                                                    // 0x0054d568: move $s0, $a0
    a0 = 0x57 << 16;                                            // 0x0054d56c: lui $a0, 0x57
    v1 = a1 << 2;                                               // 0x0054d570: sll $v1, $a1, 2
    a0 = 0x0056bfe0;  // a0 + -0x4020                           // 0x0054d574: addiu $a0, $a0, -0x4020
    v1 = v1 + a0;                                               // 0x0054d578: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054d57c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054d580: jr $v1
    /* nop */                                                   // 0x0054d584: nop 
label_0x54d588:
    v1 = a1 + 1;                                                // 0x0054d588: addiu $v1, $a1, 1
    a0 = 1;                                                     // 0x0054d58c: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d590: sw $v1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d594: sw $zero, 0xc($s0)
    v1 = 5;                                                     // 0x0054d598: addiu $v1, $zero, 5
    *(uint32_t*)((s0) + 0x14) = a0;                             // 0x0054d59c: sw $a0, 0x14($s0)
    goto label_0x54d758;                                        // 0x0054d5a0: b 0x54d758
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054d5a4: sw $v1, 0x1c($s0)
label_0x54d5a8:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054d5a8: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054d5ac: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d758;                            // 0x0054d5b0: bgtz $v1, 0x54d758
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054d5b4: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054d5b8: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054d5bc: addiu $v1, $v1, 1
    goto label_0x54d758;                                        // 0x0054d5c0: b 0x54d758
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d5c4: sw $v1, 8($s0)
label_0x54d5c8:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054d5c8: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54d5e0;                           // 0x0054d5cc: bnez $v0, 0x54d5e0
    a0 = s0;                                                    // 0x0054d5d0: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054d5d4: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054d5d8: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054d5dc: sw $zero, 0x6c($s0)
label_0x54d5e0:
    func_0054ab90();  // 54ab90                                 // 0x0054d5e0: jal 0x54ab90
    a1 = 0;                                                     // 0x0054d5e4: move $a1, $zero
    if (v0 == 0) goto label_0x54d758;                           // 0x0054d5e8: beqz $v0, 0x54d758
    /* nop */                                                   // 0x0054d5ec: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054d5f0: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054d5f4: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d5f8: sw $v1, 8($s0)
    goto label_0x54d758;                                        // 0x0054d5fc: b 0x54d758
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d600: sw $zero, 0xc($s0)
label_0x54d604:
    at = 0x31 << 16;                                            // 0x0054d604: lui $at, 0x31
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x0054d608: lw $v1, 0x35f0($at)
    v1 = v1 & 0xc;                                              // 0x0054d60c: andi $v1, $v1, 0xc
    if (v1 == 0) goto label_0x54d62c;                           // 0x0054d610: beqz $v1, 0x54d62c
    /* nop */                                                   // 0x0054d614: nop 
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0054d618: lw $v0, 0x14($s0)
    a0 = 0;                                                     // 0x0054d61c: move $a0, $zero
    v0 = v0 ^ 1;                                                // 0x0054d620: xori $v0, $v0, 1
    func_001b8000();  // 1b8000                                 // 0x0054d624: jal 0x1b8000
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x0054d628: sw $v0, 0x14($s0)
label_0x54d62c:
    at = 0x31 << 16;                                            // 0x0054d62c: lui $at, 0x31
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x0054d630: lw $a0, 0x35f0($at)
    v1 = a0 & 0x20;                                             // 0x0054d634: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x54d6ac;                           // 0x0054d638: beqz $v1, 0x54d6ac
    v1 = a0 & 0x10;                                             // 0x0054d63c: andi $v1, $a0, 0x10
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x0054d640: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x54d674;                           // 0x0054d644: beqz $v0, 0x54d674
    v1 = 6;                                                     // 0x0054d648: addiu $v1, $zero, 6
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054d64c: lw $v1, 8($s0)
    v0 = 5;                                                     // 0x0054d650: addiu $v0, $zero, 5
    a0 = 7;                                                     // 0x0054d654: addiu $a0, $zero, 7
    v1 = v1 + 1;                                                // 0x0054d658: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d65c: sw $v1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d660: sw $zero, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x0054d664: jal 0x1b8000
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054d668: sw $v0, 0x1c($s0)
    goto label_0x54d75c;                                        // 0x0054d66c: b 0x54d75c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d670: ld $ra, 0x10($sp)
label_0x54d674:
    v0 = 0x1e;                                                  // 0x0054d674: addiu $v0, $zero, 0x1e
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d678: sw $v1, 8($s0)
    a0 = 0;                                                     // 0x0054d67c: move $a0, $zero
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d680: sw $zero, 0xc($s0)
    a1 = 0;                                                     // 0x0054d684: move $a1, $zero
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054d688: sw $v0, 0x1c($s0)
    func_001addd0();  // 1addd0                                 // 0x0054d68c: jal 0x1addd0
    a2 = 0xa;                                                   // 0x0054d690: addiu $a2, $zero, 0xa
    func_001b8000();  // 1b8000                                 // 0x0054d694: jal 0x1b8000
    a0 = 1;                                                     // 0x0054d698: addiu $a0, $zero, 1
    func_001bb9e0();  // 1bb9e0                                 // 0x0054d69c: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054d6a0: addiu $a0, $zero, 7
    goto label_0x54d758;                                        // 0x0054d6a4: b 0x54d758
    /* nop */                                                   // 0x0054d6a8: nop 
label_0x54d6ac:
    if (v1 == 0) goto label_0x54d758;                           // 0x0054d6ac: beqz $v1, 0x54d758
    /* nop */                                                   // 0x0054d6b0: nop 
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054d6b4: lw $v1, 8($s0)
    v0 = 5;                                                     // 0x0054d6b8: addiu $v0, $zero, 5
    a0 = 7;                                                     // 0x0054d6bc: addiu $a0, $zero, 7
    v1 = v1 + 1;                                                // 0x0054d6c0: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d6c4: sw $v1, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d6c8: sw $zero, 0xc($s0)
    func_001b8000();  // 1b8000                                 // 0x0054d6cc: jal 0x1b8000
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x0054d6d0: sw $v0, 0x1c($s0)
    goto label_0x54d758;                                        // 0x0054d6d4: b 0x54d758
    /* nop */                                                   // 0x0054d6d8: nop 
label_0x54d6dc:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054d6dc: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054d6e0: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d758;                            // 0x0054d6e4: bgtz $v1, 0x54d758
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054d6e8: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x0054d6ec: lw $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x0054d6f0: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 8) = v1;                                // 0x0054d6f4: sw $v1, 8($s0)
    goto label_0x54d758;                                        // 0x0054d6f8: b 0x54d758
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d6fc: sw $zero, 0xc($s0)
label_0x54d700:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x0054d700: lw $v0, 0xc($s0)
    if (v0 != 0) goto label_0x54d718;                           // 0x0054d704: bnez $v0, 0x54d718
    a0 = s0;                                                    // 0x0054d708: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0054d70c: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x0054d710: sw $v0, 0xc($s0)
    *(uint32_t*)((s0) + 0x6c) = 0;                              // 0x0054d714: sw $zero, 0x6c($s0)
label_0x54d718:
    func_0054ab90();  // 54ab90                                 // 0x0054d718: jal 0x54ab90
    a1 = 1;                                                     // 0x0054d71c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x54d758;                           // 0x0054d720: beqz $v0, 0x54d758
    a0 = s0;                                                    // 0x0054d724: move $a0, $s0
    func_005447c0();  // 5447c0                                 // 0x0054d728: jal 0x5447c0
    /* nop */                                                   // 0x0054d72c: nop 
    goto label_0x54d758;                                        // 0x0054d730: b 0x54d758
    /* nop */                                                   // 0x0054d734: nop 
label_0x54d738:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x0054d738: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x0054d73c: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d758;                            // 0x0054d740: bgtz $v1, 0x54d758
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x0054d744: sw $v1, 0x1c($s0)
    v1 = 7;                                                     // 0x0054d748: addiu $v1, $zero, 7
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0054d74c: sw $v1, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0054d750: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0054d754: sw $zero, 0xc($s0)
label_0x54d758:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054d758: ld $ra, 0x10($sp)
label_0x54d75c:
    s0 = *(vec128_t*)(sp);                                      // 0x0054d75c: lq $s0, 0($sp)
    return;                                                     // 0x0054d760: jr $ra
    sp = sp + 0x20;                                             // 0x0054d764: addiu $sp, $sp, 0x20
}