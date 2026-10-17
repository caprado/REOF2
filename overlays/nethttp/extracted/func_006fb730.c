void func_006fb730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fb730: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fb734: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fb738: move $s0, $a0
    if (s0 == 0) goto label_0x6fb778;                           // 0x006fb73c: beqz $s0, 0x6fb778
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb740: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006fb744: lw $v0, 8($s0)
    if (v0 == 0) { a0 = s0; goto label_0x6fb768; }              // 0x006fb748: beqzl $v0, 0x6fb768
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb74c: move $a0, $s0
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006fb750: lw $v0, 8($v0)
    if (v0 == 0) { a0 = s0; goto label_0x6fb768; }              // 0x006fb754: beqzl $v0, 0x6fb768
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb758: move $a0, $s0
    /* call function at address in v0 */                        // 0x006fb75c: jalr $v0
    /* nop */                                                   // 0x006fb760: nop 
    a0 = s0;                                                    // 0x006fb764: move $a0, $s0
label_0x6fb768:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb768: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb76c: ld $s0, 0($sp)
    return func_006defa8();  // Tail call                       // 0x006fb770: j 0x6defa8
    sp = sp + 0x20;                                             // 0x006fb774: addiu $sp, $sp, 0x20
label_0x6fb778:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fb778: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb77c: ld $s0, 0($sp)
    return;                                                     // 0x006fb780: jr $ra
    sp = sp + 0x20;                                             // 0x006fb784: addiu $sp, $sp, 0x20
}