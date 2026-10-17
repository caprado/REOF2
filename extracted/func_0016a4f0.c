void func_0016a4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016a4f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016a4f4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0016a4f8: move $s2, $a1
    a1 = 6;                                                     // 0x0016a4fc: addiu $a1, $zero, 6
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016a500: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0016a504: sd $s5, 0x28($sp)
    s5 = a0;                                                    // 0x0016a508: move $s5, $a0
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x0016a50c: sd $s7, 0x38($sp)
    s7 = a2;                                                    // 0x0016a510: move $s7, $a2
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x0016a514: sd $fp, 0x40($sp)
    fp = a3;                                                    // 0x0016a518: move $fp, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x0016a51c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016a520: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016a524: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x0016a528: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0016a52c: sd $ra, 0x48($sp)
    func_001752e8();  // 1752e8                                 // 0x0016a530: jal 0x1752e8
    s1 = t0;                                                    // 0x0016a534: move $s1, $t0
    if (v0 != 0) goto label_0x16a548;                           // 0x0016a538: bnez $v0, 0x16a548
    s6 = s5 + 0x1ae4;                                           // 0x0016a53c: addiu $s6, $s5, 0x1ae4
    goto label_0x16a638;                                        // 0x0016a540: b 0x16a638
    v0 = 1;                                                     // 0x0016a544: addiu $v0, $zero, 1
label_0x16a548:
    s3 = -1;                                                    // 0x0016a548: addiu $s3, $zero, -1
    s0 = *(int32_t*)((s6) + 8);                                 // 0x0016a54c: lw $s0, 8($s6)
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x0016a550: lw $v0, 0x2c($s0)
    if (v0 == s3) { *(uint32_t*)((s0) + 0x2c) = s2; goto label_0x16a55c; }  // 0x0016a554: beql $v0, $s3, 0x16a55c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a558: sw $s2, 0x2c($s0)
label_0x16a55c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0016a55c: lw $v0, 0x24($s0)
    if (v0 == s3) { *(uint32_t*)((s0) + 0x24) = s2; goto label_0x16a568; }  // 0x0016a560: beql $v0, $s3, 0x16a568
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a564: sw $s2, 0x24($s0)
label_0x16a568:
    a0 = s5;                                                    // 0x0016a568: move $a0, $s5
    func_001752e8();  // 1752e8                                 // 0x0016a56c: jal 0x1752e8
    a1 = 0x1e;                                                  // 0x0016a570: addiu $a1, $zero, 0x1e
    s4 = v0;                                                    // 0x0016a574: move $s4, $v0
    if (s4 == s3) goto label_0x16a5b4;                          // 0x0016a578: beq $s4, $s3, 0x16a5b4
    a0 = s5;                                                    // 0x0016a57c: move $a0, $s5
    func_001752e8();  // 1752e8                                 // 0x0016a580: jal 0x1752e8
    a1 = 0x37;                                                  // 0x0016a584: addiu $a1, $zero, 0x37
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0x24); goto label_0x16a5a8; }  // 0x0016a588: beqzl $v0, 0x16a5a8
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a58c: lw $v0, 0x24($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x0016a590: lw $v0, 0x1c($s0)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x0016a594: slt $v0, $s2, $v0
    if (v0 != 0) { *(uint32_t*)((s0) + 0x2c) = s4; goto label_0x16a5b4; }  // 0x0016a598: bnezl $v0, 0x16a5b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a59c: sw $s4, 0x2c($s0)
    goto label_0x16a5b8;                                        // 0x0016a5a0: b 0x16a5b8
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0016a5a4: lw $v1, 0x2c($s0)
label_0x16a5a8:
    if (s2 != v0) { v1 = *(int32_t*)((s0) + 0x2c); goto label_0x16a5b8; }  // 0x0016a5a8: bnel $s2, $v0, 0x16a5b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a5ac: lw $v1, 0x2c($s0)
    *(uint32_t*)((s0) + 0x2c) = s4;                             // 0x0016a5b0: sw $s4, 0x2c($s0)
label_0x16a5b4:
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x0016a5b4: lw $v1, 0x2c($s0)
label_0x16a5b8:
    v0 = 1;                                                     // 0x0016a5b8: addiu $v0, $zero, 1
    if (v1 != s2) goto label_0x16a638;                          // 0x0016a5bc: bne $v1, $s2, 0x16a638
    *(uint32_t*)((s0) + 0x1c) = s2;                             // 0x0016a5c0: sw $s2, 0x1c($s0)
    if (s1 < 0) { a1 = *(int32_t*)((s6) + 0x18); goto label_0x16a5f4; }  // 0x0016a5c4: bltzl $s1, 0x16a5f4
    /* (delay slot executed only when the branch above is taken) */  // 0x0016a5c8: lw $a1, 0x18($s6)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x0016a5cc: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x0016a5d0: lw $v0, 0x10($s0)
    a0 = (s1 < v1) ? 1 : 0;                                     // 0x0016a5d4: slt $a0, $s1, $v1
    a1 = (s1 < v0) ? 1 : 0;                                     // 0x0016a5d8: slt $a1, $s1, $v0
    if (a0 != 0) v1 = s1;                                       // 0x0016a5dc: movn $v1, $s1, $a0
    if (a1 != 0) v0 = s1;                                       // 0x0016a5e0: movn $v0, $s1, $a1
    s1 = s1 - v1;                                               // 0x0016a5e4: subu $s1, $s1, $v1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0016a5e8: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x0016a5ec: sw $v1, 0xc($s0)
    a1 = *(int32_t*)((s6) + 0x18);                              // 0x0016a5f0: lw $a1, 0x18($s6)
label_0x16a5f4:
    a0 = s5;                                                    // 0x0016a5f4: move $a0, $s5
    a2 = s7;                                                    // 0x0016a5f8: move $a2, $s7
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0016a5fc: ld $s7, 0x38($sp)
    a3 = fp;                                                    // 0x0016a600: move $a3, $fp
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0016a604: ld $fp, 0x40($sp)
    t0 = s1;                                                    // 0x0016a608: move $t0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016a60c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0016a610: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016a614: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016a618: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016a61c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0016a620: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0016a624: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0016a628: ld $ra, 0x48($sp)
    return func_0016ab60();  // Tail call                       // 0x0016a62c: j 0x16ab60
    sp = sp + 0x50;                                             // 0x0016a630: addiu $sp, $sp, 0x50
    /* nop */                                                   // 0x0016a634: nop 
label_0x16a638:
    s0 = *(int64_t*)(sp);                                       // 0x0016a638: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016a63c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016a640: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016a644: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016a648: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0016a64c: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x0016a650: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0016a654: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x0016a658: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0016a65c: ld $ra, 0x48($sp)
    return;                                                     // 0x0016a660: jr $ra
    sp = sp + 0x50;                                             // 0x0016a664: addiu $sp, $sp, 0x50
}