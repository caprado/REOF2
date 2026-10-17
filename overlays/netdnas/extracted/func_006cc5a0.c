void func_006cc5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc5a0: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc5a4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbc4);                             // 0x006cc5a8: lw $v0, 0xbc4($v0)
    if (v0 != 0) goto label_0x6cc5d4;                           // 0x006cc5ac: bnez $v0, 0x6cc5d4
    *(uint64_t*)(sp) = ra;                                      // 0x006cc5b0: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc5b4: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc5b8: addiu $a0, $zero, 0x1a
    a1 = 0x8f;                                                  // 0x006cc5bc: addiu $a1, $zero, 0x8f
    a2 = 0xe;                                                   // 0x006cc5c0: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc5c4: move $a3, $zero
    t0 = 0;                                                     // 0x006cc5c8: move $t0, $zero
    return func_006d2f80();  // Tail call                       // 0x006cc5cc: j 0x6d2f80
    sp = sp + 0x10;                                             // 0x006cc5d0: addiu $sp, $sp, 0x10
label_0x6cc5d4:
    /* call function at address in v0 */                        // 0x006cc5d4: jalr $v0
    /* nop */                                                   // 0x006cc5d8: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc5dc: ld $ra, 0($sp)
    return;                                                     // 0x006cc5e0: jr $ra
    sp = sp + 0x10;                                             // 0x006cc5e4: addiu $sp, $sp, 0x10
}