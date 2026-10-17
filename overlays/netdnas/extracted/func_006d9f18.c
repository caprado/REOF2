void func_006d9f18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)(a0);                                       // 0x006d9f18: lw $v1, 0($a0)
    v0 = 0x42;                                                  // 0x006d9f1c: addiu $v0, $zero, 0x42
    if (v1 == v0) goto label_0x6d9fa4;                          // 0x006d9f20: beq $v1, $v0, 0x6d9fa4
    v0 = (v1 < 0x43) ? 1 : 0;                                   // 0x006d9f24: slti $v0, $v1, 0x43
    if (v0 == 0) goto label_0x6d9f64;                           // 0x006d9f28: beqz $v0, 0x6d9f64
    v0 = 0x13;                                                  // 0x006d9f2c: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x6d9f9c;                          // 0x006d9f30: beq $v1, $v0, 0x6d9f9c
    v0 = (v1 < 0x14) ? 1 : 0;                                   // 0x006d9f34: slti $v0, $v1, 0x14
    if (v0 == 0) goto label_0x6d9f50;                           // 0x006d9f38: beqz $v0, 0x6d9f50
    v0 = 6;                                                     // 0x006d9f3c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6d9f9c;                          // 0x006d9f40: beq $v1, $v0, 0x6d9f9c
    /* nop */                                                   // 0x006d9f44: nop 
    return;                                                     // 0x006d9f48: jr $ra
    /* nop */                                                   // 0x006d9f4c: nop 
label_0x6d9f50:
    v0 = 0x1c;                                                  // 0x006d9f50: addiu $v0, $zero, 0x1c
    if (v1 == v0) goto label_0x6d9fac;                          // 0x006d9f54: beq $v1, $v0, 0x6d9fac
    /* nop */                                                   // 0x006d9f58: nop 
    return;                                                     // 0x006d9f5c: jr $ra
    /* nop */                                                   // 0x006d9f60: nop 
label_0x6d9f64:
    v0 = 0x71;                                                  // 0x006d9f64: addiu $v0, $zero, 0x71
    if (v1 == v0) goto label_0x6d9fa4;                          // 0x006d9f68: beq $v1, $v0, 0x6d9fa4
    v0 = (v1 < 0x72) ? 1 : 0;                                   // 0x006d9f6c: slti $v0, $v1, 0x72
    if (v0 == 0) goto label_0x6d9f88;                           // 0x006d9f70: beqz $v0, 0x6d9f88
    v0 = 0x46;                                                  // 0x006d9f74: addiu $v0, $zero, 0x46
    if (v1 == v0) goto label_0x6d9fa4;                          // 0x006d9f78: beq $v1, $v0, 0x6d9fa4
    /* nop */                                                   // 0x006d9f7c: nop 
    return;                                                     // 0x006d9f80: jr $ra
    /* nop */                                                   // 0x006d9f84: nop 
label_0x6d9f88:
    v0 = 0x74;                                                  // 0x006d9f88: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6d9fa4;                          // 0x006d9f8c: beq $v1, $v0, 0x6d9fa4
    /* nop */                                                   // 0x006d9f90: nop 
    return;                                                     // 0x006d9f94: jr $ra
    /* nop */                                                   // 0x006d9f98: nop 
label_0x6d9f9c:
    return func_006e5e20();  // Tail call                       // 0x006d9f9c: j 0x6e5e20
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9fa0: lw $a0, 0xc($a0)
label_0x6d9fa4:
    return func_006d1e60();  // Tail call                       // 0x006d9fa4: j 0x6d1e60
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9fa8: lw $a0, 0xc($a0)
label_0x6d9fac:
    return func_006d1628();  // Tail call                       // 0x006d9fac: j 0x6d1628
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9fb0: lw $a0, 0xc($a0)
}