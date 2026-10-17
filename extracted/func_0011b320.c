void func_0011b320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x0011b320: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x0011b324: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x0011b328: sd $s5, 0x90($sp)
    s1 = a0;                                                    // 0x0011b32c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0011b330: sd $s0, 0x40($sp)
    s5 = a1;                                                    // 0x0011b334: move $s5, $a1
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x0011b338: sd $s7, 0xb0($sp)
    s0 = a2;                                                    // 0x0011b33c: move $s0, $a2
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x0011b340: sd $s2, 0x60($sp)
    a0 = 0x11;                                                  // 0x0011b344: addiu $a0, $zero, 0x11
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x0011b348: sd $ra, 0xc0($sp)
    s7 = 0x25 << 16;                                            // 0x0011b34c: lui $s7, 0x25
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x0011b350: sd $s6, 0xa0($sp)
    s2 = 0x0024e1c0;  // s7 + -0x1e40                           // 0x0011b354: addiu $s2, $s7, -0x1e40
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0011b358: sd $s4, 0x80($sp)
    func_00118330();  // 118330                                 // 0x0011b35c: jal 0x118330
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x0011b360: sd $s3, 0x70($sp)
    v1 = 0x1f << 16;                                            // 0x0011b364: lui $v1, 0x1f
    v0 = g_001f03dc;  // Global at 0x001f03dc                   // 0x0011b368: lw $v0, 0x3dc($v1)
    if (v0 != 0) { v0 = *(uint8_t*)(s1); goto label_0x11b380; } // 0x0011b36c: bnezl $v0, 0x11b380
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b370: lbu $v0, 0($s1)
    func_00118460();  // 118460                                 // 0x0011b374: jal 0x118460
    /* nop */                                                   // 0x0011b378: nop 
    v0 = *(uint8_t*)(s1);                                       // 0x0011b37c: lbu $v0, 0($s1)
label_0x11b380:
    a1 = 0;                                                     // 0x0011b380: move $a1, $zero
    v1 = v0 << 0x18;                                            // 0x0011b384: sll $v1, $v0, 0x18
    if (v1 == 0) goto label_0x11b3d4;                           // 0x0011b388: beqz $v1, 0x11b3d4
    g_0024e1d4 = v0;  // Global at 0x0024e1d4                   // 0x0011b38c: sb $v0, 0x14($s2)
    a2 = ((unsigned)s0 < (unsigned)0x400) ? 1 : 0;              // 0x0011b390: sltiu $a2, $s0, 0x400
    s3 = sp + 0x30;                                             // 0x0011b394: addiu $s3, $sp, 0x30
    s6 = 0x25 << 16;                                            // 0x0011b398: lui $s6, 0x25
    s4 = 0x25 << 16;                                            // 0x0011b39c: lui $s4, 0x25
    a1 = a1 + 1;                                                // 0x0011b3a0: addiu $a1, $a1, 1
    /* nop */                                                   // 0x0011b3a4: nop 
label_0x11b3a8:
    v0 = (a1 < 0x400) ? 1 : 0;                                  // 0x0011b3a8: slti $v0, $a1, 0x400
    if (v0 == 0) goto label_0x11b3e4;                           // 0x0011b3ac: beqz $v0, 0x11b3e4
    v0 = s1 + a1;                                               // 0x0011b3b0: addu $v0, $s1, $a1
    a0 = s2 + a1;                                               // 0x0011b3b4: addu $a0, $s2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0011b3b8: lbu $v1, 0($v0)
    *(uint8_t*)((a0) + 0x14) = v1;                              // 0x0011b3bc: sb $v1, 0x14($a0)
    v1 = v1 << 0x18;                                            // 0x0011b3c0: sll $v1, $v1, 0x18
    if (v1 != 0) { a1 = a1 + 1; goto label_0x11b3a8; }          // 0x0011b3c4: bnezl $v1, 0x11b3a8
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b3c8: addiu $a1, $a1, 1
    goto label_0x11b3e8;                                        // 0x0011b3cc: b 0x11b3e8
    v0 = 0x400;                                                 // 0x0011b3d0: addiu $v0, $zero, 0x400
label_0x11b3d4:
    a2 = ((unsigned)s0 < (unsigned)0x400) ? 1 : 0;              // 0x0011b3d4: sltiu $a2, $s0, 0x400
    s3 = sp + 0x30;                                             // 0x0011b3d8: addiu $s3, $sp, 0x30
    s6 = 0x25 << 16;                                            // 0x0011b3dc: lui $s6, 0x25
    s4 = 0x25 << 16;                                            // 0x0011b3e0: lui $s4, 0x25
label_0x11b3e4:
    v0 = 0x400;                                                 // 0x0011b3e4: addiu $v0, $zero, 0x400
label_0x11b3e8:
    if (a1 == v0) { *(uint8_t*)((s2) + 0x413) = 0; goto label_0x11b3f0; }  // 0x0011b3e8: beql $a1, $v0, 0x11b3f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0011b3ec: sb $zero, 0x413($s2)
label_0x11b3f0:
    v0 = 0x3ff;                                                 // 0x0011b3f0: addiu $v0, $zero, 0x3ff
    a0 = s5;                                                    // 0x0011b3f4: move $a0, $s5
    if (a2 == 0) s0 = v0;                                       // 0x0011b3f8: movz $s0, $v0, $a2
    *(uint32_t*)((s2) + 0x10) = s5;                             // 0x0011b3fc: sw $s5, 0x10($s2)
    a1 = s0;                                                    // 0x0011b400: move $a1, $s0
    func_00116c90();  // 116c90                                 // 0x0011b404: jal 0x116c90
    *(uint32_t*)((s2) + 0xc) = s0;                              // 0x0011b408: sw $s0, 0xc($s2)
    s0 = s4 + -0x1200;                                          // 0x0011b40c: addiu $s0, $s4, -0x1200
    v0 = 1;                                                     // 0x0011b410: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0011b414: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x0011b418: sw $v0, 0x14($sp)
    a0 = sp + 0x10;                                             // 0x0011b41c: addiu $a0, $sp, 0x10
    func_001142e0();  // 1142e0                                 // 0x0011b420: jal 0x1142e0
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0011b424: sw $zero, 0x24($sp)
    s1 = v0;                                                    // 0x0011b428: move $s1, $v0
    *(uint32_t*)((s2) + 4) = s3;                                // 0x0011b42c: sw $s3, 4($s2)
    v0 = 4;                                                     // 0x0011b430: addiu $v0, $zero, 4
    *(uint32_t*)(s2) = s1;                                      // 0x0011b434: sw $s1, 0($s2)
    *(uint32_t*)((s2) + 8) = v0;                                // 0x0011b438: sw $v0, 8($s2)
    a0 = s6 + -0x740;                                           // 0x0011b43c: addiu $a0, $s6, -0x740
    a3 = s7 + -0x1e40;                                          // 0x0011b440: addiu $a3, $s7, -0x1e40
    a1 = 0x19;                                                  // 0x0011b444: addiu $a1, $zero, 0x19
    *(uint32_t*)(sp) = 0;                                       // 0x0011b448: sw $zero, 0($sp)
    a2 = 0;                                                     // 0x0011b44c: move $a2, $zero
    t0 = 0x80c;                                                 // 0x0011b450: addiu $t0, $zero, 0x80c
    t1 = s0;                                                    // 0x0011b454: move $t1, $s0
    t2 = 4;                                                     // 0x0011b458: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011b45c: jal 0x1176a8
    t3 = 0;                                                     // 0x0011b460: move $t3, $zero
    if (v0 >= 0) goto label_0x11b484;                           // 0x0011b464: bgez $v0, 0x11b484
    v0 = 0x2000 << 16;                                          // 0x0011b468: lui $v0, 0x2000
    func_001142f0();  // 1142f0                                 // 0x0011b46c: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b470: move $a0, $s1
    func_00118360();  // 118360                                 // 0x0011b474: jal 0x118360
    /* nop */                                                   // 0x0011b478: nop 
    goto label_0x11b4bc;                                        // 0x0011b47c: b 0x11b4bc
    v0 = -0xb;                                                  // 0x0011b480: addiu $v0, $zero, -0xb
label_0x11b484:
    v0 = s0 | v0;                                               // 0x0011b484: or $v0, $s0, $v0
    func_00118360();  // 118360                                 // 0x0011b488: jal 0x118360
    s0 = *(int32_t*)(v0);                                       // 0x0011b48c: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x11b4a8;                           // 0x0011b490: bnez $s0, 0x11b4a8
    /* nop */                                                   // 0x0011b494: nop 
    func_001142f0();  // 1142f0                                 // 0x0011b498: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b49c: move $a0, $s1
    goto label_0x11b4bc;                                        // 0x0011b4a0: b 0x11b4bc
    v0 = -0xb;                                                  // 0x0011b4a4: addiu $v0, $zero, -0xb
label_0x11b4a8:
    func_00114320();  // 114320                                 // 0x0011b4a8: jal 0x114320
    a0 = s1;                                                    // 0x0011b4ac: move $a0, $s1
    func_001142f0();  // 1142f0                                 // 0x0011b4b0: jal 0x1142f0
    a0 = s1;                                                    // 0x0011b4b4: move $a0, $s1
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x0011b4b8: lw $v0, 0x30($sp)
label_0x11b4bc:
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x0011b4bc: ld $ra, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x0011b4c0: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x0011b4c4: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x0011b4c8: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0011b4cc: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x0011b4d0: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x0011b4d4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x0011b4d8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0011b4dc: ld $s0, 0x40($sp)
    return;                                                     // 0x0011b4e0: jr $ra
    sp = sp + 0xd0;                                             // 0x0011b4e4: addiu $sp, $sp, 0xd0
}