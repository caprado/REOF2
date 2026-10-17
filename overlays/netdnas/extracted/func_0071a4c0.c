void func_0071a4c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071a4c0: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071a4c4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0071a4c8: sd $s1, 0x48($sp)
    s1 = t1;                                                    // 0x0071a4cc: move $s1, $t1
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0071a4d0: sd $s2, 0x50($sp)
    s2 = a0;                                                    // 0x0071a4d4: move $s2, $a0
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0071a4d8: sd $s3, 0x58($sp)
    s3 = a2;                                                    // 0x0071a4dc: move $s3, $a2
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0071a4e0: sd $s4, 0x60($sp)
    s4 = a3;                                                    // 0x0071a4e4: move $s4, $a3
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x0071a4e8: sd $s5, 0x68($sp)
    s5 = t0;                                                    // 0x0071a4ec: move $s5, $t0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0071a4f0: sd $s6, 0x70($sp)
    s6 = 0x75 << 16;                                            // 0x0071a4f4: lui $s6, 0x75
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x0071a4f8: sd $s7, 0x78($sp)
    s7 = a1;                                                    // 0x0071a4fc: move $s7, $a1
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x0071a500: sd $fp, 0x80($sp)
    fp = t2;                                                    // 0x0071a504: move $fp, $t2
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0071a508: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071a50c: sd $ra, 0x88($sp)
    a2 = 0x0074fe58;  // v0 + -0x1a8                            // 0x0071a510: addiu $a2, $v0, -0x1a8
    /* ldl $v1, 7($a2) */                                       // 0x0071a514: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x0071a518: ldr $v1, 0($a2)
    /* sdl $v1, 7($sp) */                                       // 0x0071a51c: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x0071a520: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x0071a524: sw $zero, 0x30($sp)
    goto label_0x71a588;                                        // 0x0071a528: b 0x71a588
    *(uint32_t*)((sp) + 0x34) = 0;                              // 0x0071a52c: sw $zero, 0x34($sp)
label_0x71a530:
    *(uint32_t*)((sp) + 0x10) = s3;                             // 0x0071a530: sw $s3, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = s4;                             // 0x0071a534: sw $s4, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = s5;                             // 0x0071a538: sw $s5, 0x1c($sp)
    func_0071a480();  // 71a480                                 // 0x0071a53c: jal 0x71a480
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x0071a540: sw $zero, 0x14($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x0071a544: lw $a0, 0x34($sp)
    v1 = 0x70 << 16;                                            // 0x0071a548: lui $v1, 0x70
    a2 = sp + 0x10;                                             // 0x0071a54c: addiu $a2, $sp, 0x10
    a1 = 0x00703ea8;  // v1 + 0x3ea8                            // 0x0071a550: addiu $a1, $v1, 0x3ea8
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x0071a554: sw $v0, 0x20($sp)
    func_00704b28();  // 704b28                                 // 0x0071a558: jal 0x704b28
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0071a55c: sw $zero, 0x24($sp)
    s0 = v0;                                                    // 0x0071a560: move $s0, $v0
    a2 = s7;                                                    // 0x0071a564: move $a2, $s7
    if (s0 != 0) goto label_0x71a5cc;                           // 0x0071a568: bnez $s0, 0x71a5cc
    a3 = 0;                                                     // 0x0071a56c: move $a3, $zero
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x0071a570: lw $a0, 0x34($sp)
    func_00711580();  // 711580                                 // 0x0071a574: jal 0x711580
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x0071a578: lw $a1, 0x30($sp)
    goto label_0x71a5cc;                                        // 0x0071a57c: b 0x71a5cc
    s0 = v0;                                                    // 0x0071a580: move $s0, $v0
    /* nop */                                                   // 0x0071a584: nop 
label_0x71a588:
    func_00712550();  // 712550                                 // 0x0071a588: jal 0x712550
    a0 = sp + 0x30;                                             // 0x0071a58c: addiu $a0, $sp, 0x30
    a1 = s1;                                                    // 0x0071a590: move $a1, $s1
    s0 = v0;                                                    // 0x0071a594: move $s0, $v0
    if (s0 != 0) goto label_0x71a5cc;                           // 0x0071a598: bnez $s0, 0x71a5cc
    a2 = s2;                                                    // 0x0071a59c: move $a2, $s2
    func_00712640();  // 712640                                 // 0x0071a5a0: jal 0x712640
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x0071a5a4: lw $a0, 0x30($sp)
    s0 = v0;                                                    // 0x0071a5a8: move $s0, $v0
    if (s0 != 0) goto label_0x71a5cc;                           // 0x0071a5ac: bnez $s0, 0x71a5cc
    a0 = sp + 0x34;                                             // 0x0071a5b0: addiu $a0, $sp, 0x34
    func_007049f8();  // 7049f8                                 // 0x0071a5b4: jal 0x7049f8
    /* nop */                                                   // 0x0071a5b8: nop 
    a0 = s6 + -0x52e8;                                          // 0x0071a5bc: addiu $a0, $s6, -0x52e8
    s0 = v0;                                                    // 0x0071a5c0: move $s0, $v0
    if (s0 == 0) goto label_0x71a530;                           // 0x0071a5c4: beqz $s0, 0x71a530
    a1 = sp;                                                    // 0x0071a5c8: move $a1, $sp
label_0x71a5cc:
    func_007125d8();  // 7125d8                                 // 0x0071a5cc: jal 0x7125d8
    a0 = sp + 0x30;                                             // 0x0071a5d0: addiu $a0, $sp, 0x30
    v0 = s0;                                                    // 0x0071a5d4: move $v0, $s0
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x0071a5d8: lw $v1, 0x34($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071a5dc: ld $s0, 0x40($sp)
    *(uint32_t*)(fp) = v1;                                      // 0x0071a5e0: sw $v1, 0($fp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071a5e4: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071a5e8: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071a5ec: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071a5f0: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x0071a5f4: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0071a5f8: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x0071a5fc: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x0071a600: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071a604: ld $ra, 0x88($sp)
    return;                                                     // 0x0071a608: jr $ra
    sp = sp + 0x90;                                             // 0x0071a60c: addiu $sp, $sp, 0x90
}