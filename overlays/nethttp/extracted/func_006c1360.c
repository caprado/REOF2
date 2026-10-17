void func_006c1360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c1360: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1364: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1368: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c136c: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006c1370: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1374: sd $s1, 0x10($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c1378: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x6c13d0;                           // 0x006c137c: beqz $v1, 0x6c13d0
    s2 = 0;                                                     // 0x006c1380: move $s2, $zero
    s1 = 0;                                                     // 0x006c1384: move $s1, $zero
label_0x6c1388:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c1388: lw $v0, 8($s0)
    v0 = s1 + v0;                                               // 0x006c138c: addu $v0, $s1, $v0
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006c1390: lw $a0, 8($v0)
    if (a0 == 0) goto label_0x6c13c4;                           // 0x006c1394: beqz $a0, 0x6c13c4
    s2 = s2 + 1;                                                // 0x006c1398: addiu $s2, $s2, 1
    v0 = *(uint8_t*)((v0) + 0x16);                              // 0x006c139c: lbu $v0, 0x16($v0)
    v0 = v0 & 1;                                                // 0x006c13a0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c13c4;                           // 0x006c13a4: beqz $v0, 0x6c13c4
    /* nop */                                                   // 0x006c13a8: nop 
    func_006defa8();  // 6defa8                                 // 0x006c13ac: jal 0x6defa8
    /* nop */                                                   // 0x006c13b0: nop 
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c13b4: lw $v0, 8($s0)
    v0 = s1 + v0;                                               // 0x006c13b8: addu $v0, $s1, $v0
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006c13bc: sw $zero, 8($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c13c0: lw $v1, 4($s0)
label_0x6c13c4:
    v0 = ((unsigned)s2 < (unsigned)v1) ? 1 : 0;                 // 0x006c13c4: sltu $v0, $s2, $v1
    if (v0 != 0) goto label_0x6c1388;                           // 0x006c13c8: bnez $v0, 0x6c1388
    s1 = s1 + 0x28;                                             // 0x006c13cc: addiu $s1, $s1, 0x28
label_0x6c13d0:
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c13d0: lw $v1, 0xc($s0)
    v0 = v1 & 2;                                                // 0x006c13d4: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x6c1400;                           // 0x006c13d8: beqz $v0, 0x6c1400
    v0 = v1 & 1;                                                // 0x006c13dc: andi $v0, $v1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c13e0: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x6c1400;                           // 0x006c13e4: beqz $a0, 0x6c1400
    /* nop */                                                   // 0x006c13e8: nop 
    func_006defa8();  // 6defa8                                 // 0x006c13ec: jal 0x6defa8
    /* nop */                                                   // 0x006c13f0: nop 
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006c13f4: sw $zero, 8($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c13f8: lw $v1, 0xc($s0)
    v0 = v1 & 1;                                                // 0x006c13fc: andi $v0, $v1, 1
label_0x6c1400:
    if (v0 == 0) goto label_0x6c1424;                           // 0x006c1400: beqz $v0, 0x6c1424
    *(uint32_t*)(s0) = 0;                                       // 0x006c1404: sw $zero, 0($s0)
    a0 = s0;                                                    // 0x006c1408: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c140c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1410: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1414: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1418: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006c141c: j 0x6defa8
    sp = sp + 0x40;                                             // 0x006c1420: addiu $sp, $sp, 0x40
label_0x6c1424:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c1424: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1428: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c142c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1430: ld $s0, 0($sp)
    return;                                                     // 0x006c1434: jr $ra
    sp = sp + 0x40;                                             // 0x006c1438: addiu $sp, $sp, 0x40
}