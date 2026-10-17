void func_00702828() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00702828: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070282c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00702830: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00702834: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00702838: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070283c: sd $s2, 0x20($sp)
    s2 = s0 + 0x10;                                             // 0x00702840: addiu $s2, $s0, 0x10
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00702844: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00702848: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070284c: sd $s4, 0x30($sp)
    s4 = t0;                                                    // 0x00702850: move $s4, $t0
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00702854: sd $s5, 0x38($sp)
    s5 = t1;                                                    // 0x00702858: move $s5, $t1
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070285c: sd $s6, 0x40($sp)
    s6 = a2;                                                    // 0x00702860: move $s6, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00702864: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x00702868: move $a0, $sp
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0070286c: lw $v1, 0xc($s1)
    v0 = *(int32_t*)(v1);                                       // 0x00702870: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x00702874: jalr $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x00702878: lw $a2, 8($s0)
    v1 = v0;                                                    // 0x0070287c: move $v1, $v0
    if (v1 != 0) goto label_0x7028c0;                           // 0x00702880: bnez $v1, 0x7028c0
    a0 = v1;                                                    // 0x00702884: move $a0, $v1
    a1 = *(int32_t*)(sp);                                       // 0x00702888: lw $a1, 0($sp)
    func_00713d60();  // 713d60                                 // 0x0070288c: jal 0x713d60
    a0 = s2;                                                    // 0x00702890: move $a0, $s2
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x702910; }  // 0x00702894: bnezl $v0, 0x702910
    /* (delay slot executed only when the branch above is taken) */  // 0x00702898: ld $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x0070289c: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x007028a0: lw $v1, 0x18($v0)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 0x10); goto label_0x7028d8; }  // 0x007028a4: beqzl $v1, 0x7028d8
    /* (delay slot executed only when the branch above is taken) */  // 0x007028a8: lw $a0, 0x10($s0)
    /* call function at address in v1 */                        // 0x007028ac: jalr $v1
    a0 = s2;                                                    // 0x007028b0: move $a0, $s2
    v1 = v0;                                                    // 0x007028b4: move $v1, $v0
    if (v1 == 0) goto label_0x7028d0;                           // 0x007028b8: beqz $v1, 0x7028d0
    a0 = v1;                                                    // 0x007028bc: move $a0, $v1
label_0x7028c0:
    func_007047b0();  // 7047b0                                 // 0x007028c0: jal 0x7047b0
    /* nop */                                                   // 0x007028c4: nop 
    goto label_0x702910;                                        // 0x007028c8: b 0x702910
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007028cc: ld $s0, 0x10($sp)
label_0x7028d0:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x007028d0: lw $v0, 0xc($s1)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x007028d4: lw $a0, 0x10($s0)
label_0x7028d8:
    a1 = s3;                                                    // 0x007028d8: move $a1, $s3
    v0 = *(int32_t*)((v0) + 4);                                 // 0x007028dc: lw $v0, 4($v0)
    a3 = s6;                                                    // 0x007028e0: move $a3, $s6
    a2 = *(int32_t*)((s0) + 8);                                 // 0x007028e4: lw $a2, 8($s0)
    t0 = s1;                                                    // 0x007028e8: move $t0, $s1
    t1 = s4;                                                    // 0x007028ec: move $t1, $s4
    /* call function at address in v0 */                        // 0x007028f0: jalr $v0
    t2 = s5;                                                    // 0x007028f4: move $t2, $s5
    v1 = v0;                                                    // 0x007028f8: move $v1, $v0
    if (v1 == 0) goto label_0x70290c;                           // 0x007028fc: beqz $v1, 0x70290c
    a0 = v1;                                                    // 0x00702900: move $a0, $v1
    func_007047b0();  // 7047b0                                 // 0x00702904: jal 0x7047b0
    /* nop */                                                   // 0x00702908: nop 
label_0x70290c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070290c: ld $s0, 0x10($sp)
label_0x702910:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00702910: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00702914: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00702918: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070291c: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00702920: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00702924: ld $s6, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00702928: ld $ra, 0x48($sp)
    return;                                                     // 0x0070292c: jr $ra
    sp = sp + 0x50;                                             // 0x00702930: addiu $sp, $sp, 0x50
}