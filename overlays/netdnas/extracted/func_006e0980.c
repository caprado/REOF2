void func_006e0980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e0980: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006e0984: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3bc8);                            // 0x006e0988: lw $v0, 0x3bc8($v0)
    if (v0 == 0) goto label_0x6e09a4;                           // 0x006e098c: beqz $v0, 0x6e09a4
    *(uint64_t*)(sp) = ra;                                      // 0x006e0990: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e0994: jalr $v0
    /* nop */                                                   // 0x006e0998: nop 
    goto label_0x6e09ac;                                        // 0x006e099c: b 0x6e09ac
    ra = *(int64_t*)(sp);                                       // 0x006e09a0: ld $ra, 0($sp)
label_0x6e09a4:
    v0 = 0;                                                     // 0x006e09a4: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006e09a8: ld $ra, 0($sp)
label_0x6e09ac:
    return;                                                     // 0x006e09ac: jr $ra
    sp = sp + 0x10;                                             // 0x006e09b0: addiu $sp, $sp, 0x10
}