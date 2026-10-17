void func_006e6870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e6870: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006e6874: addiu $sp, $sp, -0x10
    v1 = g_00743c34;  // Global at 0x00743c34                   // 0x006e6878: lw $v1, 0x3c34($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006e687c: sd $ra, 0($sp)
    if (v1 == 0) goto label_0x6e6890;                           // 0x006e6880: beqz $v1, 0x6e6890
    v0 = 0;                                                     // 0x006e6884: move $v0, $zero
    /* call function at address in v1 */                        // 0x006e6888: jalr $v1
    /* nop */                                                   // 0x006e688c: nop 
label_0x6e6890:
    ra = *(int64_t*)(sp);                                       // 0x006e6890: ld $ra, 0($sp)
    return;                                                     // 0x006e6894: jr $ra
    sp = sp + 0x10;                                             // 0x006e6898: addiu $sp, $sp, 0x10
}