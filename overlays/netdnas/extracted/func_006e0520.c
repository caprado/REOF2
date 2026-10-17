void func_006e0520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e0520: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6e0538;                           // 0x006e0524: beqz $a0, 0x6e0538
    *(uint64_t*)(sp) = ra;                                      // 0x006e0528: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e052c: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x6e0540;                           // 0x006e0530: bnez $v0, 0x6e0540
    /* nop */                                                   // 0x006e0534: nop 
label_0x6e0538:
    goto label_0x6e0548;                                        // 0x006e0538: b 0x6e0548
    v0 = -1;                                                    // 0x006e053c: addiu $v0, $zero, -1
label_0x6e0540:
    /* call function at address in v0 */                        // 0x006e0540: jalr $v0
    /* nop */                                                   // 0x006e0544: nop 
label_0x6e0548:
    ra = *(int64_t*)(sp);                                       // 0x006e0548: ld $ra, 0($sp)
    return;                                                     // 0x006e054c: jr $ra
    sp = sp + 0x10;                                             // 0x006e0550: addiu $sp, $sp, 0x10
}