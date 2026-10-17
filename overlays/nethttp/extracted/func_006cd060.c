void func_006cd060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cd060: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cd064: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd068: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006cd06c: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006cd070: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006cd074: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cd078: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006cd07c: move $s0, $a1
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd080: lw $v0, 0x1c($s1)
    a1 = *(int32_t*)(v0);                                       // 0x006cd084: lw $a1, 0($v0)
    func_006d1d18();  // 6d1d18                                 // 0x006cd088: jal 0x6d1d18
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006cd08c: lw $a0, 4($v0)
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0x14); goto label_0x6cd0a0; }  // 0x006cd090: bnezl $v0, 0x6cd0a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd094: lw $v1, 0x14($s1)
    goto label_0x6cd0e8;                                        // 0x006cd098: b 0x6cd0e8
    s2 = 0x2711;                                                // 0x006cd09c: addiu $s2, $zero, 0x2711
label_0x6cd0a0:
    v0 = 3;                                                     // 0x006cd0a0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6cd0ec;                          // 0x006cd0a4: bne $v1, $v0, 0x6cd0ec
    v0 = s2;                                                    // 0x006cd0a8: move $v0, $s2
    a1 = 0;                                                     // 0x006cd0ac: move $a1, $zero
    if (s0 == 0) goto label_0x6cd0d0;                           // 0x006cd0b0: beqz $s0, 0x6cd0d0
    a2 = 0;                                                     // 0x006cd0b4: move $a2, $zero
    a2 = *(int32_t*)(s0);                                       // 0x006cd0b8: lw $a2, 0($s0)
    v0 = ((unsigned)a2 < (unsigned)0x41) ? 1 : 0;               // 0x006cd0bc: sltiu $v0, $a2, 0x41
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 4); goto label_0x6cd0d0; }  // 0x006cd0c0: bnezl $v0, 0x6cd0d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd0c4: lw $a1, 4($s0)
    goto label_0x6cd0e8;                                        // 0x006cd0c8: b 0x6cd0e8
    s2 = 0x2726;                                                // 0x006cd0cc: addiu $s2, $zero, 0x2726
label_0x6cd0d0:
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cd0d0: lw $a0, 0x1c($s1)
    s2 = 0;                                                     // 0x006cd0d4: move $s2, $zero
    func_006d5738();  // 6d5738                                 // 0x006cd0d8: jal 0x6d5738
    a3 = *(int32_t*)(a0);                                       // 0x006cd0dc: lw $a3, 0($a0)
    v1 = 0x2711;                                                // 0x006cd0e0: addiu $v1, $zero, 0x2711
    if (v0 == 0) s2 = v1;                                       // 0x006cd0e4: movz $s2, $v1, $v0
label_0x6cd0e8:
    v0 = s2;                                                    // 0x006cd0e8: move $v0, $s2
label_0x6cd0ec:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cd0ec: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cd0f0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd0f4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd0f8: ld $s0, 0($sp)
    return;                                                     // 0x006cd0fc: jr $ra
    sp = sp + 0x40;                                             // 0x006cd100: addiu $sp, $sp, 0x40
}