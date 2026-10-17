void func_0017b2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017b2d0: addiu $sp, $sp, -0x20
    v0 = 0x41;                                                  // 0x0017b2d4: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = s0;                                      // 0x0017b2d8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017b2dc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017b2e0: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017b2e4: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017b2e8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017b2ec: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0017b2f0: lw $v1, 4($s0)
    if (v1 == v0) goto label_0x17b438;                          // 0x0017b2f4: beq $v1, $v0, 0x17b438
    s2 = a2;                                                    // 0x0017b2f8: move $s2, $a2
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017b2fc: slti $v0, $v1, 0x42
    if (v0 == 0) goto label_0x17b340;                           // 0x0017b300: beqz $v0, 0x17b340
    v0 = 0x101;                                                 // 0x0017b304: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017b308: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17b468;                          // 0x0017b30c: beq $v1, $v0, 0x17b468
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017b310: slti $v0, $v1, 0x22
    if (v0 == 0) goto label_0x17b330;                           // 0x0017b314: beqz $v0, 0x17b330
    v0 = 0x31;                                                  // 0x0017b318: addiu $v0, $zero, 0x31
    v0 = 0x11;                                                  // 0x0017b31c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17b368;                          // 0x0017b320: beq $v1, $v0, 0x17b368
    /* nop */                                                   // 0x0017b324: nop 
    goto label_0x17b49c;                                        // 0x0017b328: b 0x17b49c
    a0 = s0;                                                    // 0x0017b32c: move $a0, $s0
label_0x17b330:
    if (v1 == v0) goto label_0x17b408;                          // 0x0017b330: beq $v1, $v0, 0x17b408
    /* nop */                                                   // 0x0017b334: nop 
    goto label_0x17b49c;                                        // 0x0017b338: b 0x17b49c
    a0 = s0;                                                    // 0x0017b33c: move $a0, $s0
label_0x17b340:
    if (v1 == v0) goto label_0x17b498;                          // 0x0017b340: beq $v1, $v0, 0x17b498
    v0 = (v1 < 0x102) ? 1 : 0;                                  // 0x0017b344: slti $v0, $v1, 0x102
    if (v0 != 0) { a0 = s0; goto label_0x17b49c; }              // 0x0017b348: bnezl $v0, 0x17b49c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b34c: move $a0, $s0
    v0 = 0x1001;                                                // 0x0017b350: addiu $v0, $zero, 0x1001
    if (v1 == v0) goto label_0x17b3d8;                          // 0x0017b354: beq $v1, $v0, 0x17b3d8
    /* nop */                                                   // 0x0017b358: nop 
    goto label_0x17b49c;                                        // 0x0017b35c: b 0x17b49c
    a0 = s0;                                                    // 0x0017b360: move $a0, $s0
    /* nop */                                                   // 0x0017b364: nop 
label_0x17b368:
    func_0017d128();  // 17d128                                 // 0x0017b368: jal 0x17d128
    /* nop */                                                   // 0x0017b36c: nop 
    v1 = 1;                                                     // 0x0017b370: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x17b3a0;                          // 0x0017b374: beq $v0, $v1, 0x17b3a0
    a0 = s0;                                                    // 0x0017b378: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017b37c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017b380: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b384: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b388: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b38c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b390: ld $ra, 0x18($sp)
    a3 = 0;                                                     // 0x0017b394: move $a3, $zero
    return func_0017b548();  // Tail call                       // 0x0017b398: j 0x17b548
    sp = sp + 0x20;                                             // 0x0017b39c: addiu $sp, $sp, 0x20
label_0x17b3a0:
    a1 = s1;                                                    // 0x0017b3a0: move $a1, $s1
    func_0017c250();  // 17c250                                 // 0x0017b3a4: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017b3a8: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017b3ac: move $a0, $s0
    a1 = s1;                                                    // 0x0017b3b0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b3b4: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b3b8: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b3bc: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b3c0: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017b3c4: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b3c8: ld $ra, 0x18($sp)
    return func_0017b548();  // Tail call                       // 0x0017b3cc: j 0x17b548
    sp = sp + 0x20;                                             // 0x0017b3d0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017b3d4: nop 
label_0x17b3d8:
    func_0017c250();  // 17c250                                 // 0x0017b3d8: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017b3dc: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017b3e0: move $a0, $s0
    a1 = s1;                                                    // 0x0017b3e4: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b3e8: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b3ec: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b3f0: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b3f4: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017b3f8: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b3fc: ld $ra, 0x18($sp)
    return func_0017b548();  // Tail call                       // 0x0017b400: j 0x17b548
    sp = sp + 0x20;                                             // 0x0017b404: addiu $sp, $sp, 0x20
label_0x17b408:
    func_0017c250();  // 17c250                                 // 0x0017b408: jal 0x17c250
    a2 = 2;                                                     // 0x0017b40c: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x0017b410: move $a0, $s0
    a1 = s1;                                                    // 0x0017b414: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b418: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b41c: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b420: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b424: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017b428: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b42c: ld $ra, 0x18($sp)
    return func_0017b548();  // Tail call                       // 0x0017b430: j 0x17b548
    sp = sp + 0x20;                                             // 0x0017b434: addiu $sp, $sp, 0x20
label_0x17b438:
    func_0017c250();  // 17c250                                 // 0x0017b438: jal 0x17c250
    a2 = 3;                                                     // 0x0017b43c: addiu $a2, $zero, 3
    a0 = s0;                                                    // 0x0017b440: move $a0, $s0
    a1 = s1;                                                    // 0x0017b444: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b448: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b44c: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b450: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b454: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017b458: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b45c: ld $ra, 0x18($sp)
    return func_0017b548();  // Tail call                       // 0x0017b460: j 0x17b548
    sp = sp + 0x20;                                             // 0x0017b464: addiu $sp, $sp, 0x20
label_0x17b468:
    func_0017c250();  // 17c250                                 // 0x0017b468: jal 0x17c250
    a2 = 1;                                                     // 0x0017b46c: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0017b470: move $a0, $s0
    a1 = s1;                                                    // 0x0017b474: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b478: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b47c: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b480: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b484: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b488: ld $ra, 0x18($sp)
    return func_0017b620();  // Tail call                       // 0x0017b48c: j 0x17b620
    sp = sp + 0x20;                                             // 0x0017b490: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017b494: nop 
label_0x17b498:
    a0 = s0;                                                    // 0x0017b498: move $a0, $s0
label_0x17b49c:
    s0 = *(int64_t*)(sp);                                       // 0x0017b49c: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017b4a0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b4a4: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017b4a8: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b4ac: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b4b0: ld $ra, 0x18($sp)
    a2 = 0x00229788;  // a2 + -0x6878                           // 0x0017b4b4: addiu $a2, $a2, -0x6878
    return func_0017ce88();  // Tail call                       // 0x0017b4b8: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017b4bc: addiu $sp, $sp, 0x20
}