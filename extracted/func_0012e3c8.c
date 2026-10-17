void func_0012e3c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0012e3c8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0012e3cc: sd $s4, 0x30($sp)
    s4 = a1;                                                    // 0x0012e3d0: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0012e3d4: sd $s2, 0x20($sp)
    s2 = 0;                                                     // 0x0012e3d8: move $s2, $zero
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0012e3dc: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x0012e3e0: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0012e3e4: sd $s6, 0x40($sp)
    s6 = s3 + 0xc;                                              // 0x0012e3e8: addiu $s6, $s3, 0xc
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0012e3ec: sd $s7, 0x48($sp)
    s7 = s3 + 8;                                                // 0x0012e3f0: addiu $s7, $s3, 8
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0012e3f4: sd $fp, 0x50($sp)
    fp = s4 << 1;                                               // 0x0012e3f8: sll $fp, $s4, 1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0012e3fc: sd $s0, 0x10($sp)
    v1 = s4 << 2;                                               // 0x0012e400: sll $v1, $s4, 2
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0012e404: sd $s1, 0x18($sp)
    v1 = v1 + s3;                                               // 0x0012e408: addu $v1, $v1, $s3
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0012e40c: sd $s5, 0x38($sp)
    v0 = fp + 0x80;                                             // 0x0012e410: addiu $v0, $fp, 0x80
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0012e414: sd $ra, 0x58($sp)
    a0 = s6 + v0;                                               // 0x0012e418: addu $a0, $s6, $v0
    v0 = s7 + v0;                                               // 0x0012e41c: addu $v0, $s7, $v0
    s1 = *(int32_t*)((v1) + 0x80);                              // 0x0012e420: lw $s1, 0x80($v1)
    a2 = *(int16_t*)(a0);                                       // 0x0012e424: lh $a2, 0($a0)
    a1 = *(int16_t*)(v0);                                       // 0x0012e428: lh $a1, 0($v0)
    a0 = s1;                                                    // 0x0012e42c: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x88);                              // 0x0012e430: lw $v0, 0x88($s1)
    func_0012e080();  // 12e080                                 // 0x0012e434: jal 0x12e080
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0012e438: sw $v0, 4($sp)
    v0 = *(int32_t*)((s3) + 0x44);                              // 0x0012e43c: lw $v0, 0x44($s3)
    if (v0 <= 0) goto label_0x12e480;                           // 0x0012e440: blez $v0, 0x12e480
    a0 = s1;                                                    // 0x0012e444: move $a0, $s1
    s5 = s4 << 6;                                               // 0x0012e448: sll $s5, $s4, 6
    v0 = s5 + s3;                                               // 0x0012e44c: addu $v0, $s5, $s3
    s0 = v0 + 0x90;                                             // 0x0012e450: addiu $s0, $v0, 0x90
    a2 = *(int16_t*)(s0);                                       // 0x0012e454: lh $a2, 0($s0)
label_0x12e458:
    s0 = s0 + 2;                                                // 0x0012e458: addiu $s0, $s0, 2
    a1 = s2;                                                    // 0x0012e45c: move $a1, $s2
    s2 = s2 + 1;                                                // 0x0012e460: addiu $s2, $s2, 1
    func_0012e090();  // 12e090                                 // 0x0012e464: jal 0x12e090
    a0 = s1;                                                    // 0x0012e468: move $a0, $s1
    v0 = *(int32_t*)((s3) + 0x44);                              // 0x0012e46c: lw $v0, 0x44($s3)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x0012e470: slt $v0, $s2, $v0
    if (v0 != 0) { a2 = *(int16_t*)(s0); goto label_0x12e458; } // 0x0012e474: bnezl $v0, 0x12e458
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e478: lh $a2, 0($s0)
    a0 = s1;                                                    // 0x0012e47c: move $a0, $s1
label_0x12e480:
    func_0012e178();  // 12e178                                 // 0x0012e480: jal 0x12e178
    s2 = 0;                                                     // 0x0012e484: move $s2, $zero
    v0 = fp + 0x80;                                             // 0x0012e488: addiu $v0, $fp, 0x80
    v1 = s6 + v0;                                               // 0x0012e48c: addu $v1, $s6, $v0
    v0 = s7 + v0;                                               // 0x0012e490: addu $v0, $s7, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0012e494: lh $a1, 0($v0)
    a2 = *(int16_t*)(v1);                                       // 0x0012e498: lh $a2, 0($v1)
    func_0012dea0();  // 12dea0                                 // 0x0012e49c: jal 0x12dea0
    a0 = *(int32_t*)((s1) + 0x88);                              // 0x0012e4a0: lw $a0, 0x88($s1)
    v0 = *(int32_t*)((s3) + 0x44);                              // 0x0012e4a4: lw $v0, 0x44($s3)
    if (v0 <= 0) goto label_0x12e5f8;                           // 0x0012e4a8: blez $v0, 0x12e5f8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0012e4ac: ld $s0, 0x10($sp)
    s5 = s4 << 6;                                               // 0x0012e4b0: sll $s5, $s4, 6
    s4 = 0x1249;                                                // 0x0012e4b4: addiu $s4, $zero, 0x1249
    fp = sp + 2;                                                // 0x0012e4b8: addiu $fp, $sp, 2
    s7 = 0x7fff;                                                // 0x0012e4bc: addiu $s7, $zero, 0x7fff
    s6 = -0x8000;                                               // 0x0012e4c0: addiu $s6, $zero, -0x8000
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0012e4c4: lw $a0, 4($sp)
label_0x12e4c8:
    v0 = s5 + s3;                                               // 0x0012e4c8: addu $v0, $s5, $s3
    v1 = s2 << 1;                                               // 0x0012e4cc: sll $v1, $s2, 1
    a1 = sp;                                                    // 0x0012e4d0: move $a1, $sp
    v1 = v1 + v0;                                               // 0x0012e4d4: addu $v1, $v1, $v0
    a2 = fp;                                                    // 0x0012e4d8: move $a2, $fp
    func_0012deb0();  // 12deb0                                 // 0x0012e4dc: jal 0x12deb0
    s0 = *(int16_t*)((v1) + 0x90);                              // 0x0012e4e0: lh $s0, 0x90($v1)
    a1 = *(int16_t*)(sp);                                       // 0x0012e4e4: lh $a1, 0($sp)
    a0 = s1;                                                    // 0x0012e4e8: move $a0, $s1
    func_0012e080();  // 12e080                                 // 0x0012e4ec: jal 0x12e080
    a2 = *(int16_t*)((sp) + 2);                                 // 0x0012e4f0: lh $a2, 2($sp)
    a0 = s1;                                                    // 0x0012e4f4: move $a0, $s1
    a2 = s0;                                                    // 0x0012e4f8: move $a2, $s0
    func_0012e090();  // 12e090                                 // 0x0012e4fc: jal 0x12e090
    a1 = s2;                                                    // 0x0012e500: move $a1, $s2
    a0 = s1;                                                    // 0x0012e504: move $a0, $s1
    func_0012e210();  // 12e210                                 // 0x0012e508: jal 0x12e210
    a1 = s2;                                                    // 0x0012e50c: move $a1, $s2
    func_00111f90();  // 111f90                                 // 0x0012e510: jal 0x111f90
    a0 = v0;                                                    // 0x0012e514: move $a0, $v0
    a1 = *(int64_t*)((s1) + 0x80);                              // 0x0012e518: ld $a1, 0x80($s1)
    func_00111a58();  // 111a58                                 // 0x0012e51c: jal 0x111a58
    a0 = v0;                                                    // 0x0012e520: move $a0, $v0
    func_00112048();  // 112048                                 // 0x0012e524: jal 0x112048
    a0 = v0;                                                    // 0x0012e528: move $a0, $v0
    s0 = v0;                                                    // 0x0012e52c: move $s0, $v0
    v0 = (s7 < s0) ? 1 : 0;                                     // 0x0012e530: slt $v0, $s7, $s0
    if (v0 != 0) { v0 = 0x7fff; goto label_0x12e550; }          // 0x0012e534: bnezl $v0, 0x12e550
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e538: addiu $v0, $zero, 0x7fff
    v1 = (s0 < -0x8000) ? 1 : 0;                                // 0x0012e53c: slti $v1, $s0, -0x8000
    v0 = s6;                                                    // 0x0012e540: move $v0, $s6
    if (v1 == 0) v0 = s0;                                       // 0x0012e544: movz $v0, $s0, $v1
    v0 = v0 << 0x10;                                            // 0x0012e548: sll $v0, $v0, 0x10
    v0 = v0 >> 0x10;                                            // 0x0012e54c: sra $v0, $v0, 0x10
label_0x12e550:
    s0 = v0;                                                    // 0x0012e550: move $s0, $v0
    if (s0 >= 0) { v0 = s0 + 0x924; goto label_0x12e560; }      // 0x0012e554: bgezl $s0, 0x12e560
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e558: addiu $v0, $s0, 0x924
    v0 = s0 + -0x924;                                           // 0x0012e55c: addiu $v0, $s0, -0x924
label_0x12e560:
    if (s4 == 0) { /* break (trap) */ goto label_0x12e568; }    // 0x0012e560: beqzl $s4, 0x12e568
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e564: break 0, 7
label_0x12e568:
    lo = v0 / s4; hi = v0 % s4;                                 // 0x0012e568: div $zero, $v0, $s4
    v0 = lo;                                                    // 0x0012e56c: mflo $v0
    s0 = v0;                                                    // 0x0012e570: move $s0, $v0
    v0 = (s0 < 7) ? 1 : 0;                                      // 0x0012e574: slti $v0, $s0, 7
    if (v0 == 0) goto label_0x12e598;                           // 0x0012e578: beqz $v0, 0x12e598
    v1 = 7;                                                     // 0x0012e57c: addiu $v1, $zero, 7
    v1 = s0;                                                    // 0x0012e580: move $v1, $s0
    v0 = (v1 < -8) ? 1 : 0;                                     // 0x0012e584: slti $v0, $v1, -8
    if (v0 != 0) { v1 = -8; goto label_0x12e598; }              // 0x0012e588: bnezl $v0, 0x12e598
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e58c: addiu $v1, $zero, -8
    goto label_0x12e59c;                                        // 0x0012e590: b 0x12e59c
    s0 = v1;                                                    // 0x0012e594: move $s0, $v1
label_0x12e598:
    s0 = v1;                                                    // 0x0012e598: move $s0, $v1
label_0x12e59c:
    a0 = s1;                                                    // 0x0012e59c: move $a0, $s1
    a2 = s0 << 0x18;                                            // 0x0012e5a0: sll $a2, $s0, 0x18
    a1 = s2;                                                    // 0x0012e5a4: move $a1, $s2
    func_0012e248();  // 12e248                                 // 0x0012e5a8: jal 0x12e248
    a2 = a2 >> 0x18;                                            // 0x0012e5ac: sra $a2, $a2, 0x18
    v0 = *(int16_t*)((s1) + 0x7c);                              // 0x0012e5b0: lh $v0, 0x7c($s1)
    s0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x0012e5b4: mult $s0, $s0, $v0
    v1 = (s7 < s0) ? 1 : 0;                                     // 0x0012e5b8: slt $v1, $s7, $s0
    if (v1 != 0) { a1 = 0x7fff; goto label_0x12e5d8; }          // 0x0012e5bc: bnezl $v1, 0x12e5d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0012e5c0: addiu $a1, $zero, 0x7fff
    v1 = (s0 < -0x8000) ? 1 : 0;                                // 0x0012e5c4: slti $v1, $s0, -0x8000
    v0 = s6;                                                    // 0x0012e5c8: move $v0, $s6
    if (v1 == 0) v0 = s0;                                       // 0x0012e5cc: movz $v0, $s0, $v1
    v0 = v0 << 0x10;                                            // 0x0012e5d0: sll $v0, $v0, 0x10
    a1 = v0 >> 0x10;                                            // 0x0012e5d4: sra $a1, $v0, 0x10
label_0x12e5d8:
    a0 = *(int32_t*)((s1) + 0x88);                              // 0x0012e5d8: lw $a0, 0x88($s1)
    func_0012dec8();  // 12dec8                                 // 0x0012e5dc: jal 0x12dec8
    s2 = s2 + 1;                                                // 0x0012e5e0: addiu $s2, $s2, 1
    v1 = *(int32_t*)((s3) + 0x44);                              // 0x0012e5e4: lw $v1, 0x44($s3)
    v1 = (s2 < v1) ? 1 : 0;                                     // 0x0012e5e8: slt $v1, $s2, $v1
    if (v1 != 0) goto label_0x12e4c8;                           // 0x0012e5ec: bnez $v1, 0x12e4c8
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0012e5f0: lw $a0, 4($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0012e5f4: ld $s0, 0x10($sp)
label_0x12e5f8:
    v0 = 0;                                                     // 0x0012e5f8: move $v0, $zero
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0012e5fc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0012e600: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0012e604: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0012e608: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0012e60c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0012e610: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0012e614: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0012e618: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0012e61c: ld $ra, 0x58($sp)
    return;                                                     // 0x0012e620: jr $ra
    sp = sp + 0x60;                                             // 0x0012e624: addiu $sp, $sp, 0x60
}