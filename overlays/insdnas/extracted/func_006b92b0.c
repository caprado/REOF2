void func_006b92b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b92b0: addiu $sp, $sp, -0x10
    v0 = a3;                                                    // 0x006b92b4: move $v0, $a3
    if (v0 == 0) goto label_0x6b92cc;                           // 0x006b92b8: beqz $v0, 0x6b92cc
    *(uint64_t*)(sp) = ra;                                      // 0x006b92bc: sd $ra, 0($sp)
    v0 = *(int8_t*)(v0);                                        // 0x006b92c0: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x6b92e0;                           // 0x006b92c4: bnez $v0, 0x6b92e0
    ra = *(int64_t*)(sp);                                       // 0x006b92c8: ld $ra, 0($sp)
label_0x6b92cc:
    ra = *(int64_t*)(sp);                                       // 0x006b92cc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006b92d0: move $v0, $zero
    return;                                                     // 0x006b92d4: jr $ra
    sp = sp + 0x10;                                             // 0x006b92d8: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b92dc: nop 
label_0x6b92e0:
    t0 = 1;                                                     // 0x006b92e0: addiu $t0, $zero, 1
    return func_006b6ed8();  // Tail call                       // 0x006b92e4: j 0x6b6ed8
    sp = sp + 0x10;                                             // 0x006b92e8: addiu $sp, $sp, 0x10
}