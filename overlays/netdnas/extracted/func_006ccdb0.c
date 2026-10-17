void func_006ccdb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ccdb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ccdb4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ccdb8: sd $s1, 0x10($sp)
    s2 = 0;                                                     // 0x006ccdbc: move $s2, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ccdc0: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006ccdc4: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ccdc8: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006ccdcc: move $s0, $a1
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006ccdd0: lw $v0, 0x1c($s1)
    a1 = *(int32_t*)(v0);                                       // 0x006ccdd4: lw $a1, 0($v0)
    func_006d1a68();  // 6d1a68                                 // 0x006ccdd8: jal 0x6d1a68
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006ccddc: lw $a0, 4($v0)
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 0x14); goto label_0x6ccdf0; }  // 0x006ccde0: bnezl $v0, 0x6ccdf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ccde4: lw $v1, 0x14($s1)
    goto label_0x6cce38;                                        // 0x006ccde8: b 0x6cce38
    s2 = 0x2711;                                                // 0x006ccdec: addiu $s2, $zero, 0x2711
label_0x6ccdf0:
    v0 = 3;                                                     // 0x006ccdf0: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x6cce3c;                          // 0x006ccdf4: bne $v1, $v0, 0x6cce3c
    v0 = s2;                                                    // 0x006ccdf8: move $v0, $s2
    a1 = 0;                                                     // 0x006ccdfc: move $a1, $zero
    if (s0 == 0) goto label_0x6cce20;                           // 0x006cce00: beqz $s0, 0x6cce20
    a2 = 0;                                                     // 0x006cce04: move $a2, $zero
    a2 = *(int32_t*)(s0);                                       // 0x006cce08: lw $a2, 0($s0)
    v0 = ((unsigned)a2 < (unsigned)0x41) ? 1 : 0;               // 0x006cce0c: sltiu $v0, $a2, 0x41
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 4); goto label_0x6cce20; }  // 0x006cce10: bnezl $v0, 0x6cce20
    /* (delay slot executed only when the branch above is taken) */  // 0x006cce14: lw $a1, 4($s0)
    goto label_0x6cce38;                                        // 0x006cce18: b 0x6cce38
    s2 = 0x2726;                                                // 0x006cce1c: addiu $s2, $zero, 0x2726
label_0x6cce20:
    a0 = *(int32_t*)((s1) + 0x1c);                              // 0x006cce20: lw $a0, 0x1c($s1)
    s2 = 0;                                                     // 0x006cce24: move $s2, $zero
    func_006d4fb0();  // 6d4fb0                                 // 0x006cce28: jal 0x6d4fb0
    a3 = *(int32_t*)(a0);                                       // 0x006cce2c: lw $a3, 0($a0)
    v1 = 0x2711;                                                // 0x006cce30: addiu $v1, $zero, 0x2711
    if (v0 == 0) s2 = v1;                                       // 0x006cce34: movz $s2, $v1, $v0
label_0x6cce38:
    v0 = s2;                                                    // 0x006cce38: move $v0, $s2
label_0x6cce3c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cce3c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cce40: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cce44: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cce48: ld $s0, 0($sp)
    return;                                                     // 0x006cce4c: jr $ra
    sp = sp + 0x40;                                             // 0x006cce50: addiu $sp, $sp, 0x40
}