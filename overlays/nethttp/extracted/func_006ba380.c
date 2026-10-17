void func_006ba380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006ba380: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006ba384: addiu $sp, $sp, -0x10
    v1 = 0x6c << 16;                                            // 0x006ba388: lui $v1, 0x6c
    a0 = g_007041f4;  // Global at 0x007041f4                   // 0x006ba38c: lw $a0, 0x41f4($v0)
    v1 = 0x006b99b8;  // v1 + -0x6648                           // 0x006ba390: addiu $v1, $v1, -0x6648
    if (a0 != v1) goto label_0x6ba3ac;                          // 0x006ba394: bne $a0, $v1, 0x6ba3ac
    *(uint64_t*)(sp) = ra;                                      // 0x006ba398: sd $ra, 0($sp)
    func_006b9998();  // 6b9998                                 // 0x006ba39c: jal 0x6b9998
    /* nop */                                                   // 0x006ba3a0: nop 
    goto label_0x6ba3b4;                                        // 0x006ba3a4: b 0x6ba3b4
    ra = *(int64_t*)(sp);                                       // 0x006ba3a8: ld $ra, 0($sp)
label_0x6ba3ac:
    v0 = 0;                                                     // 0x006ba3ac: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006ba3b0: ld $ra, 0($sp)
label_0x6ba3b4:
    return;                                                     // 0x006ba3b4: jr $ra
    sp = sp + 0x10;                                             // 0x006ba3b8: addiu $sp, $sp, 0x10
}