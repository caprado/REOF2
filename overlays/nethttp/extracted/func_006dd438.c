void func_006dd438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006dd438: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006dd43c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006dd440: sd $s2, 0x30($sp)
    s5 = a0;                                                    // 0x006dd444: move $s5, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006dd448: sd $fp, 0x90($sp)
    s2 = t0;                                                    // 0x006dd44c: move $s2, $t0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006dd450: sd $s7, 0x80($sp)
    fp = t1;                                                    // 0x006dd454: move $fp, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006dd458: sd $s6, 0x70($sp)
    s7 = a3;                                                    // 0x006dd45c: move $s7, $a3
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006dd460: sd $s3, 0x40($sp)
    s6 = a2;                                                    // 0x006dd464: move $s6, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006dd468: sd $s1, 0x20($sp)
    s3 = t3;                                                    // 0x006dd46c: move $s3, $t3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006dd470: sd $s4, 0x50($sp)
    s1 = t2;                                                    // 0x006dd474: move $s1, $t2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006dd478: sd $s0, 0x10($sp)
    a0 = s2;                                                    // 0x006dd47c: move $a0, $s2
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006dd480: sd $ra, 0xa0($sp)
    func_006def58();  // 6def58                                 // 0x006dd484: jal 0x6def58
    s4 = 1;                                                     // 0x006dd488: addiu $s4, $zero, 1
    s0 = v0;                                                    // 0x006dd48c: move $s0, $v0
    if (s0 == 0) goto label_0x6dd4ec;                           // 0x006dd490: beqz $s0, 0x6dd4ec
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006dd494: sw $zero, 4($sp)
    t0 = s2;                                                    // 0x006dd498: move $t0, $s2
    a0 = s5;                                                    // 0x006dd49c: move $a0, $s5
    t1 = s6;                                                    // 0x006dd4a0: move $t1, $s6
    t3 = s3;                                                    // 0x006dd4a4: move $t3, $s3
    a1 = 4;                                                     // 0x006dd4a8: addiu $a1, $zero, 4
    a2 = s0;                                                    // 0x006dd4ac: move $a2, $s0
    a3 = sp;                                                    // 0x006dd4b0: move $a3, $sp
    func_006dd540();  // 6dd540                                 // 0x006dd4b4: jal 0x6dd540
    t2 = t0;                                                    // 0x006dd4b8: move $t2, $t0
    s4 = v0;                                                    // 0x006dd4bc: move $s4, $v0
    if (s4 != 0) goto label_0x6dd4ec;                           // 0x006dd4c0: bnez $s4, 0x6dd4ec
    a1 = *(int32_t*)(sp);                                       // 0x006dd4c4: lw $a1, 0($sp)
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006dd4c8: sltu $v0, $a1, $s1
    if (v0 != 0) goto label_0x6dd4ec;                           // 0x006dd4cc: bnez $v0, 0x6dd4ec
    a1 = a1 - s1;                                               // 0x006dd4d0: subu $a1, $a1, $s1
    a0 = fp;                                                    // 0x006dd4d4: move $a0, $fp
    a1 = s0 + a1;                                               // 0x006dd4d8: addu $a1, $s0, $a1
    func_00107a20();  // 107a20                                 // 0x006dd4dc: jal 0x107a20
    a2 = s1;                                                    // 0x006dd4e0: move $a2, $s1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006dd4e4: sltiu $v0, $v0, 1
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006dd4e8: sw $v0, 4($sp)
label_0x6dd4ec:
    if (s7 == 0) goto label_0x6dd4f8;                           // 0x006dd4ec: beqz $s7, 0x6dd4f8
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006dd4f0: lw $v0, 4($sp)
    *(uint32_t*)(s7) = v0;                                      // 0x006dd4f4: sw $v0, 0($s7)
label_0x6dd4f8:
    if (s0 == 0) goto label_0x6dd50c;                           // 0x006dd4f8: beqz $s0, 0x6dd50c
    v0 = s4;                                                    // 0x006dd4fc: move $v0, $s4
    func_006defa8();  // 6defa8                                 // 0x006dd500: jal 0x6defa8
    a0 = s0;                                                    // 0x006dd504: move $a0, $s0
    v0 = s4;                                                    // 0x006dd508: move $v0, $s4
label_0x6dd50c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006dd50c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006dd510: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006dd514: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006dd518: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006dd51c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006dd520: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006dd524: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006dd528: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006dd52c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006dd530: ld $s0, 0x10($sp)
    return;                                                     // 0x006dd534: jr $ra
    sp = sp + 0xb0;                                             // 0x006dd538: addiu $sp, $sp, 0xb0
}