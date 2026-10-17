void func_0062d590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0062d590: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x0062d594: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062d598: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062d59c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0062d5a0: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0062d5a4: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0062d5a8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d5ac: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x62d5d8;                          // 0x0062d5b0: beq $v1, $a1, 0x62d5d8
    s0 = a0;                                                    // 0x0062d5b4: move $s0, $a0
    if (v1 == 0) goto label_0x62d5c8;                           // 0x0062d5b8: beqz $v1, 0x62d5c8
    /* nop */                                                   // 0x0062d5bc: nop 
    goto label_0x62d71c;                                        // 0x0062d5c0: b 0x62d71c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062d5c4: ld $ra, 0x20($sp)
label_0x62d5c8:
    v1 = v1 + 1;                                                // 0x0062d5c8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062d5cc: sb $v1, 0xa($s0)
    goto label_0x62d718;                                        // 0x0062d5d0: b 0x62d718
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0062d5d4: sb $zero, 1($s0)
label_0x62d5d8:
    at = 0x49 << 16;                                            // 0x0062d5d8: lui $at, 0x49
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x0062d5dc: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0062d5e0: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0062d5e4: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x62d718;                          // 0x0062d5e8: bne $s1, $v0, 0x62d718
    /* nop */                                                   // 0x0062d5ec: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d5f0: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x0062d5f4: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x0062d5f8: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x0062d5fc: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x0062d600: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0062d604: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x62d718;                          // 0x0062d608: bne $a0, $v1, 0x62d718
    at = 0x31 << 16;                                            // 0x0062d60c: lui $at, 0x31
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x0062d610: lhu $a0, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x0062d614: lui $at, 0x31
    a1 = g_003137be;  // Global at 0x003137be                   // 0x0062d618: lhu $a1, 0x37be($at)
    func_00610f90();  // 610f90                                 // 0x0062d61c: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x0062d620: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x62d714;                           // 0x0062d624: beqz $v0, 0x62d714
    v1 = 0xff;                                                  // 0x0062d628: addiu $v1, $zero, 0xff
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x0062d62c: lwc1 $f0, 4($v0)
    v1 = 4;                                                     // 0x0062d630: addiu $v1, $zero, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062d634: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0062d638: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0062d63c: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062d640: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0062d644: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x0062d648: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0062d64c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0062d650: swc1 $f0, 0x40($s0)
    a0 = *(uint16_t*)((v0) + 2);                                // 0x0062d654: lhu $a0, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a0;                             // 0x0062d658: sh $a0, 0x92($s0)
    a0 = *(uint8_t*)(v0);                                       // 0x0062d65c: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x62d6c4;                          // 0x0062d660: beq $a0, $v1, 0x62d6c4
    a3 = 3;                                                     // 0x0062d664: addiu $a3, $zero, 3
    a3 = 2;                                                     // 0x0062d668: addiu $a3, $zero, 2
    if (a0 == a3) goto label_0x62d67c;                          // 0x0062d66c: beq $a0, $a3, 0x62d67c
    /* nop */                                                   // 0x0062d670: nop 
    goto label_0x62d70c;                                        // 0x0062d674: b 0x62d70c
    v1 = 0xff;                                                  // 0x0062d678: addiu $v1, $zero, 0xff
label_0x62d67c:
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x0062d67c: sb $a3, 0xc48($s0)
    v0 = 0x76 << 16;                                            // 0x0062d680: lui $v0, 0x76
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d684: lbu $a2, 0xbb0($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0062d688: addiu $v0, $v0, 0x65a
    a0 = s0;                                                    // 0x0062d68c: move $a0, $s0
    a1 = 0x32;                                                  // 0x0062d690: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0062d694: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062d698: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062d69c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062d6a0: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062d6a4: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0062d6a8: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x0062d6ac: move $a0, $s0
    a1 = 5;                                                     // 0x0062d6b0: addiu $a1, $zero, 5
    func_0062e320();  // 62e320                                 // 0x0062d6b4: jal 0x62e320
    a2 = 1;                                                     // 0x0062d6b8: addiu $a2, $zero, 1
    goto label_0x62d718;                                        // 0x0062d6bc: b 0x62d718
    /* nop */                                                   // 0x0062d6c0: nop 
label_0x62d6c4:
    v0 = 0x76 << 16;                                            // 0x0062d6c4: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xc48) = a3;                             // 0x0062d6c8: sb $a3, 0xc48($s0)
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x0062d6cc: addiu $v0, $v0, 0x65a
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0062d6d0: lbu $a2, 0xbb0($s0)
    a0 = s0;                                                    // 0x0062d6d4: move $a0, $s0
    a1 = 0x32;                                                  // 0x0062d6d8: addiu $a1, $zero, 0x32
    v1 = a2 << 1;                                               // 0x0062d6dc: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x0062d6e0: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x0062d6e4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x0062d6e8: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x0062d6ec: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x0062d6f0: sb $a3, 0($v0)
    a0 = s0;                                                    // 0x0062d6f4: move $a0, $s0
    a1 = 5;                                                     // 0x0062d6f8: addiu $a1, $zero, 5
    func_0062e320();  // 62e320                                 // 0x0062d6fc: jal 0x62e320
    a2 = 2;                                                     // 0x0062d700: addiu $a2, $zero, 2
    goto label_0x62d718;                                        // 0x0062d704: b 0x62d718
    /* nop */                                                   // 0x0062d708: nop 
label_0x62d70c:
    goto label_0x62d718;                                        // 0x0062d70c: b 0x62d718
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062d710: sb $v1, 0xa($s0)
label_0x62d714:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0062d714: sb $v1, 0xa($s0)
label_0x62d718:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062d718: ld $ra, 0x20($sp)
label_0x62d71c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062d71c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062d720: lq $s0, 0($sp)
    return;                                                     // 0x0062d724: jr $ra
    sp = sp + 0x30;                                             // 0x0062d728: addiu $sp, $sp, 0x30
}