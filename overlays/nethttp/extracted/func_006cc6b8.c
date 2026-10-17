void func_006cc6b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc6b8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc6bc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb58);                            // 0x006cc6c0: lw $v0, -0xb58($v0)
    if (v0 != 0) goto label_0x6cc6ec;                           // 0x006cc6c4: bnez $v0, 0x6cc6ec
    *(uint64_t*)(sp) = ra;                                      // 0x006cc6c8: sd $ra, 0($sp)
    ra = *(int64_t*)(sp);                                       // 0x006cc6cc: ld $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc6d0: addiu $a0, $zero, 0x1a
    a1 = 0x92;                                                  // 0x006cc6d4: addiu $a1, $zero, 0x92
    a2 = 0xe;                                                   // 0x006cc6d8: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc6dc: move $a3, $zero
    t0 = 0;                                                     // 0x006cc6e0: move $t0, $zero
    return func_006d3230();  // Tail call                       // 0x006cc6e4: j 0x6d3230
    sp = sp + 0x10;                                             // 0x006cc6e8: addiu $sp, $sp, 0x10
label_0x6cc6ec:
    /* call function at address in v0 */                        // 0x006cc6ec: jalr $v0
    /* nop */                                                   // 0x006cc6f0: nop 
    ra = *(int64_t*)(sp);                                       // 0x006cc6f4: ld $ra, 0($sp)
    return;                                                     // 0x006cc6f8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc6fc: addiu $sp, $sp, 0x10
}