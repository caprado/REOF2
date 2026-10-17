void func_005aefb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005aefb0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005aefb4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005aefb8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005aefbc: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005aefc0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aefc4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aeffc;                          // 0x005aefc8: beq $a0, $v1, 0x5aeffc
    at = 0x63 << 16;                                            // 0x005aefcc: lui $at, 0x63
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005aefd0: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5aeff4;                           // 0x005aefd4: bnez $v1, 0x5aeff4
    a0 = g_0062d880;  // Global at 0x0062d880                   // 0x005aefd8: lbu $a0, -0x2780($at)
    a1 = 0x63 << 16;                                            // 0x005aefdc: lui $a1, 0x63
    a0 = a0 & 0xffff;                                           // 0x005aefe0: andi $a0, $a0, 0xffff
    func_0055c470();  // 55c470                                 // 0x005aefe4: jal 0x55c470
    a1 = 0x0062e768;  // a1 + -0x1898                           // 0x005aefe8: addiu $a1, $a1, -0x1898
    goto label_0x5af000;                                        // 0x005aefec: b 0x5af000
    ra = *(int64_t*)(sp);                                       // 0x005aeff0: ld $ra, 0($sp)
label_0x5aeff4:
    at = 0x63 << 16;                                            // 0x005aeff4: lui $at, 0x63
    g_0062e768 = 0;  // Global at 0x0062e768                    // 0x005aeff8: sw $zero, -0x1898($at)
label_0x5aeffc:
    ra = *(int64_t*)(sp);                                       // 0x005aeffc: ld $ra, 0($sp)
label_0x5af000:
    return;                                                     // 0x005af000: jr $ra
    sp = sp + 0x20;                                             // 0x005af004: addiu $sp, $sp, 0x20
}