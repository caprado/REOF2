void func_001695d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001695d8: addiu $sp, $sp, -0x20
    v0 = a2;                                                    // 0x001695dc: move $v0, $a2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001695e0: sd $ra, 0x10($sp)
    a1 = a1 & 0xff;                                             // 0x001695e4: andi $a1, $a1, 0xff
    /* call function at address in v0 */                        // 0x001695e8: jalr $v0
    a2 = sp;                                                    // 0x001695ec: move $a2, $sp
    a0 = -1;                                                    // 0x001695f0: addiu $a0, $zero, -1
    v1 = *(int32_t*)(sp);                                       // 0x001695f4: lw $v1, 0($sp)
    v0 = v0 ^ 0;                                                // 0x001695f8: xori $v0, $v0, 0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001695fc: ld $ra, 0x10($sp)
    if (v0 != 0) a0 = v1;                                       // 0x00169600: movn $a0, $v1, $v0
    v0 = a0;                                                    // 0x00169604: move $v0, $a0
    return;                                                     // 0x00169608: jr $ra
    sp = sp + 0x20;                                             // 0x0016960c: addiu $sp, $sp, 0x20
}