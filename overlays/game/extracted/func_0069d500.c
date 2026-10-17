void func_0069d500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069d500: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x0069d504: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0069d508: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0069d50c: sq $s0, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0069d510: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x0069d514: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0069d518: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0069d51c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x69d76c;                          // 0x0069d520: beq $a1, $v1, 0x69d76c
    s0 = a0;                                                    // 0x0069d524: move $s0, $a0
    v1 = 2;                                                     // 0x0069d528: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x69d660;                          // 0x0069d52c: beq $a1, $v1, 0x69d660
    v1 = 1;                                                     // 0x0069d530: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x69d5a8;                          // 0x0069d534: beq $a1, $v1, 0x69d5a8
    /* nop */                                                   // 0x0069d538: nop 
    if (a1 == 0) goto label_0x69d554;                           // 0x0069d53c: beqz $a1, 0x69d554
    v1 = 0xff;                                                  // 0x0069d540: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x69d554;                          // 0x0069d544: beq $a1, $v1, 0x69d554
    /* nop */                                                   // 0x0069d548: nop 
    goto label_0x69d7b0;                                        // 0x0069d54c: b 0x69d7b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d550: ld $ra, 0x10($sp)
label_0x69d554:
    v0 = 0x4120 << 16;                                          // 0x0069d554: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0069d558: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d55c: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x0069d560: addiu $a1, $zero, 0x13
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d564: mtc1 $v0, $f13
    a2 = 0;                                                     // 0x0069d568: move $a2, $zero
    func_0069f480();  // 69f480                                 // 0x0069d56c: jal 0x69f480
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d570: sb $zero, 0xd82($s0)
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d574: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0069d578: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x69d58c;                          // 0x0069d57c: bne $a0, $v1, 0x69d58c
    a0 = 1;                                                     // 0x0069d580: addiu $a0, $zero, 1
    v1 = 0x3c;                                                  // 0x0069d584: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0069d588: sb $v1, 0xc54($s0)
label_0x69d58c:
    v1 = 0x69;                                                  // 0x0069d58c: addiu $v1, $zero, 0x69
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x0069d590: sb $a0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0x115);                             // 0x0069d594: lbu $a0, 0x115($s0)
    a0 = a0 | 1;                                                // 0x0069d598: ori $a0, $a0, 1
    *(uint8_t*)((s0) + 0x115) = a0;                             // 0x0069d59c: sb $a0, 0x115($s0)
    goto label_0x69d7ac;                                        // 0x0069d5a0: b 0x69d7ac
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d5a4: sh $v1, 0xc($s0)
label_0x69d5a8:
    v0 = 0x3f80 << 16;                                          // 0x0069d5a8: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d5ac: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d5b0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d5b4: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d5b8: sb $v1, 0x32($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x0069d5bc: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42f0 << 16;                                          // 0x0069d5c0: lui $v1, 0x42f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069d5c4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069d5c8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069d5cc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69d60c;                         // 0x0069d5d0: bc1f 0x69d60c
    /* nop */                                                   // 0x0069d5d4: nop 
    v0 = *(int16_t*)((s0) + 0xbf6);                             // 0x0069d5d8: lh $v0, 0xbf6($s0)
    a0 = s0;                                                    // 0x0069d5dc: move $a0, $s0
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069d5e0: lw $v1, -0x5efc($gp)
    a3 = 0 | 0x8000;                                            // 0x0069d5e4: ori $a3, $zero, 0x8000
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x0069d5e8: lb $t0, 0xca0($s0)
    v0 = v0 << 1;                                               // 0x0069d5ec: sll $v0, $v0, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x0069d5f0: dsll32 $a2, $v0, 0x10
    a1 = v1 + 0x38;                                             // 0x0069d5f4: addiu $a1, $v1, 0x38
    func_00613e30();  // 613e30                                 // 0x0069d5f8: jal 0x613e30
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069d5fc: dsra32 $a2, $a2, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0069d600: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0069d604: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0069d608: sh $v1, 0x92($s0)
label_0x69d60c:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x0069d60c: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x0069d610: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0069d614: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0069d618: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0069d61c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x69d7ac;                            // 0x0069d620: bgtz $v1, 0x69d7ac
    /* nop */                                                   // 0x0069d624: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d628: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x0069d62c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0069d630: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0069d634: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d638: mtc1 $zero, $f12
    a1 = 0xf;                                                   // 0x0069d63c: addiu $a1, $zero, 0xf
    a2 = 0;                                                     // 0x0069d640: move $a2, $zero
    v0 = v1 + 1;                                                // 0x0069d644: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x0069d648: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d64c: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d650: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d654: move $a0, $s0
    goto label_0x69d7ac;                                        // 0x0069d658: b 0x69d7ac
    /* nop */                                                   // 0x0069d65c: nop 
label_0x69d660:
    v0 = 0x3f80 << 16;                                          // 0x0069d660: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d664: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d668: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d66c: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d670: sb $v1, 0x32($s0)
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x0069d674: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x0069d678: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x69d7ac;                           // 0x0069d67c: beqz $v1, 0x69d7ac
    /* nop */                                                   // 0x0069d680: nop 
    *(uint8_t*)((s0) + 0xd82) = 0;                              // 0x0069d684: sb $zero, 0xd82($s0)
    v1 = 2;                                                     // 0x0069d688: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((s0) + 0xd82);                             // 0x0069d68c: lbu $a0, 0xd82($s0)
    if (a0 == v1) goto label_0x69d70c;                          // 0x0069d690: beq $a0, $v1, 0x69d70c
    v0 = 3;                                                     // 0x0069d694: addiu $v0, $zero, 3
    v0 = 1;                                                     // 0x0069d698: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x69d6dc;                          // 0x0069d69c: beq $a0, $v0, 0x69d6dc
    v0 = 3;                                                     // 0x0069d6a0: addiu $v0, $zero, 3
    if (a0 == v0) goto label_0x69d6b4;                          // 0x0069d6a4: beq $a0, $v0, 0x69d6b4
    /* nop */                                                   // 0x0069d6a8: nop 
    goto label_0x69d73c;                                        // 0x0069d6ac: b 0x69d73c
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0069d6b0: lbu $v0, 0xa($s0)
label_0x69d6b4:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d6b4: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069d6b8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069d6bc: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d6c0: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d6c4: sb $zero, 0xb($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069d6c8: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069d6cc: jal 0x6140b0
    a0 = s0;                                                    // 0x0069d6d0: move $a0, $s0
    goto label_0x69d7ac;                                        // 0x0069d6d4: b 0x69d7ac
    /* nop */                                                   // 0x0069d6d8: nop 
label_0x69d6dc:
    v1 = 0xff;                                                  // 0x0069d6dc: addiu $v1, $zero, 0xff
    v0 = 4;                                                     // 0x0069d6e0: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d6e4: sb $v1, 0x32($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d6e8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0069d6ec: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0069d6f0: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d6f4: sb $zero, 0xb($s0)
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0069d6f8: sh $zero, 0xc4c($s0)
    func_0063aa50();  // 63aa50                                 // 0x0069d6fc: jal 0x63aa50
    a0 = g_0024b1f0;  // Global at 0x0024b1f0 (gp-0x5f00)       // 0x0069d700: lw $a0, -0x5f00($gp)
    goto label_0x69d7ac;                                        // 0x0069d704: b 0x69d7ac
    /* nop */                                                   // 0x0069d708: nop 
label_0x69d70c:
    v1 = 4;                                                     // 0x0069d70c: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0069d710: sb $v0, 8($s0)
    v0 = 0xff;                                                  // 0x0069d714: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0069d718: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d71c: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0069d720: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0069d724: sb $v0, 0x32($s0)
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x0069d728: lbu $a1, 0xc41($s0)
    func_006140b0();  // 6140b0                                 // 0x0069d72c: jal 0x6140b0
    a0 = s0;                                                    // 0x0069d730: move $a0, $s0
    goto label_0x69d7ac;                                        // 0x0069d734: b 0x69d7ac
    /* nop */                                                   // 0x0069d738: nop 
label_0x69d73c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0069d73c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0069d740: move $a0, $s0
    a1 = 0x10;                                                  // 0x0069d744: addiu $a1, $zero, 0x10
    FPU_F13 = FPU_F12;                                          // 0x0069d748: mov.s $f13, $f12
    a2 = 0;                                                     // 0x0069d74c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0069d750: addiu $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x0069d754: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0069d758: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x0069d75c: jal 0x55ef80
    a0 = s0;                                                    // 0x0069d760: move $a0, $s0
    goto label_0x69d7ac;                                        // 0x0069d764: b 0x69d7ac
    /* nop */                                                   // 0x0069d768: nop 
label_0x69d76c:
    v0 = 0x3f80 << 16;                                          // 0x0069d76c: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0069d770: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d774: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0069d778: jal 0x55eb00
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x0069d77c: sb $v1, 0x32($s0)
    if (v0 != 0) goto label_0x69d7a4;                           // 0x0069d780: bnez $v0, 0x69d7a4
    a0 = s0;                                                    // 0x0069d784: move $a0, $s0
    v0 = 0x41c0 << 16;                                          // 0x0069d788: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0069d78c: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x0069d790: jal 0x69f7a0
    a0 = s0;                                                    // 0x0069d794: move $a0, $s0
    if (v0 == 0) goto label_0x69d7ac;                           // 0x0069d798: beqz $v0, 0x69d7ac
    /* nop */                                                   // 0x0069d79c: nop 
    a0 = s0;                                                    // 0x0069d7a0: move $a0, $s0
label_0x69d7a4:
    func_0069e9e0();  // 69e9e0                                 // 0x0069d7a4: jal 0x69e9e0
    a1 = 0;                                                     // 0x0069d7a8: move $a1, $zero
label_0x69d7ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0069d7ac: ld $ra, 0x10($sp)
label_0x69d7b0:
    s0 = *(vec128_t*)(sp);                                      // 0x0069d7b0: lq $s0, 0($sp)
    return;                                                     // 0x0069d7b4: jr $ra
    sp = sp + 0x20;                                             // 0x0069d7b8: addiu $sp, $sp, 0x20
}