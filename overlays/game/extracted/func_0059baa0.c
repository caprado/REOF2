void func_0059baa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059baa0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059baa4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0059baa8: lw $v1, 0x34($a0)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0059baac: lbu $v1, 2($v1)
    if (v1 != 0) goto label_0x59bae0;                           // 0x0059bab0: bnez $v1, 0x59bae0
    /* nop */                                                   // 0x0059bab4: nop 
    a1 = *(int32_t*)((a0) + 0x40);                              // 0x0059bab8: lw $a1, 0x40($a0)
    v1 = 1;                                                     // 0x0059babc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x59bae0;                          // 0x0059bac0: beq $a1, $v1, 0x59bae0
    /* nop */                                                   // 0x0059bac4: nop 
    if (a1 == 0) goto label_0x59bad8;                           // 0x0059bac8: beqz $a1, 0x59bad8
    /* nop */                                                   // 0x0059bacc: nop 
    goto label_0x59bae4;                                        // 0x0059bad0: b 0x59bae4
    ra = *(int64_t*)(sp);                                       // 0x0059bad4: ld $ra, 0($sp)
label_0x59bad8:
    func_006928f0();  // 6928f0                                 // 0x0059bad8: jal 0x6928f0
    a0 = *(int32_t*)((a0) + 0x48);                              // 0x0059badc: lw $a0, 0x48($a0)
label_0x59bae0:
    ra = *(int64_t*)(sp);                                       // 0x0059bae0: ld $ra, 0($sp)
label_0x59bae4:
    return;                                                     // 0x0059bae4: jr $ra
    sp = sp + 0x10;                                             // 0x0059bae8: addiu $sp, $sp, 0x10
}