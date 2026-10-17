void func_006c7380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a3);                                       // 0x006c7380: lw $v0, 0($a3)
    v1 = 0x14;                                                  // 0x006c7384: addiu $v1, $zero, 0x14
    sp = sp + -0x70;                                            // 0x006c7388: addiu $sp, $sp, -0x70
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c738c: mult $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c7390: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c7394: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006c7398: move $s5, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c739c: sd $s2, 0x20($sp)
    s4 = a0;                                                    // 0x006c73a0: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c73a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006c73a8: sd $ra, 0x60($sp)
    v0 = v0 + 4;                                                // 0x006c73ac: addiu $v0, $v0, 4
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c73b0: sd $s3, 0x30($sp)
    s0 = 0;                                                     // 0x006c73b4: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c73b8: sd $s1, 0x10($sp)
    s2 = a3 + v0;                                               // 0x006c73bc: addu $s2, $a3, $v0
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c73c0: lw $a2, 4($s4)
    v1 = a2 << 6;                                               // 0x006c73c4: sll $v1, $a2, 6
    if (a2 == 0) goto label_0x6c74e0;                           // 0x006c73c8: beqz $a2, 0x6c74e0
    v0 = 0;                                                     // 0x006c73cc: move $v0, $zero
    v0 = 1;                                                     // 0x006c73d0: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x6c7434;                          // 0x006c73d4: bne $a2, $v0, 0x6c7434
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x006c73d8: slti $v0, $v1, 0x100
    v0 = *(int32_t*)(s4);                                       // 0x006c73dc: lw $v0, 0($s4)
    v1 = 1 << 16;                                               // 0x006c73e0: lui $v1, 1
    v1 = 0x00010001;  // v1 | 1                                 // 0x006c73e4: ori $v1, $v1, 1
    a0 = *(int64_t*)(v0);                                       // 0x006c73e8: ld $a0, 0($v0)
    if (a0 != v1) goto label_0x6c7400;                          // 0x006c73ec: bne $a0, $v1, 0x6c7400
    v0 = 0x11;                                                  // 0x006c73f0: addiu $v0, $zero, 0x11
    v0 = 0x75 << 16;                                            // 0x006c73f4: lui $v0, 0x75
    goto label_0x6c7424;                                        // 0x006c73f8: b 0x6c7424
    s0 = 0x0074b850;  // v0 + -0x47b0                           // 0x006c73fc: addiu $s0, $v0, -0x47b0
label_0x6c7400:
    if (a0 != v0) goto label_0x6c7414;                          // 0x006c7400: bne $a0, $v0, 0x6c7414
    v0 = 3;                                                     // 0x006c7404: addiu $v0, $zero, 3
    v0 = 0x75 << 16;                                            // 0x006c7408: lui $v0, 0x75
    goto label_0x6c7424;                                        // 0x006c740c: b 0x6c7424
    s0 = 0x0074b840;  // v0 + -0x47c0                           // 0x006c7410: addiu $s0, $v0, -0x47c0
label_0x6c7414:
    if (a0 != v0) goto label_0x6c7428;                          // 0x006c7414: bne $a0, $v0, 0x6c7428
    s1 = 1;                                                     // 0x006c7418: addiu $s1, $zero, 1
    v0 = 0x75 << 16;                                            // 0x006c741c: lui $v0, 0x75
    s0 = 0x0074b830;  // v0 + -0x47d0                           // 0x006c7420: addiu $s0, $v0, -0x47d0
label_0x6c7424:
    s1 = 1;                                                     // 0x006c7424: addiu $s1, $zero, 1
label_0x6c7428:
    s3 = 1;                                                     // 0x006c7428: addiu $s3, $zero, 1
    goto label_0x6c746c;                                        // 0x006c742c: b 0x6c746c
    v1 = 0x40;                                                  // 0x006c7430: addiu $v1, $zero, 0x40
label_0x6c7434:
    if (v0 != 0) goto label_0x6c744c;                           // 0x006c7434: bnez $v0, 0x6c744c
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x006c7438: slti $v0, $v1, 0x80
    s1 = 5;                                                     // 0x006c743c: addiu $s1, $zero, 5
    s3 = 0x10;                                                  // 0x006c7440: addiu $s3, $zero, 0x10
    goto label_0x6c746c;                                        // 0x006c7444: b 0x6c746c
    v1 = 0xd;                                                   // 0x006c7448: addiu $v1, $zero, 0xd
label_0x6c744c:
    if (v0 != 0) goto label_0x6c7464;                           // 0x006c744c: bnez $v0, 0x6c7464
    s1 = 3;                                                     // 0x006c7450: addiu $s1, $zero, 3
    s1 = 4;                                                     // 0x006c7454: addiu $s1, $zero, 4
    s3 = 8;                                                     // 0x006c7458: addiu $s3, $zero, 8
    goto label_0x6c746c;                                        // 0x006c745c: b 0x6c746c
    v1 = 0x10;                                                  // 0x006c7460: addiu $v1, $zero, 0x10
label_0x6c7464:
    s3 = 4;                                                     // 0x006c7464: addiu $s3, $zero, 4
    v1 = 0x16;                                                  // 0x006c7468: addiu $v1, $zero, 0x16
label_0x6c746c:
    v0 = lo = (uint64_t)a2 * v1; hi = high32;                   // 0x006c746c: mult $v0, $a2, $v1
    v1 = -1;                                                    // 0x006c7470: addiu $v1, $zero, -1
    a0 = v0 + 5;                                                // 0x006c7474: addiu $a0, $v0, 5
    v0 = v0 + 8;                                                // 0x006c7478: addiu $v0, $v0, 8
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c747c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c7480: movn $v0, $a0, $v1
    if (s0 != 0) goto label_0x6c74d4;                           // 0x006c7484: bnez $s0, 0x6c74d4
    a1 = v0 >> 2;                                               // 0x006c7488: sra $a1, $v0, 2
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c748c: lw $v0, 8($s2)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c7490: slt $v0, $v0, $a1
    if (v0 == 0) { s0 = *(int32_t*)(s2); goto label_0x6c74a8; } // 0x006c7494: beqzl $v0, 0x6c74a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7498: lw $s0, 0($s2)
    func_006c4698();  // 6c4698                                 // 0x006c749c: jal 0x6c4698
    a0 = s2;                                                    // 0x006c74a0: move $a0, $s2
    s0 = *(int32_t*)(s2);                                       // 0x006c74a4: lw $s0, 0($s2)
label_0x6c74a8:
    a1 = s4;                                                    // 0x006c74a8: move $a1, $s4
    a2 = s1;                                                    // 0x006c74ac: move $a2, $s1
    func_006c7508();  // 6c7508                                 // 0x006c74b0: jal 0x6c7508
    a0 = s0 + 4;                                                // 0x006c74b4: addiu $a0, $s0, 4
    v1 = v0 + 2;                                                // 0x006c74b8: addiu $v1, $v0, 2
    *(uint8_t*)((s0) + 2) = s1;                                 // 0x006c74bc: sb $s1, 2($s0)
    v0 = v1 >> 8;                                               // 0x006c74c0: sra $v0, $v1, 8
    *(uint8_t*)((s0) + 3) = s3;                                 // 0x006c74c4: sb $s3, 3($s0)
    *(uint8_t*)(s0) = v0;                                       // 0x006c74c8: sb $v0, 0($s0)
    goto label_0x6c74d8;                                        // 0x006c74cc: b 0x6c74d8
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x006c74d0: sb $v1, 1($s0)
label_0x6c74d4:
    v1 = 8;                                                     // 0x006c74d4: addiu $v1, $zero, 8
label_0x6c74d8:
    *(uint32_t*)(s5) = s0;                                      // 0x006c74d8: sw $s0, 0($s5)
    v0 = v1 + 2;                                                // 0x006c74dc: addiu $v0, $v1, 2
label_0x6c74e0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006c74e0: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c74e4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c74e8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c74ec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c74f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c74f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c74f8: ld $s0, 0($sp)
    return;                                                     // 0x006c74fc: jr $ra
    sp = sp + 0x70;                                             // 0x006c7500: addiu $sp, $sp, 0x70
}