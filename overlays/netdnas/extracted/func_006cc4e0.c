void func_006cc4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc4e0: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc4e4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xbbc);                             // 0x006cc4e8: lw $v0, 0xbbc($v0)
    if (v0 != 0) goto label_0x6cc4fc;                           // 0x006cc4ec: bnez $v0, 0x6cc4fc
    *(uint64_t*)(sp) = ra;                                      // 0x006cc4f0: sd $ra, 0($sp)
    goto label_0x6cc504;                                        // 0x006cc4f4: b 0x6cc504
    v0 = 0;                                                     // 0x006cc4f8: move $v0, $zero
label_0x6cc4fc:
    /* call function at address in v0 */                        // 0x006cc4fc: jalr $v0
    /* nop */                                                   // 0x006cc500: nop 
label_0x6cc504:
    ra = *(int64_t*)(sp);                                       // 0x006cc504: ld $ra, 0($sp)
    return;                                                     // 0x006cc508: jr $ra
    sp = sp + 0x10;                                             // 0x006cc50c: addiu $sp, $sp, 0x10
}