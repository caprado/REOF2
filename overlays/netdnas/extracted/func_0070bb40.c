void func_0070bb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070bb40: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0070bb44: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070bb48: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070bb4c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070bb50: sd $ra, 0x10($sp)
    func_0070bbb8();  // 70bbb8                                 // 0x0070bb54: jal 0x70bbb8
    a1 = *(int32_t*)(s1);                                       // 0x0070bb58: lw $a1, 0($s1)
    s0 = v0;                                                    // 0x0070bb5c: move $s0, $v0
    if (s0 == 0) { *(uint32_t*)(s1) = 0; goto label_0x70bba4; } // 0x0070bb60: beqzl $s0, 0x70bba4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bb64: sw $zero, 0($s1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x0070bb68: lw $v0, 8($s0)
    if (v0 == 0) { a0 = *(int32_t*)(s1); goto label_0x70bb88; } // 0x0070bb6c: beqzl $v0, 0x70bb88
    /* (delay slot executed only when the branch above is taken) */  // 0x0070bb70: lw $a0, 0($s1)
    /* call function at address in v0 */                        // 0x0070bb74: jalr $v0
    a0 = *(int32_t*)(s0);                                       // 0x0070bb78: lw $a0, 0($s0)
    goto label_0x70bba0;                                        // 0x0070bb7c: b 0x70bba0
    *(uint32_t*)(s0) = 0;                                       // 0x0070bb80: sw $zero, 0($s0)
    /* nop */                                                   // 0x0070bb84: nop 
label_0x70bb88:
    a1 = 0;                                                     // 0x0070bb88: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0070bb8c: jal 0x714288
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0070bb90: lw $a2, 4($s0)
    func_007143c0();  // 7143c0                                 // 0x0070bb94: jal 0x7143c0
    a0 = *(int32_t*)(s1);                                       // 0x0070bb98: lw $a0, 0($s1)
    *(uint32_t*)(s0) = 0;                                       // 0x0070bb9c: sw $zero, 0($s0)
label_0x70bba0:
    *(uint32_t*)(s1) = 0;                                       // 0x0070bba0: sw $zero, 0($s1)
label_0x70bba4:
    s0 = *(int64_t*)(sp);                                       // 0x0070bba4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070bba8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bbac: ld $ra, 0x10($sp)
    return;                                                     // 0x0070bbb0: jr $ra
    sp = sp + 0x20;                                             // 0x0070bbb4: addiu $sp, $sp, 0x20
}