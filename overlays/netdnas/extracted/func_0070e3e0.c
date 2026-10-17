void func_0070e3e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070e3e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070e3e4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0070e3e8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070e3ec: sd $s2, 0x20($sp)
    s2 = t0;                                                    // 0x0070e3f0: move $s2, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070e3f4: sd $s5, 0x38($sp)
    s5 = a2;                                                    // 0x0070e3f8: move $s5, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0070e3fc: sd $s7, 0x48($sp)
    s7 = a1;                                                    // 0x0070e400: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0070e404: sd $fp, 0x50($sp)
    fp = a3;                                                    // 0x0070e408: move $fp, $a3
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070e40c: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070e410: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070e414: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070e418: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070e41c: sd $ra, 0x58($sp)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x0070e420: lw $s3, 4($s5)
    v0 = *(int32_t*)(s2);                                       // 0x0070e424: lw $v0, 0($s2)
    v1 = s3 << 1;                                               // 0x0070e428: sll $v1, $s3, 1
    a0 = v1 + 3;                                                // 0x0070e42c: addiu $a0, $v1, 3
    v0 = (v0 < a0) ? 1 : 0;                                     // 0x0070e430: slt $v0, $v0, $a0
    if (v0 == 0) goto label_0x70e44c;                           // 0x0070e434: beqz $v0, 0x70e44c
    *(uint32_t*)(sp) = v1;                                      // 0x0070e438: sw $v1, 0($sp)
    func_0070d9f8();  // 70d9f8                                 // 0x0070e43c: jal 0x70d9f8
    a1 = s2;                                                    // 0x0070e440: move $a1, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70e588; }  // 0x0070e444: bnezl $v0, 0x70e588
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e448: ld $s0, 0x10($sp)
label_0x70e44c:
    s6 = *(int32_t*)((s2) + 8);                                 // 0x0070e44c: lw $s6, 8($s2)
    a2 = s3 << 4;                                               // 0x0070e450: sll $a2, $s3, 4
    a2 = a2 + 0x18;                                             // 0x0070e454: addiu $a2, $a2, 0x18
    a1 = 0;                                                     // 0x0070e458: move $a1, $zero
    a0 = s6;                                                    // 0x0070e45c: move $a0, $s6
    func_00714288();  // 714288                                 // 0x0070e460: jal 0x714288
    s1 = 0;                                                     // 0x0070e464: move $s1, $zero
    v0 = 1;                                                     // 0x0070e468: addiu $v0, $zero, 1
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0070e46c: sw $v0, 4($s2)
    s4 = *(int32_t*)((s0) + 4);                                 // 0x0070e470: lw $s4, 4($s0)
    s0 = *(int32_t*)((s0) + 8);                                 // 0x0070e474: lw $s0, 8($s0)
    if (s4 <= 0) goto label_0x70e4e8;                           // 0x0070e478: blez $s4, 0x70e4e8
    *(uint32_t*)((sp) + 4) = s0;                                // 0x0070e47c: sw $s0, 4($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0070e480: lw $v1, 4($sp)
    /* nop */                                                   // 0x0070e484: nop 
label_0x70e488:
    s0 = s1 << 3;                                               // 0x0070e488: sll $s0, $s1, 3
    a3 = *(int32_t*)((s7) + 4);                                 // 0x0070e48c: lw $a3, 4($s7)
    t1 = s1;                                                    // 0x0070e490: move $t1, $s1
    v0 = s0 + v1;                                               // 0x0070e494: addu $v0, $s0, $v1
    s0 = s0 + s6;                                               // 0x0070e498: addu $s0, $s0, $s6
    a0 = *(int64_t*)(v0);                                       // 0x0070e49c: ld $a0, 0($v0)
    a2 = 0;                                                     // 0x0070e4a0: move $a2, $zero
    t0 = s2;                                                    // 0x0070e4a4: move $t0, $s2
    func_007109e0();  // 7109e0                                 // 0x0070e4a8: jal 0x7109e0
    a1 = s7;                                                    // 0x0070e4ac: move $a1, $s7
    a0 = *(int64_t*)(s0);                                       // 0x0070e4b0: ld $a0, 0($s0)
    func_0010f748();  // 10f748                                 // 0x0070e4b4: jal 0x10f748
    a1 = fp;                                                    // 0x0070e4b8: move $a1, $fp
    a1 = s5;                                                    // 0x0070e4bc: move $a1, $s5
    a0 = v0;                                                    // 0x0070e4c0: move $a0, $v0
    t1 = s1;                                                    // 0x0070e4c4: move $t1, $s1
    a2 = 0;                                                     // 0x0070e4c8: move $a2, $zero
    a3 = s3;                                                    // 0x0070e4cc: move $a3, $s3
    s1 = s1 + 1;                                                // 0x0070e4d0: addiu $s1, $s1, 1
    func_007109e0();  // 7109e0                                 // 0x0070e4d4: jal 0x7109e0
    t0 = s2;                                                    // 0x0070e4d8: move $t0, $s2
    v0 = (s1 < s4) ? 1 : 0;                                     // 0x0070e4dc: slt $v0, $s1, $s4
    if (v0 != 0) goto label_0x70e488;                           // 0x0070e4e0: bnez $v0, 0x70e488
    v1 = *(int32_t*)((sp) + 4);                                 // 0x0070e4e4: lw $v1, 4($sp)
label_0x70e4e8:
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x0070e4e8: slt $v0, $s1, $s3
    if (v0 == 0) goto label_0x70e53c;                           // 0x0070e4ec: beqz $v0, 0x70e53c
    v1 = *(int32_t*)(sp);                                       // 0x0070e4f0: lw $v1, 0($sp)
    v0 = s1 << 3;                                               // 0x0070e4f4: sll $v0, $s1, 3
    s0 = v0 + s6;                                               // 0x0070e4f8: addu $s0, $v0, $s6
    a0 = *(int64_t*)(s0);                                       // 0x0070e4fc: ld $a0, 0($s0)
label_0x70e500:
    s0 = s0 + 8;                                                // 0x0070e500: addiu $s0, $s0, 8
    func_0010f748();  // 10f748                                 // 0x0070e504: jal 0x10f748
    a1 = fp;                                                    // 0x0070e508: move $a1, $fp
    a1 = s5;                                                    // 0x0070e50c: move $a1, $s5
    a0 = v0;                                                    // 0x0070e510: move $a0, $v0
    t1 = s1;                                                    // 0x0070e514: move $t1, $s1
    a2 = 0;                                                     // 0x0070e518: move $a2, $zero
    a3 = s3;                                                    // 0x0070e51c: move $a3, $s3
    s1 = s1 + 1;                                                // 0x0070e520: addiu $s1, $s1, 1
    func_007109e0();  // 7109e0                                 // 0x0070e524: jal 0x7109e0
    t0 = s2;                                                    // 0x0070e528: move $t0, $s2
    v0 = (s1 < s3) ? 1 : 0;                                     // 0x0070e52c: slt $v0, $s1, $s3
    if (v0 != 0) { a0 = *(int64_t*)(s0); goto label_0x70e500; } // 0x0070e530: bnezl $v0, 0x70e500
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e534: ld $a0, 0($s0)
    v1 = *(int32_t*)(sp);                                       // 0x0070e538: lw $v1, 0($sp)
label_0x70e53c:
    a0 = s3;                                                    // 0x0070e53c: move $a0, $s3
    a1 = s2;                                                    // 0x0070e540: move $a1, $s2
    v0 = v1 + 1;                                                // 0x0070e544: addiu $v0, $v1, 1
    func_00710638();  // 710638                                 // 0x0070e548: jal 0x710638
    *(uint32_t*)((s2) + 4) = v0;                                // 0x0070e54c: sw $v0, 4($s2)
    a0 = s3;                                                    // 0x0070e550: move $a0, $s3
    func_00710788();  // 710788                                 // 0x0070e554: jal 0x710788
    a1 = s2;                                                    // 0x0070e558: move $a1, $s2
    a0 = s2;                                                    // 0x0070e55c: move $a0, $s2
    func_0070bcb8();  // 70bcb8                                 // 0x0070e560: jal 0x70bcb8
    a1 = s5;                                                    // 0x0070e564: move $a1, $s5
    if (v0 < 0) goto label_0x70e580;                            // 0x0070e568: bltz $v0, 0x70e580
    a0 = s5;                                                    // 0x0070e56c: move $a0, $s5
    func_007100a8();  // 7100a8                                 // 0x0070e570: jal 0x7100a8
    a1 = s2;                                                    // 0x0070e574: move $a1, $s2
    if (v0 != 0) goto label_0x70e588;                           // 0x0070e578: bnez $v0, 0x70e588
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070e57c: ld $s0, 0x10($sp)
label_0x70e580:
    v0 = 0;                                                     // 0x0070e580: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070e584: ld $s0, 0x10($sp)
label_0x70e588:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070e588: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070e58c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070e590: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070e594: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070e598: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070e59c: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0070e5a0: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070e5a4: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070e5a8: ld $ra, 0x58($sp)
    return;                                                     // 0x0070e5ac: jr $ra
    sp = sp + 0x60;                                             // 0x0070e5b0: addiu $sp, $sp, 0x60
}