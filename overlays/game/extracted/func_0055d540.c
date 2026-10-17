void func_0055d540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d540: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0055d544: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d548: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d54c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d550: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d554: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055d558: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055d55c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0055d560: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0055d564: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0055d568: sw $v1, 0xbb8($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d56c: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055d570: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d574: sw $v1, 0xbbc($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0055d578: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0055d57c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d580: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d590;                           // 0x0055d584: beqz $v0, 0x55d590
    /* nop */                                                   // 0x0055d588: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d58c: sb $zero, 0xa($s0)
label_0x55d590:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d590: lbu $a0, 0xa($s0)
    v1 = 3;                                                     // 0x0055d594: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55d65c;                          // 0x0055d598: beq $a0, $v1, 0x55d65c
    v1 = 2;                                                     // 0x0055d59c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d628;                          // 0x0055d5a0: beq $a0, $v1, 0x55d628
    /* nop */                                                   // 0x0055d5a4: nop 
    v1 = 1;                                                     // 0x0055d5a8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55d5f0;                          // 0x0055d5ac: beq $a0, $v1, 0x55d5f0
    /* nop */                                                   // 0x0055d5b0: nop 
    if (a0 == 0) goto label_0x55d5c4;                           // 0x0055d5b4: beqz $a0, 0x55d5c4
    /* nop */                                                   // 0x0055d5b8: nop 
    goto label_0x55d6b8;                                        // 0x0055d5bc: b 0x55d6b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d5c0: ld $ra, 0x10($sp)
label_0x55d5c4:
    v0 = 0x30;                                                  // 0x0055d5c4: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055d5c8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d5cc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d5d0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055d5d4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d5d8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055d5dc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d5e0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d5e4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d5e8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d5ec: sw $zero, 0x4ec($s0)
label_0x55d5f0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d5f0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d5f4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055d5f8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055d5fc: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d600: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055d604: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055d608: lui $a1, 0x71
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d60c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0055d610: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d614: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d618: jal 0x5a4ff0
    a1 = 0x00717988;  // a1 + 0x7988                            // 0x0055d61c: addiu $a1, $a1, 0x7988
    goto label_0x55d6b4;                                        // 0x0055d620: b 0x55d6b4
    /* nop */                                                   // 0x0055d624: nop 
label_0x55d628:
    v0 = 0x3f80 << 16;                                          // 0x0055d628: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d62c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d630: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d634: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x0055d638: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0055d63c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0055d640: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x55d6b4;                          // 0x0055d644: bne $a0, $v1, 0x55d6b4
    /* nop */                                                   // 0x0055d648: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d64c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0055d650: addiu $v1, $v1, 1
    goto label_0x55d6b4;                                        // 0x0055d654: b 0x55d6b4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0055d658: sb $v1, 0xa($s0)
label_0x55d65c:
    func_00590380();  // 590380                                 // 0x0055d65c: jal 0x590380
    a0 = s0;                                                    // 0x0055d660: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0055d664: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0055d668: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0055d66c: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0055d670: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0055d674: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0055d678: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0055d67c: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0055d680: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055d684: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d688: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055d68c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055d690: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0055d694: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0055d698: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d69c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d6a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0055d6a4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0055d6a8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0055d6ac: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d6b0: move $a0, $s0
label_0x55d6b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d6b4: ld $ra, 0x10($sp)
label_0x55d6b8:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d6b8: lq $s0, 0($sp)
    return;                                                     // 0x0055d6bc: jr $ra
    sp = sp + 0x20;                                             // 0x0055d6c0: addiu $sp, $sp, 0x20
}