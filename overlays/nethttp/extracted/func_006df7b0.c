void func_006df7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df7b0: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006df7b4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x76b8);                            // 0x006df7b8: lw $v0, 0x76b8($v0)
    if (v0 == 0) goto label_0x6df7d4;                           // 0x006df7bc: beqz $v0, 0x6df7d4
    *(uint64_t*)(sp) = ra;                                      // 0x006df7c0: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006df7c4: jalr $v0
    /* nop */                                                   // 0x006df7c8: nop 
    goto label_0x6df7dc;                                        // 0x006df7cc: b 0x6df7dc
    ra = *(int64_t*)(sp);                                       // 0x006df7d0: ld $ra, 0($sp)
label_0x6df7d4:
    v0 = 0;                                                     // 0x006df7d4: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006df7d8: ld $ra, 0($sp)
label_0x6df7dc:
    return;                                                     // 0x006df7dc: jr $ra
    sp = sp + 0x10;                                             // 0x006df7e0: addiu $sp, $sp, 0x10
}