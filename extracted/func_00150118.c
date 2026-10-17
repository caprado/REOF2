void func_00150118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x21 << 16;                                            // 0x00150118: lui $v0, 0x21
    sp = sp + -0x10;                                            // 0x0015011c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3e40);                            // 0x00150120: lw $v0, 0x3e40($v0)
    if (v0 == 0) goto label_0x150134;                           // 0x00150124: beqz $v0, 0x150134
    *(uint64_t*)(sp) = ra;                                      // 0x00150128: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x0015012c: jalr $v0
    /* nop */                                                   // 0x00150130: nop 
label_0x150134:
    ra = *(int64_t*)(sp);                                       // 0x00150134: ld $ra, 0($sp)
    return;                                                     // 0x00150138: jr $ra
    sp = sp + 0x10;                                             // 0x0015013c: addiu $sp, $sp, 0x10
}