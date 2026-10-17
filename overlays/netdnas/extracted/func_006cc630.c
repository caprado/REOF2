void func_006cc630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc630: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc634: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbcc);                             // 0x006cc638: lw $v0, 0xbcc($v0)
    if (v0 != 0) goto label_0x6cc664;                           // 0x006cc63c: bnez $v0, 0x6cc664
    *(uint64_t*)(sp) = ra;                                      // 0x006cc640: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc644: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc648: addiu $a0, $zero, 0x1a
    a1 = 0x89;                                                  // 0x006cc64c: addiu $a1, $zero, 0x89
    a2 = 0xe;                                                   // 0x006cc650: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc654: move $a3, $zero
    t0 = 0;                                                     // 0x006cc658: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006cc65c: j 0x6d2f80
    sp = sp + 0x10;                                             // 0x006cc660: addiu $sp, $sp, 0x10
label_0x6cc664:
    /* call function at address in v0 */                        // 0x006cc664: jalr $v0
    /* nop */                                                   // 0x006cc668: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc66c: ld $ra, 0($sp)
    return;                                                     // 0x006cc670: jr $ra
    sp = sp + 0x10;                                             // 0x006cc674: addiu $sp, $sp, 0x10
}