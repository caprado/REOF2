void func_0015b510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0015b510: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015b514: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015b518: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0015b51c: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0015b520: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0015b524: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0015b528: sd $ra, 0x20($sp)
    func_0014fef0();  // 14fef0                                 // 0x0015b52c: jal 0x14fef0
    s3 = a1;                                                    // 0x0015b530: move $s3, $a1
    if (v0 == 0) goto label_0x15b5b0;                           // 0x0015b534: beqz $v0, 0x15b5b0
    s2 = 0;                                                     // 0x0015b538: move $s2, $zero
    s0 = s1 + 0x388;                                            // 0x0015b53c: addiu $s0, $s1, 0x388
    a2 = *(int32_t*)(s0);                                       // 0x0015b540: lw $a2, 0($s0)
    /* nop */                                                   // 0x0015b544: nop 
label_0x15b548:
    a1 = s2;                                                    // 0x0015b548: move $a1, $s2
    a3 = *(int32_t*)((s0) + 4);                                 // 0x0015b54c: lw $a3, 4($s0)
    s2 = s2 + 1;                                                // 0x0015b550: addiu $s2, $s2, 1
    t0 = *(int32_t*)((s0) + 8);                                 // 0x0015b554: lw $t0, 8($s0)
    s0 = s0 + 0xc;                                              // 0x0015b558: addiu $s0, $s0, 0xc
    func_001500c8();  // 1500c8                                 // 0x0015b55c: jal 0x1500c8
    a0 = *(int32_t*)((s1) + 0x380);                             // 0x0015b560: lw $a0, 0x380($s1)
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x0015b564: slti $v0, $s2, 4
    if (v0 != 0) { a2 = *(int32_t*)(s0); goto label_0x15b548; } // 0x0015b568: bnezl $v0, 0x15b548
    /* (delay slot executed only when the branch above is taken) */  // 0x0015b56c: lw $a2, 0($s0)
    a2 = *(int32_t*)((s1) + 0x3bc);                             // 0x0015b570: lw $a2, 0x3bc($s1)
    a0 = *(int32_t*)((s1) + 0x380);                             // 0x0015b574: lw $a0, 0x380($s1)
    func_001500f0();  // 1500f0                                 // 0x0015b578: jal 0x1500f0
    a1 = *(int32_t*)((s1) + 0x3b8);                             // 0x0015b57c: lw $a1, 0x3b8($s1)
    a0 = *(int32_t*)((s1) + 0x380);                             // 0x0015b580: lw $a0, 0x380($s1)
    func_00150140();  // 150140                                 // 0x0015b584: jal 0x150140
    a1 = s3;                                                    // 0x0015b588: move $a1, $s3
    a0 = *(int32_t*)((s1) + 0x380);                             // 0x0015b58c: lw $a0, 0x380($s1)
    a1 = 0;                                                     // 0x0015b590: move $a1, $zero
    func_00150118();  // 150118                                 // 0x0015b594: jal 0x150118
    a2 = s1 + 0x3c0;                                            // 0x0015b598: addiu $a2, $s1, 0x3c0
    func_0015b5d0();  // 15b5d0                                 // 0x0015b59c: jal 0x15b5d0
    a0 = s1;                                                    // 0x0015b5a0: move $a0, $s1
    goto label_0x15b5b4;                                        // 0x0015b5a4: b 0x15b5b4
    v0 = 0;                                                     // 0x0015b5a8: move $v0, $zero
    /* nop */                                                   // 0x0015b5ac: nop 
label_0x15b5b0:
    v0 = -1;                                                    // 0x0015b5b0: addiu $v0, $zero, -1
label_0x15b5b4:
    s0 = *(int64_t*)(sp);                                       // 0x0015b5b4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015b5b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0015b5bc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0015b5c0: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0015b5c4: ld $ra, 0x20($sp)
    return;                                                     // 0x0015b5c8: jr $ra
    sp = sp + 0x30;                                             // 0x0015b5cc: addiu $sp, $sp, 0x30
}