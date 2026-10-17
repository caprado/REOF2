void func_0070b580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070b580: addiu $sp, $sp, -0x10
    v1 = a0;                                                    // 0x0070b584: move $v1, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x0070b588: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x70b5ac;                           // 0x0070b58c: beqz $v1, 0x70b5ac
    v0 = 0x212;                                                 // 0x0070b590: addiu $v0, $zero, 0x212
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x0070b594: lw $v1, 0xc($v1)
    if (v1 != 0) goto label_0x70b5ac;                           // 0x0070b598: bnez $v1, 0x70b5ac
    v0 = 0x20e;                                                 // 0x0070b59c: addiu $v0, $zero, 0x20e
    v0 = *(int32_t*)(a1);                                       // 0x0070b5a0: lw $v0, 0($a1)
    /* call function at address in v0 */                        // 0x0070b5a4: jalr $v0
    a1 = a2;                                                    // 0x0070b5a8: move $a1, $a2
label_0x70b5ac:
    ra = *(int64_t*)(sp);                                       // 0x0070b5ac: ld $ra, 0($sp)
    return;                                                     // 0x0070b5b0: jr $ra
    sp = sp + 0x10;                                             // 0x0070b5b4: addiu $sp, $sp, 0x10
}