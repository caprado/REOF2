void func_006dc4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dc4b0: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006dc4b4: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dc4b8: sd $ra, 0($sp)
    a3 = a1;                                                    // 0x006dc4bc: move $a3, $a1
    a1 = 5;                                                     // 0x006dc4c0: addiu $a1, $zero, 5
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006dc4c4: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006dc4c8: jalr $v0
    a2 = 0;                                                     // 0x006dc4cc: move $a2, $zero
    ra = *(int64_t*)(sp);                                       // 0x006dc4d0: ld $ra, 0($sp)
    return;                                                     // 0x006dc4d4: jr $ra
    sp = sp + 0x10;                                             // 0x006dc4d8: addiu $sp, $sp, 0x10
}