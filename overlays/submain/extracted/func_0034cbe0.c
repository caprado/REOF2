void func_0034cbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034cbe0: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x0034cbe4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0034cbe8: sd $ra, 0x30($sp)
    v1 = 2;                                                     // 0x0034cbec: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034cbf0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034cbf4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0034cbf8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0034cbfc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0034cc00: move $s1, $a1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034cc04: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x34cc48;                          // 0x0034cc08: bne $a0, $v1, 0x34cc48
    s0 = a2;                                                    // 0x0034cc0c: move $s0, $a2
    v0 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034cc10: lw $v0, -0x60a4($gp)
    if (s1 != v0) goto label_0x34cc28;                          // 0x0034cc14: bne $s1, $v0, 0x34cc28
    /* nop */                                                   // 0x0034cc18: nop 
    v0 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034cc1c: lw $v0, -0x60a0($gp)
    if (s0 == v0) goto label_0x34cc38;                          // 0x0034cc20: beq $s0, $v0, 0x34cc38
    a0 = s2;                                                    // 0x0034cc24: move $a0, $s2
label_0x34cc28:
    g_0024b04c = s1;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034cc28: sw $s1, -0x60a4($gp)
    func_0034c880();  // 34c880                                 // 0x0034cc2c: jal 0x34c880
    g_0024b050 = s0;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034cc30: sw $s0, -0x60a0($gp)
    a0 = s2;                                                    // 0x0034cc34: move $a0, $s2
label_0x34cc38:
    a1 = s1;                                                    // 0x0034cc38: move $a1, $s1
    a2 = s0;                                                    // 0x0034cc3c: move $a2, $s0
    func_0034ca00();  // 34ca00                                 // 0x0034cc40: jal 0x34ca00
    a3 = 1;                                                     // 0x0034cc44: addiu $a3, $zero, 1
label_0x34cc48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034cc48: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034cc4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034cc50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034cc54: lq $s0, 0($sp)
    return;                                                     // 0x0034cc58: jr $ra
    sp = sp + 0x40;                                             // 0x0034cc5c: addiu $sp, $sp, 0x40
}