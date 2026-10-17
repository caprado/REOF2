void func_0065f360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0065f360: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0065f364: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0065f368: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0065f36c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0065f370: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0065f374: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0065f378: move $s1, $a1
    s0 = a2;                                                    // 0x0065f37c: move $s0, $a2
    a0 = s2 + 0xb4c;                                            // 0x0065f380: addiu $a0, $s2, 0xb4c
    a1 = 0;                                                     // 0x0065f384: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x0065f388: jal 0x107c70
    a2 = 4;                                                     // 0x0065f38c: addiu $a2, $zero, 4
    func_001afb50();  // 1afb50                                 // 0x0065f390: jal 0x1afb50
    /* nop */                                                   // 0x0065f394: nop 
    a1 = 1;                                                     // 0x0065f398: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x65f534;                          // 0x0065f39c: bne $v0, $a1, 0x65f534
    a0 = s1 & 0xff;                                             // 0x0065f3a0: andi $a0, $s1, 0xff
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0065f3a4: lbu $v1, 2($s2)
    if (v1 != 0) goto label_0x65f56c;                           // 0x0065f3a8: bnez $v1, 0x65f56c
    at = 0x49 << 16;                                            // 0x0065f3ac: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f3b0: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0065f3b4: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x65f56c;                          // 0x0065f3b8: bne $a0, $v1, 0x65f56c
    v1 = s0 & 0xff;                                             // 0x0065f3bc: andi $v1, $s0, 0xff
    if (v1 == 0) goto label_0x65f56c;                           // 0x0065f3c0: beqz $v1, 0x65f56c
    /* nop */                                                   // 0x0065f3c4: nop 
    v0 = s1 & 0xff;                                             // 0x0065f3c8: andi $v0, $s1, 0xff
    *(uint8_t*)((sp) + 0x4b) = 0;                               // 0x0065f3cc: sb $zero, 0x4b($sp)
    at = ((unsigned)v0 < (unsigned)7) ? 1 : 0;                  // 0x0065f3d0: sltiu $at, $v0, 7
    if (at == 0) goto label_0x65f514;                           // 0x0065f3d4: beqz $at, 0x65f514
    *(uint8_t*)((sp) + 0x4a) = 0;                               // 0x0065f3d8: sb $zero, 0x4a($sp)
    v1 = 0x75 << 16;                                            // 0x0065f3dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0065f3e0: sll $v0, $v0, 2
    v1 = 0x007537c0;  // v1 + 0x37c0                            // 0x0065f3e4: addiu $v1, $v1, 0x37c0
    v0 = v0 + v1;                                               // 0x0065f3e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0065f3ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0065f3f0: jr $v0
    /* nop */                                                   // 0x0065f3f4: nop 
    v1 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f3f8: lbu $v1, 0xdaa($s2)
    v0 = 8;                                                     // 0x0065f3fc: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x0065f400: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xdaa) = v1;                             // 0x0065f404: sb $v1, 0xdaa($s2)
    *(uint8_t*)((s2) + 0xdab) = v1;                             // 0x0065f408: sb $v1, 0xdab($s2)
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f40c: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f410: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f414: sb $s0, 0x4c($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f418: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f41c: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f420: lbu $v0, 0xdaa($s2)
    goto label_0x65f514;                                        // 0x0065f424: b 0x65f514
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f428: sb $v0, 0x4e($sp)
    v0 = 8;                                                     // 0x0065f42c: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f430: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f434: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f438: sb $s0, 0x4c($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f43c: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f440: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f444: lbu $v0, 0xdaa($s2)
    goto label_0x65f514;                                        // 0x0065f448: b 0x65f514
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f44c: sb $v0, 0x4e($sp)
    v1 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f450: lbu $v1, 0xdaa($s2)
    v0 = 8;                                                     // 0x0065f454: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x0065f458: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xdaa) = v1;                             // 0x0065f45c: sb $v1, 0xdaa($s2)
    *(uint8_t*)((s2) + 0xdab) = v1;                             // 0x0065f460: sb $v1, 0xdab($s2)
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f464: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f468: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f46c: sb $s0, 0x4c($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0065f470: lh $v0, 0x92($s2)
    v0 = v0 >> 8;                                               // 0x0065f474: sra $v0, $v0, 8
    *(uint8_t*)((sp) + 0x4f) = v0;                              // 0x0065f478: sb $v0, 0x4f($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f47c: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f480: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f484: lbu $v0, 0xdaa($s2)
    goto label_0x65f514;                                        // 0x0065f488: b 0x65f514
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f48c: sb $v0, 0x4e($sp)
    v0 = 8;                                                     // 0x0065f490: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f494: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f498: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f49c: sb $s0, 0x4c($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f4a0: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f4a4: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f4a8: lbu $v0, 0xdaa($s2)
    goto label_0x65f514;                                        // 0x0065f4ac: b 0x65f514
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f4b0: sb $v0, 0x4e($sp)
    v1 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f4b4: lbu $v1, 0xdaa($s2)
    v0 = 8;                                                     // 0x0065f4b8: addiu $v0, $zero, 8
    v1 = v1 + 1;                                                // 0x0065f4bc: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xdaa) = v1;                             // 0x0065f4c0: sb $v1, 0xdaa($s2)
    *(uint8_t*)((s2) + 0xdab) = v1;                             // 0x0065f4c4: sb $v1, 0xdab($s2)
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f4c8: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f4cc: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f4d0: sb $s0, 0x4c($sp)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x0065f4d4: lh $v0, 0x92($s2)
    v0 = v0 >> 8;                                               // 0x0065f4d8: sra $v0, $v0, 8
    *(uint8_t*)((sp) + 0x4f) = v0;                              // 0x0065f4dc: sb $v0, 0x4f($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f4e0: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f4e4: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f4e8: lbu $v0, 0xdaa($s2)
    goto label_0x65f514;                                        // 0x0065f4ec: b 0x65f514
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f4f0: sb $v0, 0x4e($sp)
    v0 = 8;                                                     // 0x0065f4f4: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x48) = s1;                              // 0x0065f4f8: sb $s1, 0x48($sp)
    *(uint8_t*)((sp) + 0x49) = v0;                              // 0x0065f4fc: sb $v0, 0x49($sp)
    *(uint8_t*)((sp) + 0x4c) = s0;                              // 0x0065f500: sb $s0, 0x4c($sp)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x0065f504: lhu $v0, 0x1e2($s2)
    *(uint8_t*)((sp) + 0x4d) = v0;                              // 0x0065f508: sb $v0, 0x4d($sp)
    v0 = *(uint8_t*)((s2) + 0xdaa);                             // 0x0065f50c: lbu $v0, 0xdaa($s2)
    *(uint8_t*)((sp) + 0x4e) = v0;                              // 0x0065f510: sb $v0, 0x4e($sp)
label_0x65f514:
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0065f514: lbu $v0, 3($s2)
    a1 = sp + 0x48;                                             // 0x0065f518: addiu $a1, $sp, 0x48
    a2 = 1;                                                     // 0x0065f51c: addiu $a2, $zero, 1
    a3 = 4;                                                     // 0x0065f520: addiu $a3, $zero, 4
    func_001af640();  // 1af640                                 // 0x0065f524: jal 0x1af640
    a0 = v0 + 1;                                                // 0x0065f528: addiu $a0, $v0, 1
    goto label_0x65f570;                                        // 0x0065f52c: b 0x65f570
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065f530: ld $ra, 0x30($sp)
label_0x65f534:
    v1 = 5;                                                     // 0x0065f534: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x65f568;                          // 0x0065f538: beq $a0, $v1, 0x65f568
    v1 = 3;                                                     // 0x0065f53c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x65f560;                          // 0x0065f540: beq $a0, $v1, 0x65f560
    /* nop */                                                   // 0x0065f544: nop 
    if (a0 == a1) goto label_0x65f558;                          // 0x0065f548: beq $a0, $a1, 0x65f558
    /* nop */                                                   // 0x0065f54c: nop 
    goto label_0x65f56c;                                        // 0x0065f550: b 0x65f56c
    /* nop */                                                   // 0x0065f554: nop 
label_0x65f558:
    goto label_0x65f56c;                                        // 0x0065f558: b 0x65f56c
    *(uint8_t*)((s2) + 0xb4c) = a1;                             // 0x0065f55c: sb $a1, 0xb4c($s2)
label_0x65f560:
    goto label_0x65f56c;                                        // 0x0065f560: b 0x65f56c
    *(uint8_t*)((s2) + 0xb4c) = a1;                             // 0x0065f564: sb $a1, 0xb4c($s2)
label_0x65f568:
    *(uint8_t*)((s2) + 0xb4c) = a1;                             // 0x0065f568: sb $a1, 0xb4c($s2)
label_0x65f56c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0065f56c: ld $ra, 0x30($sp)
label_0x65f570:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0065f570: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0065f574: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0065f578: lq $s0, 0($sp)
    return;                                                     // 0x0065f57c: jr $ra
    sp = sp + 0x50;                                             // 0x0065f580: addiu $sp, $sp, 0x50
}