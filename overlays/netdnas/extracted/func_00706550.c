void func_00706550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00706550: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00706554: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x00706558: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070655c: sd $s2, 0x20($sp)
    s2 = a3;                                                    // 0x00706560: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00706564: sd $s6, 0x40($sp)
    s6 = a1;                                                    // 0x00706568: move $s6, $a1
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0070656c: sd $s7, 0x48($sp)
    s7 = t0;                                                    // 0x00706570: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00706574: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x00706578: move $fp, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070657c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00706580: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00706584: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00706588: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070658c: sd $ra, 0x58($sp)
    v0 = *(int32_t*)((s6) + 0x10);                              // 0x00706590: lw $v0, 0x10($s6)
    if (v0 == 0) goto label_0x7066e4;                           // 0x00706594: beqz $v0, 0x7066e4
    *(uint32_t*)(sp) = a2;                                      // 0x00706598: sw $a2, 0($sp)
    v0 = -1;                                                    // 0x0070659c: addiu $v0, $zero, -1
    if (s2 == v0) goto label_0x7065e0;                          // 0x007065a0: beq $s2, $v0, 0x7065e0
    s4 = 0;                                                     // 0x007065a4: move $s4, $zero
    v0 = ((unsigned)s2 < (unsigned)0xb) ? 1 : 0;                // 0x007065a8: sltiu $v0, $s2, 0xb
    s4 = 3;                                                     // 0x007065ac: addiu $s4, $zero, 3
    if (v0 != 0) goto label_0x7065e0;                           // 0x007065b0: bnez $v0, 0x7065e0
    v1 = s2;                                                    // 0x007065b4: move $v1, $s2
    a0 = 0xa;                                                   // 0x007065b8: addiu $a0, $zero, 0xa
    /* nop */                                                   // 0x007065bc: nop 
label_0x7065c0:
    lo = (unsigned)v1 / (unsigned)a0; hi = (unsigned)v1 % (unsigned)a0;  // 0x007065c0: divu $zero, $v1, $a0
    if (a0 == 0) { /* break (trap) */ goto label_0x7065cc; }    // 0x007065c4: beqzl $a0, 0x7065cc
    /* (delay slot executed only when the branch above is taken) */  // 0x007065c8: break 0, 7
label_0x7065cc:
    v1 = lo;                                                    // 0x007065cc: mflo $v1
    v0 = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x007065d0: sltiu $v0, $v1, 0xb
    /* nop */                                                   // 0x007065d4: nop 
    if (v0 == 0) goto label_0x7065c0;                           // 0x007065d8: beqz $v0, 0x7065c0
    s4 = s4 + 1;                                                // 0x007065dc: addiu $s4, $s4, 1
label_0x7065e0:
    if (s4 == 0) { a0 = *(int32_t*)(sp); goto label_0x7065f4; } // 0x007065e0: beqzl $s4, 0x7065f4
    /* (delay slot executed only when the branch above is taken) */  // 0x007065e4: lw $a0, 0($sp)
    func_00706720();  // 706720                                 // 0x007065e8: jal 0x706720
    a0 = sp;                                                    // 0x007065ec: move $a0, $sp
    a0 = *(int32_t*)(sp);                                       // 0x007065f0: lw $a0, 0($sp)
label_0x7065f4:
    if (a0 == 0) goto label_0x706608;                           // 0x007065f4: beqz $a0, 0x706608
    s5 = 0;                                                     // 0x007065f8: move $s5, $zero
    func_007143e8();  // 7143e8                                 // 0x007065fc: jal 0x7143e8
    /* nop */                                                   // 0x00706600: nop 
    s5 = v0 + 1;                                                // 0x00706604: addiu $s5, $v0, 1
label_0x706608:
    func_007143e8();  // 7143e8                                 // 0x00706608: jal 0x7143e8
    a0 = *(int32_t*)((s6) + 0x10);                              // 0x0070660c: lw $a0, 0x10($s6)
    a1 = s5 + s4;                                               // 0x00706610: addu $a1, $s5, $s4
    s3 = v0;                                                    // 0x00706614: move $s3, $v0
    a0 = *(int32_t*)(sp);                                       // 0x00706618: lw $a0, 0($sp)
    a1 = s3 + a1;                                               // 0x0070661c: addu $a1, $s3, $a1
    func_00714350();  // 714350                                 // 0x00706620: jal 0x714350
    a1 = a1 + 1;                                                // 0x00706624: addiu $a1, $a1, 1
    s1 = v0;                                                    // 0x00706628: move $s1, $v0
    if (s1 != 0) goto label_0x706640;                           // 0x0070662c: bnez $s1, 0x706640
    /* nop */                                                   // 0x00706630: nop 
    goto label_0x7066e8;                                        // 0x00706634: b 0x7066e8
    *(uint32_t*)(s7) = 0;                                       // 0x00706638: sw $zero, 0($s7)
    /* nop */                                                   // 0x0070663c: nop 
label_0x706640:
    if (s5 == 0) goto label_0x706668;                           // 0x00706640: beqz $s5, 0x706668
    s0 = s4 + s3;                                               // 0x00706644: addu $s0, $s4, $s3
    a2 = s5 + 1;                                                // 0x00706648: addiu $a2, $s5, 1
    s0 = s1 + s0;                                               // 0x0070664c: addu $s0, $s1, $s0
    a1 = s1;                                                    // 0x00706650: move $a1, $s1
    func_007142d8();  // 7142d8                                 // 0x00706654: jal 0x7142d8
    a0 = s0 + 1;                                                // 0x00706658: addiu $a0, $s0, 1
    v1 = 0x2e;                                                  // 0x0070665c: addiu $v1, $zero, 0x2e
    goto label_0x706674;                                        // 0x00706660: b 0x706674
    *(uint8_t*)(s0) = v1;                                       // 0x00706664: sb $v1, 0($s0)
label_0x706668:
    v0 = s3 + s4;                                               // 0x00706668: addu $v0, $s3, $s4
    v0 = s1 + v0;                                               // 0x0070666c: addu $v0, $s1, $v0
    *(uint8_t*)(v0) = 0;                                        // 0x00706670: sb $zero, 0($v0)
label_0x706674:
    a1 = *(int32_t*)((s6) + 0x10);                              // 0x00706674: lw $a1, 0x10($s6)
    a0 = s1;                                                    // 0x00706678: move $a0, $s1
    func_007142b0();  // 7142b0                                 // 0x0070667c: jal 0x7142b0
    a2 = s3;                                                    // 0x00706680: move $a2, $s3
    v1 = -1;                                                    // 0x00706684: addiu $v1, $zero, -1
    if (s2 == v1) goto label_0x7066e4;                          // 0x00706688: beq $s2, $v1, 0x7066e4
    s4 = s4 + -1;                                               // 0x0070668c: addiu $s4, $s4, -1
    v0 = 0x5d;                                                  // 0x00706690: addiu $v0, $zero, 0x5d
    v1 = s3 + s4;                                               // 0x00706694: addu $v1, $s3, $s4
    a0 = s3 + s1;                                               // 0x00706698: addu $a0, $s3, $s1
    v1 = s1 + v1;                                               // 0x0070669c: addu $v1, $s1, $v1
    s0 = s4 + a0;                                               // 0x007066a0: addu $s0, $s4, $a0
    *(uint8_t*)(v1) = v0;                                       // 0x007066a4: sb $v0, 0($v1)
    a0 = 0xa;                                                   // 0x007066a8: addiu $a0, $zero, 0xa
    lo = (unsigned)s2 / (unsigned)a0; hi = (unsigned)s2 % (unsigned)a0;  // 0x007066ac: divu $zero, $s2, $a0
label_0x7066b0:
    s0 = s0 + -1;                                               // 0x007066b0: addiu $s0, $s0, -1
    if (a0 == 0) { /* break (trap) */ goto label_0x7066bc; }    // 0x007066b4: beqzl $a0, 0x7066bc
    /* (delay slot executed only when the branch above is taken) */  // 0x007066b8: break 0, 7
label_0x7066bc:
    v1 = lo;                                                    // 0x007066bc: mflo $v1
    v0 = hi;                                                    // 0x007066c0: mfhi $v0
    v0 = v0 + 0x30;                                             // 0x007066c4: addiu $v0, $v0, 0x30
    s2 = v1;                                                    // 0x007066c8: move $s2, $v1
    *(uint8_t*)(s0) = v0;                                       // 0x007066cc: sb $v0, 0($s0)
    if (s2 != 0) { lo = (unsigned)s2 / (unsigned)a0; hi = (unsigned)s2 % (unsigned)a0; goto label_0x7066b0; }  // 0x007066d0: bnezl $s2, 0x7066b0
    /* (delay slot executed only when the branch above is taken) */  // 0x007066d4: divu $zero, $s2, $a0
    v1 = s1 + s3;                                               // 0x007066d8: addu $v1, $s1, $s3
    v0 = 0x5b;                                                  // 0x007066dc: addiu $v0, $zero, 0x5b
    *(uint8_t*)(v1) = v0;                                       // 0x007066e0: sb $v0, 0($v1)
label_0x7066e4:
    *(uint32_t*)(s7) = s1;                                      // 0x007066e4: sw $s1, 0($s7)
label_0x7066e8:
    v0 = fp;                                                    // 0x007066e8: move $v0, $fp
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007066ec: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007066f0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007066f4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x007066f8: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x007066fc: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00706700: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00706704: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00706708: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070670c: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00706710: ld $ra, 0x58($sp)
    return;                                                     // 0x00706714: jr $ra
    sp = sp + 0x60;                                             // 0x00706718: addiu $sp, $sp, 0x60
}