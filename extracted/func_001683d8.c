void func_001683d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001683d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001683dc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x001683e0: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001683e4: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x001683e8: move $s4, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001683ec: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x001683f0: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001683f4: sd $s6, 0x30($sp)
    s6 = s4 + s3;                                               // 0x001683f8: addu $s6, $s4, $s3
    *(uint64_t*)(sp) = s0;                                      // 0x001683fc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00168400: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00168404: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x00168408: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0016840c: sd $ra, 0x40($sp)
    goto label_0x168438;                                        // 0x00168410: b 0x168438
    s7 = *(int32_t*)((s5) + 0x10);                              // 0x00168414: lw $s7, 0x10($s5)
label_0x168418:
    func_00168868();  // 168868                                 // 0x00168418: jal 0x168868
    /* nop */                                                   // 0x0016841c: nop 
    if (v0 != 0) goto label_0x1684b4;                           // 0x00168420: bnez $v0, 0x1684b4
    s0 = *(int64_t*)(sp);                                       // 0x00168424: ld $s0, 0($sp)
    v0 = s2 - s4;                                               // 0x00168428: subu $v0, $s2, $s4
label_0x16842c:
    v0 = v0 + 1;                                                // 0x0016842c: addiu $v0, $v0, 1
    s3 = s3 - v0;                                               // 0x00168430: subu $s3, $s3, $v0
    s4 = s4 + v0;                                               // 0x00168434: addu $s4, $s4, $v0
label_0x168438:
    if (s3 <= 0) goto label_0x1684b4;                           // 0x00168438: blez $s3, 0x1684b4
    s0 = *(int64_t*)(sp);                                       // 0x0016843c: ld $s0, 0($sp)
    a0 = s4;                                                    // 0x00168440: move $a0, $s4
    a1 = s3;                                                    // 0x00168444: move $a1, $s3
    func_001684e0();  // 1684e0                                 // 0x00168448: jal 0x1684e0
    a2 = 4 << 16;                                               // 0x0016844c: lui $a2, 4
    s2 = v0;                                                    // 0x00168450: move $s2, $v0
    a0 = s2;                                                    // 0x00168454: move $a0, $s2
    if (s2 == 0) goto label_0x1684b0;                           // 0x00168458: beqz $s2, 0x1684b0
    a1 = s6 - s2;                                               // 0x0016845c: subu $a1, $s6, $s2
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x00168460: lbu $v0, 3($s2)
    v0 = v0 + 0x40;                                             // 0x00168464: addiu $v0, $v0, 0x40
    v0 = v0 & 0xff;                                             // 0x00168468: andi $v0, $v0, 0xff
    v0 = ((unsigned)v0 < (unsigned)0x20) ? 1 : 0;               // 0x0016846c: sltiu $v0, $v0, 0x20
    if (v0 == 0) { v0 = s2 - s4; goto label_0x16842c; }         // 0x00168470: beqzl $v0, 0x16842c
    /* (delay slot executed only when the branch above is taken) */  // 0x00168474: subu $v0, $s2, $s4
    func_00168548();  // 168548                                 // 0x00168478: jal 0x168548
    s0 = s7;                                                    // 0x0016847c: move $s0, $s7
    a2 = s5;                                                    // 0x00168480: move $a2, $s5
    s1 = v0;                                                    // 0x00168484: move $s1, $v0
    v0 = s6 - s1;                                               // 0x00168488: subu $v0, $s6, $s1
    a0 = s1;                                                    // 0x0016848c: move $a0, $s1
    v1 = (v0 < s0) ? 1 : 0;                                     // 0x00168490: slt $v1, $v0, $s0
    if (v1 != 0) s0 = v0;                                       // 0x00168494: movn $s0, $v0, $v1
    func_001685c8();  // 1685c8                                 // 0x00168498: jal 0x1685c8
    a1 = s0;                                                    // 0x0016849c: move $a1, $s0
    a0 = s1;                                                    // 0x001684a0: move $a0, $s1
    a1 = s0;                                                    // 0x001684a4: move $a1, $s0
    if (v0 == 0) goto label_0x168418;                           // 0x001684a8: beqz $v0, 0x168418
    a2 = s5;                                                    // 0x001684ac: move $a2, $s5
label_0x1684b0:
    s0 = *(int64_t*)(sp);                                       // 0x001684b0: ld $s0, 0($sp)
label_0x1684b4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001684b4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001684b8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001684bc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001684c0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001684c4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x001684c8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x001684cc: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001684d0: ld $ra, 0x40($sp)
    return;                                                     // 0x001684d4: jr $ra
    sp = sp + 0x50;                                             // 0x001684d8: addiu $sp, $sp, 0x50
}