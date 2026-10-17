void func_001067d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001067d8: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x001067dc: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x001067e0: sd $s1, 0x28($sp)
    s1 = a1;                                                    // 0x001067e4: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001067e8: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x001067ec: move $s2, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x001067f0: sd $s0, 0x20($sp)
    s0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x001067f4: mult $s0, $s2, $s1
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x001067f8: sw $a0, 0x10($sp)
    a0 = a3;                                                    // 0x001067fc: move $a0, $a3
    v0 = sp + 0x10;                                             // 0x00106800: addiu $v0, $sp, 0x10
    a1 = sp;                                                    // 0x00106804: move $a1, $sp
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00106808: sd $ra, 0x38($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x0010680c: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x00106810: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 0x14) = s0;                             // 0x00106814: sw $s0, 0x14($sp)
    func_00106360();  // 106360                                 // 0x00106818: jal 0x106360
    *(uint32_t*)((sp) + 8) = s0;                                // 0x0010681c: sw $s0, 8($sp)
    if (v0 != 0) { v0 = *(int32_t*)((sp) + 8); goto label_0x106830; }  // 0x00106820: bnezl $v0, 0x106830
    /* (delay slot executed only when the branch above is taken) */  // 0x00106824: lw $v0, 8($sp)
    goto label_0x106844;                                        // 0x00106828: b 0x106844
    v0 = s2;                                                    // 0x0010682c: move $v0, $s2
label_0x106830:
    if (s1 == 0) { /* break (trap) */ goto label_0x106838; }    // 0x00106830: beqzl $s1, 0x106838
    /* (delay slot executed only when the branch above is taken) */  // 0x00106834: break 0, 7
label_0x106838:
    v0 = s0 - v0;                                               // 0x00106838: subu $v0, $s0, $v0
    lo = (unsigned)v0 / (unsigned)s1; hi = (unsigned)v0 % (unsigned)s1;  // 0x0010683c: divu $zero, $v0, $s1
    v0 = lo;                                                    // 0x00106840: mflo $v0
label_0x106844:
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00106844: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00106848: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0010684c: ld $s2, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00106850: ld $ra, 0x38($sp)
    return;                                                     // 0x00106854: jr $ra
    sp = sp + 0x40;                                             // 0x00106858: addiu $sp, $sp, 0x40
}