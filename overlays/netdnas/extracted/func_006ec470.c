void func_006ec470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ec470: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec474: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec478: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006ec47c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006ec480: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006ec484: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ec488: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006ec48c: jal 0x104ef8
    s0 = a0;                                                    // 0x006ec490: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006ec494: sw $zero, 0($v0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec498: lw $a0, 0x54($s0)
    v0 = *(int32_t*)((a0) + 0x114);                             // 0x006ec49c: lw $v0, 0x114($a0)
    if (v0 == 0) { v0 = *(int64_t*)(a0); goto label_0x6ec4b8; } // 0x006ec4a0: beqzl $v0, 0x6ec4b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec4a4: ld $v0, 0($a0)
    func_006ec7c8();  // 6ec7c8                                 // 0x006ec4a8: jal 0x6ec7c8
    a0 = s0;                                                    // 0x006ec4ac: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec4b0: lw $a0, 0x54($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006ec4b4: ld $v0, 0($a0)
label_0x6ec4b8:
    v0 = v0 & 4;                                                // 0x006ec4b8: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6ec564;                           // 0x006ec4bc: beqz $v0, 0x6ec564
    a2 = s1;                                                    // 0x006ec4c0: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006ec4c4: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ec4c8: lw $v0, 0x14($s0)
    if (v1 != v0) goto label_0x6ec568;                          // 0x006ec4cc: bne $v1, $v0, 0x6ec568
    a3 = s2;                                                    // 0x006ec4d0: move $a3, $s2
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006ec4d4: lw $v0, 8($a0)
    if (v0 != 0) goto label_0x6ec50c;                           // 0x006ec4d8: bnez $v0, 0x6ec50c
    v0 = 2;                                                     // 0x006ec4dc: addiu $v0, $zero, 2
    a2 = s1;                                                    // 0x006ec4e0: move $a2, $s1
    a3 = s2;                                                    // 0x006ec4e4: move $a3, $s2
    a0 = s0;                                                    // 0x006ec4e8: move $a0, $s0
    func_006f2e18();  // 6f2e18                                 // 0x006ec4ec: jal 0x6f2e18
    a1 = 0x17;                                                  // 0x006ec4f0: addiu $a1, $zero, 0x17
    a1 = v0;                                                    // 0x006ec4f4: move $a1, $v0
    if (a1 <= 0) goto label_0x6ec5b4;                           // 0x006ec4f8: blez $a1, 0x6ec5b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ec4fc: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec500: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 8) = a1;                                // 0x006ec504: sw $a1, 8($v0)
label_0x6ec508:
    v0 = 2;                                                     // 0x006ec508: addiu $v0, $zero, 2
label_0x6ec50c:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006ec50c: lw $a0, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ec510: sw $v0, 0x18($s0)
    a1 = 0xb;                                                   // 0x006ec514: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006ec518: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006ec51c: jal 0x6c3090
    a3 = 0;                                                     // 0x006ec520: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ec524: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec528: dsra32 $v0, $v0, 0
    if (v0 <= 0) goto label_0x6ec5b0;                           // 0x006ec52c: blez $v0, 0x6ec5b0
    a0 = s0;                                                    // 0x006ec530: move $a0, $s0
    v0 = 1;                                                     // 0x006ec534: addiu $v0, $zero, 1
    func_006ee898();  // 6ee898                                 // 0x006ec538: jal 0x6ee898
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006ec53c: sw $v0, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec540: lw $a0, 0x54($s0)
    v1 = -5;                                                    // 0x006ec544: addiu $v1, $zero, -5
    v0 = *(int64_t*)(a0);                                       // 0x006ec548: ld $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x006ec54c: and $v0, $v0, $v1
    *(uint64_t*)(a0) = v0;                                      // 0x006ec550: sd $v0, 0($a0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ec554: lw $v1, 0x54($s0)
    a1 = *(int32_t*)((v1) + 8);                                 // 0x006ec558: lw $a1, 8($v1)
    goto label_0x6ec5ac;                                        // 0x006ec55c: b 0x6ec5ac
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006ec560: sw $zero, 8($v1)
label_0x6ec564:
    a3 = s2;                                                    // 0x006ec564: move $a3, $s2
label_0x6ec568:
    a0 = s0;                                                    // 0x006ec568: move $a0, $s0
    func_006f2e18();  // 6f2e18                                 // 0x006ec56c: jal 0x6f2e18
    a1 = 0x17;                                                  // 0x006ec570: addiu $a1, $zero, 0x17
    a1 = v0;                                                    // 0x006ec574: move $a1, $v0
    if (a1 <= 0) { ra = *(int64_t*)((sp) + 0x30); goto label_0x6ec5b4; }  // 0x006ec578: blezl $a1, 0x6ec5b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec57c: ld $ra, 0x30($sp)
    a0 = *(int32_t*)((s0) + 0x54);                              // 0x006ec580: lw $a0, 0x54($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006ec584: ld $v0, 0($a0)
    v0 = v0 & 4;                                                // 0x006ec588: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x6ec5b0;                           // 0x006ec58c: beqz $v0, 0x6ec5b0
    v0 = a1;                                                    // 0x006ec590: move $v0, $a1
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006ec594: lw $v1, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006ec598: lw $v0, 0x14($s0)
    if (v1 != v0) goto label_0x6ec5b0;                          // 0x006ec59c: bne $v1, $v0, 0x6ec5b0
    v0 = a1;                                                    // 0x006ec5a0: move $v0, $a1
    goto label_0x6ec508;                                        // 0x006ec5a4: b 0x6ec508
    *(uint32_t*)((a0) + 8) = a1;                                // 0x006ec5a8: sw $a1, 8($a0)
label_0x6ec5ac:
    v0 = a1;                                                    // 0x006ec5ac: move $v0, $a1
label_0x6ec5b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ec5b0: ld $ra, 0x30($sp)
label_0x6ec5b4:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec5b4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec5b8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec5bc: ld $s0, 0($sp)
    return;                                                     // 0x006ec5c0: jr $ra
    sp = sp + 0x40;                                             // 0x006ec5c4: addiu $sp, $sp, 0x40
}