void func_006ae5c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ae5c0: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006ae5c4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ae5c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ae5cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ae5d0: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006ae5d4: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6ae614;                          // 0x006ae5d8: beq $a1, $v1, 0x6ae614
    s0 = a0;                                                    // 0x006ae5dc: move $s0, $a0
    if (a1 == 0) goto label_0x6ae5f0;                           // 0x006ae5e0: beqz $a1, 0x6ae5f0
    /* nop */                                                   // 0x006ae5e4: nop 
    goto label_0x6ae6d4;                                        // 0x006ae5e8: b 0x6ae6d4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ae5ec: ld $ra, 0x20($sp)
label_0x6ae5f0:
    v0 = a1 + 1;                                                // 0x006ae5f0: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006ae5f4: mtc1 $zero, $f12
    a1 = 0xd;                                                   // 0x006ae5f8: addiu $a1, $zero, 0xd
    func_006b12f0();  // 6b12f0                                 // 0x006ae5fc: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006ae600: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006ae604: jal 0x55efb0
    a0 = s0;                                                    // 0x006ae608: move $a0, $s0
    goto label_0x6ae6d0;                                        // 0x006ae60c: b 0x6ae6d0
    /* nop */                                                   // 0x006ae610: nop 
label_0x6ae614:
    v0 = 0x3f80 << 16;                                          // 0x006ae614: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006ae618: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006ae61c: jal 0x55eb00
    /* nop */                                                   // 0x006ae620: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006ae624: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006ae628: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ae6d0;                           // 0x006ae62c: blez $v1, 0x6ae6d0
    /* nop */                                                   // 0x006ae630: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x006ae634: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x6ae650;                            // 0x006ae638: bgtz $v0, 0x6ae650
    at = 0x49 << 16;                                            // 0x006ae63c: lui $at, 0x49
    func_006afb80();  // 6afb80                                 // 0x006ae640: jal 0x6afb80
    a0 = s0;                                                    // 0x006ae644: move $a0, $s0
    goto label_0x6ae6d0;                                        // 0x006ae648: b 0x6ae6d0
    /* nop */                                                   // 0x006ae64c: nop 
label_0x6ae650:
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006ae650: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x006ae654: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006ae658: lhu $a0, 0x1e2($s0)
    if (s1 != v0) goto label_0x6ae6c8;                          // 0x006ae65c: bne $s1, $v0, 0x6ae6c8
    a0 = s0;                                                    // 0x006ae660: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ae664: lbu $v0, 0xbbb($s0)
    if (v0 != 0) goto label_0x6ae6c4;                           // 0x006ae668: bnez $v0, 0x6ae6c4
    /* nop */                                                   // 0x006ae66c: nop 
    v0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006ae670: lh $v0, 0xbf4($s0)
    at = (v0 < 0x2000) ? 1 : 0;                                 // 0x006ae674: slti $at, $v0, 0x2000
    if (at == 0) goto label_0x6ae6c4;                           // 0x006ae678: beqz $at, 0x6ae6c4
    at = (v0 < -0x1fff) ? 1 : 0;                                // 0x006ae67c: slti $at, $v0, -0x1fff
    if (at != 0) goto label_0x6ae6c4;                           // 0x006ae680: bnez $at, 0x6ae6c4
    a0 = 1;                                                     // 0x006ae684: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006ae688: jal 0x1ae5c0
    /* nop */                                                   // 0x006ae68c: nop 
    v1 = v0 & 0xffff;                                           // 0x006ae690: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x006ae694: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006ae698: div $zero, $v1, $v0
    /* nop */                                                   // 0x006ae69c: nop 
    /* nop */                                                   // 0x006ae6a0: nop 
    v0 = hi;                                                    // 0x006ae6a4: mfhi $v0
    if (v0 != 0) goto label_0x6ae6c4;                           // 0x006ae6a8: bnez $v0, 0x6ae6c4
    a0 = s0;                                                    // 0x006ae6ac: move $a0, $s0
    a1 = 2;                                                     // 0x006ae6b0: addiu $a1, $zero, 2
    func_006af640();  // 6af640                                 // 0x006ae6b4: jal 0x6af640
    a2 = 1;                                                     // 0x006ae6b8: addiu $a2, $zero, 1
    goto label_0x6ae6d0;                                        // 0x006ae6bc: b 0x6ae6d0
    /* nop */                                                   // 0x006ae6c0: nop 
label_0x6ae6c4:
    a0 = s0;                                                    // 0x006ae6c4: move $a0, $s0
label_0x6ae6c8:
    func_006af250();  // 6af250                                 // 0x006ae6c8: jal 0x6af250
    /* nop */                                                   // 0x006ae6cc: nop 
label_0x6ae6d0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ae6d0: ld $ra, 0x20($sp)
label_0x6ae6d4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ae6d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ae6d8: lq $s0, 0($sp)
    return;                                                     // 0x006ae6dc: jr $ra
    sp = sp + 0x30;                                             // 0x006ae6e0: addiu $sp, $sp, 0x30
}