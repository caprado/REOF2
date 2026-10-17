void func_0070f3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0070f3b0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x68) = s5;                             // 0x0070f3b4: sd $s5, 0x68($sp)
    s5 = a0;                                                    // 0x0070f3b8: move $s5, $a0
    a0 = sp;                                                    // 0x0070f3bc: move $a0, $sp
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x0070f3c0: sd $s1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x0070f3c4: sd $s2, 0x50($sp)
    s1 = a1;                                                    // 0x0070f3c8: move $s1, $a1
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x0070f3cc: sd $s3, 0x58($sp)
    s2 = -s1;                                                   // 0x0070f3d0: dnegu $s2, $s1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x0070f3d4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = s7;                             // 0x0070f3d8: sd $s7, 0x78($sp)
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x0070f3dc: sd $fp, 0x80($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0070f3e0: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x0070f3e4: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0070f3e8: sd $ra, 0x88($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070f3ec: jal 0x70d8a0
    fp = a2;                                                    // 0x0070f3f0: move $fp, $a2
    s7 = sp + 0x10;                                             // 0x0070f3f4: addiu $s7, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070f3f8: jal 0x70d8a0
    a0 = s7;                                                    // 0x0070f3fc: move $a0, $s7
    s6 = sp + 0x20;                                             // 0x0070f400: addiu $s6, $sp, 0x20
    func_0070d8a0();  // 70d8a0                                 // 0x0070f404: jal 0x70d8a0
    a0 = s6;                                                    // 0x0070f408: move $a0, $s6
    s3 = sp + 0x30;                                             // 0x0070f40c: addiu $s3, $sp, 0x30
    func_0070d8a0();  // 70d8a0                                 // 0x0070f410: jal 0x70d8a0
    a0 = s3;                                                    // 0x0070f414: move $a0, $s3
    v0 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x0070f418: sltu $v0, $s2, $s1
    if (v0 != 0) goto label_0x70f4ec;                           // 0x0070f41c: bnez $v0, 0x70f4ec
    a0 = 1;                                                     // 0x0070f420: addiu $a0, $zero, 1
    a0 = s2;                                                    // 0x0070f424: move $a0, $s2
    func_00110a68();  // 110a68                                 // 0x0070f428: jal 0x110a68
    a1 = s1;                                                    // 0x0070f42c: move $a1, $s1
    goto label_0x70f4e8;                                        // 0x0070f430: b 0x70f4e8
    s2 = v0;                                                    // 0x0070f434: move $s2, $v0
label_0x70f438:
    a0 = s3;                                                    // 0x0070f438: move $a0, $s3
    v1 = *(int32_t*)((s5) + 8);                                 // 0x0070f43c: lw $v1, 8($s5)
    a1 = sp;                                                    // 0x0070f440: move $a1, $sp
    v0 = v0 << 3;                                               // 0x0070f444: sll $v0, $v0, 3
    a3 = *(int32_t*)((sp) + 0x38);                              // 0x0070f448: lw $a3, 0x38($sp)
    v1 = v1 + v0;                                               // 0x0070f44c: addu $v1, $v1, $v0
    a2 = s6;                                                    // 0x0070f450: move $a2, $s6
    v0 = *(int64_t*)((v1) + -8);                                // 0x0070f454: ld $v0, -8($v1)
    *(uint64_t*)(a3) = v0;                                      // 0x0070f458: sd $v0, 0($a3)
    func_0070ea70();  // 70ea70                                 // 0x0070f45c: jal 0x70ea70
    *(uint32_t*)((sp) + 0x34) = s4;                             // 0x0070f460: sw $s4, 0x34($sp)
    s0 = v0;                                                    // 0x0070f464: move $s0, $v0
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f468: bnez $s0, 0x70f554
    /* nop */                                                   // 0x0070f46c: nop 
    v0 = *(int32_t*)((s5) + 4);                                 // 0x0070f470: lw $v0, 4($s5)
    goto label_0x70f494;                                        // 0x0070f474: b 0x70f494
    s1 = v0 + -2;                                               // 0x0070f478: addiu $s1, $v0, -2
    /* nop */                                                   // 0x0070f47c: nop 
label_0x70f480:
    func_0070ea70();  // 70ea70                                 // 0x0070f480: jal 0x70ea70
    /* nop */                                                   // 0x0070f484: nop 
    s0 = v0;                                                    // 0x0070f488: move $s0, $v0
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f48c: bnez $s0, 0x70f554
    /* nop */                                                   // 0x0070f490: nop 
label_0x70f494:
    if (s1 < 0) goto label_0x70f544;                            // 0x0070f494: bltz $s1, 0x70f544
    a1 = s6;                                                    // 0x0070f498: move $a1, $s6
    a0 = s7;                                                    // 0x0070f49c: move $a0, $s7
    func_0070e5b8();  // 70e5b8                                 // 0x0070f4a0: jal 0x70e5b8
    a2 = s3;                                                    // 0x0070f4a4: move $a2, $s3
    v1 = s1 << 3;                                               // 0x0070f4a8: sll $v1, $s1, 3
    s0 = v0;                                                    // 0x0070f4ac: move $s0, $v0
    a1 = s3;                                                    // 0x0070f4b0: move $a1, $s3
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f4b4: bnez $s0, 0x70f554
    s1 = s1 + -1;                                               // 0x0070f4b8: addiu $s1, $s1, -1
    v0 = *(int32_t*)((s5) + 8);                                 // 0x0070f4bc: lw $v0, 8($s5)
    v0 = v1 + v0;                                               // 0x0070f4c0: addu $v0, $v1, $v0
    func_0070bee0();  // 70bee0                                 // 0x0070f4c4: jal 0x70bee0
    a0 = *(int64_t*)(v0);                                       // 0x0070f4c8: ld $a0, 0($v0)
    a0 = s3;                                                    // 0x0070f4cc: move $a0, $s3
    s0 = v0;                                                    // 0x0070f4d0: move $s0, $v0
    a1 = sp;                                                    // 0x0070f4d4: move $a1, $sp
    if (s0 == 0) goto label_0x70f480;                           // 0x0070f4d8: beqz $s0, 0x70f480
    a2 = s6;                                                    // 0x0070f4dc: move $a2, $s6
    goto label_0x70f544;                                        // 0x0070f4e0: b 0x70f544
    /* nop */                                                   // 0x0070f4e4: nop 
label_0x70f4e8:
    a0 = 1;                                                     // 0x0070f4e8: addiu $a0, $zero, 1
label_0x70f4ec:
    func_0070d9f8();  // 70d9f8                                 // 0x0070f4ec: jal 0x70d9f8
    a1 = sp;                                                    // 0x0070f4f0: move $a1, $sp
    s0 = v0;                                                    // 0x0070f4f4: move $s0, $v0
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f4f8: bnez $s0, 0x70f554
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070f4fc: lw $v0, 8($sp)
    s4 = 1;                                                     // 0x0070f500: addiu $s4, $zero, 1
    a0 = 1;                                                     // 0x0070f504: addiu $a0, $zero, 1
    a1 = s7;                                                    // 0x0070f508: move $a1, $s7
    *(uint64_t*)(v0) = s1;                                      // 0x0070f50c: sd $s1, 0($v0)
    func_0070d9f8();  // 70d9f8                                 // 0x0070f510: jal 0x70d9f8
    *(uint32_t*)((sp) + 4) = s4;                                // 0x0070f514: sw $s4, 4($sp)
    s0 = v0;                                                    // 0x0070f518: move $s0, $v0
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f51c: bnez $s0, 0x70f554
    v0 = *(int32_t*)((sp) + 0x18);                              // 0x0070f520: lw $v0, 0x18($sp)
    a0 = 2;                                                     // 0x0070f524: addiu $a0, $zero, 2
    a1 = s3;                                                    // 0x0070f528: move $a1, $s3
    *(uint64_t*)(v0) = s2;                                      // 0x0070f52c: sd $s2, 0($v0)
    func_0070d9f8();  // 70d9f8                                 // 0x0070f530: jal 0x70d9f8
    *(uint32_t*)((sp) + 0x14) = s4;                             // 0x0070f534: sw $s4, 0x14($sp)
    s0 = v0;                                                    // 0x0070f538: move $s0, $v0
    if (s0 == 0) { v0 = *(int32_t*)((s5) + 4); goto label_0x70f438; }  // 0x0070f53c: beqzl $s0, 0x70f438
    /* (delay slot executed only when the branch above is taken) */  // 0x0070f540: lw $v0, 4($s5)
label_0x70f544:
    if (s0 != 0) goto label_0x70f554;                           // 0x0070f544: bnez $s0, 0x70f554
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x0070f548: lw $v0, 0x28($sp)
    v1 = *(int64_t*)(v0);                                       // 0x0070f54c: ld $v1, 0($v0)
    *(uint64_t*)(fp) = v1;                                      // 0x0070f550: sd $v1, 0($fp)
label_0x70f554:
    func_0070d8b0();  // 70d8b0                                 // 0x0070f554: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070f558: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070f55c: jal 0x70d8b0
    a0 = s7;                                                    // 0x0070f560: move $a0, $s7
    func_0070d8b0();  // 70d8b0                                 // 0x0070f564: jal 0x70d8b0
    a0 = s6;                                                    // 0x0070f568: move $a0, $s6
    func_0070d8b0();  // 70d8b0                                 // 0x0070f56c: jal 0x70d8b0
    a0 = s3;                                                    // 0x0070f570: move $a0, $s3
    v0 = s0;                                                    // 0x0070f574: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0070f578: ld $s1, 0x48($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0070f57c: ld $s0, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0070f580: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0070f584: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0070f588: ld $s4, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x68);                              // 0x0070f58c: ld $s5, 0x68($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x0070f590: ld $s6, 0x70($sp)
    s7 = *(int64_t*)((sp) + 0x78);                              // 0x0070f594: ld $s7, 0x78($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x0070f598: ld $fp, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0070f59c: ld $ra, 0x88($sp)
    return;                                                     // 0x0070f5a0: jr $ra
    sp = sp + 0x90;                                             // 0x0070f5a4: addiu $sp, $sp, 0x90
}