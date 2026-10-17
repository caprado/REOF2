void func_006cc408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc408: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc40c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbb0);                             // 0x006cc410: lw $v0, 0xbb0($v0)
    if (v0 != 0) goto label_0x6cc43c;                           // 0x006cc414: bnez $v0, 0x6cc43c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc418: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc41c: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc420: addiu $a0, $zero, 0x1a
    a1 = 0x92;                                                  // 0x006cc424: addiu $a1, $zero, 0x92
    a2 = 0xe;                                                   // 0x006cc428: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc42c: move $a3, $zero
    t0 = 0;                                                     // 0x006cc430: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006cc434: j 0x6d2f80
    sp = sp + 0x10;                                             // 0x006cc438: addiu $sp, $sp, 0x10
label_0x6cc43c:
    /* call function at address in v0 */                        // 0x006cc43c: jalr $v0
    /* nop */                                                   // 0x006cc440: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc444: ld $ra, 0($sp)
    return;                                                     // 0x006cc448: jr $ra
    sp = sp + 0x10;                                             // 0x006cc44c: addiu $sp, $sp, 0x10
}