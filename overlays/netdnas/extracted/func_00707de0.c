void func_00707de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00707de0: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x00707de4: move $v0, $a3
    if (v0 == 0) goto label_0x707dfc;                           // 0x00707de8: beqz $v0, 0x707dfc
    *(uint64_t*)(sp) = ra;                                      // 0x00707dec: sd $ra, 0($sp)
    v0 = *(int8_t*)(v0);                                        // 0x00707df0: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x707e10;                           // 0x00707df4: bnez $v0, 0x707e10
    ra = *(int64_t*)(sp);                                       // 0x00707df8: ld $ra, 0($sp)
label_0x707dfc:
    ra = *(int64_t*)(sp);                                       // 0x00707dfc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00707e00: move $v0, $zero
    return;                                                     // 0x00707e04: jr $ra
    sp = sp + 0x10;                                             // 0x00707e08: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00707e0c: nop 
label_0x707e10:
    t0 = 1;                                                     // 0x00707e10: addiu $t0, $zero, 1
    return func_00705a08();  // Tail call                       // 0x00707e14: j 0x705a08
    sp = sp + 0x10;                                             // 0x00707e18: addiu $sp, $sp, 0x10
}