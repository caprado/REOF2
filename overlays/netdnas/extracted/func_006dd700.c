void func_006dd700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006dd700: addiu $sp, $sp, -0x10
    v1 = *(int32_t*)(a0);                                       // 0x006dd704: lw $v1, 0($a0)
    *(uint64_t*)(sp) = ra;                                      // 0x006dd708: sd $ra, 0($sp)
    t2 = a2;                                                    // 0x006dd70c: move $t2, $a2
    t3 = a3;                                                    // 0x006dd710: move $t3, $a3
    t1 = t0;                                                    // 0x006dd714: move $t1, $t0
    a2 = a1;                                                    // 0x006dd718: move $a2, $a1
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006dd71c: lw $v0, 0x10($v1)
    a3 = t2;                                                    // 0x006dd720: move $a3, $t2
    t0 = t3;                                                    // 0x006dd724: move $t0, $t3
    /* call function at address in v0 */                        // 0x006dd728: jalr $v0
    a1 = 8;                                                     // 0x006dd72c: addiu $a1, $zero, 8
    ra = *(int64_t*)(sp);                                       // 0x006dd730: ld $ra, 0($sp)
    return;                                                     // 0x006dd734: jr $ra
    sp = sp + 0x10;                                             // 0x006dd738: addiu $sp, $sp, 0x10
}