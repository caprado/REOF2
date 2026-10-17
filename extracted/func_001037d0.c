void func_001037d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001037d0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001037d4: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x001037d8: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001037dc: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x001037e0: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001037e4: sd $s4, 0x20($sp)
    s4 = 0;                                                     // 0x001037e8: move $s4, $zero
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001037ec: sd $s5, 0x28($sp)
    s5 = t0;                                                    // 0x001037f0: move $s5, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001037f4: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x001037f8: move $s6, $a1
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x001037fc: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x00103800: move $s7, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00103804: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00103808: sd $s1, 8($sp)
    if (s2 == 0) goto label_0x10386c;                           // 0x0010380c: beqz $s2, 0x10386c
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00103810: sd $ra, 0x40($sp)
    if (s3 == 0) goto label_0x103870;                           // 0x00103814: beqz $s3, 0x103870
    v0 = 0;                                                     // 0x00103818: move $v0, $zero
    if (s2 == 0) goto label_0x103874;                           // 0x0010381c: beqz $s2, 0x103874
    s0 = *(int64_t*)(sp);                                       // 0x00103820: ld $s0, 0($sp)
    v0 = s4 + s2;                                               // 0x00103824: addu $v0, $s4, $s2
label_0x103828:
    a0 = s7;                                                    // 0x00103828: move $a0, $s7
    s1 = (unsigned)v0 >> 1;                                     // 0x0010382c: srl $s1, $v0, 1
    v0 = lo = (uint64_t)s1 * s3; hi = high32;                   // 0x00103830: mult $v0, $s1, $s3
    s0 = v0 + s6;                                               // 0x00103834: addu $s0, $v0, $s6
    /* call function at address in s5 */                        // 0x00103838: jalr $s5
    a1 = s0;                                                    // 0x0010383c: move $a1, $s0
    v1 = v0;                                                    // 0x00103840: move $v1, $v0
    if (v1 >= 0) goto label_0x103858;                           // 0x00103844: bgez $v1, 0x103858
    v0 = s0;                                                    // 0x00103848: move $v0, $s0
    goto label_0x103860;                                        // 0x0010384c: b 0x103860
    s2 = s1;                                                    // 0x00103850: move $s2, $s1
    /* nop */                                                   // 0x00103854: nop 
label_0x103858:
    if (v1 <= 0) goto label_0x103870;                           // 0x00103858: blez $v1, 0x103870
    s4 = s1 + 1;                                                // 0x0010385c: addiu $s4, $s1, 1
label_0x103860:
    v0 = ((unsigned)s4 < (unsigned)s2) ? 1 : 0;                 // 0x00103860: sltu $v0, $s4, $s2
    if (v0 != 0) goto label_0x103828;                           // 0x00103864: bnez $v0, 0x103828
    v0 = s4 + s2;                                               // 0x00103868: addu $v0, $s4, $s2
label_0x10386c:
    v0 = 0;                                                     // 0x0010386c: move $v0, $zero
label_0x103870:
    s0 = *(int64_t*)(sp);                                       // 0x00103870: ld $s0, 0($sp)
label_0x103874:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00103874: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00103878: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0010387c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00103880: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00103884: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00103888: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x0010388c: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00103890: ld $ra, 0x40($sp)
    return;                                                     // 0x00103894: jr $ra
    sp = sp + 0x50;                                             // 0x00103898: addiu $sp, $sp, 0x50
}