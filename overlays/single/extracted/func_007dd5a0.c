void func_007dd5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd5a0: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007dd5a4: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd5a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd5ac: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd5b0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd73c;                          // 0x007dd5b4: beq $a1, $v1, 0x7dd73c
    s0 = a0;                                                    // 0x007dd5b8: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007dd5bc: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd73c;                          // 0x007dd5c0: beq $a1, $v1, 0x7dd73c
    v1 = 0x64;                                                  // 0x007dd5c4: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd724;                          // 0x007dd5c8: beq $a1, $v1, 0x7dd724
    /* nop */                                                   // 0x007dd5cc: nop 
    v1 = 0x3c;                                                  // 0x007dd5d0: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd70c;                          // 0x007dd5d4: beq $a1, $v1, 0x7dd70c
    v1 = 0x34;                                                  // 0x007dd5d8: addiu $v1, $zero, 0x34
    if (a1 == v1) goto label_0x7dd6f4;                          // 0x007dd5dc: beq $a1, $v1, 0x7dd6f4
    /* nop */                                                   // 0x007dd5e0: nop 
    v1 = 0x33;                                                  // 0x007dd5e4: addiu $v1, $zero, 0x33
    if (a1 == v1) goto label_0x7dd6dc;                          // 0x007dd5e8: beq $a1, $v1, 0x7dd6dc
    v1 = 0xa0;                                                  // 0x007dd5ec: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7dd6a0;                          // 0x007dd5f0: beq $a1, $v1, 0x7dd6a0
    a0 = 1;                                                     // 0x007dd5f4: addiu $a0, $zero, 1
    v1 = 0x96;                                                  // 0x007dd5f8: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd69c;                          // 0x007dd5fc: beq $a1, $v1, 0x7dd69c
    v1 = 0x32;                                                  // 0x007dd600: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd69c;                          // 0x007dd604: beq $a1, $v1, 0x7dd69c
    /* nop */                                                   // 0x007dd608: nop 
    v1 = 1;                                                     // 0x007dd60c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd66c;                          // 0x007dd610: beq $a1, $v1, 0x7dd66c
    a0 = s0;                                                    // 0x007dd614: move $a0, $s0
    if (a1 == 0) goto label_0x7dd628;                           // 0x007dd618: beqz $a1, 0x7dd628
    /* nop */                                                   // 0x007dd61c: nop 
    goto label_0x7dd754;                                        // 0x007dd620: b 0x7dd754
    v1 = 0xff;                                                  // 0x007dd624: addiu $v1, $zero, 0xff
label_0x7dd628:
    v0 = a1 + 1;                                                // 0x007dd628: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007dd62c: lui $at, 0x31
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd630: sb $v0, 0x1019($s0)
    a1 = 0x5a;                                                  // 0x007dd634: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd638: sb $zero, 0x101a($s0)
    a0 = 0xb4;                                                  // 0x007dd63c: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd640: sb $zero, 0x101b($s0)
    v1 = 0x7fff;                                                // 0x007dd644: addiu $v1, $zero, 0x7fff
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007dd648: lbu $a2, 0x37ac($at)
    v0 = 0 | 0xffff;                                            // 0x007dd64c: ori $v0, $zero, 0xffff
    if (a2 == 0) a1 = a0;                                       // 0x007dd650: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007dd654: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007dd658: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dd65c: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007dd660: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dd664: sh $v1, 0x105c($s0)
    a0 = s0;                                                    // 0x007dd668: move $a0, $s0
label_0x7dd66c:
    func_007e2f50();  // 7e2f50                                 // 0x007dd66c: jal 0x7e2f50
    /* nop */                                                   // 0x007dd670: nop 
    if (v0 != 0) goto label_0x7dd758;                           // 0x007dd674: bnez $v0, 0x7dd758
    a0 = s0;                                                    // 0x007dd678: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007dd67c: jal 0x7e2f90
    /* nop */                                                   // 0x007dd680: nop 
    if (v0 != 0) goto label_0x7dd758;                           // 0x007dd684: bnez $v0, 0x7dd758
    a0 = s0;                                                    // 0x007dd688: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007dd68c: jal 0x7e2400
    a1 = 1;                                                     // 0x007dd690: addiu $a1, $zero, 1
    goto label_0x7dd75c;                                        // 0x007dd694: b 0x7dd75c
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd698: lbu $a0, 0x1019($s0)
label_0x7dd69c:
    a0 = 1;                                                     // 0x007dd69c: addiu $a0, $zero, 1
label_0x7dd6a0:
    func_001ae5c0();  // 1ae5c0                                 // 0x007dd6a0: jal 0x1ae5c0
    /* nop */                                                   // 0x007dd6a4: nop 
    a0 = v0 & 0xffff;                                           // 0x007dd6a8: andi $a0, $v0, 0xffff
    v1 = 3;                                                     // 0x007dd6ac: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x007dd6b0: div $zero, $a0, $v1
    /* nop */                                                   // 0x007dd6b4: nop 
    /* nop */                                                   // 0x007dd6b8: nop 
    v1 = hi;                                                    // 0x007dd6bc: mfhi $v1
    if (v1 != 0) goto label_0x7dd6d4;                           // 0x007dd6c0: bnez $v1, 0x7dd6d4
    v1 = 0x34;                                                  // 0x007dd6c4: addiu $v1, $zero, 0x34
    v1 = 0x33;                                                  // 0x007dd6c8: addiu $v1, $zero, 0x33
    goto label_0x7dd758;                                        // 0x007dd6cc: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd6d0: sb $v1, 0x1019($s0)
label_0x7dd6d4:
    goto label_0x7dd758;                                        // 0x007dd6d4: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd6d8: sb $v1, 0x1019($s0)
label_0x7dd6dc:
    func_007dece0();  // 7dece0                                 // 0x007dd6dc: jal 0x7dece0
    /* nop */                                                   // 0x007dd6e0: nop 
    if (v0 == 0) goto label_0x7dd758;                           // 0x007dd6e4: beqz $v0, 0x7dd758
    v1 = 0xff;                                                  // 0x007dd6e8: addiu $v1, $zero, 0xff
    goto label_0x7dd758;                                        // 0x007dd6ec: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd6f0: sb $v1, 0x1019($s0)
label_0x7dd6f4:
    func_007dee10();  // 7dee10                                 // 0x007dd6f4: jal 0x7dee10
    /* nop */                                                   // 0x007dd6f8: nop 
    if (v0 == 0) goto label_0x7dd758;                           // 0x007dd6fc: beqz $v0, 0x7dd758
    v1 = 0xff;                                                  // 0x007dd700: addiu $v1, $zero, 0xff
    goto label_0x7dd758;                                        // 0x007dd704: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd708: sb $v1, 0x1019($s0)
label_0x7dd70c:
    func_007de880();  // 7de880                                 // 0x007dd70c: jal 0x7de880
    /* nop */                                                   // 0x007dd710: nop 
    if (v0 == 0) goto label_0x7dd758;                           // 0x007dd714: beqz $v0, 0x7dd758
    v1 = 0xff;                                                  // 0x007dd718: addiu $v1, $zero, 0xff
    goto label_0x7dd758;                                        // 0x007dd71c: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd720: sb $v1, 0x1019($s0)
label_0x7dd724:
    func_007de780();  // 7de780                                 // 0x007dd724: jal 0x7de780
    /* nop */                                                   // 0x007dd728: nop 
    if (v0 == 0) goto label_0x7dd758;                           // 0x007dd72c: beqz $v0, 0x7dd758
    v1 = 0xff;                                                  // 0x007dd730: addiu $v1, $zero, 0xff
    goto label_0x7dd758;                                        // 0x007dd734: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd738: sb $v1, 0x1019($s0)
label_0x7dd73c:
    func_007dfe10();  // 7dfe10                                 // 0x007dd73c: jal 0x7dfe10
    a0 = s0;                                                    // 0x007dd740: move $a0, $s0
    if (v0 == 0) goto label_0x7dd758;                           // 0x007dd744: beqz $v0, 0x7dd758
    v1 = 0xff;                                                  // 0x007dd748: addiu $v1, $zero, 0xff
    goto label_0x7dd758;                                        // 0x007dd74c: b 0x7dd758
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd750: sb $v1, 0x1019($s0)
label_0x7dd754:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd754: sb $v1, 0x1019($s0)
label_0x7dd758:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd758: lbu $a0, 0x1019($s0)
label_0x7dd75c:
    v1 = 0xff;                                                  // 0x007dd75c: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd770;                          // 0x007dd760: bne $a0, $v1, 0x7dd770
    /* nop */                                                   // 0x007dd764: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd768: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd76c: sb $zero, 0x1019($s0)
label_0x7dd770:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd770: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd774: lq $s0, 0($sp)
    return;                                                     // 0x007dd778: jr $ra
    sp = sp + 0x20;                                             // 0x007dd77c: addiu $sp, $sp, 0x20
}