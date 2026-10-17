void func_00136068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00136068: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0013606c: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00136070: move $s0, $zero
    if (a0 != 0) goto label_0x136090;                           // 0x00136074: bnez $a0, 0x136090
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00136078: sd $ra, 8($sp)
    a0 = 0x22 << 16;                                            // 0x0013607c: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00136080: jal 0x134ec0
    a0 = 0x002245a0;  // a0 + 0x45a0                            // 0x00136084: addiu $a0, $a0, 0x45a0
    goto label_0x1360bc;                                        // 0x00136088: b 0x1360bc
    v0 = 0;                                                     // 0x0013608c: move $v0, $zero
label_0x136090:
    v0 = *(int32_t*)(a0);                                       // 0x00136090: lw $v0, 0($a0)
    v0 = *(int32_t*)((v0) + 0x38);                              // 0x00136094: lw $v0, 0x38($v0)
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x1360b0; }      // 0x00136098: beqzl $v0, 0x1360b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013609c: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x001360a0: jalr $v0
    a0 = *(int32_t*)((a0) + 4);                                 // 0x001360a4: lw $a0, 4($a0)
    goto label_0x1360b8;                                        // 0x001360a8: b 0x1360b8
    s0 = v0;                                                    // 0x001360ac: move $s0, $v0
label_0x1360b0:
    func_00134ec0();  // 134ec0                                 // 0x001360b0: jal 0x134ec0
    a0 = 0x002245c0;  // a0 + 0x45c0                            // 0x001360b4: addiu $a0, $a0, 0x45c0
label_0x1360b8:
    v0 = s0;                                                    // 0x001360b8: move $v0, $s0
label_0x1360bc:
    s0 = *(int64_t*)(sp);                                       // 0x001360bc: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001360c0: ld $ra, 8($sp)
    return;                                                     // 0x001360c4: jr $ra
    sp = sp + 0x10;                                             // 0x001360c8: addiu $sp, $sp, 0x10
}