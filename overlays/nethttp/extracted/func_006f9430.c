void func_006f9430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006f9430: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xb0) = s4;                             // 0x006f9434: sd $s4, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s3;                             // 0x006f9438: sd $s3, 0xa0($sp)
    s4 = a2;                                                    // 0x006f943c: move $s4, $a2
    *(uint64_t*)((sp) + 0x90) = s2;                             // 0x006f9440: sd $s2, 0x90($sp)
    s3 = a0;                                                    // 0x006f9444: move $s3, $a0
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x006f9448: sd $s1, 0x80($sp)
    s2 = sp + 0x10;                                             // 0x006f944c: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x006f9450: sd $s0, 0x70($sp)
    s1 = a1;                                                    // 0x006f9454: move $s1, $a1
    s0 = t0;                                                    // 0x006f9458: move $s0, $t0
    *(uint64_t*)((sp) + 0xc0) = s5;                             // 0x006f945c: sd $s5, 0xc0($sp)
    *(uint64_t*)((sp) + 0xd0) = s6;                             // 0x006f9460: sd $s6, 0xd0($sp)
    a0 = s2;                                                    // 0x006f9464: move $a0, $s2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006f9468: sd $ra, 0xe0($sp)
    s5 = t1;                                                    // 0x006f946c: move $s5, $t1
    a1 = a3;                                                    // 0x006f9470: move $a1, $a3
    func_00107ab8();  // 107ab8                                 // 0x006f9474: jal 0x107ab8
    a2 = s0;                                                    // 0x006f9478: move $a2, $s0
    s6 = s2;                                                    // 0x006f947c: move $s6, $s2
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006f9480: lw $a0, 0x128($s3)
    s2 = s2 + s0;                                               // 0x006f9484: addu $s2, $s2, $s0
    func_006d47c8();  // 6d47c8                                 // 0x006f9488: jal 0x6d47c8
    a1 = s1;                                                    // 0x006f948c: move $a1, $s1
    if (v0 == 0) goto label_0x6f94c4;                           // 0x006f9490: beqz $v0, 0x6f94c4
    s0 = sp + 0x60;                                             // 0x006f9494: addiu $s0, $sp, 0x60
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006f9498: lw $a0, 0x128($s3)
    a1 = s2;                                                    // 0x006f949c: move $a1, $s2
    func_006d1e30();  // 6d1e30                                 // 0x006f94a0: jal 0x6d1e30
    a2 = s0;                                                    // 0x006f94a4: move $a2, $s0
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006f94a8: lw $v0, 0x60($sp)
    a1 = s4;                                                    // 0x006f94ac: move $a1, $s4
    a0 = *(int32_t*)((s3) + 0x128);                             // 0x006f94b0: lw $a0, 0x128($s3)
    func_006d47c8();  // 6d47c8                                 // 0x006f94b4: jal 0x6d47c8
    s2 = s2 + v0;                                               // 0x006f94b8: addu $s2, $s2, $v0
    if (v0 != 0) { a0 = *(int32_t*)((s3) + 0x128); goto label_0x6f94cc; }  // 0x006f94bc: bnezl $v0, 0x6f94cc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f94c0: lw $a0, 0x128($s3)
label_0x6f94c4:
    goto label_0x6f951c;                                        // 0x006f94c4: b 0x6f951c
    v0 = 0;                                                     // 0x006f94c8: move $v0, $zero
label_0x6f94cc:
    a2 = s0;                                                    // 0x006f94cc: move $a2, $s0
    a1 = s2;                                                    // 0x006f94d0: move $a1, $s2
    func_006d1e30();  // 6d1e30                                 // 0x006f94d4: jal 0x6d1e30
    s0 = 0xc;                                                   // 0x006f94d8: addiu $s0, $zero, 0xc
    a0 = *(int32_t*)((s3) + 0xb0);                              // 0x006f94dc: lw $a0, 0xb0($s3)
    a2 = s6;                                                    // 0x006f94e0: move $a2, $s6
    *(uint32_t*)(sp) = s0;                                      // 0x006f94e4: sw $s0, 0($sp)
    t2 = s5;                                                    // 0x006f94e8: move $t2, $s5
    v0 = *(int32_t*)((sp) + 0x60);                              // 0x006f94ec: lw $v0, 0x60($sp)
    t0 = a0 + 0x14;                                             // 0x006f94f0: addiu $t0, $a0, 0x14
    v1 = *(int32_t*)((s3) + 0xdc);                              // 0x006f94f4: lw $v1, 0xdc($s3)
    t3 = sp + 0x50;                                             // 0x006f94f8: addiu $t3, $sp, 0x50
    t1 = *(int32_t*)((a0) + 0x10);                              // 0x006f94fc: lw $t1, 0x10($a0)
    s2 = s2 + v0;                                               // 0x006f9500: addu $s2, $s2, $v0
    a1 = *(int32_t*)((v1) + 0x108);                             // 0x006f9504: lw $a1, 0x108($v1)
    a3 = s2 - a2;                                               // 0x006f9508: subu $a3, $s2, $a2
    func_006f88f8();  // 6f88f8                                 // 0x006f950c: jal 0x6f88f8
    a0 = *(int32_t*)((v1) + 0x104);                             // 0x006f9510: lw $a0, 0x104($v1)
    if (v0 == 0) s0 = 0;                                        // 0x006f9514: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x006f9518: move $v0, $s0
label_0x6f951c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006f951c: ld $ra, 0xe0($sp)
    s6 = *(int64_t*)((sp) + 0xd0);                              // 0x006f9520: ld $s6, 0xd0($sp)
    s5 = *(int64_t*)((sp) + 0xc0);                              // 0x006f9524: ld $s5, 0xc0($sp)
    s4 = *(int64_t*)((sp) + 0xb0);                              // 0x006f9528: ld $s4, 0xb0($sp)
    s3 = *(int64_t*)((sp) + 0xa0);                              // 0x006f952c: ld $s3, 0xa0($sp)
    s2 = *(int64_t*)((sp) + 0x90);                              // 0x006f9530: ld $s2, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x006f9534: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x006f9538: ld $s0, 0x70($sp)
    return;                                                     // 0x006f953c: jr $ra
    sp = sp + 0xf0;                                             // 0x006f9540: addiu $sp, $sp, 0xf0
}