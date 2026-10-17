void func_006d5870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d5870: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5874: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d5878: sd $ra, 0x30($sp)
    s2 = a0;                                                    // 0x006d587c: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5880: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5884: sd $s0, 0($sp)
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x006d5888: lw $a1, 0xc($s2)
    if (a1 == 0) goto label_0x6d58d4;                           // 0x006d588c: beqz $a1, 0x6d58d4
    a0 = 0;                                                     // 0x006d5890: move $a0, $zero
    v1 = *(int32_t*)(s2);                                       // 0x006d5894: lw $v1, 0($s2)
label_0x6d5898:
    v0 = a0 << 2;                                               // 0x006d5898: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006d589c: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d58a0: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x6d58c4;                           // 0x006d58a4: beqz $s0, 0x6d58c4
    s1 = a0 + 1;                                                // 0x006d58a8: addiu $s1, $a0, 1
    a0 = s0;                                                    // 0x006d58ac: move $a0, $s0
label_0x6d58b0:
    func_006e0178();  // 6e0178                                 // 0x006d58b0: jal 0x6e0178
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d58b4: lw $s0, 4($s0)
    if (s0 != 0) goto label_0x6d58b0;                           // 0x006d58b8: bnez $s0, 0x6d58b0
    a0 = s0;                                                    // 0x006d58bc: move $a0, $s0
    a1 = *(int32_t*)((s2) + 0xc);                               // 0x006d58c0: lw $a1, 0xc($s2)
label_0x6d58c4:
    a0 = s1;                                                    // 0x006d58c4: move $a0, $s1
    v0 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006d58c8: sltu $v0, $a0, $a1
    if (v0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6d5898; } // 0x006d58cc: bnezl $v0, 0x6d5898
    /* (delay slot executed only when the branch above is taken) */  // 0x006d58d0: lw $v1, 0($s2)
label_0x6d58d4:
    func_006e0178();  // 6e0178                                 // 0x006d58d4: jal 0x6e0178
    a0 = *(int32_t*)(s2);                                       // 0x006d58d8: lw $a0, 0($s2)
    a0 = s2;                                                    // 0x006d58dc: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d58e0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d58e4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d58e8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d58ec: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006d58f0: j 0x6e0178
    sp = sp + 0x40;                                             // 0x006d58f4: addiu $sp, $sp, 0x40
}