void func_006cc528() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006cc528: addiu $sp, $sp, -0xb0
    v0 = 0x71 << 16;                                            // 0x006cc52c: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006cc530: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006cc534: sd $s4, 0x80($sp)
    s5 = t2;                                                    // 0x006cc538: move $s5, $t2
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006cc53c: sd $s3, 0x70($sp)
    s4 = t1;                                                    // 0x006cc540: move $s4, $t1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006cc544: sd $s2, 0x60($sp)
    s3 = t0;                                                    // 0x006cc548: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006cc54c: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006cc550: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006cc554: sd $s0, 0x40($sp)
    s1 = a2;                                                    // 0x006cc558: move $s1, $a2
    v0 = *(int32_t*)((v0) + -0xb64);                            // 0x006cc55c: lw $v0, -0xb64($v0)
    s0 = a1;                                                    // 0x006cc560: move $s0, $a1
    if (v0 != 0) goto label_0x6cc58c;                           // 0x006cc564: bnez $v0, 0x6cc58c
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006cc568: sd $ra, 0xa0($sp)
    a0 = 0x1a;                                                  // 0x006cc56c: addiu $a0, $zero, 0x1a
    a1 = 0x7b;                                                  // 0x006cc570: addiu $a1, $zero, 0x7b
    a2 = 0xe;                                                   // 0x006cc574: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc578: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc57c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc580: move $t0, $zero
    goto label_0x6cc5f4;                                        // 0x006cc584: b 0x6cc5f4
    v0 = 0;                                                     // 0x006cc588: move $v0, $zero
label_0x6cc58c:
    a1 = sp;                                                    // 0x006cc58c: move $a1, $sp
    /* call function at address in v0 */                        // 0x006cc590: jalr $v0
    a2 = sp + 0x20;                                             // 0x006cc594: addiu $a2, $sp, 0x20
    v1 = v0;                                                    // 0x006cc598: move $v1, $v0
    v0 = 1;                                                     // 0x006cc59c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6cc5f4;                          // 0x006cc5a0: bne $v1, $v0, 0x6cc5f4
    v0 = v1;                                                    // 0x006cc5a4: move $v0, $v1
    if (s0 == 0) goto label_0x6cc5b4;                           // 0x006cc5a8: beqz $s0, 0x6cc5b4
    v0 = *(int32_t*)(sp);                                       // 0x006cc5ac: lw $v0, 0($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc5b0: sw $v0, 0($s0)
label_0x6cc5b4:
    if (s1 == 0) goto label_0x6cc5c0;                           // 0x006cc5b4: beqz $s1, 0x6cc5c0
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc5b8: lw $v0, 0x10($sp)
    *(uint32_t*)(s1) = v0;                                      // 0x006cc5bc: sw $v0, 0($s1)
label_0x6cc5c0:
    if (s2 == 0) goto label_0x6cc5cc;                           // 0x006cc5c0: beqz $s2, 0x6cc5cc
    v0 = *(int64_t*)((sp) + 8);                                 // 0x006cc5c4: ld $v0, 8($sp)
    *(uint64_t*)(s2) = v0;                                      // 0x006cc5c8: sd $v0, 0($s2)
label_0x6cc5cc:
    if (s3 == 0) goto label_0x6cc5d8;                           // 0x006cc5cc: beqz $s3, 0x6cc5d8
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006cc5d0: lw $v0, 0x20($sp)
    *(uint32_t*)(s3) = v0;                                      // 0x006cc5d4: sw $v0, 0($s3)
label_0x6cc5d8:
    if (s4 == 0) goto label_0x6cc5e4;                           // 0x006cc5d8: beqz $s4, 0x6cc5e4
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x006cc5dc: lw $v0, 0x30($sp)
    *(uint32_t*)(s4) = v0;                                      // 0x006cc5e0: sw $v0, 0($s4)
label_0x6cc5e4:
    if (s5 == 0) goto label_0x6cc5f0;                           // 0x006cc5e4: beqz $s5, 0x6cc5f0
    v0 = *(int64_t*)((sp) + 0x28);                              // 0x006cc5e8: ld $v0, 0x28($sp)
    *(uint64_t*)(s5) = v0;                                      // 0x006cc5ec: sd $v0, 0($s5)
label_0x6cc5f0:
    v0 = v1;                                                    // 0x006cc5f0: move $v0, $v1
label_0x6cc5f4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006cc5f4: ld $ra, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006cc5f8: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006cc5fc: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006cc600: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006cc604: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006cc608: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006cc60c: ld $s0, 0x40($sp)
    return;                                                     // 0x006cc610: jr $ra
    sp = sp + 0xb0;                                             // 0x006cc614: addiu $sp, $sp, 0xb0
}