void func_006b4d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4d48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b4d4c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b4d50: sd $s0, 0($sp)
    s1 = -1;                                                    // 0x006b4d54: addiu $s1, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4d58: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006b4d5c: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x130);                             // 0x006b4d60: lw $a0, 0x130($s0)
    if (a0 == s1) { a0 = *(int32_t*)((s0) + 0x12c); goto label_0x6b4d90; }  // 0x006b4d64: beql $a0, $s1, 0x6b4d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4d68: lw $a0, 0x12c($s0)
    func_001cb140();  // 1cb140                                 // 0x006b4d6c: jal 0x1cb140
    /* nop */                                                   // 0x006b4d70: nop 
    func_00114130();  // 114130                                 // 0x006b4d74: jal 0x114130
    a0 = *(int32_t*)((s0) + 0x130);                             // 0x006b4d78: lw $a0, 0x130($s0)
    func_001140f0();  // 1140f0                                 // 0x006b4d7c: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x130);                             // 0x006b4d80: lw $a0, 0x130($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b4d84: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0x138);                             // 0x006b4d88: lw $a0, 0x138($s0)
    a0 = *(int32_t*)((s0) + 0x12c);                             // 0x006b4d8c: lw $a0, 0x12c($s0)
label_0x6b4d90:
    if (a0 == s1) goto label_0x6b4db8;                          // 0x006b4d90: beq $a0, $s1, 0x6b4db8
    *(uint32_t*)((s0) + 0x130) = s1;                            // 0x006b4d94: sw $s1, 0x130($s0)
    func_001cb140();  // 1cb140                                 // 0x006b4d98: jal 0x1cb140
    /* nop */                                                   // 0x006b4d9c: nop 
    func_00114130();  // 114130                                 // 0x006b4da0: jal 0x114130
    a0 = *(int32_t*)((s0) + 0x12c);                             // 0x006b4da4: lw $a0, 0x12c($s0)
    func_001140f0();  // 1140f0                                 // 0x006b4da8: jal 0x1140f0
    a0 = *(int32_t*)((s0) + 0x12c);                             // 0x006b4dac: lw $a0, 0x12c($s0)
    func_006b97f8();  // 6b97f8                                 // 0x006b4db0: jal 0x6b97f8
    a0 = *(int32_t*)((s0) + 0x134);                             // 0x006b4db4: lw $a0, 0x134($s0)
label_0x6b4db8:
    a0 = *(int32_t*)((s0) + 0x150);                             // 0x006b4db8: lw $a0, 0x150($s0)
    if (a0 == s1) goto label_0x6b4dcc;                          // 0x006b4dbc: beq $a0, $s1, 0x6b4dcc
    *(uint32_t*)((s0) + 0x12c) = s1;                            // 0x006b4dc0: sw $s1, 0x12c($s0)
    func_001142f0();  // 1142f0                                 // 0x006b4dc4: jal 0x1142f0
    /* nop */                                                   // 0x006b4dc8: nop 
label_0x6b4dcc:
    a0 = *(int32_t*)((s0) + 0x154);                             // 0x006b4dcc: lw $a0, 0x154($s0)
    if (a0 == s1) goto label_0x6b4de0;                          // 0x006b4dd0: beq $a0, $s1, 0x6b4de0
    *(uint32_t*)((s0) + 0x150) = s1;                            // 0x006b4dd4: sw $s1, 0x150($s0)
    func_001142f0();  // 1142f0                                 // 0x006b4dd8: jal 0x1142f0
    /* nop */                                                   // 0x006b4ddc: nop 
label_0x6b4de0:
    a0 = *(int32_t*)((s0) + 0x158);                             // 0x006b4de0: lw $a0, 0x158($s0)
    if (a0 == s1) goto label_0x6b4df4;                          // 0x006b4de4: beq $a0, $s1, 0x6b4df4
    *(uint32_t*)((s0) + 0x154) = s1;                            // 0x006b4de8: sw $s1, 0x154($s0)
    func_001142f0();  // 1142f0                                 // 0x006b4dec: jal 0x1142f0
    /* nop */                                                   // 0x006b4df0: nop 
label_0x6b4df4:
    a0 = *(int32_t*)((s0) + 0x15c);                             // 0x006b4df4: lw $a0, 0x15c($s0)
    if (a0 == s1) goto label_0x6b4e08;                          // 0x006b4df8: beq $a0, $s1, 0x6b4e08
    *(uint32_t*)((s0) + 0x158) = s1;                            // 0x006b4dfc: sw $s1, 0x158($s0)
    func_001142f0();  // 1142f0                                 // 0x006b4e00: jal 0x1142f0
    /* nop */                                                   // 0x006b4e04: nop 
label_0x6b4e08:
    *(uint32_t*)((s0) + 0x158) = s1;                            // 0x006b4e08: sw $s1, 0x158($s0)
    v0 = 0;                                                     // 0x006b4e0c: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4e10: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b4e14: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b4e18: ld $s0, 0($sp)
    return;                                                     // 0x006b4e1c: jr $ra
    sp = sp + 0x30;                                             // 0x006b4e20: addiu $sp, $sp, 0x30
}