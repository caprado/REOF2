void func_005c6c68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c6c68: addiu $sp, $sp, -0x20
    v1 = 0x5f << 16;                                            // 0x005c6c6c: lui $v1, 0x5f
    *(uint64_t*)(sp) = s0;                                      // 0x005c6c70: sd $s0, 0($sp)
    v0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6c74: lw $v0, -0x47f0($v1)
    s0 = 1;                                                     // 0x005c6c78: addiu $s0, $zero, 1
    if (v0 >= 0) goto label_0x5c6c8c;                           // 0x005c6c7c: bgez $v0, 0x5c6c8c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c6c80: sd $ra, 0x10($sp)
    goto label_0x5c6ce4;                                        // 0x005c6c84: b 0x5c6ce4
    v0 = -1;                                                    // 0x005c6c88: addiu $v0, $zero, -1
label_0x5c6c8c:
    if (a0 == 0) goto label_0x5c6ca4;                           // 0x005c6c8c: beqz $a0, 0x5c6ca4
    /* nop */                                                   // 0x005c6c90: nop 
    if (a0 == s0) goto label_0x5c6cc0;                          // 0x005c6c94: beq $a0, $s0, 0x5c6cc0
    v0 = -0x65;                                                 // 0x005c6c98: addiu $v0, $zero, -0x65
    goto label_0x5c6ce8;                                        // 0x005c6c9c: b 0x5c6ce8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6ca0: ld $ra, 0x10($sp)
label_0x5c6ca4:
    a0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6ca4: lw $a0, -0x47f0($v1)
    func_00114320();  // 114320                                 // 0x005c6ca8: jal 0x114320
    s0 = 0;                                                     // 0x005c6cac: move $s0, $zero
    func_005c6b80();  // 5c6b80                                 // 0x005c6cb0: jal 0x5c6b80
    /* nop */                                                   // 0x005c6cb4: nop 
    goto label_0x5c6ce4;                                        // 0x005c6cb8: b 0x5c6ce4
    v0 = s0;                                                    // 0x005c6cbc: move $v0, $s0
label_0x5c6cc0:
    a0 = g_005eb810;  // Global at 0x005eb810                   // 0x005c6cc0: lw $a0, -0x47f0($v1)
    func_00114330();  // 114330                                 // 0x005c6cc4: jal 0x114330
    /* nop */                                                   // 0x005c6cc8: nop 
    v1 = -1;                                                    // 0x005c6ccc: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5c6ce4;                          // 0x005c6cd0: beq $v0, $v1, 0x5c6ce4
    v0 = s0;                                                    // 0x005c6cd4: move $v0, $s0
    func_005c6b80();  // 5c6b80                                 // 0x005c6cd8: jal 0x5c6b80
    s0 = 0;                                                     // 0x005c6cdc: move $s0, $zero
    v0 = s0;                                                    // 0x005c6ce0: move $v0, $s0
label_0x5c6ce4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c6ce4: ld $ra, 0x10($sp)
label_0x5c6ce8:
    s0 = *(int64_t*)(sp);                                       // 0x005c6ce8: ld $s0, 0($sp)
    return;                                                     // 0x005c6cec: jr $ra
    sp = sp + 0x20;                                             // 0x005c6cf0: addiu $sp, $sp, 0x20
}