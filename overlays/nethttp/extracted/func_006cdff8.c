void func_006cdff8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdff8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdffc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ce000: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ce004: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006ce008: lw $v1, 0x1c($s0)
    if (v1 == 0) goto label_0x6ce030;                           // 0x006ce00c: beqz $v1, 0x6ce030
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce010: ld $ra, 0x10($sp)
    v0 = *(int32_t*)(v1);                                       // 0x006ce014: lw $v0, 0($v1)
    if (v0 != 0) { *(uint32_t*)(v1) = 0; goto label_0x6ce020; } // 0x006ce018: bnezl $v0, 0x6ce020
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce01c: sw $zero, 0($v1)
label_0x6ce020:
    func_006d55b8();  // 6d55b8                                 // 0x006ce020: jal 0x6d55b8
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ce024: lw $a0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006ce028: sw $zero, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ce02c: ld $ra, 0x10($sp)
label_0x6ce030:
    v0 = 0;                                                     // 0x006ce030: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006ce034: ld $s0, 0($sp)
    return;                                                     // 0x006ce038: jr $ra
    sp = sp + 0x20;                                             // 0x006ce03c: addiu $sp, $sp, 0x20
}