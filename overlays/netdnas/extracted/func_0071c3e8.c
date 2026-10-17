void func_0071c3e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0071c3e8: addiu $sp, $sp, -0x70
    v0 = 0x75 << 16;                                            // 0x0071c3ec: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0071c3f0: sd $s1, 0x38($sp)
    s1 = t1;                                                    // 0x0071c3f4: move $s1, $t1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0071c3f8: sd $s2, 0x40($sp)
    s2 = 0x70 << 16;                                            // 0x0071c3fc: lui $s2, 0x70
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0071c400: sd $s3, 0x48($sp)
    s3 = t0;                                                    // 0x0071c404: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0071c408: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x0071c40c: move $s4, $a0
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0071c410: sd $s5, 0x58($sp)
    s5 = 0x71 << 16;                                            // 0x0071c414: lui $s5, 0x71
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0071c418: sd $s6, 0x60($sp)
    s6 = t2;                                                    // 0x0071c41c: move $s6, $t2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0071c420: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0071c424: sd $ra, 0x68($sp)
    t1 = 0x0074ff68;  // v0 + -0x98                             // 0x0071c428: addiu $t1, $v0, -0x98
    /* ldl $v1, 7($t1) */                                       // 0x0071c42c: ldl $v1, 7($t1)
    /* ldr $v1, 0($t1) */                                       // 0x0071c430: ldr $v1, 0($t1)
    /* sdl $v1, 7($sp) */                                       // 0x0071c434: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x0071c438: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x0071c43c: sw $zero, 0x28($sp)
    goto label_0x71c4f0;                                        // 0x0071c440: b 0x71c4f0
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x0071c444: sw $zero, 0x2c($sp)
label_0x71c448:
    a1 = s5 + 0x2f48;                                           // 0x0071c448: addiu $a1, $s5, 0x2f48
    func_00712640();  // 712640                                 // 0x0071c44c: jal 0x712640
    a2 = sp + 0x10;                                             // 0x0071c450: addiu $a2, $sp, 0x10
    s0 = v0;                                                    // 0x0071c454: move $s0, $v0
    if (s0 != 0) goto label_0x71c554;                           // 0x0071c458: bnez $s0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c45c: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0071c460: lw $a0, 0x28($sp)
    a2 = sp;                                                    // 0x0071c464: move $a2, $sp
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x0071c468: lw $a1, 0x2c($sp)
    func_007117a8();  // 7117a8                                 // 0x0071c46c: jal 0x7117a8
    a3 = 0;                                                     // 0x0071c470: move $a3, $zero
    s0 = v0;                                                    // 0x0071c474: move $s0, $v0
    if (s0 != 0) goto label_0x71c554;                           // 0x0071c478: bnez $s0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c47c: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0071c480: lw $a0, 0x28($sp)
    t0 = s4;                                                    // 0x0071c484: move $t0, $s4
    a1 = s3;                                                    // 0x0071c488: move $a1, $s3
    a2 = sp + 0x20;                                             // 0x0071c48c: addiu $a2, $sp, 0x20
    a3 = s1;                                                    // 0x0071c490: move $a3, $s1
    t1 = 0x80;                                                  // 0x0071c494: addiu $t1, $zero, 0x80
    t2 = 0;                                                     // 0x0071c498: move $t2, $zero
    func_00711838();  // 711838                                 // 0x0071c49c: jal 0x711838
    t3 = 0;                                                     // 0x0071c4a0: move $t3, $zero
    s0 = v0;                                                    // 0x0071c4a4: move $s0, $v0
    if (s0 != 0) goto label_0x71c554;                           // 0x0071c4a8: bnez $s0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c4ac: addiu $a0, $sp, 0x28
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x0071c4b0: lw $a1, 0x20($sp)
    a2 = sp + 0x24;                                             // 0x0071c4b4: addiu $a2, $sp, 0x24
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0071c4b8: lw $a0, 0x28($sp)
    t0 = 0;                                                     // 0x0071c4bc: move $t0, $zero
    a3 = s1 - a1;                                               // 0x0071c4c0: subu $a3, $s1, $a1
    a1 = s3 + a1;                                               // 0x0071c4c4: addu $a1, $s3, $a1
    func_00711918();  // 711918                                 // 0x0071c4c8: jal 0x711918
    t1 = 0;                                                     // 0x0071c4cc: move $t1, $zero
    s0 = v0;                                                    // 0x0071c4d0: move $s0, $v0
    if (s0 != 0) goto label_0x71c554;                           // 0x0071c4d4: bnez $s0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c4d8: addiu $a0, $sp, 0x28
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0071c4dc: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x0071c4e0: lw $v1, 0x24($sp)
    v0 = v0 + v1;                                               // 0x0071c4e4: addu $v0, $v0, $v1
    goto label_0x71c554;                                        // 0x0071c4e8: b 0x71c554
    *(uint32_t*)(s6) = v0;                                      // 0x0071c4ec: sw $v0, 0($s6)
label_0x71c4f0:
    v0 = 0x80;                                                  // 0x0071c4f0: addiu $v0, $zero, 0x80
    if (a1 != v0) goto label_0x71c550;                          // 0x0071c4f4: bne $a1, $v0, 0x71c550
    s0 = -1;                                                    // 0x0071c4f8: addiu $s0, $zero, -1
    v0 = ((unsigned)s1 < (unsigned)0x80) ? 1 : 0;               // 0x0071c4fc: sltiu $v0, $s1, 0x80
    if (v0 != 0) goto label_0x71c554;                           // 0x0071c500: bnez $v0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c504: addiu $a0, $sp, 0x28
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x0071c508: sw $a3, 0x14($sp)
    func_007049f8();  // 7049f8                                 // 0x0071c50c: jal 0x7049f8
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x0071c510: sw $a2, 0x10($sp)
    s0 = v0;                                                    // 0x0071c514: move $s0, $v0
    if (s0 != 0) goto label_0x71c554;                           // 0x0071c518: bnez $s0, 0x71c554
    a0 = sp + 0x28;                                             // 0x0071c51c: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x0071c520: lw $a0, 0x28($sp)
    a1 = 0x00704590;  // s2 + 0x4590                            // 0x0071c524: addiu $a1, $s2, 0x4590
    func_00704b28();  // 704b28                                 // 0x0071c528: jal 0x704b28
    a2 = 0;                                                     // 0x0071c52c: move $a2, $zero
    s0 = v0;                                                    // 0x0071c530: move $s0, $v0
    if (s0 != 0) { a0 = sp + 0x28; goto label_0x71c554; }       // 0x0071c534: bnezl $s0, 0x71c554
    /* (delay slot executed only when the branch above is taken) */  // 0x0071c538: addiu $a0, $sp, 0x28
    func_00712550();  // 712550                                 // 0x0071c53c: jal 0x712550
    a0 = sp + 0x2c;                                             // 0x0071c540: addiu $a0, $sp, 0x2c
    s0 = v0;                                                    // 0x0071c544: move $s0, $v0
    if (s0 == 0) goto label_0x71c448;                           // 0x0071c548: beqz $s0, 0x71c448
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x0071c54c: lw $a0, 0x2c($sp)
label_0x71c550:
    a0 = sp + 0x28;                                             // 0x0071c550: addiu $a0, $sp, 0x28
label_0x71c554:
    v0 = -1;                                                    // 0x0071c554: addiu $v0, $zero, -1
    func_00704ad8();  // 704ad8                                 // 0x0071c558: jal 0x704ad8
    if (s0 != 0) s0 = v0;                                       // 0x0071c55c: movn $s0, $v0, $s0
    func_007125d8();  // 7125d8                                 // 0x0071c560: jal 0x7125d8
    a0 = sp + 0x2c;                                             // 0x0071c564: addiu $a0, $sp, 0x2c
    v0 = s0;                                                    // 0x0071c568: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0071c56c: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0071c570: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0071c574: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0071c578: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0071c57c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0071c580: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0071c584: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071c588: ld $ra, 0x68($sp)
    return;                                                     // 0x0071c58c: jr $ra
    sp = sp + 0x70;                                             // 0x0071c590: addiu $sp, $sp, 0x70
}