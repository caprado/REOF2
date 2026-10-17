void func_00180198() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00180198: addiu $sp, $sp, -0x40
    v0 = 0x334;                                                 // 0x0018019c: addiu $v0, $zero, 0x334
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001801a0: sd $s1, 0x10($sp)
    v1 = 0x26 << 16;                                            // 0x001801a4: lui $v1, 0x26
    s1 = a0;                                                    // 0x001801a8: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001801ac: sd $s2, 0x20($sp)
    a0 = lo = (uint64_t)s1 * v0; hi = high32;                   // 0x001801b0: mult $a0, $s1, $v0
    a2 = 0x00267908;  // v1 + 0x7908                            // 0x001801b4: addiu $a2, $v1, 0x7908
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001801b8: sd $ra, 0x30($sp)
    s2 = a1;                                                    // 0x001801bc: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x001801c0: sd $s0, 0($sp)
    v0 = a0 + a2;                                               // 0x001801c4: addu $v0, $a0, $a2
    v1 = *(int32_t*)(v0);                                       // 0x001801c8: lw $v1, 0($v0)
    if (v1 == 0) goto label_0x180254;                           // 0x001801cc: beqz $v1, 0x180254
    v0 = -1;                                                    // 0x001801d0: addiu $v0, $zero, -1
    v0 = a2 + a0;                                               // 0x001801d4: addu $v0, $a2, $a0
    v1 = *(int32_t*)((v0) + 4);                                 // 0x001801d8: lw $v1, 4($v0)
    if (v1 != 0) goto label_0x1801f4;                           // 0x001801dc: bnez $v1, 0x1801f4
    /* nop */                                                   // 0x001801e0: nop 
    func_001805d8();  // 1805d8                                 // 0x001801e4: jal 0x1805d8
    a0 = s1;                                                    // 0x001801e8: move $a0, $s1
    if (v0 < 0) goto label_0x180254;                            // 0x001801ec: bltz $v0, 0x180254
    v0 = -1;                                                    // 0x001801f0: addiu $v0, $zero, -1
label_0x1801f4:
    func_00180630();  // 180630                                 // 0x001801f4: jal 0x180630
    a0 = s1;                                                    // 0x001801f8: move $a0, $s1
    s0 = v0;                                                    // 0x001801fc: move $s0, $v0
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00180200: lbu $v0, 2($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 4); goto label_0x180248; }  // 0x00180204: beqzl $v0, 0x180248
    /* (delay slot executed only when the branch above is taken) */  // 0x00180208: lw $v0, 4($s0)
    a1 = s0 + 0x1c;                                             // 0x0018020c: addiu $a1, $s0, 0x1c
    if (a1 == 0) goto label_0x180244;                           // 0x00180210: beqz $a1, 0x180244
    a2 = v0;                                                    // 0x00180214: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x00180218: jal 0x107ab8
    a0 = s2;                                                    // 0x0018021c: move $a0, $s2
    v1 = 0x334;                                                 // 0x00180220: addiu $v1, $zero, 0x334
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00180224: lbu $a0, 2($s0)
    v1 = lo = (uint64_t)s1 * v1; hi = high32;                   // 0x00180228: mult $v1, $s1, $v1
    a1 = 0x26 << 16;                                            // 0x0018022c: lui $a1, 0x26
    a0 = a0 + 0x1c;                                             // 0x00180230: addiu $a0, $a0, 0x1c
    a1 = 0x0026791c;  // a1 + 0x791c                            // 0x00180234: addiu $a1, $a1, 0x791c
    a0 = s0 + a0;                                               // 0x00180238: addu $a0, $s0, $a0
    func_00180760();  // 180760                                 // 0x0018023c: jal 0x180760
    a1 = v1 + a1;                                               // 0x00180240: addu $a1, $v1, $a1
label_0x180244:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00180244: lw $v0, 4($s0)
label_0x180248:
    if (v0 != 0) { v0 = *(uint8_t*)((s0) + 2); goto label_0x180254; }  // 0x00180248: bnezl $v0, 0x180254
    /* (delay slot executed only when the branch above is taken) */  // 0x0018024c: lbu $v0, 2($s0)
    v0 = -1;                                                    // 0x00180250: addiu $v0, $zero, -1
label_0x180254:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00180254: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00180258: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0018025c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00180260: ld $s0, 0($sp)
    return;                                                     // 0x00180264: jr $ra
    sp = sp + 0x40;                                             // 0x00180268: addiu $sp, $sp, 0x40
}