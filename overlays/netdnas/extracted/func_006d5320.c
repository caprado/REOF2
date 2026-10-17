void func_006d5320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006d5320: addiu $sp, $sp, -0xc0
    v0 = a0;                                                    // 0x006d5324: move $v0, $a0
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d5328: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d532c: sd $s4, 0x80($sp)
    s6 = -1;                                                    // 0x006d5330: addiu $s6, $zero, -1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d5334: sd $s3, 0x70($sp)
    s4 = a1;                                                    // 0x006d5338: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d533c: sd $s1, 0x50($sp)
    s3 = 0;                                                     // 0x006d5340: move $s3, $zero
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006d5344: sd $ra, 0xb0($sp)
    s1 = 0;                                                     // 0x006d5348: move $s1, $zero
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d534c: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d5350: sd $s2, 0x60($sp)
    if (v0 != 0) goto label_0x6d5364;                           // 0x006d5354: bnez $v0, 0x6d5364
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d5358: sd $s0, 0x40($sp)
    goto label_0x6d54b4;                                        // 0x006d535c: b 0x6d54b4
    v0 = 0;                                                     // 0x006d5360: move $v0, $zero
label_0x6d5364:
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006d5364: lw $a0, 0x14($v0)
    s5 = 0x102;                                                 // 0x006d5368: addiu $s5, $zero, 0x102
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006d536c: lw $v1, 0xc($v0)
    s0 = sp;                                                    // 0x006d5370: move $s0, $sp
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006d5374: lw $v0, 0x10($v0)
    s2 = sp + 0xc;                                              // 0x006d5378: addiu $s2, $sp, 0xc
    *(uint32_t*)(sp) = v1;                                      // 0x006d537c: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006d5380: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006d5384: sw $a0, 8($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006d5388: lw $a0, 0($s0)
    /* nop */                                                   // 0x006d538c: nop 
label_0x6d5390:
    if (a0 == 0) { s0 = s0 + 4; goto label_0x6d53dc; }          // 0x006d5390: beqzl $a0, 0x6d53dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5394: addiu $s0, $s0, 4
    func_006c4338();  // 6c4338                                 // 0x006d5398: jal 0x6c4338
    /* nop */                                                   // 0x006d539c: nop 
    if (v0 == 0) goto label_0x6d53b0;                           // 0x006d53a0: beqz $v0, 0x6d53b0
    v0 = (unsigned)v0 >> 3;                                     // 0x006d53a4: srl $v0, $v0, 3
    goto label_0x6d53b4;                                        // 0x006d53a8: b 0x6d53b4
    a1 = v0 + 1;                                                // 0x006d53ac: addiu $a1, $v0, 1
label_0x6d53b0:
    a1 = 0;                                                     // 0x006d53b0: move $a1, $zero
label_0x6d53b4:
    a0 = *(int32_t*)(s0);                                       // 0x006d53b4: lw $a0, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)a1) ? 1 : 0;                 // 0x006d53b8: sltu $v0, $s1, $a1
    a2 = 2;                                                     // 0x006d53bc: addiu $a2, $zero, 2
    if (v0 != 0) s1 = a1;                                       // 0x006d53c0: movn $s1, $a1, $v0
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006d53c4: lw $v1, 0xc($a0)
    a0 = 0;                                                     // 0x006d53c8: move $a0, $zero
    func_006bf418();  // 6bf418                                 // 0x006d53cc: jal 0x6bf418
    if (v1 != 0) a2 = s5;                                       // 0x006d53d0: movn $a2, $s5, $v1
    s3 = s3 + v0;                                               // 0x006d53d4: addu $s3, $s3, $v0
    s0 = s0 + 4;                                                // 0x006d53d8: addiu $s0, $s0, 4
label_0x6d53dc:
    v0 = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x006d53dc: sltu $v0, $s0, $s2
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6d5390; } // 0x006d53e0: bnezl $v0, 0x6d5390
    /* (delay slot executed only when the branch above is taken) */  // 0x006d53e4: lw $a0, 0($s0)
    a0 = 1;                                                     // 0x006d53e8: addiu $a0, $zero, 1
    a1 = s3;                                                    // 0x006d53ec: move $a1, $s3
    func_006bf418();  // 6bf418                                 // 0x006d53f0: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006d53f4: addiu $a2, $zero, 0x10
    if (s4 == 0) goto label_0x6d54b4;                           // 0x006d53f8: beqz $s4, 0x6d54b4
    s5 = v0;                                                    // 0x006d53fc: move $s5, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006d5400: lw $v0, 0($s4)
    s2 = sp + 0x30;                                             // 0x006d5404: addiu $s2, $sp, 0x30
    a2 = s3;                                                    // 0x006d5408: move $a2, $s3
    a0 = s2;                                                    // 0x006d540c: move $a0, $s2
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006d5410: sw $v0, 0x30($sp)
    a1 = 1;                                                     // 0x006d5414: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006d5418: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006d541c: jal 0x6bf270
    t0 = 0;                                                     // 0x006d5420: move $t0, $zero
    v0 = 2;                                                     // 0x006d5424: addiu $v0, $zero, 2
    a0 = s1 + 4;                                                // 0x006d5428: addiu $a0, $s1, 4
    func_006e0128();  // 6e0128                                 // 0x006d542c: jal 0x6e0128
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d5430: sw $v0, 0x14($sp)
    if (v0 != 0) goto label_0x6d545c;                           // 0x006d5434: bnez $v0, 0x6d545c
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006d5438: sw $v0, 0x18($sp)
    a0 = 0xd;                                                   // 0x006d543c: addiu $a0, $zero, 0xd
    a1 = 0xb2;                                                  // 0x006d5440: addiu $a1, $zero, 0xb2
    a2 = 0x21;                                                  // 0x006d5444: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d5448: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d544c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d5450: move $t0, $zero
    goto label_0x6d54ac;                                        // 0x006d5454: b 0x6d54ac
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d5458: lw $v1, 0x30($sp)
label_0x6d545c:
    s1 = 0;                                                     // 0x006d545c: move $s1, $zero
    s0 = sp;                                                    // 0x006d5460: move $s0, $sp
    /* nop */                                                   // 0x006d5464: nop 
label_0x6d5468:
    a0 = *(int32_t*)(s0);                                       // 0x006d5468: lw $a0, 0($s0)
    if (a0 == 0) { s1 = s1 + 1; goto label_0x6d5490; }          // 0x006d546c: beqzl $a0, 0x6d5490
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5470: addiu $s1, $s1, 1
    func_006c4aa0();  // 6c4aa0                                 // 0x006d5474: jal 0x6c4aa0
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006d5478: lw $a1, 0x18($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006d547c: sw $v0, 0x10($sp)
    a0 = sp + 0x10;                                             // 0x006d5480: addiu $a0, $sp, 0x10
    func_006bde30();  // 6bde30                                 // 0x006d5484: jal 0x6bde30
    a1 = s2;                                                    // 0x006d5488: move $a1, $s2
    s1 = s1 + 1;                                                // 0x006d548c: addiu $s1, $s1, 1
label_0x6d5490:
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x006d5490: sltiu $v0, $s1, 3
    if (v0 != 0) goto label_0x6d5468;                           // 0x006d5494: bnez $v0, 0x6d5468
    s0 = s0 + 4;                                                // 0x006d5498: addiu $s0, $s0, 4
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006d549c: lw $a0, 0x18($sp)
    func_006e0178();  // 6e0178                                 // 0x006d54a0: jal 0x6e0178
    s6 = s5;                                                    // 0x006d54a4: move $s6, $s5
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d54a8: lw $v1, 0x30($sp)
label_0x6d54ac:
    v0 = s6;                                                    // 0x006d54ac: move $v0, $s6
    *(uint32_t*)(s4) = v1;                                      // 0x006d54b0: sw $v1, 0($s4)
label_0x6d54b4:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006d54b4: ld $ra, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d54b8: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d54bc: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d54c0: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d54c4: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d54c8: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d54cc: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d54d0: ld $s0, 0x40($sp)
    return;                                                     // 0x006d54d4: jr $ra
    sp = sp + 0xc0;                                             // 0x006d54d8: addiu $sp, $sp, 0xc0
}