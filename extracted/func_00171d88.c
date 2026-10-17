void func_00171d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00171d88: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00171d8c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00171d90: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00171d94: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00171d98: sd $ra, 0x10($sp)
    func_00169af0();  // 169af0                                 // 0x00171d9c: jal 0x169af0
    s1 = a1;                                                    // 0x00171da0: move $s1, $a1
    a1 = 0xff00 << 16;                                          // 0x00171da4: lui $a1, 0xff00
    a0 = 0;                                                     // 0x00171da8: move $a0, $zero
    a1 = 0xff000142;  // a1 | 0x142                             // 0x00171dac: ori $a1, $a1, 0x142
    if (v0 == 0) goto label_0x171dd0;                           // 0x00171db0: beqz $v0, 0x171dd0
    a2 = 1;                                                     // 0x00171db4: addiu $a2, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x00171db8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171dbc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171dc0: ld $ra, 0x10($sp)
    return func_001698d0();  // Tail call                       // 0x00171dc4: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00171dc8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00171dcc: nop 
label_0x171dd0:
    a0 = *(int32_t*)((s0) + 0x50);                              // 0x00171dd0: lw $a0, 0x50($s0)
    v1 = 2;                                                     // 0x00171dd4: addiu $v1, $zero, 2
    if (s1 != 0) goto label_0x171de8;                           // 0x00171dd8: bnez $s1, 0x171de8
    if (a0 != 0) a2 = v1;                                       // 0x00171ddc: movn $a2, $v1, $a0
    if (a0 == 0) goto label_0x171e00;                           // 0x00171de0: beqz $a0, 0x171e00
    a2 = 0;                                                     // 0x00171de4: move $a2, $zero
label_0x171de8:
    *(uint32_t*)((s0) + 0x50) = s1;                             // 0x00171de8: sw $s1, 0x50($s0)
    a1 = a2;                                                    // 0x00171dec: move $a1, $a2
    func_00171e18();  // 171e18                                 // 0x00171df0: jal 0x171e18
    a0 = s0;                                                    // 0x00171df4: move $a0, $s0
    v1 = 1;                                                     // 0x00171df8: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x00171dfc: sw $v1, 0x44($s0)
label_0x171e00:
    s0 = *(int64_t*)(sp);                                       // 0x00171e00: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00171e04: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00171e08: ld $ra, 0x10($sp)
    return;                                                     // 0x00171e0c: jr $ra
    sp = sp + 0x20;                                             // 0x00171e10: addiu $sp, $sp, 0x20
}