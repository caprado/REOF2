void func_007de4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de4e0: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007de4e4: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de4e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de4ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007de4f0: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7de624;                          // 0x007de4f4: beq $a1, $v1, 0x7de624
    s0 = a0;                                                    // 0x007de4f8: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007de4fc: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7de624;                          // 0x007de500: beq $a1, $v1, 0x7de624
    v1 = 0x64;                                                  // 0x007de504: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7de60c;                          // 0x007de508: beq $a1, $v1, 0x7de60c
    /* nop */                                                   // 0x007de50c: nop 
    v1 = 0x3c;                                                  // 0x007de510: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7de5f4;                          // 0x007de514: beq $a1, $v1, 0x7de5f4
    v1 = 0xa0;                                                  // 0x007de518: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7de5dc;                          // 0x007de51c: beq $a1, $v1, 0x7de5dc
    a0 = s0;                                                    // 0x007de520: move $a0, $s0
    v1 = 0x96;                                                  // 0x007de524: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7de5d8;                          // 0x007de528: beq $a1, $v1, 0x7de5d8
    v1 = 0x32;                                                  // 0x007de52c: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7de5d8;                          // 0x007de530: beq $a1, $v1, 0x7de5d8
    /* nop */                                                   // 0x007de534: nop 
    v1 = 1;                                                     // 0x007de538: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7de598;                          // 0x007de53c: beq $a1, $v1, 0x7de598
    a0 = s0;                                                    // 0x007de540: move $a0, $s0
    if (a1 == 0) goto label_0x7de554;                           // 0x007de544: beqz $a1, 0x7de554
    /* nop */                                                   // 0x007de548: nop 
    goto label_0x7de63c;                                        // 0x007de54c: b 0x7de63c
    v1 = 0xff;                                                  // 0x007de550: addiu $v1, $zero, 0xff
label_0x7de554:
    v0 = a1 + 1;                                                // 0x007de554: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007de558: lui $at, 0x31
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007de55c: sb $v0, 0x1019($s0)
    a1 = 0x5a;                                                  // 0x007de560: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007de564: sb $zero, 0x101a($s0)
    a0 = 0xb4;                                                  // 0x007de568: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de56c: sb $zero, 0x101b($s0)
    v1 = 0x7fff;                                                // 0x007de570: addiu $v1, $zero, 0x7fff
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007de574: lbu $a2, 0x37ac($at)
    v0 = 0 | 0xffff;                                            // 0x007de578: ori $v0, $zero, 0xffff
    if (a2 == 0) a1 = a0;                                       // 0x007de57c: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007de580: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007de584: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de588: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007de58c: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007de590: sh $v1, 0x105c($s0)
    a0 = s0;                                                    // 0x007de594: move $a0, $s0
label_0x7de598:
    func_007e2f50();  // 7e2f50                                 // 0x007de598: jal 0x7e2f50
    /* nop */                                                   // 0x007de59c: nop 
    if (v0 != 0) goto label_0x7de640;                           // 0x007de5a0: bnez $v0, 0x7de640
    a0 = s0;                                                    // 0x007de5a4: move $a0, $s0
    func_007e2f90();  // 7e2f90                                 // 0x007de5a8: jal 0x7e2f90
    /* nop */                                                   // 0x007de5ac: nop 
    if (v0 != 0) goto label_0x7de640;                           // 0x007de5b0: bnez $v0, 0x7de640
    a0 = s0;                                                    // 0x007de5b4: move $a0, $s0
    func_007e2400();  // 7e2400                                 // 0x007de5b8: jal 0x7e2400
    a1 = 0;                                                     // 0x007de5bc: move $a1, $zero
    if (v0 != 0) goto label_0x7de640;                           // 0x007de5c0: bnez $v0, 0x7de640
    a0 = s0;                                                    // 0x007de5c4: move $a0, $s0
    func_007e3730();  // 7e3730                                 // 0x007de5c8: jal 0x7e3730
    /* nop */                                                   // 0x007de5cc: nop 
    goto label_0x7de644;                                        // 0x007de5d0: b 0x7de644
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de5d4: lbu $a0, 0x1019($s0)
label_0x7de5d8:
    a0 = s0;                                                    // 0x007de5d8: move $a0, $s0
label_0x7de5dc:
    func_007df760();  // 7df760                                 // 0x007de5dc: jal 0x7df760
    /* nop */                                                   // 0x007de5e0: nop 
    if (v0 == 0) goto label_0x7de640;                           // 0x007de5e4: beqz $v0, 0x7de640
    v1 = 0xff;                                                  // 0x007de5e8: addiu $v1, $zero, 0xff
    goto label_0x7de640;                                        // 0x007de5ec: b 0x7de640
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de5f0: sb $v1, 0x1019($s0)
label_0x7de5f4:
    func_007de880();  // 7de880                                 // 0x007de5f4: jal 0x7de880
    /* nop */                                                   // 0x007de5f8: nop 
    if (v0 == 0) goto label_0x7de640;                           // 0x007de5fc: beqz $v0, 0x7de640
    v1 = 0xff;                                                  // 0x007de600: addiu $v1, $zero, 0xff
    goto label_0x7de640;                                        // 0x007de604: b 0x7de640
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de608: sb $v1, 0x1019($s0)
label_0x7de60c:
    func_007de780();  // 7de780                                 // 0x007de60c: jal 0x7de780
    /* nop */                                                   // 0x007de610: nop 
    if (v0 == 0) goto label_0x7de640;                           // 0x007de614: beqz $v0, 0x7de640
    v1 = 0xff;                                                  // 0x007de618: addiu $v1, $zero, 0xff
    goto label_0x7de640;                                        // 0x007de61c: b 0x7de640
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de620: sb $v1, 0x1019($s0)
label_0x7de624:
    func_007dfe10();  // 7dfe10                                 // 0x007de624: jal 0x7dfe10
    a0 = s0;                                                    // 0x007de628: move $a0, $s0
    if (v0 == 0) goto label_0x7de640;                           // 0x007de62c: beqz $v0, 0x7de640
    v1 = 0xff;                                                  // 0x007de630: addiu $v1, $zero, 0xff
    goto label_0x7de640;                                        // 0x007de634: b 0x7de640
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de638: sb $v1, 0x1019($s0)
label_0x7de63c:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007de63c: sb $v1, 0x1019($s0)
label_0x7de640:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007de640: lbu $a0, 0x1019($s0)
label_0x7de644:
    v1 = 0xff;                                                  // 0x007de644: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7de658;                          // 0x007de648: bne $a0, $v1, 0x7de658
    /* nop */                                                   // 0x007de64c: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007de650: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007de654: sb $zero, 0x1019($s0)
label_0x7de658:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de658: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007de65c: lq $s0, 0($sp)
    return;                                                     // 0x007de660: jr $ra
    sp = sp + 0x20;                                             // 0x007de664: addiu $sp, $sp, 0x20
}