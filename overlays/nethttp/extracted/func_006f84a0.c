void func_006f84a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f84a0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f84a4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f84a8: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f84ac: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f84b0: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006f84b4: move $s1, $a0
    if (s1 == 0) goto label_0x6f8518;                           // 0x006f84b8: beqz $s1, 0x6f8518
    *(uint64_t*)(sp) = s0;                                      // 0x006f84bc: sd $s0, 0($sp)
    a1 = *(int32_t*)(s1);                                       // 0x006f84c0: lw $a1, 0($s1)
    if (a1 <= 0) goto label_0x6f84fc;                           // 0x006f84c4: blez $a1, 0x6f84fc
    s0 = 0;                                                     // 0x006f84c8: move $s0, $zero
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006f84cc: lw $v1, 4($s1)
label_0x6f84d0:
    v0 = s0 << 2;                                               // 0x006f84d0: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006f84d4: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006f84d8: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x6f84f0;                           // 0x006f84dc: beqz $a0, 0x6f84f0
    s0 = s0 + 1;                                                // 0x006f84e0: addiu $s0, $s0, 1
    /* call function at address in s2 */                        // 0x006f84e4: jalr $s2
    /* nop */                                                   // 0x006f84e8: nop 
    a1 = *(int32_t*)(s1);                                       // 0x006f84ec: lw $a1, 0($s1)
label_0x6f84f0:
    v0 = (s0 < a1) ? 1 : 0;                                     // 0x006f84f0: slt $v0, $s0, $a1
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6f84d0; }  // 0x006f84f4: bnezl $v0, 0x6f84d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006f84f8: lw $v1, 4($s1)
label_0x6f84fc:
    a0 = s1;                                                    // 0x006f84fc: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8500: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f8504: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8508: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f850c: ld $s0, 0($sp)
    return func_006f8460();  // Tail call                       // 0x006f8510: j 0x6f8460
    sp = sp + 0x40;                                             // 0x006f8514: addiu $sp, $sp, 0x40
label_0x6f8518:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f8518: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f851c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8520: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8524: ld $s0, 0($sp)
    return;                                                     // 0x006f8528: jr $ra
    sp = sp + 0x40;                                             // 0x006f852c: addiu $sp, $sp, 0x40
}