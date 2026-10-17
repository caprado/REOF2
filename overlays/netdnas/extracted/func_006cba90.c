void func_006cba90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cba90: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cba94: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xb44);                             // 0x006cba98: lw $v0, 0xb44($v0)
    if (v0 != 0) goto label_0x6cbac4;                           // 0x006cba9c: bnez $v0, 0x6cbac4
    *(uint64_t*)(sp) = ra;                                      // 0x006cbaa0: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cbaa4: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbaa8: addiu $a0, $zero, 0x1a
    a1 = 0x70;                                                  // 0x006cbaac: addiu $a1, $zero, 0x70
    a2 = 0xe;                                                   // 0x006cbab0: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbab4: move $a3, $zero
    t0 = 0;                                                     // 0x006cbab8: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006cbabc: j 0x6d2f80
    sp = sp + 0x10;                                             // 0x006cbac0: addiu $sp, $sp, 0x10
label_0x6cbac4:
    /* call function at address in v0 */                        // 0x006cbac4: jalr $v0
    /* nop */                                                   // 0x006cbac8: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cbacc: ld $ra, 0($sp)
    return;                                                     // 0x006cbad0: jr $ra
    sp = sp + 0x10;                                             // 0x006cbad4: addiu $sp, $sp, 0x10
}