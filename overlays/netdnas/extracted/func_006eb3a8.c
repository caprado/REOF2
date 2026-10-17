void func_006eb3a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006eb3a8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006eb3ac: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006eb3b0: sd $ra, 0x70($sp)
    s3 = a1;                                                    // 0x006eb3b4: move $s3, $a1
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006eb3b8: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006eb3bc: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006eb3c0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006eb3c4: sd $s1, 0x20($sp)
    if (a2 == 0) goto label_0x6eb3f0;                           // 0x006eb3c8: beqz $a2, 0x6eb3f0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006eb3cc: sd $s0, 0x10($sp)
    v1 = *(int32_t*)((a0) + 0x74);                              // 0x006eb3d0: lw $v1, 0x74($a0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006eb3d4: lw $v0, 0x54($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006eb3d8: sw $v1, 4($sp)
    s4 = v0 + 0x28;                                             // 0x006eb3dc: addiu $s4, $v0, 0x28
    s2 = v0 + 0xcc;                                             // 0x006eb3e0: addiu $s2, $v0, 0xcc
    s5 = v0 + 0x30;                                             // 0x006eb3e4: addiu $s5, $v0, 0x30
    goto label_0x6eb40c;                                        // 0x006eb3e8: b 0x6eb40c
    s1 = *(int32_t*)((a0) + 0x78);                              // 0x006eb3ec: lw $s1, 0x78($a0)
label_0x6eb3f0:
    v1 = *(int32_t*)((a0) + 0x68);                              // 0x006eb3f0: lw $v1, 0x68($a0)
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006eb3f4: lw $v0, 0x54($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006eb3f8: sw $v1, 4($sp)
    s4 = v0 + 0xc;                                              // 0x006eb3fc: addiu $s4, $v0, 0xc
    s2 = v0 + 0xb4;                                             // 0x006eb400: addiu $s2, $v0, 0xb4
    s1 = *(int32_t*)((a0) + 0x6c);                              // 0x006eb404: lw $s1, 0x6c($a0)
    s5 = v0 + 0x14;                                             // 0x006eb408: addiu $s5, $v0, 0x14
label_0x6eb40c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006eb40c: lw $v0, 4($sp)
    s0 = 0x30;                                                  // 0x006eb410: addiu $s0, $zero, 0x30
    a0 = s1;                                                    // 0x006eb414: move $a0, $s1
    a1 = 0;                                                     // 0x006eb418: move $a1, $zero
    lo = (unsigned)s0 / (unsigned)v0; hi = (unsigned)s0 % (unsigned)v0;  // 0x006eb41c: divu $zero, $s0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x6eb428; }    // 0x006eb420: beqzl $v0, 0x6eb428
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb424: break 0, 7
label_0x6eb428:
    s0 = lo;                                                    // 0x006eb428: mflo $s0
    func_006d1a68();  // 6d1a68                                 // 0x006eb42c: jal 0x6d1a68
    s0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x006eb430: mult $s0, $s0, $v0
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006eb434: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006eb438: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eb43c: jal 0x6d1b50
    a1 = s5;                                                    // 0x006eb440: move $a1, $s5
    a1 = 0x74 << 16;                                            // 0x006eb444: lui $a1, 0x74
    a0 = s1;                                                    // 0x006eb448: move $a0, $s1
    a1 = 0x007440d0;  // a1 + 0x40d0                            // 0x006eb44c: addiu $a1, $a1, 0x40d0
    func_006d1b50();  // 6d1b50                                 // 0x006eb450: jal 0x6d1b50
    a2 = s0;                                                    // 0x006eb454: move $a2, $s0
    a0 = s1;                                                    // 0x006eb458: move $a0, $s1
    a1 = s4;                                                    // 0x006eb45c: move $a1, $s4
    func_006d1b50();  // 6d1b50                                 // 0x006eb460: jal 0x6d1b50
    a2 = 8;                                                     // 0x006eb464: addiu $a2, $zero, 8
    v0 = *(uint8_t*)(s2);                                       // 0x006eb468: lbu $v0, 0($s2)
    a0 = s1;                                                    // 0x006eb46c: move $a0, $s1
    a1 = sp;                                                    // 0x006eb470: move $a1, $sp
    a2 = 1;                                                     // 0x006eb474: addiu $a2, $zero, 1
    func_006d1b50();  // 6d1b50                                 // 0x006eb478: jal 0x6d1b50
    *(uint8_t*)(sp) = v0;                                       // 0x006eb47c: sb $v0, 0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006eb480: lw $v1, 4($s2)
    a0 = s1;                                                    // 0x006eb484: move $a0, $s1
    a1 = s3;                                                    // 0x006eb488: move $a1, $s3
    a2 = 2;                                                     // 0x006eb48c: addiu $a2, $zero, 2
    v1 = (unsigned)v1 >> 8;                                     // 0x006eb490: srl $v1, $v1, 8
    *(uint8_t*)(s3) = v1;                                       // 0x006eb494: sb $v1, 0($s3)
    v0 = *(uint8_t*)((s2) + 4);                                 // 0x006eb498: lbu $v0, 4($s2)
    func_006d1b50();  // 6d1b50                                 // 0x006eb49c: jal 0x6d1b50
    *(uint8_t*)((s3) + 1) = v0;                                 // 0x006eb4a0: sb $v0, 1($s3)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006eb4a4: lw $a2, 4($s2)
    a0 = s1;                                                    // 0x006eb4a8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eb4ac: jal 0x6d1b50
    a1 = *(int32_t*)((s2) + 0x10);                              // 0x006eb4b0: lw $a1, 0x10($s2)
    a0 = s1;                                                    // 0x006eb4b4: move $a0, $s1
    a1 = s3;                                                    // 0x006eb4b8: move $a1, $s3
    func_006d1b80();  // 6d1b80                                 // 0x006eb4bc: jal 0x6d1b80
    a2 = 0;                                                     // 0x006eb4c0: move $a2, $zero
    a0 = s1;                                                    // 0x006eb4c4: move $a0, $s1
    func_006d1a68();  // 6d1a68                                 // 0x006eb4c8: jal 0x6d1a68
    a1 = 0;                                                     // 0x006eb4cc: move $a1, $zero
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006eb4d0: lw $a2, 4($sp)
    a1 = s5;                                                    // 0x006eb4d4: move $a1, $s5
    func_006d1b50();  // 6d1b50                                 // 0x006eb4d8: jal 0x6d1b50
    a0 = s1;                                                    // 0x006eb4dc: move $a0, $s1
    a1 = 0x74 << 16;                                            // 0x006eb4e0: lui $a1, 0x74
    a2 = s0;                                                    // 0x006eb4e4: move $a2, $s0
    a1 = 0x00744100;  // a1 + 0x4100                            // 0x006eb4e8: addiu $a1, $a1, 0x4100
    func_006d1b50();  // 6d1b50                                 // 0x006eb4ec: jal 0x6d1b50
    a0 = s1;                                                    // 0x006eb4f0: move $a0, $s1
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006eb4f4: lw $a2, 4($sp)
    a0 = s1;                                                    // 0x006eb4f8: move $a0, $s1
    func_006d1b50();  // 6d1b50                                 // 0x006eb4fc: jal 0x6d1b50
    a1 = s3;                                                    // 0x006eb500: move $a1, $s3
    a0 = s1;                                                    // 0x006eb504: move $a0, $s1
    a1 = s3;                                                    // 0x006eb508: move $a1, $s3
    func_006d1b80();  // 6d1b80                                 // 0x006eb50c: jal 0x6d1b80
    a2 = sp | 4;                                                // 0x006eb510: ori $a2, $sp, 4
    v0 = *(uint8_t*)((s4) + 7);                                 // 0x006eb514: lbu $v0, 7($s4)
    a0 = 7;                                                     // 0x006eb518: addiu $a0, $zero, 7
    v0 = v0 + 1;                                                // 0x006eb51c: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006eb520: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x6eb550;                           // 0x006eb524: bnez $v1, 0x6eb550
    *(uint8_t*)((s4) + 7) = v0;                                 // 0x006eb528: sb $v0, 7($s4)
    a1 = s4 + 7;                                                // 0x006eb52c: addiu $a1, $s4, 7
label_0x6eb530:
    a0 = a0 + -1;                                               // 0x006eb530: addiu $a0, $a0, -1
    if (a0 < 0) goto label_0x6eb550;                            // 0x006eb534: bltz $a0, 0x6eb550
    a1 = a1 + -1;                                               // 0x006eb538: addiu $a1, $a1, -1
    v0 = *(uint8_t*)(a1);                                       // 0x006eb53c: lbu $v0, 0($a1)
    v0 = v0 + 1;                                                // 0x006eb540: addiu $v0, $v0, 1
    v1 = v0 & 0xff;                                             // 0x006eb544: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x6eb530;                           // 0x006eb548: beqz $v1, 0x6eb530
    *(uint8_t*)(a1) = v0;                                       // 0x006eb54c: sb $v0, 0($a1)
label_0x6eb550:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006eb550: lw $v0, 4($sp)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006eb554: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006eb558: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006eb55c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006eb560: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006eb564: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006eb568: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006eb56c: ld $s0, 0x10($sp)
    return;                                                     // 0x006eb570: jr $ra
    sp = sp + 0x80;                                             // 0x006eb574: addiu $sp, $sp, 0x80
}