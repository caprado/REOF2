void func_0034cb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0034cb60: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x0034cb64: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0034cb68: sd $ra, 0x30($sp)
    v1 = 2;                                                     // 0x0034cb6c: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034cb70: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034cb74: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0034cb78: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0034cb7c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0034cb80: move $s1, $a1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034cb84: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x34cbc8;                          // 0x0034cb88: bne $a0, $v1, 0x34cbc8
    s0 = a2;                                                    // 0x0034cb8c: move $s0, $a2
    v0 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034cb90: lw $v0, -0x60a4($gp)
    if (s1 != v0) goto label_0x34cba8;                          // 0x0034cb94: bne $s1, $v0, 0x34cba8
    /* nop */                                                   // 0x0034cb98: nop 
    v0 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034cb9c: lw $v0, -0x60a0($gp)
    if (s0 == v0) goto label_0x34cbb8;                          // 0x0034cba0: beq $s0, $v0, 0x34cbb8
    a0 = s2;                                                    // 0x0034cba4: move $a0, $s2
label_0x34cba8:
    g_0024b04c = s1;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034cba8: sw $s1, -0x60a4($gp)
    func_0034c880();  // 34c880                                 // 0x0034cbac: jal 0x34c880
    g_0024b050 = s0;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034cbb0: sw $s0, -0x60a0($gp)
    a0 = s2;                                                    // 0x0034cbb4: move $a0, $s2
label_0x34cbb8:
    a1 = s1;                                                    // 0x0034cbb8: move $a1, $s1
    a2 = s0;                                                    // 0x0034cbbc: move $a2, $s0
    func_0034ca00();  // 34ca00                                 // 0x0034cbc0: jal 0x34ca00
    a3 = 0;                                                     // 0x0034cbc4: move $a3, $zero
label_0x34cbc8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0034cbc8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034cbcc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034cbd0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034cbd4: lq $s0, 0($sp)
    return;                                                     // 0x0034cbd8: jr $ra
    sp = sp + 0x40;                                             // 0x0034cbdc: addiu $sp, $sp, 0x40
}