void func_006dfe38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006dfe38: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006dfe3c: addiu $sp, $sp, -0x10
    v1 = g_00743b10;  // Global at 0x00743b10                   // 0x006dfe40: lw $v1, 0x3b10($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dfe44: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6dfe58;                           // 0x006dfe48: beqz $v1, 0x6dfe58
    v0 = 1;                                                     // 0x006dfe4c: addiu $v0, $zero, 1
    /* call function at address in v1 */                        // 0x006dfe50: jalr $v1
    /* nop */                                                   // 0x006dfe54: nop 
label_0x6dfe58:
    ra = *(int64_t*)(sp);                                       // 0x006dfe58: ld $ra, 0($sp)
    return;                                                     // 0x006dfe5c: jr $ra
    sp = sp + 0x10;                                             // 0x006dfe60: addiu $sp, $sp, 0x10
}