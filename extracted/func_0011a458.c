void func_0011a458() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x0011a458: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x0011a45c: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x0011a460: sd $s7, 0xb0($sp)
    s2 = a0;                                                    // 0x0011a464: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0011a468: sd $s0, 0x40($sp)
    s7 = a2;                                                    // 0x0011a46c: move $s7, $a2
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x0011a470: sd $fp, 0xc0($sp)
    s0 = a1;                                                    // 0x0011a474: move $s0, $a1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x0011a478: sd $s3, 0x70($sp)
    a0 = 0xd;                                                   // 0x0011a47c: addiu $a0, $zero, 0xd
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x0011a480: sd $ra, 0xd0($sp)
    fp = 0x25 << 16;                                            // 0x0011a484: lui $fp, 0x25
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x0011a488: sd $s6, 0xa0($sp)
    s3 = 0x0024e1c0;  // fp + -0x1e40                           // 0x0011a48c: addiu $s3, $fp, -0x1e40
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x0011a490: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0011a494: sd $s4, 0x80($sp)
    func_00118330();  // 118330                                 // 0x0011a498: jal 0x118330
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0011a49c: sd $s1, 0x50($sp)
    v1 = 0x1f << 16;                                            // 0x0011a4a0: lui $v1, 0x1f
    v0 = g_001f03dc;  // Global at 0x001f03dc                   // 0x0011a4a4: lw $v0, 0x3dc($v1)
    if (v0 != 0) { v0 = *(uint8_t*)(s2); goto label_0x11a4bc; } // 0x0011a4a8: bnezl $v0, 0x11a4bc
    /* (delay slot executed only when the branch above is taken) */  // 0x0011a4ac: lbu $v0, 0($s2)
    func_00118460();  // 118460                                 // 0x0011a4b0: jal 0x118460
    /* nop */                                                   // 0x0011a4b4: nop 
    v0 = *(uint8_t*)(s2);                                       // 0x0011a4b8: lbu $v0, 0($s2)
label_0x11a4bc:
    s1 = 0;                                                     // 0x0011a4bc: move $s1, $zero
    v1 = v0;                                                    // 0x0011a4c0: move $v1, $v0
    if (v1 == 0) goto label_0x11a500;                           // 0x0011a4c4: beqz $v1, 0x11a500
    g_0024e210 = v0;  // Global at 0x0024e210                   // 0x0011a4c8: sb $v0, 0x50($s3)
    s4 = sp + 0x30;                                             // 0x0011a4cc: addiu $s4, $sp, 0x30
    s6 = 0x25 << 16;                                            // 0x0011a4d0: lui $s6, 0x25
    s5 = 0x25 << 16;                                            // 0x0011a4d4: lui $s5, 0x25
label_0x11a4d8:
    s1 = s1 + 1;                                                // 0x0011a4d8: addiu $s1, $s1, 1
    v0 = (s1 < 0x400) ? 1 : 0;                                  // 0x0011a4dc: slti $v0, $s1, 0x400
    if (v0 == 0) goto label_0x11a50c;                           // 0x0011a4e0: beqz $v0, 0x11a50c
    v0 = s2 + s1;                                               // 0x0011a4e4: addu $v0, $s2, $s1
    a0 = s3 + s1;                                               // 0x0011a4e8: addu $a0, $s3, $s1
    v1 = *(uint8_t*)(v0);                                       // 0x0011a4ec: lbu $v1, 0($v0)
    if (v1 != 0) goto label_0x11a4d8;                           // 0x0011a4f0: bnez $v1, 0x11a4d8
    *(uint8_t*)((a0) + 0x50) = v1;                              // 0x0011a4f4: sb $v1, 0x50($a0)
    goto label_0x11a510;                                        // 0x0011a4f8: b 0x11a510
    v0 = 0x400;                                                 // 0x0011a4fc: addiu $v0, $zero, 0x400
label_0x11a500:
    s4 = sp + 0x30;                                             // 0x0011a500: addiu $s4, $sp, 0x30
    s6 = 0x25 << 16;                                            // 0x0011a504: lui $s6, 0x25
    s5 = 0x25 << 16;                                            // 0x0011a508: lui $s5, 0x25
label_0x11a50c:
    v0 = 0x400;                                                 // 0x0011a50c: addiu $v0, $zero, 0x400
label_0x11a510:
    if (s1 != v0) goto label_0x11a520;                          // 0x0011a510: bne $s1, $v0, 0x11a520
    /* nop */                                                   // 0x0011a514: nop 
    *(uint8_t*)((s3) + 0x44f) = 0;                              // 0x0011a518: sb $zero, 0x44f($s3)
    s1 = 0x3ff;                                                 // 0x0011a51c: addiu $s1, $zero, 0x3ff
label_0x11a520:
    /* ldl $v1, 7($s0) */                                       // 0x0011a520: ldl $v1, 7($s0)
    /* ldr $v1, 0($s0) */                                       // 0x0011a524: ldr $v1, 0($s0)
    /* ldl $a0, 0xf($s0) */                                     // 0x0011a528: ldl $a0, 0xf($s0)
    /* ldr $a0, 8($s0) */                                       // 0x0011a52c: ldr $a0, 8($s0)
    /* ldl $a1, 0x17($s0) */                                    // 0x0011a530: ldl $a1, 0x17($s0)
    /* ldr $a1, 0x10($s0) */                                    // 0x0011a534: ldr $a1, 0x10($s0)
    /* ldl $a2, 0x1f($s0) */                                    // 0x0011a538: ldl $a2, 0x1f($s0)
    /* ldr $a2, 0x18($s0) */                                    // 0x0011a53c: ldr $a2, 0x18($s0)
    /* sdl $v1, 0x17($s3) */                                    // 0x0011a540: sdl $v1, 0x17($s3)
    /* sdr $v1, 0x10($s3) */                                    // 0x0011a544: sdr $v1, 0x10($s3)
    /* sdl $a0, 0x1f($s3) */                                    // 0x0011a548: sdl $a0, 0x1f($s3)
    /* sdr $a0, 0x18($s3) */                                    // 0x0011a54c: sdr $a0, 0x18($s3)
    /* sdl $a1, 0x27($s3) */                                    // 0x0011a550: sdl $a1, 0x27($s3)
    /* sdr $a1, 0x20($s3) */                                    // 0x0011a554: sdr $a1, 0x20($s3)
    /* sdl $a2, 0x2f($s3) */                                    // 0x0011a558: sdl $a2, 0x2f($s3)
    /* sdr $a2, 0x28($s3) */                                    // 0x0011a55c: sdr $a2, 0x28($s3)
    /* ldl $v1, 0x27($s0) */                                    // 0x0011a560: ldl $v1, 0x27($s0)
    /* ldr $v1, 0x20($s0) */                                    // 0x0011a564: ldr $v1, 0x20($s0)
    /* ldl $a0, 0x2f($s0) */                                    // 0x0011a568: ldl $a0, 0x2f($s0)
    /* ldr $a0, 0x28($s0) */                                    // 0x0011a56c: ldr $a0, 0x28($s0)
    /* ldl $a1, 0x37($s0) */                                    // 0x0011a570: ldl $a1, 0x37($s0)
    /* ldr $a1, 0x30($s0) */                                    // 0x0011a574: ldr $a1, 0x30($s0)
    /* ldl $a2, 0x3f($s0) */                                    // 0x0011a578: ldl $a2, 0x3f($s0)
    /* ldr $a2, 0x38($s0) */                                    // 0x0011a57c: ldr $a2, 0x38($s0)
    /* sdl $v1, 0x37($s3) */                                    // 0x0011a580: sdl $v1, 0x37($s3)
    /* sdr $v1, 0x30($s3) */                                    // 0x0011a584: sdr $v1, 0x30($s3)
    /* sdl $a0, 0x3f($s3) */                                    // 0x0011a588: sdl $a0, 0x3f($s3)
    /* sdr $a0, 0x38($s3) */                                    // 0x0011a58c: sdr $a0, 0x38($s3)
    /* sdl $a1, 0x47($s3) */                                    // 0x0011a590: sdl $a1, 0x47($s3)
    /* sdr $a1, 0x40($s3) */                                    // 0x0011a594: sdr $a1, 0x40($s3)
    /* sdl $a2, 0x4f($s3) */                                    // 0x0011a598: sdl $a2, 0x4f($s3)
    /* sdr $a2, 0x48($s3) */                                    // 0x0011a59c: sdr $a2, 0x48($s3)
    v0 = 1;                                                     // 0x0011a5a0: addiu $v0, $zero, 1
    *(uint32_t*)((s3) + 0xc) = s7;                              // 0x0011a5a4: sw $s7, 0xc($s3)
    a0 = sp + 0x10;                                             // 0x0011a5a8: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0011a5ac: sw $v0, 0x14($sp)
    s0 = fp + -0x1e40;                                          // 0x0011a5b0: addiu $s0, $fp, -0x1e40
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0011a5b4: sw $zero, 0x18($sp)
    s5 = s5 + -0x1200;                                          // 0x0011a5b8: addiu $s5, $s5, -0x1200
    func_001142e0();  // 1142e0                                 // 0x0011a5bc: jal 0x1142e0
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0011a5c0: sw $zero, 0x24($sp)
    s2 = v0;                                                    // 0x0011a5c4: move $s2, $v0
    a0 = s0;                                                    // 0x0011a5c8: move $a0, $s0
    v0 = 4;                                                     // 0x0011a5cc: addiu $v0, $zero, 4
    *(uint32_t*)((s3) + 4) = s4;                                // 0x0011a5d0: sw $s4, 4($s3)
    *(uint32_t*)((s3) + 8) = v0;                                // 0x0011a5d4: sw $v0, 8($s3)
    a1 = 0x450;                                                 // 0x0011a5d8: addiu $a1, $zero, 0x450
    func_00116c90();  // 116c90                                 // 0x0011a5dc: jal 0x116c90
    *(uint32_t*)(s3) = s2;                                      // 0x0011a5e0: sw $s2, 0($s3)
    a0 = s6 + -0x740;                                           // 0x0011a5e4: addiu $a0, $s6, -0x740
    a3 = s0;                                                    // 0x0011a5e8: move $a3, $s0
    t0 = s1 + 0x51;                                             // 0x0011a5ec: addiu $t0, $s1, 0x51
    *(uint32_t*)(sp) = 0;                                       // 0x0011a5f0: sw $zero, 0($sp)
    a1 = 0xd;                                                   // 0x0011a5f4: addiu $a1, $zero, 0xd
    a2 = 0;                                                     // 0x0011a5f8: move $a2, $zero
    t1 = s5;                                                    // 0x0011a5fc: move $t1, $s5
    t2 = 4;                                                     // 0x0011a600: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011a604: jal 0x1176a8
    t3 = 0;                                                     // 0x0011a608: move $t3, $zero
    if (v0 >= 0) goto label_0x11a62c;                           // 0x0011a60c: bgez $v0, 0x11a62c
    v0 = 0x2000 << 16;                                          // 0x0011a610: lui $v0, 0x2000
    func_001142f0();  // 1142f0                                 // 0x0011a614: jal 0x1142f0
    a0 = s2;                                                    // 0x0011a618: move $a0, $s2
    func_00118360();  // 118360                                 // 0x0011a61c: jal 0x118360
    /* nop */                                                   // 0x0011a620: nop 
    goto label_0x11a664;                                        // 0x0011a624: b 0x11a664
    v0 = -0xb;                                                  // 0x0011a628: addiu $v0, $zero, -0xb
label_0x11a62c:
    v0 = s5 | v0;                                               // 0x0011a62c: or $v0, $s5, $v0
    func_00118360();  // 118360                                 // 0x0011a630: jal 0x118360
    s0 = *(int32_t*)(v0);                                       // 0x0011a634: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x11a650;                           // 0x0011a638: bnez $s0, 0x11a650
    /* nop */                                                   // 0x0011a63c: nop 
    func_001142f0();  // 1142f0                                 // 0x0011a640: jal 0x1142f0
    a0 = s2;                                                    // 0x0011a644: move $a0, $s2
    goto label_0x11a664;                                        // 0x0011a648: b 0x11a664
    v0 = -0xb;                                                  // 0x0011a64c: addiu $v0, $zero, -0xb
label_0x11a650:
    func_00114320();  // 114320                                 // 0x0011a650: jal 0x114320
    a0 = s2;                                                    // 0x0011a654: move $a0, $s2
    func_001142f0();  // 1142f0                                 // 0x0011a658: jal 0x1142f0
    a0 = s2;                                                    // 0x0011a65c: move $a0, $s2
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x0011a660: lw $v0, 0x30($sp)
label_0x11a664:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x0011a664: ld $ra, 0xd0($sp)
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x0011a668: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x0011a66c: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x0011a670: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x0011a674: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0011a678: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x0011a67c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x0011a680: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0011a684: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0011a688: ld $s0, 0x40($sp)
    return;                                                     // 0x0011a68c: jr $ra
    sp = sp + 0xe0;                                             // 0x0011a690: addiu $sp, $sp, 0xe0
}