void func_006c72e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c72e8: lw $v0, 4($a1)
    v1 = (a2 < 7) ? 1 : 0;                                      // 0x006c72ec: slti $v1, $a2, 7
    t6 = 6;                                                     // 0x006c72f0: addiu $t6, $zero, 6
    a3 = 0;                                                     // 0x006c72f4: move $a3, $zero
    if (v1 != 0) t6 = a2;                                       // 0x006c72f8: movn $t6, $a2, $v1
    v0 = v0 << 6;                                               // 0x006c72fc: sll $v0, $v0, 6
    v0 = v0 + t6;                                               // 0x006c7300: addu $v0, $v0, $t6
    a2 = 0x70 << 16;                                            // 0x006c7304: lui $a2, 0x70
    v0 = v0 + -1;                                               // 0x006c7308: addiu $v0, $v0, -1
    a2 = 0x007043b0;  // a2 + 0x43b0                            // 0x006c730c: addiu $a2, $a2, 0x43b0
    lo = v0 / t6; hi = v0 % t6;                                 // 0x006c7310: div $zero, $v0, $t6
    v1 = t6 << 2;                                               // 0x006c7314: sll $v1, $t6, 2
    v1 = v1 + a2;                                               // 0x006c7318: addu $v1, $v1, $a2
    if (t6 == 0) { /* break (trap) */ goto label_0x6c7324; }    // 0x006c731c: beqzl $t6, 0x6c7324
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7320: break 0, 7
label_0x6c7324:
    t9 = *(int32_t*)(v1);                                       // 0x006c7324: lw $t9, 0($v1)
    t5 = 0;                                                     // 0x006c7328: move $t5, $zero
    v1 = 1;                                                     // 0x006c732c: addiu $v1, $zero, 1
    v1 = v1 << t6;                                              // 0x006c7330: sllv $v1, $v1, $t6
    t7 = v1 + -1;                                               // 0x006c7334: addiu $t7, $v1, -1
    v0 = lo;                                                    // 0x006c7338: mflo $v0
    v0 = v0 << 1;                                               // 0x006c733c: sll $v0, $v0, 1
    v0 = v0 + 2;                                                // 0x006c7340: addiu $v0, $v0, 2
    a2 = a0 + v0;                                               // 0x006c7344: addu $a2, $a0, $v0
    *(uint8_t*)(a2) = 0;                                        // 0x006c7348: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c734c: addiu $a2, $a2, -1
    *(uint8_t*)(a2) = 0;                                        // 0x006c7350: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c7354: addiu $a2, $a2, -1
    t0 = *(int32_t*)(a1);                                       // 0x006c7358: lw $t0, 0($a1)
    t3 = *(int32_t*)((a1) + 4);                                 // 0x006c735c: lw $t3, 4($a1)
    v0 = *(int64_t*)(t0);                                       // 0x006c7360: ld $v0, 0($t0)
    t0 = t0 + 8;                                                // 0x006c7364: addiu $t0, $t0, 8
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c7368: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c737c;                           // 0x006c736c: bnez $t1, 0x6c737c
    t2 = v0;                                                    // 0x006c7370: move $t2, $v0
    t5 = *(int64_t*)(t0);                                       // 0x006c7374: ld $t5, 0($t0)
    t0 = t0 + 8;                                                // 0x006c7378: addiu $t0, $t0, 8
label_0x6c737c:
    t4 = 0;                                                     // 0x006c737c: move $t4, $zero
    goto label_0x6c741c;                                        // 0x006c7380: b 0x6c741c
    t8 = 0x40;                                                  // 0x006c7384: addiu $t8, $zero, 0x40
label_0x6c7388:
    a2 = a2 + -1;                                               // 0x006c7388: addiu $a2, $a2, -1
    t4 = t6;                                                    // 0x006c738c: move $t4, $t6
    *(uint8_t*)(a2) = a1;                                       // 0x006c7390: sb $a1, 0($a2)
    a3 = a3 + t4;                                               // 0x006c7394: addu $a3, $a3, $t4
    v0 = ((unsigned)a3 < (unsigned)0x40) ? 1 : 0;               // 0x006c7398: sltiu $v0, $a3, 0x40
    if (v0 != 0) goto label_0x6c73d0;                           // 0x006c739c: bnez $v0, 0x6c73d0
    a2 = a2 + -1;                                               // 0x006c73a0: addiu $a2, $a2, -1
    if (t1 != 0) { a2 = a2 + 1; goto label_0x6c747c; }          // 0x006c73a4: bnezl $t1, 0x6c747c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c73a8: addiu $a2, $a2, 1
    t3 = t3 + -1;                                               // 0x006c73ac: addiu $t3, $t3, -1
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c73b0: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c73c8;                           // 0x006c73b4: bnez $t1, 0x6c73c8
    t2 = t5;                                                    // 0x006c73b8: move $t2, $t5
    t5 = *(int64_t*)(t0);                                       // 0x006c73bc: ld $t5, 0($t0)
    goto label_0x6c73cc;                                        // 0x006c73c0: b 0x6c73cc
    t0 = t0 + 8;                                                // 0x006c73c4: addiu $t0, $t0, 8
label_0x6c73c8:
    t5 = 0;                                                     // 0x006c73c8: move $t5, $zero
label_0x6c73cc:
    a3 = a3 + -0x40;                                            // 0x006c73cc: addiu $a3, $a3, -0x40
label_0x6c73d0:
    if (a3 == 0) goto label_0x6c7408;                           // 0x006c73d0: beqz $a3, 0x6c7408
    v0 = t8 - a3;                                               // 0x006c73d4: subu $v0, $t8, $a3
    goto label_0x6c7414;                                        // 0x006c73d8: b 0x6c7414
    v1 = (unsigned)t2 >> a3;                                    // 0x006c73dc: dsrlv $v1, $t2, $a3
label_0x6c73e0:
    t1 = (t3 < 2) ? 1 : 0;                                      // 0x006c73e0: slti $t1, $t3, 2
    if (t1 != 0) goto label_0x6c73f8;                           // 0x006c73e4: bnez $t1, 0x6c73f8
    t2 = t5;                                                    // 0x006c73e8: move $t2, $t5
    t5 = *(int64_t*)(t0);                                       // 0x006c73ec: ld $t5, 0($t0)
    goto label_0x6c73fc;                                        // 0x006c73f0: b 0x6c73fc
    t0 = t0 + 8;                                                // 0x006c73f4: addiu $t0, $t0, 8
label_0x6c73f8:
    t5 = 0;                                                     // 0x006c73f8: move $t5, $zero
label_0x6c73fc:
    a3 = a3 + -0x40;                                            // 0x006c73fc: addiu $a3, $a3, -0x40
label_0x6c7400:
    if (a3 != 0) goto label_0x6c7410;                           // 0x006c7400: bnez $a3, 0x6c7410
    v0 = t8 - a3;                                               // 0x006c7404: subu $v0, $t8, $a3
label_0x6c7408:
    goto label_0x6c741c;                                        // 0x006c7408: b 0x6c741c
    v0 = t2;                                                    // 0x006c740c: move $v0, $t2
label_0x6c7410:
    v1 = (unsigned)t2 >> a3;                                    // 0x006c7410: dsrlv $v1, $t2, $a3
label_0x6c7414:
    v0 = t5 << v0;                                              // 0x006c7414: dsllv $v0, $t5, $v0
    v0 = v1 | v0;                                               // 0x006c7418: or $v0, $v1, $v0
label_0x6c741c:
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c741c: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c7420: dsra32 $v0, $v0, 0
    a1 = v0 & t7;                                               // 0x006c7424: and $a1, $v0, $t7
    v1 = t9 + a1;                                               // 0x006c7428: addu $v1, $t9, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006c742c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6c7470;                           // 0x006c7430: beqz $v1, 0x6c7470
    /* nop */                                                   // 0x006c7434: nop 
    t4 = t4 + v1;                                               // 0x006c7438: addu $t4, $t4, $v1
    v0 = ((unsigned)t4 < (unsigned)0x100) ? 1 : 0;              // 0x006c743c: sltiu $v0, $t4, 0x100
    if (v0 != 0) goto label_0x6c745c;                           // 0x006c7440: bnez $v0, 0x6c745c
    a3 = a3 + v1;                                               // 0x006c7444: addu $a3, $a3, $v1
    *(uint8_t*)(a2) = t4;                                       // 0x006c7448: sb $t4, 0($a2)
    a2 = a2 + -1;                                               // 0x006c744c: addiu $a2, $a2, -1
    t4 = t4 + -0x100;                                           // 0x006c7450: addiu $t4, $t4, -0x100
    *(uint8_t*)(a2) = 0;                                        // 0x006c7454: sb $zero, 0($a2)
    a2 = a2 + -1;                                               // 0x006c7458: addiu $a2, $a2, -1
label_0x6c745c:
    v0 = ((unsigned)a3 < (unsigned)0x40) ? 1 : 0;               // 0x006c745c: sltiu $v0, $a3, 0x40
    if (v0 != 0) goto label_0x6c7400;                           // 0x006c7460: bnez $v0, 0x6c7400
    /* nop */                                                   // 0x006c7464: nop 
    if (t1 == 0) { t3 = t3 + -1; goto label_0x6c73e0; }         // 0x006c7468: beqzl $t1, 0x6c73e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c746c: addiu $t3, $t3, -1
label_0x6c7470:
    if (a1 != 0) { *(uint8_t*)(a2) = t4; goto label_0x6c7388; } // 0x006c7470: bnezl $a1, 0x6c7388
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7474: sb $t4, 0($a2)
    a2 = a2 + 1;                                                // 0x006c7478: addiu $a2, $a2, 1
label_0x6c747c:
    v0 = *(uint8_t*)(a2);                                       // 0x006c747c: lbu $v0, 0($a2)
    if (v0 == 0) goto label_0x6c74a8;                           // 0x006c7480: beqz $v0, 0x6c74a8
    v1 = 2;                                                     // 0x006c7484: addiu $v1, $zero, 2
label_0x6c7488:
    *(uint8_t*)(a0) = v0;                                       // 0x006c7488: sb $v0, 0($a0)
    v1 = v1 + 2;                                                // 0x006c748c: addiu $v1, $v1, 2
    v0 = *(uint8_t*)((a2) + 1);                                 // 0x006c7490: lbu $v0, 1($a2)
    a2 = a2 + 2;                                                // 0x006c7494: addiu $a2, $a2, 2
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006c7498: sb $v0, 1($a0)
    v0 = *(uint8_t*)(a2);                                       // 0x006c749c: lbu $v0, 0($a2)
    if (v0 != 0) goto label_0x6c7488;                           // 0x006c74a0: bnez $v0, 0x6c7488
    a0 = a0 + 2;                                                // 0x006c74a4: addiu $a0, $a0, 2
label_0x6c74a8:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x006c74a8: sb $zero, 1($a0)
    v0 = v1;                                                    // 0x006c74ac: move $v0, $v1
    return;                                                     // 0x006c74b0: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x006c74b4: sb $zero, 0($a0)
}