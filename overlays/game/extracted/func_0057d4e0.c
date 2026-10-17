void func_0057d4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057d4e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057d4e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057d4e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057d4ec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057d4f0: move $s1, $a0
    if (s1 == 0) goto label_0x57d64c;                           // 0x0057d4f4: beqz $s1, 0x57d64c
    s0 = a1;                                                    // 0x0057d4f8: move $s0, $a1
    at = 0x31 << 16;                                            // 0x0057d4fc: lui $at, 0x31
    v1 = *(uint8_t*)((s0) + 0x22);                              // 0x0057d500: lbu $v1, 0x22($s0)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x0057d504: lhu $v0, 0x37bc($at)
    if (v1 != v0) goto label_0x57d644;                          // 0x0057d508: bne $v1, $v0, 0x57d644
    /* nop */                                                   // 0x0057d50c: nop 
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x0057d510: sb $zero, 1($s1)
    a0 = s1 + 8;                                                // 0x0057d514: addiu $a0, $s1, 8
    v0 = *(int16_t*)((s0) + 0x1c);                              // 0x0057d518: lh $v0, 0x1c($s0)
    a1 = 0;                                                     // 0x0057d51c: move $a1, $zero
    a2 = 4;                                                     // 0x0057d520: addiu $a2, $zero, 4
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0057d524: sh $v0, 0x540($s1)
    v0 = *(uint8_t*)((s0) + 0x20);                              // 0x0057d528: lbu $v0, 0x20($s0)
    func_00107c70();  // 107c70                                 // 0x0057d52c: jal 0x107c70
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x0057d530: sb $v0, 0xbbb($s1)
    a0 = s1 + 0xc;                                              // 0x0057d534: addiu $a0, $s1, 0xc
    a1 = 0;                                                     // 0x0057d538: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0057d53c: jal 0x107c70
    a2 = 8;                                                     // 0x0057d540: addiu $a2, $zero, 8
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0057d544: lbu $a0, 3($s1)
    v1 = 0x2d;                                                  // 0x0057d548: addiu $v1, $zero, 0x2d
    if (a0 == v1) goto label_0x57d618;                          // 0x0057d54c: beq $a0, $v1, 0x57d618
    v1 = 7;                                                     // 0x0057d550: addiu $v1, $zero, 7
    v1 = 0x2b;                                                  // 0x0057d554: addiu $v1, $zero, 0x2b
    if (a0 == v1) goto label_0x57d610;                          // 0x0057d558: beq $a0, $v1, 0x57d610
    v1 = 2;                                                     // 0x0057d55c: addiu $v1, $zero, 2
    v1 = 0x29;                                                  // 0x0057d560: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x57d608;                          // 0x0057d564: beq $a0, $v1, 0x57d608
    v1 = 1;                                                     // 0x0057d568: addiu $v1, $zero, 1
    v1 = 0x20;                                                  // 0x0057d56c: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x57d600;                          // 0x0057d570: beq $a0, $v1, 0x57d600
    v1 = 6;                                                     // 0x0057d574: addiu $v1, $zero, 6
    v1 = 0x1b;                                                  // 0x0057d578: addiu $v1, $zero, 0x1b
    if (a0 == v1) goto label_0x57d5f8;                          // 0x0057d57c: beq $a0, $v1, 0x57d5f8
    v1 = 2;                                                     // 0x0057d580: addiu $v1, $zero, 2
    v1 = 0x16;                                                  // 0x0057d584: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x57d5d0;                          // 0x0057d588: beq $a0, $v1, 0x57d5d0
    v1 = 7;                                                     // 0x0057d58c: addiu $v1, $zero, 7
    v1 = 1;                                                     // 0x0057d590: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x57d5a4;                          // 0x0057d594: beq $a0, $v1, 0x57d5a4
    v1 = 7;                                                     // 0x0057d598: addiu $v1, $zero, 7
    goto label_0x57d650;                                        // 0x0057d59c: b 0x57d650
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057d5a0: ld $ra, 0x20($sp)
label_0x57d5a4:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0057d5a4: sb $v1, 8($s1)
    v1 = *(uint8_t*)((s0) + 0x24);                              // 0x0057d5a8: lbu $v1, 0x24($s0)
    v1 = (v1 < 0x10) ? 1 : 0;                                   // 0x0057d5ac: slti $v1, $v1, 0x10
    if (v1 != 0) goto label_0x57d5c4;                           // 0x0057d5b0: bnez $v1, 0x57d5c4
    /* nop */                                                   // 0x0057d5b4: nop 
    v1 = 5;                                                     // 0x0057d5b8: addiu $v1, $zero, 5
    goto label_0x57d64c;                                        // 0x0057d5bc: b 0x57d64c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0057d5c0: sb $v1, 9($s1)
label_0x57d5c4:
    v1 = 4;                                                     // 0x0057d5c4: addiu $v1, $zero, 4
    goto label_0x57d64c;                                        // 0x0057d5c8: b 0x57d64c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0057d5cc: sb $v1, 9($s1)
label_0x57d5d0:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0057d5d0: sb $v1, 8($s1)
    v1 = *(uint8_t*)((s0) + 0x24);                              // 0x0057d5d4: lbu $v1, 0x24($s0)
    v1 = (v1 < 0x10) ? 1 : 0;                                   // 0x0057d5d8: slti $v1, $v1, 0x10
    if (v1 != 0) goto label_0x57d5f0;                           // 0x0057d5dc: bnez $v1, 0x57d5f0
    /* nop */                                                   // 0x0057d5e0: nop 
    v1 = 1;                                                     // 0x0057d5e4: addiu $v1, $zero, 1
    goto label_0x57d64c;                                        // 0x0057d5e8: b 0x57d64c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0057d5ec: sb $v1, 9($s1)
label_0x57d5f0:
    goto label_0x57d64c;                                        // 0x0057d5f0: b 0x57d64c
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0057d5f4: sb $zero, 9($s1)
label_0x57d5f8:
    goto label_0x57d64c;                                        // 0x0057d5f8: b 0x57d64c
    *(uint8_t*)((s1) + 0xc48) = v1;                             // 0x0057d5fc: sb $v1, 0xc48($s1)
label_0x57d600:
    goto label_0x57d64c;                                        // 0x0057d600: b 0x57d64c
    *(uint8_t*)((s1) + 0xc48) = v1;                             // 0x0057d604: sb $v1, 0xc48($s1)
label_0x57d608:
    goto label_0x57d64c;                                        // 0x0057d608: b 0x57d64c
    *(uint8_t*)((s1) + 0xc48) = v1;                             // 0x0057d60c: sb $v1, 0xc48($s1)
label_0x57d610:
    goto label_0x57d64c;                                        // 0x0057d610: b 0x57d64c
    *(uint8_t*)((s1) + 0xc48) = v1;                             // 0x0057d614: sb $v1, 0xc48($s1)
label_0x57d618:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0057d618: sb $v1, 8($s1)
    v1 = *(uint8_t*)((s0) + 0x24);                              // 0x0057d61c: lbu $v1, 0x24($s0)
    v1 = (v1 < 0x10) ? 1 : 0;                                   // 0x0057d620: slti $v1, $v1, 0x10
    if (v1 != 0) goto label_0x57d638;                           // 0x0057d624: bnez $v1, 0x57d638
    /* nop */                                                   // 0x0057d628: nop 
    v1 = 3;                                                     // 0x0057d62c: addiu $v1, $zero, 3
    goto label_0x57d64c;                                        // 0x0057d630: b 0x57d64c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0057d634: sb $v1, 9($s1)
label_0x57d638:
    v1 = 2;                                                     // 0x0057d638: addiu $v1, $zero, 2
    goto label_0x57d64c;                                        // 0x0057d63c: b 0x57d64c
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0057d640: sb $v1, 9($s1)
label_0x57d644:
    func_0057d430();  // 57d430                                 // 0x0057d644: jal 0x57d430
    /* nop */                                                   // 0x0057d648: nop 
label_0x57d64c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057d64c: ld $ra, 0x20($sp)
label_0x57d650:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d650: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057d654: lq $s0, 0($sp)
    return;                                                     // 0x0057d658: jr $ra
    sp = sp + 0x30;                                             // 0x0057d65c: addiu $sp, $sp, 0x30
}