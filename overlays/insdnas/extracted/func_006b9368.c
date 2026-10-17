void func_006b9368() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b9368: addiu $sp, $sp, -0x50
    v1 = 0x1e1 << 16;                                           // 0x006b936c: lui $v1, 0x1e1
    v1 = 0x01e13380;  // v1 | 0x3380                            // 0x006b9370: ori $v1, $v1, 0x3380
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b9374: sd $fp, 0x40($sp)
    fp = a2;                                                    // 0x006b9378: move $fp, $a2
    a2 = v1;                                                    // 0x006b937c: move $a2, $v1
    a3 = 0x1e2 << 16;                                           // 0x006b9380: lui $a3, 0x1e2
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x006b9384: sltu $v0, $fp, $v1
    t9 = a0;                                                    // 0x006b9388: move $t9, $a0
    a0 = 0x46;                                                  // 0x006b938c: addiu $a0, $zero, 0x46
    t8 = a1;                                                    // 0x006b9390: move $t8, $a1
    a1 = 2;                                                     // 0x006b9394: addiu $a1, $zero, 2
    *(uint64_t*)(sp) = s0;                                      // 0x006b9398: sd $s0, 0($sp)
    a3 = 0x01e28500;  // a3 | 0x8500                            // 0x006b939c: ori $a3, $a3, 0x8500
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b93a0: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b93a4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b93a8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b93ac: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b93b0: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b93b4: sd $s6, 0x30($sp)
    if (v0 != 0) goto label_0x6b93e4;                           // 0x006b93b8: bnez $v0, 0x6b93e4
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b93bc: sd $s7, 0x38($sp)
    a0 = a0 + 1;                                                // 0x006b93c0: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006b93c4: nop 
label_0x6b93c8:
    fp = fp - v1;                                               // 0x006b93c8: subu $fp, $fp, $v1
    a1 = a0 & 3;                                                // 0x006b93cc: andi $a1, $a0, 3
    v1 = a2;                                                    // 0x006b93d0: move $v1, $a2
    if (a1 == 0) v1 = a3;                                       // 0x006b93d4: movz $v1, $a3, $a1
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x006b93d8: sltu $v0, $fp, $v1
    if (v0 == 0) { a0 = a0 + 1; goto label_0x6b93c8; }          // 0x006b93dc: beqzl $v0, 0x6b93c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b93e0: addiu $a0, $a0, 1
label_0x6b93e4:
    v1 = (a0 < 0xaa) ? 1 : 0;                                   // 0x006b93e4: slti $v1, $a0, 0xaa
    if (v1 == 0) goto label_0x6b95a4;                           // 0x006b93e8: beqz $v1, 0x6b95a4
    v0 = 0x804;                                                 // 0x006b93ec: addiu $v0, $zero, 0x804
    v0 = 0x6e << 16;                                            // 0x006b93f0: lui $v0, 0x6e
    a2 = 1 << 16;                                               // 0x006b93f4: lui $a2, 1
    a3 = a1;                                                    // 0x006b93f8: move $a3, $a1
    a1 = 0x006d9408;  // v0 + -0x6bf8                           // 0x006b93fc: addiu $a1, $v0, -0x6bf8
    t4 = 1;                                                     // 0x006b9400: addiu $t4, $zero, 1
    t0 = 2;                                                     // 0x006b9404: addiu $t0, $zero, 2
    goto label_0x6b9418;                                        // 0x006b9408: b 0x6b9418
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x006b940c: ori $a2, $a2, 0x5180
label_0x6b9410:
    a1 = a1 + 4;                                                // 0x006b9410: addiu $a1, $a1, 4
    t4 = t4 + 1;                                                // 0x006b9414: addiu $t4, $t4, 1
label_0x6b9418:
    if (a3 != 0) { v0 = *(int32_t*)(a1); goto label_0x6b942c; } // 0x006b9418: bnezl $a3, 0x6b942c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b941c: lw $v0, 0($a1)
    if (t4 == t0) { v1 = 0x26 << 16; goto label_0x6b9438; }     // 0x006b9420: beql $t4, $t0, 0x6b9438
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9424: lui $v1, 0x26
    v0 = *(int32_t*)(a1);                                       // 0x006b9428: lw $v0, 0($a1)
label_0x6b942c:
    goto label_0x6b943c;                                        // 0x006b942c: b 0x6b943c
    v1 = lo = (uint64_t)v0 * a2; hi = high32;                   // 0x006b9430: mult $v1, $v0, $a2
    /* nop */                                                   // 0x006b9434: nop 
label_0x6b9438:
    v1 = v1 | 0x3b80;                                           // 0x006b9438: ori $v1, $v1, 0x3b80
label_0x6b943c:
    v0 = ((unsigned)fp < (unsigned)v1) ? 1 : 0;                 // 0x006b943c: sltu $v0, $fp, $v1
    if (v0 == 0) { fp = fp - v1; goto label_0x6b9410; }         // 0x006b9440: beqzl $v0, 0x6b9410
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9444: subu $fp, $fp, $v1
    a2 = 1 << 16;                                               // 0x006b9448: lui $a2, 1
    a1 = 0xa;                                                   // 0x006b944c: addiu $a1, $zero, 0xa
    a2 = 0x00015180;  // a2 | 0x5180                            // 0x006b9450: ori $a2, $a2, 0x5180
    v1 = (a0 < 0x64) ? 1 : 0;                                   // 0x006b9454: slti $v1, $a0, 0x64
    lo = (unsigned)fp / (unsigned)a2; hi = (unsigned)fp % (unsigned)a2;  // 0x006b9458: divu $zero, $fp, $a2
    v0 = a0 + -0x64;                                            // 0x006b945c: addiu $v0, $a0, -0x64
    if (v1 == 0) a0 = v0;                                       // 0x006b9460: movz $a0, $v0, $v1
    v0 = 0;                                                     // 0x006b9464: move $v0, $zero
    t1 = 0xe10;                                                 // 0x006b9468: addiu $t1, $zero, 0xe10
    if (a2 == 0) { /* break (trap) */ goto label_0x6b9474; }    // 0x006b946c: beqzl $a2, 0x6b9474
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9470: break 0, 7
label_0x6b9474:
    t2 = 0x3c;                                                  // 0x006b9474: addiu $t2, $zero, 0x3c
    t6 = 0xa;                                                   // 0x006b9478: addiu $t6, $zero, 0xa
    t7 = 0xa;                                                   // 0x006b947c: addiu $t7, $zero, 0xa
    s0 = 0xa;                                                   // 0x006b9480: addiu $s0, $zero, 0xa
    s1 = 0xa;                                                   // 0x006b9484: addiu $s1, $zero, 0xa
    s2 = 0xa;                                                   // 0x006b9488: addiu $s2, $zero, 0xa
    s3 = 0xa;                                                   // 0x006b948c: addiu $s3, $zero, 0xa
    s4 = 0xa;                                                   // 0x006b9490: addiu $s4, $zero, 0xa
    s7 = 0xa;                                                   // 0x006b9494: addiu $s7, $zero, 0xa
    s5 = 0xa;                                                   // 0x006b9498: addiu $s5, $zero, 0xa
    s6 = 0xa;                                                   // 0x006b949c: addiu $s6, $zero, 0xa
    a3 = lo;                                                    // 0x006b94a0: mflo $a3
    lo = t4 / a1; hi = t4 % a1;                                 // 0x006b94a4: div $zero, $t4, $a1
    a3 = a3 + 1;                                                // 0x006b94a8: addiu $a3, $a3, 1
    t4 = lo;                                                    // 0x006b94ac: mflo $t4
    t5 = hi;                                                    // 0x006b94b0: mfhi $t5
    lo = a0 / a1; hi = a0 % a1;                                 // 0x006b94b4: div $zero, $a0, $a1
    t4 = t4 + 0x30;                                             // 0x006b94b8: addiu $t4, $t4, 0x30
    t5 = t5 + 0x30;                                             // 0x006b94bc: addiu $t5, $t5, 0x30
    a0 = lo;                                                    // 0x006b94c0: mflo $a0
    t0 = hi;                                                    // 0x006b94c4: mfhi $t0
    v1 = lo = (uint64_t)a3 * a2; hi = high32;                   // 0x006b94c8: mult $v1, $a3, $a2
    lo = a3 / a1; hi = a3 % a1;                                 // 0x006b94cc: div $zero, $a3, $a1
    a0 = a0 + 0x30;                                             // 0x006b94d0: addiu $a0, $a0, 0x30
    t0 = t0 + 0x30;                                             // 0x006b94d4: addiu $t0, $t0, 0x30
    *(uint8_t*)(t9) = a0;                                       // 0x006b94d8: sb $a0, 0($t9)
    *(uint8_t*)((t9) + 1) = t0;                                 // 0x006b94dc: sb $t0, 1($t9)
    v1 = fp - v1;                                               // 0x006b94e0: subu $v1, $fp, $v1
    *(uint8_t*)((t9) + 2) = t4;                                 // 0x006b94e4: sb $t4, 2($t9)
    fp = v1 + a2;                                               // 0x006b94e8: addu $fp, $v1, $a2
    *(uint8_t*)((t9) + 3) = t5;                                 // 0x006b94ec: sb $t5, 3($t9)
    a3 = lo;                                                    // 0x006b94f0: mflo $a3
    t3 = hi;                                                    // 0x006b94f4: mfhi $t3
    lo = (unsigned)fp / (unsigned)t1; hi = (unsigned)fp % (unsigned)t1;  // 0x006b94f8: divu $zero, $fp, $t1
    a3 = a3 + 0x30;                                             // 0x006b94fc: addiu $a3, $a3, 0x30
    t3 = t3 + 0x30;                                             // 0x006b9500: addiu $t3, $t3, 0x30
    *(uint8_t*)((t9) + 4) = a3;                                 // 0x006b9504: sb $a3, 4($t9)
    *(uint8_t*)((t9) + 5) = t3;                                 // 0x006b9508: sb $t3, 5($t9)
    t1 = lo;                                                    // 0x006b950c: mflo $t1
    lo = t1 / a1; hi = t1 % a1;                                 // 0x006b9510: div $zero, $t1, $a1
    v1 = t1 << 3;                                               // 0x006b9514: sll $v1, $t1, 3
    v1 = v1 - t1;                                               // 0x006b9518: subu $v1, $v1, $t1
    v1 = v1 << 5;                                               // 0x006b951c: sll $v1, $v1, 5
    v1 = v1 + t1;                                               // 0x006b9520: addu $v1, $v1, $t1
    v1 = v1 << 4;                                               // 0x006b9524: sll $v1, $v1, 4
    fp = fp - v1;                                               // 0x006b9528: subu $fp, $fp, $v1
    a0 = lo;                                                    // 0x006b952c: mflo $a0
    a2 = hi;                                                    // 0x006b9530: mfhi $a2
    lo = (unsigned)fp / (unsigned)t2; hi = (unsigned)fp % (unsigned)t2;  // 0x006b9534: divu $zero, $fp, $t2
    a0 = a0 + 0x30;                                             // 0x006b9538: addiu $a0, $a0, 0x30
    a2 = a2 + 0x30;                                             // 0x006b953c: addiu $a2, $a2, 0x30
    *(uint8_t*)((t9) + 6) = a0;                                 // 0x006b9540: sb $a0, 6($t9)
    *(uint8_t*)((t9) + 7) = a2;                                 // 0x006b9544: sb $a2, 7($t9)
    t2 = lo;                                                    // 0x006b9548: mflo $t2
    lo = t2 / a1; hi = t2 % a1;                                 // 0x006b954c: div $zero, $t2, $a1
    v1 = t2 << 4;                                               // 0x006b9550: sll $v1, $t2, 4
    v1 = v1 - t2;                                               // 0x006b9554: subu $v1, $v1, $t2
    v1 = v1 << 2;                                               // 0x006b9558: sll $v1, $v1, 2
    fp = fp - v1;                                               // 0x006b955c: subu $fp, $fp, $v1
    v1 = 0x5a;                                                  // 0x006b9560: addiu $v1, $zero, 0x5a
    a0 = lo;                                                    // 0x006b9564: mflo $a0
    a2 = hi;                                                    // 0x006b9568: mfhi $a2
    lo = fp / a1; hi = fp % a1;                                 // 0x006b956c: div $zero, $fp, $a1
    a0 = a0 + 0x30;                                             // 0x006b9570: addiu $a0, $a0, 0x30
    a2 = a2 + 0x30;                                             // 0x006b9574: addiu $a2, $a2, 0x30
    *(uint8_t*)((t9) + 8) = a0;                                 // 0x006b9578: sb $a0, 8($t9)
    *(uint8_t*)((t9) + 9) = a2;                                 // 0x006b957c: sb $a2, 9($t9)
    a1 = lo;                                                    // 0x006b9580: mflo $a1
    a3 = hi;                                                    // 0x006b9584: mfhi $a3
    a1 = a1 + 0x30;                                             // 0x006b9588: addiu $a1, $a1, 0x30
    a3 = a3 + 0x30;                                             // 0x006b958c: addiu $a3, $a3, 0x30
    *(uint8_t*)((t9) + 0xa) = a1;                               // 0x006b9590: sb $a1, 0xa($t9)
    *(uint8_t*)((t9) + 0xc) = v1;                               // 0x006b9594: sb $v1, 0xc($t9)
    v1 = 0xd;                                                   // 0x006b9598: addiu $v1, $zero, 0xd
    *(uint8_t*)((t9) + 0xb) = a3;                               // 0x006b959c: sb $a3, 0xb($t9)
    *(uint32_t*)(t8) = v1;                                      // 0x006b95a0: sw $v1, 0($t8)
label_0x6b95a4:
    s0 = *(int64_t*)(sp);                                       // 0x006b95a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b95a8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b95ac: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b95b0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b95b4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b95b8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b95bc: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b95c0: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b95c4: ld $fp, 0x40($sp)
    return;                                                     // 0x006b95c8: jr $ra
    sp = sp + 0x50;                                             // 0x006b95cc: addiu $sp, $sp, 0x50
}