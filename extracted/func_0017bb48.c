void func_0017bb48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0017bb48: addiu $sp, $sp, -0x10
    v0 = 1;                                                     // 0x0017bb4c: addiu $v0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0017bb50: sd $ra, 0($sp)
    a0 = a2;                                                    // 0x0017bb54: move $a0, $a2
    a2 = t0;                                                    // 0x0017bb58: move $a2, $t0
    v1 = *(int32_t*)((a1) + 0x74);                              // 0x0017bb5c: lw $v1, 0x74($a1)
    if (v1 != v0) goto label_0x17bb80;                          // 0x0017bb60: bne $v1, $v0, 0x17bb80
    a1 = a3;                                                    // 0x0017bb64: move $a1, $a3
    if (a2 == 0) goto label_0x17bb78;                           // 0x0017bb68: beqz $a2, 0x17bb78
    ra = *(int64_t*)(sp);                                       // 0x0017bb6c: ld $ra, 0($sp)
    return func_0014fc08();  // Tail call                       // 0x0017bb70: j 0x14fc08
    sp = sp + 0x10;                                             // 0x0017bb74: addiu $sp, $sp, 0x10
label_0x17bb78:
    return func_00148f40();  // Tail call                       // 0x0017bb78: j 0x148f40
    sp = sp + 0x10;                                             // 0x0017bb7c: addiu $sp, $sp, 0x10
label_0x17bb80:
    if (a2 == 0) goto label_0x17bb90;                           // 0x0017bb80: beqz $a2, 0x17bb90
    ra = *(int64_t*)(sp);                                       // 0x0017bb84: ld $ra, 0($sp)
    return func_0014fc08();  // Tail call                       // 0x0017bb88: j 0x14fc08
    sp = sp + 0x10;                                             // 0x0017bb8c: addiu $sp, $sp, 0x10
label_0x17bb90:
    return func_00148f40();  // Tail call                       // 0x0017bb90: j 0x148f40
    sp = sp + 0x10;                                             // 0x0017bb94: addiu $sp, $sp, 0x10
}