void func_0015002c() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015002c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3e28);                            // 0x00150030: lw $v0, 0x3e28($v0)
    if (v0 == 0) goto label_0x150044;                           // 0x00150034: beqz $v0, 0x150044
    *(uint64_t*)(sp) = ra;                                      // 0x00150038: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x0015003c: jalr $v0
    /* nop */                                                   // 0x00150040: nop 
label_0x150044:
    ra = *(int64_t*)(sp);                                       // 0x00150044: ld $ra, 0($sp)
    return;                                                     // 0x00150048: jr $ra
    sp = sp + 0x10;                                             // 0x0015004c: addiu $sp, $sp, 0x10
}