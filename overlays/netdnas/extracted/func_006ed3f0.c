void func_006ed3f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ed3f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ed3f4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0x2c);                              // 0x006ed3f8: lw $v0, 0x2c($a0)
    v0 = v0 & 2;                                                // 0x006ed3fc: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6ed414;                           // 0x006ed400: beqz $v0, 0x6ed414
    v1 = 1;                                                     // 0x006ed404: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x006ed408: move $v0, $zero
    goto label_0x6ed424;                                        // 0x006ed40c: b 0x6ed424
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x006ed410: sw $v1, 0x18($a0)
label_0x6ed414:
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006ed414: lw $v1, 8($a0)
    v0 = *(int32_t*)((v1) + 0x18);                              // 0x006ed418: lw $v0, 0x18($v1)
    /* call function at address in v0 */                        // 0x006ed41c: jalr $v0
    /* nop */                                                   // 0x006ed420: nop 
label_0x6ed424:
    ra = *(int64_t*)(sp);                                       // 0x006ed424: ld $ra, 0($sp)
    return;                                                     // 0x006ed428: jr $ra
    sp = sp + 0x10;                                             // 0x006ed42c: addiu $sp, $sp, 0x10
}