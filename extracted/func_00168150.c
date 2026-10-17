void func_00168150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00168150: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00168154: sd $s6, 0x30($sp)
    s6 = a2;                                                    // 0x00168158: move $s6, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016815c: sd $s1, 8($sp)
    a2 = 1 << 16;                                               // 0x00168160: lui $a2, 1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00168164: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00168168: sd $s3, 0x18($sp)
    s3 = a0;                                                    // 0x0016816c: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x00168170: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x00168174: move $s4, $a1
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00168178: sd $s5, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0016817c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00168180: sd $ra, 0x38($sp)
    func_001684e0();  // 1684e0                                 // 0x00168184: jal 0x1684e0
    *(uint32_t*)(s6) = 0;                                       // 0x00168188: sw $zero, 0($s6)
    a2 = 1 << 16;                                               // 0x0016818c: lui $a2, 1
    s1 = v0;                                                    // 0x00168190: move $s1, $v0
    s2 = s1 - s3;                                               // 0x00168194: subu $s2, $s1, $s3
    a0 = s1 + 1;                                                // 0x00168198: addiu $a0, $s1, 1
    if (s1 == 0) goto label_0x168210;                           // 0x0016819c: beqz $s1, 0x168210
    s5 = s4 - s2;                                               // 0x001681a0: subu $s5, $s4, $s2
    func_001684e0();  // 1684e0                                 // 0x001681a4: jal 0x1684e0
    a1 = s5 + -1;                                               // 0x001681a8: addiu $a1, $s5, -1
    a2 = 1 << 16;                                               // 0x001681ac: lui $a2, 1
    s0 = v0;                                                    // 0x001681b0: move $s0, $v0
    v1 = s0 - s3;                                               // 0x001681b4: subu $v1, $s0, $s3
    a0 = s0 + 1;                                                // 0x001681b8: addiu $a0, $s0, 1
    if (s0 == 0) goto label_0x168210;                           // 0x001681bc: beqz $s0, 0x168210
    a1 = s4 - v1;                                               // 0x001681c0: subu $a1, $s4, $v1
    func_001684e0();  // 1684e0                                 // 0x001681c4: jal 0x1684e0
    a1 = a1 + -1;                                               // 0x001681c8: addiu $a1, $a1, -1
    v1 = v0;                                                    // 0x001681cc: move $v1, $v0
    if (v1 == 0) goto label_0x168210;                           // 0x001681d0: beqz $v1, 0x168210
    a0 = v1 - s0;                                               // 0x001681d4: subu $a0, $v1, $s0
    s0 = s0 - s1;                                               // 0x001681d8: subu $s0, $s0, $s1
    if (s0 != a0) goto label_0x168210;                          // 0x001681dc: bne $s0, $a0, 0x168210
    v0 = -1;                                                    // 0x001681e0: addiu $v0, $zero, -1
    lo = s2 / s0; hi = s2 % s0;                                 // 0x001681e4: div $zero, $s2, $s0
    if (s0 == 0) { /* break (trap) */ goto label_0x1681f0; }    // 0x001681e8: beqzl $s0, 0x1681f0
    /* (delay slot executed only when the branch above is taken) */  // 0x001681ec: break 0, 7
label_0x1681f0:
    v1 = hi;                                                    // 0x001681f0: mfhi $v1
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x168214; } // 0x001681f4: bnezl $v1, 0x168214
    /* (delay slot executed only when the branch above is taken) */  // 0x001681f8: ld $s0, 0($sp)
    a0 = s1;                                                    // 0x001681fc: move $a0, $s1
    a1 = s5;                                                    // 0x00168200: move $a1, $s5
    func_00168238();  // 168238                                 // 0x00168204: jal 0x168238
    a2 = s6;                                                    // 0x00168208: move $a2, $s6
    v0 = s0;                                                    // 0x0016820c: move $v0, $s0
label_0x168210:
    s0 = *(int64_t*)(sp);                                       // 0x00168210: ld $s0, 0($sp)
label_0x168214:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00168214: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00168218: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016821c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00168220: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00168224: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00168228: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0016822c: ld $ra, 0x38($sp)
    return;                                                     // 0x00168230: jr $ra
    sp = sp + 0x40;                                             // 0x00168234: addiu $sp, $sp, 0x40
}