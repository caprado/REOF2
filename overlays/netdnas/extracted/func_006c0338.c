void func_006c0338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006c0338: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = s7;                             // 0x006c033c: sd $s7, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006c0340: sd $s6, 0x90($sp)
    s7 = t0;                                                    // 0x006c0344: move $s7, $t0
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006c0348: sd $s5, 0x80($sp)
    s6 = a3;                                                    // 0x006c034c: move $s6, $a3
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006c0350: sd $s4, 0x70($sp)
    s5 = t1;                                                    // 0x006c0354: move $s5, $t1
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006c0358: sd $s3, 0x60($sp)
    s4 = t2;                                                    // 0x006c035c: move $s4, $t2
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006c0360: sd $s2, 0x50($sp)
    s3 = a1;                                                    // 0x006c0364: move $s3, $a1
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006c0368: sd $s1, 0x40($sp)
    s2 = a0;                                                    // 0x006c036c: move $s2, $a0
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006c0370: sd $ra, 0xb0($sp)
    s1 = a2;                                                    // 0x006c0374: move $s1, $a2
    if (s2 == 0) goto label_0x6c038c;                           // 0x006c0378: beqz $s2, 0x6c038c
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c037c: sd $s0, 0x30($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c0380: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6c03a8;                           // 0x006c0384: bnez $v0, 0x6c03a8
    s0 = v0;                                                    // 0x006c0388: move $s0, $v0
label_0x6c038c:
    func_006f8dc0();  // 6f8dc0                                 // 0x006c038c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006c0390: move $a0, $zero
    s0 = v0;                                                    // 0x006c0394: move $s0, $v0
    if (s0 == 0) goto label_0x6c0580;                           // 0x006c0398: beqz $s0, 0x6c0580
    v0 = 0;                                                     // 0x006c039c: move $v0, $zero
    goto label_0x6c03ac;                                        // 0x006c03a0: b 0x6c03ac
    v1 = *(int32_t*)(s3);                                       // 0x006c03a4: lw $v1, 0($s3)
label_0x6c03a8:
    v1 = *(int32_t*)(s3);                                       // 0x006c03a8: lw $v1, 0($s3)
label_0x6c03ac:
    if (s1 == 0) goto label_0x6c03c4;                           // 0x006c03ac: beqz $s1, 0x6c03c4
    *(uint32_t*)(sp) = v1;                                      // 0x006c03b0: sw $v1, 0($sp)
    v0 = (int64_t)s1 << 0x20;                                   // 0x006c03b4: dsll32 $v0, $s1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c03b8: dsra32 $v0, $v0, 0
    goto label_0x6c03c8;                                        // 0x006c03bc: b 0x6c03c8
    v0 = v1 + v0;                                               // 0x006c03c0: addu $v0, $v1, $v0
label_0x6c03c4:
    v0 = 0;                                                     // 0x006c03c4: move $v0, $zero
label_0x6c03c8:
    t0 = *(int32_t*)(sp);                                       // 0x006c03c8: lw $t0, 0($sp)
    a0 = sp;                                                    // 0x006c03cc: move $a0, $sp
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006c03d0: sw $v0, 0x20($sp)
    a1 = sp + 0x18;                                             // 0x006c03d4: addiu $a1, $sp, 0x18
    t0 = v0 - t0;                                               // 0x006c03d8: subu $t0, $v0, $t0
    a2 = sp + 0x10;                                             // 0x006c03dc: addiu $a2, $sp, 0x10
    func_006bf080();  // 6bf080                                 // 0x006c03e0: jal 0x6bf080
    a3 = sp + 0x14;                                             // 0x006c03e4: addiu $a3, $sp, 0x14
    a2 = v0;                                                    // 0x006c03e8: move $a2, $v0
    v0 = a2 & 0x80;                                             // 0x006c03ec: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6c0540;                           // 0x006c03f0: bnez $v0, 0x6c0540
    *(uint32_t*)((sp) + 0xc) = a2;                              // 0x006c03f4: sw $a2, 0xc($sp)
    v0 = *(int32_t*)((sp) + 0x14);                              // 0x006c03f8: lw $v0, 0x14($sp)
    if (s4 == v0) goto label_0x6c0410;                          // 0x006c03fc: beq $s4, $v0, 0x6c0410
    a0 = 0xd;                                                   // 0x006c0400: addiu $a0, $zero, 0xd
    a1 = 0x84;                                                  // 0x006c0404: addiu $a1, $zero, 0x84
    goto label_0x6c044c;                                        // 0x006c0408: b 0x6c044c
    a2 = 0x64;                                                  // 0x006c040c: addiu $a2, $zero, 0x64
label_0x6c0410:
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006c0410: lw $v0, 0x10($sp)
    if (s5 == v0) goto label_0x6c0424;                          // 0x006c0414: beq $s5, $v0, 0x6c0424
    a1 = 0x84;                                                  // 0x006c0418: addiu $a1, $zero, 0x84
    goto label_0x6c044c;                                        // 0x006c041c: b 0x6c044c
    a2 = 0x69;                                                  // 0x006c0420: addiu $a2, $zero, 0x69
label_0x6c0424:
    a0 = *(int32_t*)(sp);                                       // 0x006c0424: lw $a0, 0($sp)
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0428: lw $a1, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c042c: lw $v0, 0x20($sp)
    v1 = a0 + a1;                                               // 0x006c0430: addu $v1, $a0, $a1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c0434: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6c0460;                           // 0x006c0438: beqz $v0, 0x6c0460
    v0 = 0x21;                                                  // 0x006c043c: addiu $v0, $zero, 0x21
    a0 = 0xd;                                                   // 0x006c0440: addiu $a0, $zero, 0xd
    a1 = 0x84;                                                  // 0x006c0444: addiu $a1, $zero, 0x84
    a2 = 0x7d;                                                  // 0x006c0448: addiu $a2, $zero, 0x7d
label_0x6c044c:
    a3 = 0;                                                     // 0x006c044c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0450: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c0454: move $t0, $zero
    goto label_0x6c0540;                                        // 0x006c0458: b 0x6c0540
    /* nop */                                                   // 0x006c045c: nop 
label_0x6c0460:
    if (a2 != v0) goto label_0x6c0480;                          // 0x006c0460: bne $a2, $v0, 0x6c0480
    v0 = a0 + a1;                                               // 0x006c0464: addu $v0, $a0, $a1
    v0 = *(int32_t*)(s3);                                       // 0x006c0468: lw $v0, 0($s3)
    v0 = v0 - a0;                                               // 0x006c046c: subu $v0, $v0, $a0
    v0 = s1 + v0;  // 64-bit                                    // 0x006c0470: daddu $v0, $s1, $v0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006c0474: sd $v0, 0x18($sp)
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006c0478: lw $a1, 0x18($sp)
    v0 = a0 + a1;                                               // 0x006c047c: addu $v0, $a0, $a1
label_0x6c0480:
    goto label_0x6c04c0;                                        // 0x006c0480: b 0x6c04c0
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006c0484: sw $v0, 0x20($sp)
label_0x6c0488:
    a0 = *(int32_t*)(sp);                                       // 0x006c0488: lw $a0, 0($sp)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x006c048c: lw $a3, 0x20($sp)
    a3 = a3 - a0;                                               // 0x006c0490: subu $a3, $a3, $a0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006c0494: ld $a2, 0x18($sp)
label_0x6c0498:
    a0 = 0;                                                     // 0x006c0498: move $a0, $zero
    /* call function at address in s6 */                        // 0x006c049c: jalr $s6
    a1 = sp;                                                    // 0x006c04a0: move $a1, $sp
    if (v0 == 0) goto label_0x6c051c;                           // 0x006c04a4: beqz $v0, 0x6c051c
    a0 = 0xd;                                                   // 0x006c04a8: addiu $a0, $zero, 0xd
    a1 = v0;                                                    // 0x006c04ac: move $a1, $v0
    func_006f91e8();  // 6f91e8                                 // 0x006c04b0: jal 0x6f91e8
    a0 = s0;                                                    // 0x006c04b4: move $a0, $s0
    if (v0 == 0) goto label_0x6c0540;                           // 0x006c04b8: beqz $v0, 0x6c0540
    a0 = *(int32_t*)(sp);                                       // 0x006c04bc: lw $a0, 0($sp)
label_0x6c04c0:
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c04c0: lw $v0, 0x20($sp)
    a3 = v0;                                                    // 0x006c04c4: move $a3, $v0
    v1 = ((unsigned)a0 < (unsigned)a3) ? 1 : 0;                 // 0x006c04c8: sltu $v1, $a0, $a3
    if (v1 == 0) goto label_0x6c0508;                           // 0x006c04cc: beqz $v1, 0x6c0508
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006c04d0: lw $v0, 0xc($sp)
    v0 = v0 & 1;                                                // 0x006c04d4: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6c04f4;                           // 0x006c04d8: bnez $v0, 0x6c04f4
    a1 = *(int64_t*)((sp) + 0x18);                              // 0x006c04dc: ld $a1, 0x18($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006c04e0: ld $v0, 0x18($sp)
    if (v0 <= 0) goto label_0x6c0508;                           // 0x006c04e4: blez $v0, 0x6c0508
    a3 = a3 - a0;                                               // 0x006c04e8: subu $a3, $a3, $a0
    goto label_0x6c0498;                                        // 0x006c04ec: b 0x6c0498
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006c04f0: ld $a2, 0x18($sp)
label_0x6c04f4:
    func_006bf038();  // 6bf038                                 // 0x006c04f4: jal 0x6bf038
    a0 = sp;                                                    // 0x006c04f8: move $a0, $sp
    if (v0 == 0) goto label_0x6c0488;                           // 0x006c04fc: beqz $v0, 0x6c0488
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c0500: sw $v0, 4($sp)
    a0 = *(int32_t*)(sp);                                       // 0x006c0504: lw $a0, 0($sp)
label_0x6c0508:
    if (s2 != 0) { *(uint32_t*)(s2) = s0; goto label_0x6c0510; }  // 0x006c0508: bnezl $s2, 0x6c0510
    /* (delay slot executed only when the branch above is taken) */  // 0x006c050c: sw $s0, 0($s2)
label_0x6c0510:
    *(uint32_t*)(s3) = a0;                                      // 0x006c0510: sw $a0, 0($s3)
    goto label_0x6c0580;                                        // 0x006c0514: b 0x6c0580
    v0 = s0;                                                    // 0x006c0518: move $v0, $s0
label_0x6c051c:
    a1 = 0x84;                                                  // 0x006c051c: addiu $a1, $zero, 0x84
    a2 = 0x70;                                                  // 0x006c0520: addiu $a2, $zero, 0x70
    a3 = 0;                                                     // 0x006c0524: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c0528: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c052c: move $t0, $zero
    a0 = *(int32_t*)(s3);                                       // 0x006c0530: lw $a0, 0($s3)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c0534: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006c0538: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006c053c: subu $a1, $a1, $a0
label_0x6c0540:
    if (s0 == 0) goto label_0x6c0580;                           // 0x006c0540: beqz $s0, 0x6c0580
    v0 = 0;                                                     // 0x006c0544: move $v0, $zero
    if (s2 == 0) goto label_0x6c055c;                           // 0x006c0548: beqz $s2, 0x6c055c
    /* nop */                                                   // 0x006c054c: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006c0550: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6c0580;                          // 0x006c0554: beq $v0, $s0, 0x6c0580
    v0 = 0;                                                     // 0x006c0558: move $v0, $zero
label_0x6c055c:
    if (s7 == 0) goto label_0x6c0574;                           // 0x006c055c: beqz $s7, 0x6c0574
    a0 = s0;                                                    // 0x006c0560: move $a0, $s0
    func_006f9360();  // 6f9360                                 // 0x006c0564: jal 0x6f9360
    a1 = s7;                                                    // 0x006c0568: move $a1, $s7
    goto label_0x6c0580;                                        // 0x006c056c: b 0x6c0580
    v0 = 0;                                                     // 0x006c0570: move $v0, $zero
label_0x6c0574:
    func_006f9388();  // 6f9388                                 // 0x006c0574: jal 0x6f9388
    a0 = s0;                                                    // 0x006c0578: move $a0, $s0
    v0 = 0;                                                     // 0x006c057c: move $v0, $zero
label_0x6c0580:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006c0580: ld $ra, 0xb0($sp)
    s7 = *(int64_t*)((sp) + 0xa0);                              // 0x006c0584: ld $s7, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006c0588: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006c058c: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006c0590: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006c0594: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006c0598: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006c059c: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c05a0: ld $s0, 0x30($sp)
    return;                                                     // 0x006c05a4: jr $ra
    sp = sp + 0xc0;                                             // 0x006c05a8: addiu $sp, $sp, 0xc0
}