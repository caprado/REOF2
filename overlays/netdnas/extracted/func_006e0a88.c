void func_006e0a88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e0a88: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006e0a8c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3bcc);                            // 0x006e0a90: lw $v0, 0x3bcc($v0)
    if (v0 == 0) goto label_0x6e0aac;                           // 0x006e0a94: beqz $v0, 0x6e0aac
    *(uint64_t*)(sp) = ra;                                      // 0x006e0a98: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e0a9c: jalr $v0
    /* nop */                                                   // 0x006e0aa0: nop 
    goto label_0x6e0ab4;                                        // 0x006e0aa4: b 0x6e0ab4
    ra = *(int64_t*)(sp);                                       // 0x006e0aa8: ld $ra, 0($sp)
label_0x6e0aac:
    v0 = 0;                                                     // 0x006e0aac: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006e0ab0: ld $ra, 0($sp)
label_0x6e0ab4:
    return;                                                     // 0x006e0ab4: jr $ra
    sp = sp + 0x10;                                             // 0x006e0ab8: addiu $sp, $sp, 0x10
}