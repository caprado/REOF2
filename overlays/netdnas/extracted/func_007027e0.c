void func_007027e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007027e0: addiu $sp, $sp, -0x10
    t0 = t1;                                                    // 0x007027e4: move $t0, $t1
    *(uint64_t*)(sp) = ra;                                      // 0x007027e8: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x007027ec: lw $v1, 0x10($a0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x007027f0: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x007027f4: jalr $v0
    a0 = *(int32_t*)((a0) + 0x20);                              // 0x007027f8: lw $a0, 0x20($a0)
    v1 = v0;                                                    // 0x007027fc: move $v1, $v0
    if (v1 == 0) goto label_0x702818;                           // 0x00702800: beqz $v1, 0x702818
    a0 = v1;                                                    // 0x00702804: move $a0, $v1
    ra = *(int64_t*)(sp);                                       // 0x00702808: ld $ra, 0($sp)
    return func_007047b0();  // Tail call                       // 0x0070280c: j 0x7047b0
    sp = sp + 0x10;                                             // 0x00702810: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00702814: nop 
label_0x702818:
    ra = *(int64_t*)(sp);                                       // 0x00702818: ld $ra, 0($sp)
    return;                                                     // 0x0070281c: jr $ra
    sp = sp + 0x10;                                             // 0x00702820: addiu $sp, $sp, 0x10
}