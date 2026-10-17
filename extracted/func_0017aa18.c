void func_0017aa18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017aa18: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0017aa1c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0017aa20: sd $ra, 0($sp)
    a0 = a2;                                                    // 0x0017aa24: move $a0, $a2
    a2 = t0;                                                    // 0x0017aa28: move $a2, $t0
    v1 = *(int32_t*)((a1) + 0x74);                              // 0x0017aa2c: lw $v1, 0x74($a1)
    if (v1 != v0) goto label_0x17aa50;                          // 0x0017aa30: bne $v1, $v0, 0x17aa50
    a1 = a3;                                                    // 0x0017aa34: move $a1, $a3
    if (a2 == 0) goto label_0x17aa48;                           // 0x0017aa38: beqz $a2, 0x17aa48
    ra = *(int64_t*)(sp);                                       // 0x0017aa3c: ld $ra, 0($sp)
    return func_00148f30();  // Tail call                       // 0x0017aa40: j 0x148f30
    sp = sp + 0x10;                                             // 0x0017aa44: addiu $sp, $sp, 0x10
label_0x17aa48:
    return func_00148f28();  // Tail call                       // 0x0017aa48: j 0x148f28
    sp = sp + 0x10;                                             // 0x0017aa4c: addiu $sp, $sp, 0x10
label_0x17aa50:
    if (a2 == 0) goto label_0x17aa60;                           // 0x0017aa50: beqz $a2, 0x17aa60
    ra = *(int64_t*)(sp);                                       // 0x0017aa54: ld $ra, 0($sp)
    return func_00148f30();  // Tail call                       // 0x0017aa58: j 0x148f30
    sp = sp + 0x10;                                             // 0x0017aa5c: addiu $sp, $sp, 0x10
label_0x17aa60:
    return func_00148f28();  // Tail call                       // 0x0017aa60: j 0x148f28
    sp = sp + 0x10;                                             // 0x0017aa64: addiu $sp, $sp, 0x10
}