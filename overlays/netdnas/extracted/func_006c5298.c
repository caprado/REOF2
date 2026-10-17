void func_006c5298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006c5298: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006c529c: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006c52a0: sd $s7, 0x80($sp)
    fp = a3;                                                    // 0x006c52a4: move $fp, $a3
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006c52a8: sd $s6, 0x70($sp)
    s7 = t0;                                                    // 0x006c52ac: move $s7, $t0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006c52b0: sd $s5, 0x60($sp)
    t0 = 0x14;                                                  // 0x006c52b4: addiu $t0, $zero, 0x14
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006c52b8: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006c52bc: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006c52c0: sd $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006c52c4: move $s4, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006c52c8: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006c52cc: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006c52d0: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006c52d4: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006c52d8: sd $ra, 0xa0($sp)
    v1 = *(int32_t*)((fp) + 8);                                 // 0x006c52dc: lw $v1, 8($fp)
    v0 = *(int32_t*)(s7);                                       // 0x006c52e0: lw $v0, 0($s7)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006c52e4: sw $v1, 4($sp)
    v1 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c52e8: mult $v1, $v0, $t0
    v0 = v0 + 1;                                                // 0x006c52ec: addiu $v0, $v0, 1
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c52f0: lw $a0, 4($sp)
    t0 = lo = (uint64_t)v0 * t0; hi = high32;                   // 0x006c52f4: mult $t0, $v0, $t0
    v0 = v0 + 1;                                                // 0x006c52f8: addiu $v0, $v0, 1
    s1 = a0 << 1;                                               // 0x006c52fc: sll $s1, $a0, 1
    *(uint32_t*)(s7) = v0;                                      // 0x006c5300: sw $v0, 0($s7)
    v1 = v1 + 4;                                                // 0x006c5304: addiu $v1, $v1, 4
    *(uint32_t*)(sp) = 0;                                       // 0x006c5308: sw $zero, 0($sp)
    s0 = s7 + v1;                                               // 0x006c530c: addu $s0, $s7, $v1
    t0 = t0 + 4;                                                // 0x006c5310: addiu $t0, $t0, 4
    s6 = s1;                                                    // 0x006c5314: move $s6, $s1
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5318: lw $v0, 8($s0)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c531c: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5344;                           // 0x006c5320: beqz $v0, 0x6c5344
    s2 = s7 + t0;                                               // 0x006c5324: addu $s2, $s7, $t0
    a0 = s0;                                                    // 0x006c5328: move $a0, $s0
    func_006c4698();  // 6c4698                                 // 0x006c532c: jal 0x6c4698
    a1 = s1;                                                    // 0x006c5330: move $a1, $s1
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x6c5350; }  // 0x006c5334: bnezl $v0, 0x6c5350
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5338: lw $v0, 8($s3)
    goto label_0x6c5460;                                        // 0x006c533c: b 0x6c5460
    v1 = *(int32_t*)(s7);                                       // 0x006c5340: lw $v1, 0($s7)
label_0x6c5344:
    if (s0 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5460; } // 0x006c5344: beqzl $s0, 0x6c5460
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5348: lw $v1, 0($s7)
    v0 = *(int32_t*)((s3) + 8);                                 // 0x006c534c: lw $v0, 8($s3)
label_0x6c5350:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5350: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5374;                           // 0x006c5354: beqz $v0, 0x6c5374
    a0 = s3;                                                    // 0x006c5358: move $a0, $s3
    func_006c4698();  // 6c4698                                 // 0x006c535c: jal 0x6c4698
    a1 = s6;                                                    // 0x006c5360: move $a1, $s6
    if (v0 != 0) goto label_0x6c537c;                           // 0x006c5364: bnez $v0, 0x6c537c
    /* nop */                                                   // 0x006c5368: nop 
    goto label_0x6c5460;                                        // 0x006c536c: b 0x6c5460
    v1 = *(int32_t*)(s7);                                       // 0x006c5370: lw $v1, 0($s7)
label_0x6c5374:
    if (s3 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5460; } // 0x006c5374: beqzl $s3, 0x6c5460
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5378: lw $v1, 0($s7)
label_0x6c537c:
    if (s4 != s5) { a0 = *(int32_t*)(s0); goto label_0x6c53d0; }  // 0x006c537c: bnel $s4, $s5, 0x6c53d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5380: lw $a0, 0($s0)
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c5384: lw $v0, 8($s2)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5388: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c53ac;                           // 0x006c538c: beqz $v0, 0x6c53ac
    a0 = s2;                                                    // 0x006c5390: move $a0, $s2
    func_006c4698();  // 6c4698                                 // 0x006c5394: jal 0x6c4698
    a1 = s6;                                                    // 0x006c5398: move $a1, $s6
    if (v0 != 0) { a3 = *(int32_t*)(s2); goto label_0x6c53b8; } // 0x006c539c: bnezl $v0, 0x6c53b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c53a0: lw $a3, 0($s2)
    goto label_0x6c5460;                                        // 0x006c53a4: b 0x6c5460
    v1 = *(int32_t*)(s7);                                       // 0x006c53a8: lw $v1, 0($s7)
label_0x6c53ac:
    if (s2 == 0) { v1 = *(int32_t*)(s7); goto label_0x6c5460; } // 0x006c53ac: beqzl $s2, 0x6c5460
    /* (delay slot executed only when the branch above is taken) */  // 0x006c53b0: lw $v1, 0($s7)
    a3 = *(int32_t*)(s2);                                       // 0x006c53b4: lw $a3, 0($s2)
label_0x6c53b8:
    a0 = *(int32_t*)(s0);                                       // 0x006c53b8: lw $a0, 0($s0)
    a1 = *(int32_t*)(s4);                                       // 0x006c53bc: lw $a1, 0($s4)
    func_006c5d20();  // 6c5d20                                 // 0x006c53c0: jal 0x6c5d20
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c53c4: lw $a2, 4($s4)
    goto label_0x6c53e8;                                        // 0x006c53c8: b 0x6c53e8
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006c53cc: lw $v0, 4($s4)
label_0x6c53d0:
    a1 = *(int32_t*)(s4);                                       // 0x006c53d0: lw $a1, 0($s4)
    a2 = *(int32_t*)((s4) + 4);                                 // 0x006c53d4: lw $a2, 4($s4)
    a3 = *(int32_t*)(s5);                                       // 0x006c53d8: lw $a3, 0($s5)
    func_006c58e0();  // 6c58e0                                 // 0x006c53dc: jal 0x6c58e0
    t0 = *(int32_t*)((s5) + 4);                                 // 0x006c53e0: lw $t0, 4($s5)
    v0 = *(int32_t*)((s4) + 4);                                 // 0x006c53e4: lw $v0, 4($s4)
label_0x6c53e8:
    v1 = *(int32_t*)((s5) + 4);                                 // 0x006c53e8: lw $v1, 4($s5)
    a1 = v0 + v1;                                               // 0x006c53ec: addu $a1, $v0, $v1
    a0 = (a1 < s1) ? 1 : 0;                                     // 0x006c53f0: slt $a0, $a1, $s1
    if (a0 == 0) { *(uint32_t*)((s0) + 4) = s1; goto label_0x6c5424; }  // 0x006c53f4: beqzl $a0, 0x6c5424
    /* (delay slot executed only when the branch above is taken) */  // 0x006c53f8: sw $s1, 4($s0)
    /* nop */                                                   // 0x006c53fc: nop 
label_0x6c5400:
    v0 = *(int32_t*)(s0);                                       // 0x006c5400: lw $v0, 0($s0)
    v1 = a1 << 3;                                               // 0x006c5404: sll $v1, $a1, 3
    a1 = a1 + 1;                                                // 0x006c5408: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006c540c: addu $v1, $v1, $v0
    a0 = (a1 < s6) ? 1 : 0;                                     // 0x006c5410: slt $a0, $a1, $s6
    *(uint64_t*)(v1) = 0;                                       // 0x006c5414: sd $zero, 0($v1)
    if (a0 != 0) goto label_0x6c5400;                           // 0x006c5418: bnez $a0, 0x6c5400
    /* nop */                                                   // 0x006c541c: nop 
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c5420: sw $s1, 4($s0)
label_0x6c5424:
    v0 = 1;                                                     // 0x006c5424: addiu $v0, $zero, 1
    a3 = *(int32_t*)((sp) + 4);                                 // 0x006c5428: lw $a3, 4($sp)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c542c: sw $zero, 0xc($s0)
    *(uint32_t*)(sp) = v0;                                      // 0x006c5430: sw $v0, 0($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006c5434: lw $a1, 0($s0)
    t0 = *(int64_t*)((fp) + 0x48);                              // 0x006c5438: ld $t0, 0x48($fp)
    a0 = *(int32_t*)(s3);                                       // 0x006c543c: lw $a0, 0($s3)
    func_006c7c50();  // 6c7c50                                 // 0x006c5440: jal 0x6c7c50
    a2 = *(int32_t*)((fp) + 0x20);                              // 0x006c5444: lw $a2, 0x20($fp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c5448: lw $v1, 4($sp)
    a0 = s3;                                                    // 0x006c544c: move $a0, $s3
    *(uint32_t*)((s3) + 0xc) = 0;                               // 0x006c5450: sw $zero, 0xc($s3)
    func_006c44f8();  // 6c44f8                                 // 0x006c5454: jal 0x6c44f8
    *(uint32_t*)((s3) + 4) = v1;                                // 0x006c5458: sw $v1, 4($s3)
    v1 = *(int32_t*)(s7);                                       // 0x006c545c: lw $v1, 0($s7)
label_0x6c5460:
    v0 = *(int32_t*)(sp);                                       // 0x006c5460: lw $v0, 0($sp)
    v1 = v1 + -2;                                               // 0x006c5464: addiu $v1, $v1, -2
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006c5468: ld $ra, 0xa0($sp)
    *(uint32_t*)(s7) = v1;                                      // 0x006c546c: sw $v1, 0($s7)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006c5470: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006c5474: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006c5478: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006c547c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006c5480: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006c5484: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006c5488: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006c548c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006c5490: ld $s0, 0x10($sp)
    return;                                                     // 0x006c5494: jr $ra
    sp = sp + 0xb0;                                             // 0x006c5498: addiu $sp, $sp, 0xb0
}