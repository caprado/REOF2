void func_0070adb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070adb0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070adb4: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0070adb8: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070adbc: sd $s1, 0x38($sp)
    s1 = a2;                                                    // 0x0070adc0: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070adc4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070adc8: sd $ra, 0x48($sp)
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x0070adcc: sw $zero, 0x20($sp)
    a0 = sp;                                                    // 0x0070add0: move $a0, $sp
    func_0070a1c8();  // 70a1c8                                 // 0x0070add4: jal 0x70a1c8
    a1 = a3;                                                    // 0x0070add8: move $a1, $a3
    a1 = s0;                                                    // 0x0070addc: move $a1, $s0
    s2 = v0;                                                    // 0x0070ade0: move $s2, $v0
    a2 = s1;                                                    // 0x0070ade4: move $a2, $s1
    a0 = sp;                                                    // 0x0070ade8: move $a0, $sp
    if (s2 != 0) goto label_0x70ae20;                           // 0x0070adec: bnez $s2, 0x70ae20
    a3 = sp + 0x20;                                             // 0x0070adf0: addiu $a3, $sp, 0x20
    func_0070a438();  // 70a438                                 // 0x0070adf4: jal 0x70a438
    /* nop */                                                   // 0x0070adf8: nop 
    s2 = v0;                                                    // 0x0070adfc: move $s2, $v0
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x0070ae00: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x70ae18;                           // 0x0070ae04: beqz $v0, 0x70ae18
    a0 = v0;                                                    // 0x0070ae08: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x0070ae0c: jal 0x7143c0
    /* nop */                                                   // 0x0070ae10: nop 
    /* nop */                                                   // 0x0070ae14: nop 
label_0x70ae18:
    func_0070a218();  // 70a218                                 // 0x0070ae18: jal 0x70a218
    a0 = sp;                                                    // 0x0070ae1c: move $a0, $sp
label_0x70ae20:
    v0 = s2;                                                    // 0x0070ae20: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070ae24: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070ae28: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070ae2c: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070ae30: ld $ra, 0x48($sp)
    return;                                                     // 0x0070ae34: jr $ra
    sp = sp + 0x50;                                             // 0x0070ae38: addiu $sp, $sp, 0x50
}