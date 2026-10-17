void func_006af498() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006af498: addiu $sp, $sp, -0x20
    a0 = 1;                                                     // 0x006af49c: addiu $a0, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006af4a0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006af4a4: sd $ra, 0x10($sp)
    func_006b9720();  // 6b9720                                 // 0x006af4a8: jal 0x6b9720
    a1 = 0x210;                                                 // 0x006af4ac: addiu $a1, $zero, 0x210
    s0 = v0;                                                    // 0x006af4b0: move $s0, $v0
    if (s0 == 0) goto label_0x6af574;                           // 0x006af4b4: beqz $s0, 0x6af574
    v0 = 0;                                                     // 0x006af4b8: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006af4bc: lui $v0, 0xffff
    a1 = -1;                                                    // 0x006af4c0: addiu $a1, $zero, -1
    a2 = 1;                                                     // 0x006af4c4: addiu $a2, $zero, 1
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006af4c8: ori $v0, $v0, 0xffff
    v1 = 0x400;                                                 // 0x006af4cc: addiu $v1, $zero, 0x400
    a0 = 0xf;                                                   // 0x006af4d0: addiu $a0, $zero, 0xf
    *(uint32_t*)((s0) + 0xd8) = a0;                             // 0x006af4d4: sw $a0, 0xd8($s0)
    t0 = 0x70 << 16;                                            // 0x006af4d8: lui $t0, 0x70
    *(uint32_t*)((s0) + 0x8c) = v0;                             // 0x006af4dc: sw $v0, 0x8c($s0)
    a3 = 0x00703e28;  // t0 + 0x3e28                            // 0x006af4e0: addiu $a3, $t0, 0x3e28
    *(uint32_t*)((s0) + 0x84) = v1;                             // 0x006af4e4: sw $v1, 0x84($s0)
    a0 = s0;                                                    // 0x006af4e8: move $a0, $s0
    *(uint32_t*)((s0) + 4) = a2;                                // 0x006af4ec: sw $a2, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006af4f0: sw $zero, 8($s0)
    *(uint32_t*)((s0) + 0x40) = a1;                             // 0x006af4f4: sw $a1, 0x40($s0)
    *(uint32_t*)((s0) + 0xc) = a1;                              // 0x006af4f8: sw $a1, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x006af4fc: sw $a1, 0x10($s0)
    *(uint32_t*)((s0) + 0x13c) = a1;                            // 0x006af500: sw $a1, 0x13c($s0)
    *(uint32_t*)((s0) + 0xcc) = a1;                             // 0x006af504: sw $a1, 0xcc($s0)
    *(uint32_t*)((s0) + 0xb4) = a2;                             // 0x006af508: sw $a2, 0xb4($s0)
    v0 = g_00703e30;  // Global at 0x00703e30                   // 0x006af50c: lw $v0, 8($a3)
    *(uint32_t*)((s0) + 0x54) = v0;                             // 0x006af510: sw $v0, 0x54($s0)
    v1 = g_00703e2c;  // Global at 0x00703e2c                   // 0x006af514: lw $v1, 4($a3)
    *(uint32_t*)((s0) + 0x5c) = a1;                             // 0x006af518: sw $a1, 0x5c($s0)
    *(uint32_t*)((s0) + 0x58) = v1;                             // 0x006af51c: sw $v1, 0x58($s0)
    v0 = g_00703e38;  // Global at 0x00703e38                   // 0x006af520: lw $v0, 0x10($a3)
    *(uint32_t*)((s0) + 0x94) = v0;                             // 0x006af524: sw $v0, 0x94($s0)
    v1 = g_00703e3c;  // Global at 0x00703e3c                   // 0x006af528: lw $v1, 0x14($a3)
    *(uint32_t*)((s0) + 0x9c) = a1;                             // 0x006af52c: sw $a1, 0x9c($s0)
    *(uint32_t*)((s0) + 0x98) = v1;                             // 0x006af530: sw $v1, 0x98($s0)
    a1 = g_00703e28;  // Global at 0x00703e28                   // 0x006af534: lw $a1, 0x3e28($t0)
    func_006b4e28();  // 6b4e28                                 // 0x006af538: jal 0x6b4e28
    a2 = g_00703e2c;  // Global at 0x00703e2c                   // 0x006af53c: lw $a2, 4($a3)
    if (v0 >= 0) goto label_0x6af558;                           // 0x006af540: bgez $v0, 0x6af558
    v0 = 0x12 << 16;                                            // 0x006af544: lui $v0, 0x12
    func_006b97f8();  // 6b97f8                                 // 0x006af548: jal 0x6b97f8
    a0 = s0;                                                    // 0x006af54c: move $a0, $s0
    goto label_0x6af574;                                        // 0x006af550: b 0x6af574
    v0 = 0;                                                     // 0x006af554: move $v0, $zero
label_0x6af558:
    v0 = 0x00118fd0;  // v0 + -0x7030                           // 0x006af558: addiu $v0, $v0, -0x7030
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006af55c: sw $v0, 0xd0($s0)
    v1 = gp;                                                    // 0x006af560: move $v1, $gp
    *(uint32_t*)((s0) + 0xd4) = v1;                             // 0x006af564: sw $v1, 0xd4($s0)
    func_006ba508();  // 6ba508                                 // 0x006af568: jal 0x6ba508
    a0 = s0;                                                    // 0x006af56c: move $a0, $s0
    v0 = s0;                                                    // 0x006af570: move $v0, $s0
label_0x6af574:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006af574: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006af578: ld $s0, 0($sp)
    return;                                                     // 0x006af57c: jr $ra
    sp = sp + 0x20;                                             // 0x006af580: addiu $sp, $sp, 0x20
}