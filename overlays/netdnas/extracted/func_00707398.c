void func_00707398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707398: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070739c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007073a0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007073a4: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007073a8: sd $ra, 0x20($sp)
    func_00707410();  // 707410                                 // 0x007073ac: jal 0x707410
    a1 = sp;                                                    // 0x007073b0: move $a1, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x707400; }  // 0x007073b4: bnezl $v0, 0x707400
    /* (delay slot executed only when the branch above is taken) */  // 0x007073b8: ld $s0, 0x10($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x007073bc: lw $a0, 4($sp)
    v0 = 0x801;                                                 // 0x007073c0: addiu $v0, $zero, 0x801
    v1 = *(int32_t*)((s0) + 4);                                 // 0x007073c4: lw $v1, 4($s0)
    s1 = v1 - a0;                                               // 0x007073c8: subu $s1, $v1, $a0
    v1 = ((unsigned)v1 < (unsigned)a0) ? 1 : 0;                 // 0x007073cc: sltu $v1, $v1, $a0
    if (v1 != 0) goto label_0x7073fc;                           // 0x007073d0: bnez $v1, 0x7073fc
    a2 = s1;                                                    // 0x007073d4: move $a2, $s1
    a0 = *(int32_t*)(s0);                                       // 0x007073d8: lw $a0, 0($s0)
    func_00714288();  // 714288                                 // 0x007073dc: jal 0x714288
    a1 = 0;                                                     // 0x007073e0: move $a1, $zero
    a0 = *(int32_t*)(s0);                                       // 0x007073e4: lw $a0, 0($s0)
    a1 = *(int32_t*)(sp);                                       // 0x007073e8: lw $a1, 0($sp)
    a2 = *(int32_t*)((sp) + 4);                                 // 0x007073ec: lw $a2, 4($sp)
    func_007142b0();  // 7142b0                                 // 0x007073f0: jal 0x7142b0
    a0 = a0 + s1;                                               // 0x007073f4: addu $a0, $a0, $s1
    v0 = 0;                                                     // 0x007073f8: move $v0, $zero
label_0x7073fc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007073fc: ld $s0, 0x10($sp)
label_0x707400:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00707400: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00707404: ld $ra, 0x20($sp)
    return;                                                     // 0x00707408: jr $ra
    sp = sp + 0x30;                                             // 0x0070740c: addiu $sp, $sp, 0x30
}