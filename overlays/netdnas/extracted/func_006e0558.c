void func_006e0558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e0558: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6e0570;                           // 0x006e055c: beqz $a0, 0x6e0570
    *(uint64_t*)(sp) = ra;                                      // 0x006e0560: sd $ra, 0($sp)
    v0 = *(int32_t*)(a0);                                       // 0x006e0564: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x6e0578;                           // 0x006e0568: bnez $v0, 0x6e0578
    /* nop */                                                   // 0x006e056c: nop 
label_0x6e0570:
    goto label_0x6e0580;                                        // 0x006e0570: b 0x6e0580
    v0 = -1;                                                    // 0x006e0574: addiu $v0, $zero, -1
label_0x6e0578:
    /* call function at address in v0 */                        // 0x006e0578: jalr $v0
    /* nop */                                                   // 0x006e057c: nop 
label_0x6e0580:
    ra = *(int64_t*)(sp);                                       // 0x006e0580: ld $ra, 0($sp)
    return;                                                     // 0x006e0584: jr $ra
    sp = sp + 0x10;                                             // 0x006e0588: addiu $sp, $sp, 0x10
}