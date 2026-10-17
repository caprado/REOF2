void func_006cc790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc790: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc794: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb4c);                            // 0x006cc798: lw $v0, -0xb4c($v0)
    if (v0 != 0) goto label_0x6cc7ac;                           // 0x006cc79c: bnez $v0, 0x6cc7ac
    *(uint64_t*)(sp) = ra;                                      // 0x006cc7a0: sd $ra, 0($sp)
    goto label_0x6cc7b4;                                        // 0x006cc7a4: b 0x6cc7b4
    v0 = 0;                                                     // 0x006cc7a8: move $v0, $zero
label_0x6cc7ac:
    /* call function at address in v0 */                        // 0x006cc7ac: jalr $v0
    /* nop */                                                   // 0x006cc7b0: nop 
label_0x6cc7b4:
    ra = *(int64_t*)(sp);                                       // 0x006cc7b4: ld $ra, 0($sp)
    return;                                                     // 0x006cc7b8: jr $ra
    sp = sp + 0x10;                                             // 0x006cc7bc: addiu $sp, $sp, 0x10
}