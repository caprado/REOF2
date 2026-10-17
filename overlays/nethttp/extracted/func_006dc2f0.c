void func_006dc2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1;                                                    // 0x006dc2f0: move $v1, $a1
    sp = sp + -0x10;                                            // 0x006dc2f4: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006dc2f8: sd $ra, 0($sp)
    a1 = a2;                                                    // 0x006dc2fc: move $a1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006dc300: sw $v1, 0($a0)
    a2 = a3;                                                    // 0x006dc304: move $a2, $a3
    v0 = *(int32_t*)(v1);                                       // 0x006dc308: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006dc30c: jalr $v0
    a3 = t0;                                                    // 0x006dc310: move $a3, $t0
    ra = *(int64_t*)(sp);                                       // 0x006dc314: ld $ra, 0($sp)
    return;                                                     // 0x006dc318: jr $ra
    sp = sp + 0x10;                                             // 0x006dc31c: addiu $sp, $sp, 0x10
}