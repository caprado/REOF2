void func_00548f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00548f90: lbu $a1, 2($a0)
    v1 = 3;                                                     // 0x00548f94: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x548fb4;                          // 0x00548f98: beq $a1, $v1, 0x548fb4
    /* nop */                                                   // 0x00548f9c: nop 
    v1 = 2;                                                     // 0x00548fa0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x548fb4;                          // 0x00548fa4: beq $a1, $v1, 0x548fb4
    /* nop */                                                   // 0x00548fa8: nop 
    goto label_0x548fd4;                                        // 0x00548fac: b 0x548fd4
    /* nop */                                                   // 0x00548fb0: nop 
label_0x548fb4:
    a1 = *(uint8_t*)((a0) + 0x141);                             // 0x00548fb4: lbu $a1, 0x141($a0)
    v1 = 3;                                                     // 0x00548fb8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x548fd0;                          // 0x00548fbc: beq $a1, $v1, 0x548fd0
    v1 = 9;                                                     // 0x00548fc0: addiu $v1, $zero, 9
    goto label_0x548fd4;                                        // 0x00548fc4: b 0x548fd4
    /* nop */                                                   // 0x00548fc8: nop 
    v1 = 9;                                                     // 0x00548fcc: addiu $v1, $zero, 9
label_0x548fd0:
    *(uint8_t*)((a0) + 0x141) = v1;                             // 0x00548fd0: sb $v1, 0x141($a0)
label_0x548fd4:
    return;                                                     // 0x00548fd4: jr $ra
}