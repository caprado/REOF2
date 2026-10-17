void func_00706d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00706d30: addiu $sp, $sp, -0x10
    v1 = a3;                                                    // 0x00706d34: move $v1, $a3
    if (v1 == 0) goto label_0x706d4c;                           // 0x00706d38: beqz $v1, 0x706d4c
    *(uint64_t*)(sp) = ra;                                      // 0x00706d3c: sd $ra, 0($sp)
    v0 = *(int32_t*)(v1);                                       // 0x00706d40: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x706d60;                           // 0x00706d44: bnez $v0, 0x706d60
    a3 = v0;                                                    // 0x00706d48: move $a3, $v0
label_0x706d4c:
    ra = *(int64_t*)(sp);                                       // 0x00706d4c: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00706d50: move $v0, $zero
    return;                                                     // 0x00706d54: jr $ra
    sp = sp + 0x10;                                             // 0x00706d58: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00706d5c: nop 
label_0x706d60:
    t0 = *(int32_t*)((v1) + 4);                                 // 0x00706d60: lw $t0, 4($v1)
    ra = *(int64_t*)(sp);                                       // 0x00706d64: ld $ra, 0($sp)
    return func_00705a08();  // Tail call                       // 0x00706d68: j 0x705a08
    sp = sp + 0x10;                                             // 0x00706d6c: addiu $sp, $sp, 0x10
}