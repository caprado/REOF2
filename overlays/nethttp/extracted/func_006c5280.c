void func_006c5280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c5280: addiu $sp, $sp, -0xb0
    v1 = 0x14;                                                  // 0x006c5284: addiu $v1, $zero, 0x14
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c5288: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c528c: sd $s6, 0x70($sp)
    fp = a2;                                                    // 0x006c5290: move $fp, $a2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c5294: sd $s4, 0x50($sp)
    s6 = a0;                                                    // 0x006c5298: move $s6, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c529c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c52a0: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x006c52a4: move $s1, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c52a8: sd $ra, 0xa0($sp)
    s0 = a1;                                                    // 0x006c52ac: move $s0, $a1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c52b0: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c52b4: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c52b8: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c52bc: sd $s2, 0x30($sp)
    v0 = *(int32_t*)(a3);                                       // 0x006c52c0: lw $v0, 0($a3)
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x006c52c4: mult $v0, $v0, $v1
    v0 = v0 + 4;                                                // 0x006c52c8: addiu $v0, $v0, 4
    s4 = a3 + v0;                                               // 0x006c52cc: addu $s4, $a3, $v0
    func_006c4580();  // 6c4580                                 // 0x006c52d0: jal 0x6c4580
    a0 = s4;                                                    // 0x006c52d4: move $a0, $s4
    if (v0 == 0) goto label_0x6c5478;                           // 0x006c52d8: beqz $v0, 0x6c5478
    v0 = fp + 0x20;                                             // 0x006c52dc: addiu $v0, $fp, 0x20
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c52e0: sw $v0, 8($sp)
    v0 = *(int32_t*)((fp) + 8);                                 // 0x006c52e4: lw $v0, 8($fp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006c52e8: lw $v1, 8($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c52ec: sw $v1, 0($sp)
    if (v0 == 0) goto label_0x6c5300;                           // 0x006c52f0: beqz $v0, 0x6c5300
    s5 = *(int32_t*)((v1) + 4);                                 // 0x006c52f4: lw $s5, 4($v1)
    if (s5 != 0) goto label_0x6c530c;                           // 0x006c52f8: bnez $s5, 0x6c530c
    v1 = s5 + v0;                                               // 0x006c52fc: addu $v1, $s5, $v0
label_0x6c5300:
    *(uint32_t*)((s4) + 4) = 0;                                 // 0x006c5300: sw $zero, 4($s4)
    goto label_0x6c547c;                                        // 0x006c5304: b 0x6c547c
    v0 = 1;                                                     // 0x006c5308: addiu $v0, $zero, 1
label_0x6c530c:
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006c530c: lw $v0, 8($s4)
    s3 = v1 + 1;                                                // 0x006c5310: addiu $s3, $v1, 1
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006c5314: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c5338;                           // 0x006c5318: beqz $v0, 0x6c5338
    a0 = s4;                                                    // 0x006c531c: move $a0, $s4
    func_006c4478();  // 6c4478                                 // 0x006c5320: jal 0x6c4478
    a1 = s3;                                                    // 0x006c5324: move $a1, $s3
    if (v0 != 0) { v0 = *(int32_t*)((s6) + 8); goto label_0x6c5344; }  // 0x006c5328: bnezl $v0, 0x6c5344
    /* (delay slot executed only when the branch above is taken) */  // 0x006c532c: lw $v0, 8($s6)
    goto label_0x6c547c;                                        // 0x006c5330: b 0x6c547c
    v0 = s1;                                                    // 0x006c5334: move $v0, $s1
label_0x6c5338:
    if (s4 == 0) goto label_0x6c547c;                           // 0x006c5338: beqz $s4, 0x6c547c
    v0 = s1;                                                    // 0x006c533c: move $v0, $s1
    v0 = *(int32_t*)((s6) + 8);                                 // 0x006c5340: lw $v0, 8($s6)
label_0x6c5344:
    v0 = (v0 < s3) ? 1 : 0;                                     // 0x006c5344: slt $v0, $v0, $s3
    if (v0 == 0) goto label_0x6c5368;                           // 0x006c5348: beqz $v0, 0x6c5368
    a0 = s6;                                                    // 0x006c534c: move $a0, $s6
    func_006c4478();  // 6c4478                                 // 0x006c5350: jal 0x6c4478
    a1 = s3;                                                    // 0x006c5354: move $a1, $s3
    if (v0 != 0) { a1 = *(int32_t*)(sp); goto label_0x6c5374; } // 0x006c5358: bnezl $v0, 0x6c5374
    /* (delay slot executed only when the branch above is taken) */  // 0x006c535c: lw $a1, 0($sp)
    goto label_0x6c547c;                                        // 0x006c5360: b 0x6c547c
    v0 = s1;                                                    // 0x006c5364: move $v0, $s1
label_0x6c5368:
    if (s6 == 0) goto label_0x6c547c;                           // 0x006c5368: beqz $s6, 0x6c547c
    v0 = s1;                                                    // 0x006c536c: move $v0, $s1
    a1 = *(int32_t*)(sp);                                       // 0x006c5370: lw $a1, 0($sp)
label_0x6c5374:
    a0 = s5 << 3;                                               // 0x006c5374: sll $a0, $s5, 3
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c5378: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((a1) + 0xc);                               // 0x006c537c: lw $v1, 0xc($a1)
    s1 = *(int32_t*)(s4);                                       // 0x006c5380: lw $s1, 0($s4)
    v0 = v0 ^ v1;                                               // 0x006c5384: xor $v0, $v0, $v1
    s0 = *(int32_t*)((s4) + 4);                                 // 0x006c5388: lw $s0, 4($s4)
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x006c538c: sw $v0, 0xc($s4)
    s2 = s1 + a0;                                               // 0x006c5390: addu $s2, $s1, $a0
    v1 = s1;                                                    // 0x006c5394: move $v1, $s1
    v0 = (s0 < s3) ? 1 : 0;                                     // 0x006c5398: slt $v0, $s0, $s3
    a0 = *(int32_t*)(a1);                                       // 0x006c539c: lw $a0, 0($a1)
    if (v0 == 0) goto label_0x6c53d0;                           // 0x006c53a0: beqz $v0, 0x6c53d0
    *(uint32_t*)((sp) + 4) = a0;                                // 0x006c53a4: sw $a0, 4($sp)
    goto label_0x6c53b8;                                        // 0x006c53a8: b 0x6c53b8
    v0 = s0 << 3;                                               // 0x006c53ac: sll $v0, $s0, 3
label_0x6c53b0:
    v1 = *(int32_t*)(s4);                                       // 0x006c53b0: lw $v1, 0($s4)
    v0 = s0 << 3;                                               // 0x006c53b4: sll $v0, $s0, 3
label_0x6c53b8:
    v0 = v0 + v1;                                               // 0x006c53b8: addu $v0, $v0, $v1
    s0 = s0 + 1;                                                // 0x006c53bc: addiu $s0, $s0, 1
    *(uint64_t*)(v0) = 0;                                       // 0x006c53c0: sd $zero, 0($v0)
    v1 = (s0 < s3) ? 1 : 0;                                     // 0x006c53c4: slt $v1, $s0, $s3
    if (v1 != 0) goto label_0x6c53b0;                           // 0x006c53c8: bnez $v1, 0x6c53b0
    /* nop */                                                   // 0x006c53cc: nop 
label_0x6c53d0:
    *(uint32_t*)((s4) + 4) = s3;                                // 0x006c53d0: sw $s3, 4($s4)
    s3 = 0;                                                     // 0x006c53d4: move $s3, $zero
    if (s5 <= 0) goto label_0x6c5434;                           // 0x006c53d8: blez $s5, 0x6c5434
    s7 = *(int64_t*)((fp) + 0x48);                              // 0x006c53dc: ld $s7, 0x48($fp)
    s0 = s5;                                                    // 0x006c53e0: move $s0, $s5
    /* nop */                                                   // 0x006c53e4: nop 
label_0x6c53e8:
    a0 = *(int64_t*)(s1);                                       // 0x006c53e8: ld $a0, 0($s1)
    a1 = s7;                                                    // 0x006c53ec: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c53f0: jal 0x10f748
    s0 = s0 + -1;                                               // 0x006c53f4: addiu $s0, $s0, -1
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c53f8: lw $a1, 4($sp)
    a0 = s1;                                                    // 0x006c53fc: move $a0, $s1
    a3 = v0;                                                    // 0x006c5400: move $a3, $v0
    func_006c6118();  // 6c6118                                 // 0x006c5404: jal 0x6c6118
    a2 = s5;                                                    // 0x006c5408: move $a2, $s5
    s1 = s1 + 8;                                                // 0x006c540c: addiu $s1, $s1, 8
    v1 = *(int64_t*)(s2);                                       // 0x006c5410: ld $v1, 0($s2)
    v0 = v0 + s3;  // 64-bit                                    // 0x006c5414: daddu $v0, $v0, $s3
    s3 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006c5418: sltu $s3, $v0, $s3
    v1 = v1 + v0;  // 64-bit                                    // 0x006c541c: daddu $v1, $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c5420: sltu $v0, $v1, $v0
    *(uint64_t*)(s2) = v1;                                      // 0x006c5424: sd $v1, 0($s2)
    s3 = s3 + v0;  // 64-bit                                    // 0x006c5428: daddu $s3, $s3, $v0
    if (s0 != 0) goto label_0x6c53e8;                           // 0x006c542c: bnez $s0, 0x6c53e8
    s2 = s2 + 8;                                                // 0x006c5430: addiu $s2, $s2, 8
label_0x6c5434:
    *(uint64_t*)(s2) = s3;                                      // 0x006c5434: sd $s3, 0($s2)
    func_006c42d8();  // 6c42d8                                 // 0x006c5438: jal 0x6c42d8
    a0 = s4;                                                    // 0x006c543c: move $a0, $s4
    a2 = *(int32_t*)((fp) + 8);                                 // 0x006c5440: lw $a2, 8($fp)
    a1 = s4;                                                    // 0x006c5444: move $a1, $s4
    a0 = s6;                                                    // 0x006c5448: move $a0, $s6
    func_006c57f0();  // 6c57f0                                 // 0x006c544c: jal 0x6c57f0
    a2 = a2 << 6;                                               // 0x006c5450: sll $a2, $a2, 6
    a1 = *(int32_t*)(sp);                                       // 0x006c5454: lw $a1, 0($sp)
    func_006c4920();  // 6c4920                                 // 0x006c5458: jal 0x6c4920
    a0 = s6;                                                    // 0x006c545c: move $a0, $s6
    if (v0 < 0) goto label_0x6c5474;                            // 0x006c5460: bltz $v0, 0x6c5474
    a0 = s6;                                                    // 0x006c5464: move $a0, $s6
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006c5468: lw $a2, 8($sp)
    func_006c3340();  // 6c3340                                 // 0x006c546c: jal 0x6c3340
    a1 = a0;                                                    // 0x006c5470: move $a1, $a0
label_0x6c5474:
    s1 = 1;                                                     // 0x006c5474: addiu $s1, $zero, 1
label_0x6c5478:
    v0 = s1;                                                    // 0x006c5478: move $v0, $s1
label_0x6c547c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c547c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c5480: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c5484: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c5488: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c548c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c5490: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c5494: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c5498: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c549c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c54a0: ld $s0, 0x10($sp)
    return;                                                     // 0x006c54a4: jr $ra
    sp = sp + 0xb0;                                             // 0x006c54a8: addiu $sp, $sp, 0xb0
}