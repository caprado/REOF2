void func_005aa9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aa9d0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aa9d4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aa9d8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aa9dc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aa9e0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aa9e4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aaa2c;                          // 0x005aa9e8: beq $a0, $v1, 0x5aaa2c
    at = 0x63 << 16;                                            // 0x005aa9ec: lui $at, 0x63
    v1 = 0x13;                                                  // 0x005aa9f0: addiu $v1, $zero, 0x13
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005aa9f4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5aaa2c;                          // 0x005aa9f8: bne $a0, $v1, 0x5aaa2c
    /* nop */                                                   // 0x005aa9fc: nop 
    v0 = *(int8_t*)((sp) + 0x18);                               // 0x005aaa00: lb $v0, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005aaa04: lui $at, 0x63
    if (v0 != 0) goto label_0x5aaa24;                           // 0x005aaa08: bnez $v0, 0x5aaa24
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005aaa0c: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005aaa10: lui $at, 0x63
    func_005a6d70();  // 5a6d70                                 // 0x005aaa14: jal 0x5a6d70
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005aaa18: lbu $a0, -0x2780($at)
    goto label_0x5aaa30;                                        // 0x005aaa1c: b 0x5aaa30
    ra = *(int64_t*)(sp);                                       // 0x005aaa20: ld $ra, 0($sp)
label_0x5aaa24:
    func_005a4c80();  // 5a4c80                                 // 0x005aaa24: jal 0x5a4c80
    a0 = 4;                                                     // 0x005aaa28: addiu $a0, $zero, 4
label_0x5aaa2c:
    ra = *(int64_t*)(sp);                                       // 0x005aaa2c: ld $ra, 0($sp)
label_0x5aaa30:
    return;                                                     // 0x005aaa30: jr $ra
    sp = sp + 0x20;                                             // 0x005aaa34: addiu $sp, $sp, 0x20
}