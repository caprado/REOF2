void func_005e7400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7400: addiu $sp, $sp, -0x20
    v0 = 0x72 << 16;                                            // 0x005e7404: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7408: sd $ra, 0x10($sp)
    v0 = 0x0071cd00;  // v0 + -0x3300                           // 0x005e740c: addiu $v0, $v0, -0x3300
    *(vec128_t*)(sp) = s0;                                      // 0x005e7410: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005e7414: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x005e7418: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005e741c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005e7420: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005e7424: jalr $v0
    s0 = a0;                                                    // 0x005e7428: move $s0, $a0
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x005e742c: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x100;                                            // 0x005e7430: ori $v1, $v1, 0x100
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x005e7434: sw $v1, 0xcb0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e7438: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e743c: lq $s0, 0($sp)
    return;                                                     // 0x005e7440: jr $ra
    sp = sp + 0x20;                                             // 0x005e7444: addiu $sp, $sp, 0x20
}