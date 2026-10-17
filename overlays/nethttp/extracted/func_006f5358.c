void func_006f5358() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006f5358: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xb0) = s5;                             // 0x006f535c: sd $s5, 0xb0($sp)
    v0 = sp + 0x20;                                             // 0x006f5360: addiu $v0, $sp, 0x20
    *(uint64_t*)((sp) + 0xa0) = s4;                             // 0x006f5364: sd $s4, 0xa0($sp)
    s5 = t0;                                                    // 0x006f5368: move $s5, $t0
    *(uint64_t*)((sp) + 0x90) = s3;                             // 0x006f536c: sd $s3, 0x90($sp)
    s4 = a3;                                                    // 0x006f5370: move $s4, $a3
    *(uint64_t*)((sp) + 0x70) = s1;                             // 0x006f5374: sd $s1, 0x70($sp)
    s3 = t1;                                                    // 0x006f5378: move $s3, $t1
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x006f537c: sd $s0, 0x60($sp)
    s1 = a2;                                                    // 0x006f5380: move $s1, $a2
    *(uint64_t*)((sp) + 0xc0) = s6;                             // 0x006f5384: sd $s6, 0xc0($sp)
    s0 = a1;                                                    // 0x006f5388: move $s0, $a1
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006f538c: sd $ra, 0xd0($sp)
    s6 = 1;                                                     // 0x006f5390: addiu $s6, $zero, 1
    *(uint64_t*)((sp) + 0x80) = s2;                             // 0x006f5394: sd $s2, 0x80($sp)
    func_006d8018();  // 6d8018                                 // 0x006f5398: jal 0x6d8018
    *(uint32_t*)(sp) = v0;                                      // 0x006f539c: sw $v0, 0($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006f53a0: lw $v1, 0($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x006f53a4: sw $v0, 0($v1)
    a0 = *(int32_t*)(sp);                                       // 0x006f53a8: lw $a0, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006f53ac: lw $v0, 0($a0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 0xc); goto label_0x6f53c8; }  // 0x006f53b0: bnezl $v0, 0x6f53c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f53b4: lw $v0, 0xc($v0)
    a0 = 4;                                                     // 0x006f53b8: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f53bc: addiu $a1, $zero, 0x7e
    goto label_0x6f5460;                                        // 0x006f53c0: b 0x6f5460
    a2 = 0x78;                                                  // 0x006f53c4: addiu $a2, $zero, 0x78
label_0x6f53c8:
    if (v0 != 0) goto label_0x6f53e0;                           // 0x006f53c8: bnez $v0, 0x6f53e0
    v1 = 5;                                                     // 0x006f53cc: addiu $v1, $zero, 5
    a0 = 4;                                                     // 0x006f53d0: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f53d4: addiu $a1, $zero, 0x7e
    goto label_0x6f5460;                                        // 0x006f53d8: b 0x6f5460
    a2 = 0x77;                                                  // 0x006f53dc: addiu $a2, $zero, 0x77
label_0x6f53e0:
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x006f53e0: sw $zero, 0x14($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006f53e4: sw $v1, 0x10($sp)
    v0 = sp + 0x10;                                             // 0x006f53e8: addiu $v0, $sp, 0x10
    *(uint32_t*)((a0) + 4) = v0;                                // 0x006f53ec: sw $v0, 4($a0)
    v1 = sp + 0x30;                                             // 0x006f53f0: addiu $v1, $sp, 0x30
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006f53f4: sw $v1, 4($sp)
    a0 = sp;                                                    // 0x006f53f8: move $a0, $sp
    *(uint32_t*)((v1) + 8) = s0;                                // 0x006f53fc: sw $s0, 8($v1)
    a1 = 0;                                                     // 0x006f5400: move $a1, $zero
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006f5404: lw $v0, 4($sp)
    func_00700d48();  // 700d48                                 // 0x006f5408: jal 0x700d48
    *(uint32_t*)(v0) = s1;                                      // 0x006f540c: sw $s1, 0($v0)
    s0 = v0;                                                    // 0x006f5410: move $s0, $v0
    func_006e4df0();  // 6e4df0                                 // 0x006f5414: jal 0x6e4df0
    a0 = s3;                                                    // 0x006f5418: move $a0, $s3
    a0 = v0;                                                    // 0x006f541c: move $a0, $v0
    v0 = s0 + -1;                                               // 0x006f5420: addiu $v0, $s0, -1
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006f5424: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f543c;                           // 0x006f5428: beqz $v0, 0x6f543c
    a1 = 0x7e;                                                  // 0x006f542c: addiu $a1, $zero, 0x7e
    a0 = 4;                                                     // 0x006f5430: addiu $a0, $zero, 4
    goto label_0x6f5460;                                        // 0x006f5434: b 0x6f5460
    a2 = 0x6f;                                                  // 0x006f5438: addiu $a2, $zero, 0x6f
label_0x6f543c:
    s2 = a0 + 1;                                                // 0x006f543c: addiu $s2, $a0, 1
    func_006def58();  // 6def58                                 // 0x006f5440: jal 0x6def58
    a0 = s2;                                                    // 0x006f5444: move $a0, $s2
    s1 = v0;                                                    // 0x006f5448: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((sp) + 0x50) = s1; goto label_0x6f5474; }  // 0x006f544c: bnezl $s1, 0x6f5474
    /* (delay slot executed only when the branch above is taken) */  // 0x006f5450: sw $s1, 0x50($sp)
    a0 = 4;                                                     // 0x006f5454: addiu $a0, $zero, 4
    a1 = 0x7e;                                                  // 0x006f5458: addiu $a1, $zero, 0x7e
    a2 = 0x21;                                                  // 0x006f545c: addiu $a2, $zero, 0x21
label_0x6f5460:
    a3 = 0;                                                     // 0x006f5460: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f5464: jal 0x6d3230
    t0 = 0;                                                     // 0x006f5468: move $t0, $zero
    goto label_0x6f54c4;                                        // 0x006f546c: b 0x6f54c4
    v0 = 0;                                                     // 0x006f5470: move $v0, $zero
label_0x6f5474:
    a0 = sp;                                                    // 0x006f5474: move $a0, $sp
    func_00700d48();  // 700d48                                 // 0x006f5478: jal 0x700d48
    a1 = sp + 0x50;                                             // 0x006f547c: addiu $a1, $sp, 0x50
    a0 = s0;                                                    // 0x006f5480: move $a0, $s0
    a2 = s4;                                                    // 0x006f5484: move $a2, $s4
    a3 = s3;                                                    // 0x006f5488: move $a3, $s3
    a1 = s1;                                                    // 0x006f548c: move $a1, $s1
    func_006e5180();  // 6e5180                                 // 0x006f5490: jal 0x6e5180
    t0 = 1;                                                     // 0x006f5494: addiu $t0, $zero, 1
    s0 = v0;                                                    // 0x006f5498: move $s0, $v0
    if (s0 > 0) { *(uint32_t*)(s5) = s0; goto label_0x6f54a8; } // 0x006f549c: bgtzl $s0, 0x6f54a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f54a0: sw $s0, 0($s5)
    s6 = 0;                                                     // 0x006f54a4: move $s6, $zero
label_0x6f54a8:
    a2 = s2;                                                    // 0x006f54a8: move $a2, $s2
    a0 = s1;                                                    // 0x006f54ac: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f54b0: jal 0x107c70
    a1 = 0;                                                     // 0x006f54b4: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006f54b8: jal 0x6defa8
    a0 = s1;                                                    // 0x006f54bc: move $a0, $s1
    v0 = s6;                                                    // 0x006f54c0: move $v0, $s6
label_0x6f54c4:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006f54c4: ld $ra, 0xd0($sp)
    s6 = *(int64_t*)((sp) + 0xc0);                              // 0x006f54c8: ld $s6, 0xc0($sp)
    s5 = *(int64_t*)((sp) + 0xb0);                              // 0x006f54cc: ld $s5, 0xb0($sp)
    s4 = *(int64_t*)((sp) + 0xa0);                              // 0x006f54d0: ld $s4, 0xa0($sp)
    s3 = *(int64_t*)((sp) + 0x90);                              // 0x006f54d4: ld $s3, 0x90($sp)
    s2 = *(int64_t*)((sp) + 0x80);                              // 0x006f54d8: ld $s2, 0x80($sp)
    s1 = *(int64_t*)((sp) + 0x70);                              // 0x006f54dc: ld $s1, 0x70($sp)
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x006f54e0: ld $s0, 0x60($sp)
    return;                                                     // 0x006f54e4: jr $ra
    sp = sp + 0xe0;                                             // 0x006f54e8: addiu $sp, $sp, 0xe0
}