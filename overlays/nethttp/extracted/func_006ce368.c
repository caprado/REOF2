void func_006ce368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ce368: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006ce36c: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ce370: sd $s3, 0x70($sp)
    s4 = 4;                                                     // 0x006ce374: addiu $s4, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ce378: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006ce37c: move $s3, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ce380: sd $ra, 0x90($sp)
    s2 = a0;                                                    // 0x006ce384: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ce388: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ce38c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006ce390: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ce394: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ce398: sw $zero, 0x38($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006ce39c: sw $s3, 0x28($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ce3a0: sw $v1, 0x24($sp)
    if (s2 == 0) goto label_0x6ce3b8;                           // 0x006ce3a4: beqz $s2, 0x6ce3b8
    *(uint32_t*)((sp) + 8) = s4;                                // 0x006ce3a8: sw $s4, 8($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006ce3ac: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6ce3d8;                           // 0x006ce3b0: bnez $v0, 0x6ce3d8
    s0 = v0;                                                    // 0x006ce3b4: move $s0, $v0
label_0x6ce3b8:
    func_006d1e90();  // 6d1e90                                 // 0x006ce3b8: jal 0x6d1e90
    /* nop */                                                   // 0x006ce3bc: nop 
    s0 = v0;                                                    // 0x006ce3c0: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6ce3d8; } // 0x006ce3c4: bnezl $s0, 0x6ce3d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce3c8: lw $v1, 0($s3)
    v0 = 0x25;                                                  // 0x006ce3cc: addiu $v0, $zero, 0x25
    goto label_0x6ce56c;                                        // 0x006ce3d0: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce3d4: sw $v0, 0x2c($sp)
label_0x6ce3d8:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ce3d8: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ce3f4;                           // 0x006ce3dc: beqz $v0, 0x6ce3f4
    *(uint32_t*)(sp) = v1;                                      // 0x006ce3e0: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ce3e4: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ce3e8: dsra32 $v0, $v0, 0
    goto label_0x6ce3f8;                                        // 0x006ce3ec: b 0x6ce3f8
    v0 = v1 + v0;                                               // 0x006ce3f0: addu $v0, $v1, $v0
label_0x6ce3f4:
    v0 = 0;                                                     // 0x006ce3f4: move $v0, $zero
label_0x6ce3f8:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ce3f8: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ce3fc: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006ce400: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x006ce404: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ce41c;                           // 0x006ce408: bnez $v0, 0x6ce41c
    v0 = *(int32_t*)(sp);                                       // 0x006ce40c: lw $v0, 0($sp)
    v0 = 0x28;                                                  // 0x006ce410: addiu $v0, $zero, 0x28
    goto label_0x6ce56c;                                        // 0x006ce414: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce418: sw $v0, 0x2c($sp)
label_0x6ce41c:
    s1 = sp + 0x38;                                             // 0x006ce41c: addiu $s1, $sp, 0x38
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce420: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006ce424: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce428: sw $v0, 0x24($sp)
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce42c: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006ce430: move $a1, $sp
    if (v0 != 0) goto label_0x6ce448;                           // 0x006ce434: bnez $v0, 0x6ce448
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce438: lw $a0, 0x24($sp)
    v0 = 0x29;                                                  // 0x006ce43c: addiu $v0, $zero, 0x29
    goto label_0x6ce56c;                                        // 0x006ce440: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce444: sw $v0, 0x2c($sp)
label_0x6ce448:
    v1 = *(int32_t*)(sp);                                       // 0x006ce448: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce44c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce450: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce454: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce458: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce45c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce460: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce464: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ce468: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ce46c: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6ce568;                           // 0x006ce470: beqz $v0, 0x6ce568
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce474: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce478: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce47c: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce480: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce484: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce488: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce48c: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce4a4;                           // 0x006ce490: bnez $v0, 0x6ce4a4
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce494: lw $a0, 0x24($sp)
    v0 = 0x2b;                                                  // 0x006ce498: addiu $v0, $zero, 0x2b
    goto label_0x6ce56c;                                        // 0x006ce49c: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce4a0: sw $v0, 0x2c($sp)
label_0x6ce4a4:
    v1 = *(int32_t*)(sp);                                       // 0x006ce4a4: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce4a8: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce4ac: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce4b0: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce4b4: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce4b8: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce4bc: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce4c0: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ce4c4: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006ce4c8: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6ce568;                           // 0x006ce4cc: beqz $v0, 0x6ce568
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ce4d0: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce4d4: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce4d8: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce4dc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce4e0: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006ce4e4: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce4e8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce500;                           // 0x006ce4ec: bnez $v0, 0x6ce500
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce4f0: lw $a0, 0x24($sp)
    v0 = 0x2d;                                                  // 0x006ce4f4: addiu $v0, $zero, 0x2d
    goto label_0x6ce56c;                                        // 0x006ce4f8: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce4fc: sw $v0, 0x2c($sp)
label_0x6ce500:
    v1 = *(int32_t*)(sp);                                       // 0x006ce500: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce504: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce508: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce50c: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce510: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce514: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce518: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce51c: lw $a0, 8($a2)
    func_006c4740();  // 6c4740                                 // 0x006ce520: jal 0x6c4740
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006ce524: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6ce568;                           // 0x006ce528: beqz $v0, 0x6ce568
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ce52c: sw $v0, 0x14($s0)
    func_006bf540();  // 6bf540                                 // 0x006ce530: jal 0x6bf540
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce534: lw $a0, 0x38($sp)
    func_006bf280();  // 6bf280                                 // 0x006ce538: jal 0x6bf280
    a0 = sp;                                                    // 0x006ce53c: move $a0, $sp
    if (v0 != 0) goto label_0x6ce554;                           // 0x006ce540: bnez $v0, 0x6ce554
    v0 = *(int32_t*)(sp);                                       // 0x006ce544: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006ce548: addiu $v0, $zero, 0x32
    goto label_0x6ce56c;                                        // 0x006ce54c: b 0x6ce56c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce550: sw $v0, 0x2c($sp)
label_0x6ce554:
    if (s2 == 0) goto label_0x6ce560;                           // 0x006ce554: beqz $s2, 0x6ce560
    *(uint32_t*)(s3) = v0;                                      // 0x006ce558: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006ce55c: sw $s0, 0($s2)
label_0x6ce560:
    goto label_0x6ce5c0;                                        // 0x006ce560: b 0x6ce5c0
    v0 = s0;                                                    // 0x006ce564: move $v0, $s0
label_0x6ce568:
    s4 = 0x803;                                                 // 0x006ce568: addiu $s4, $zero, 0x803
label_0x6ce56c:
    a2 = s4;                                                    // 0x006ce56c: move $a2, $s4
    a0 = 0xd;                                                   // 0x006ce570: addiu $a0, $zero, 0xd
    a1 = 0x89;                                                  // 0x006ce574: addiu $a1, $zero, 0x89
    a3 = 0;                                                     // 0x006ce578: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ce57c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ce580: move $t0, $zero
    if (s0 == 0) goto label_0x6ce5ac;                           // 0x006ce584: beqz $s0, 0x6ce5ac
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce588: lw $a0, 0x38($sp)
    if (s2 == 0) goto label_0x6ce5a0;                           // 0x006ce58c: beqz $s2, 0x6ce5a0
    /* nop */                                                   // 0x006ce590: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006ce594: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6ce5ac;                          // 0x006ce598: beq $v0, $s0, 0x6ce5ac
    /* nop */                                                   // 0x006ce59c: nop 
label_0x6ce5a0:
    func_006d2110();  // 6d2110                                 // 0x006ce5a0: jal 0x6d2110
    a0 = s0;                                                    // 0x006ce5a4: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce5a8: lw $a0, 0x38($sp)
label_0x6ce5ac:
    if (a0 == 0) goto label_0x6ce5c0;                           // 0x006ce5ac: beqz $a0, 0x6ce5c0
    v0 = 0;                                                     // 0x006ce5b0: move $v0, $zero
    func_006bf540();  // 6bf540                                 // 0x006ce5b4: jal 0x6bf540
    /* nop */                                                   // 0x006ce5b8: nop 
    v0 = 0;                                                     // 0x006ce5bc: move $v0, $zero
label_0x6ce5c0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ce5c0: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006ce5c4: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006ce5c8: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ce5cc: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ce5d0: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ce5d4: ld $s0, 0x40($sp)
    return;                                                     // 0x006ce5d8: jr $ra
    sp = sp + 0xa0;                                             // 0x006ce5dc: addiu $sp, $sp, 0xa0
}