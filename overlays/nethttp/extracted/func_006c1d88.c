void func_006c1d88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1d88: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c1d8c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1d90: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c1d94: move $s0, $a0
    if (s0 != 0) goto label_0x6c1da8;                           // 0x006c1d98: bnez $s0, 0x6c1da8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1d9c: sd $s1, 0x10($sp)
    goto label_0x6c1dec;                                        // 0x006c1da0: b 0x6c1dec
    v0 = 0;                                                     // 0x006c1da4: move $v0, $zero
label_0x6c1da8:
    s1 = *(int32_t*)((s0) + 0x20);                              // 0x006c1da8: lw $s1, 0x20($s0)
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006c1dac: lw $a0, 8($s1)
    if (a0 == 0) { a0 = *(int32_t*)((s1) + 0x14); goto label_0x6c1dc4; }  // 0x006c1db0: beqzl $a0, 0x6c1dc4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1db4: lw $a0, 0x14($s1)
    func_006defa8();  // 6defa8                                 // 0x006c1db8: jal 0x6defa8
    /* nop */                                                   // 0x006c1dbc: nop 
    a0 = *(int32_t*)((s1) + 0x14);                              // 0x006c1dc0: lw $a0, 0x14($s1)
label_0x6c1dc4:
    if (a0 == 0) goto label_0x6c1dd4;                           // 0x006c1dc4: beqz $a0, 0x6c1dd4
    /* nop */                                                   // 0x006c1dc8: nop 
    func_006defa8();  // 6defa8                                 // 0x006c1dcc: jal 0x6defa8
    /* nop */                                                   // 0x006c1dd0: nop 
label_0x6c1dd4:
    func_006defa8();  // 6defa8                                 // 0x006c1dd4: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x006c1dd8: lw $a0, 0x20($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006c1ddc: sw $zero, 0x14($s0)
    v0 = 1;                                                     // 0x006c1de0: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006c1de4: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c1de8: sw $zero, 0xc($s0)
label_0x6c1dec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1dec: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1df0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1df4: ld $s0, 0($sp)
    return;                                                     // 0x006c1df8: jr $ra
    sp = sp + 0x30;                                             // 0x006c1dfc: addiu $sp, $sp, 0x30
}