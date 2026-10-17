void func_00557d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00557d50: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x00557d54: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00557d58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557d5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557d60: sq $s0, 0($sp)
    v0 = g_00637cc0;  // Global at 0x00637cc0                   // 0x00557d64: lw $v0, 0x7cc0($at)
    if (v0 != 0) goto label_0x557d78;                           // 0x00557d68: bnez $v0, 0x557d78
    /* nop */                                                   // 0x00557d6c: nop 
    goto label_0x557e04;                                        // 0x00557d70: b 0x557e04
    v0 = 0;                                                     // 0x00557d74: move $v0, $zero
label_0x557d78:
    at = 0x64 << 16;                                            // 0x00557d78: lui $at, 0x64
    s0 = 0;                                                     // 0x00557d7c: move $s0, $zero
    g_00638c9c = a0;  // Global at 0x00638c9c                   // 0x00557d80: sw $a0, -0x7364($at)
    s1 = 0;                                                     // 0x00557d84: move $s1, $zero
    at = 0x64 << 16;                                            // 0x00557d88: lui $at, 0x64
    v0 = g_00638cec;  // Global at 0x00638cec                   // 0x00557d8c: lhu $v0, -0x7314($at)
    v0 = v0 + 1;                                                // 0x00557d90: addiu $v0, $v0, 1
    at = 0x64 << 16;                                            // 0x00557d94: lui $at, 0x64
    g_00638cec = v0;  // Global at 0x00638cec                   // 0x00557d98: sh $v0, -0x7314($at)
label_0x557d9c:
    at = 0x64 << 16;                                            // 0x00557d9c: lui $at, 0x64
    a1 = 0x67 << 16;                                            // 0x00557da0: lui $a1, 0x67
    a0 = g_00638c9c;  // Global at 0x00638c9c                   // 0x00557da4: lw $a0, -0x7364($at)
    a2 = 0x67 << 16;                                            // 0x00557da8: lui $a2, 0x67
    a1 = 0x00672250;  // a1 + 0x2250                            // 0x00557dac: addiu $a1, $a1, 0x2250
    a2 = 0x00671c50;  // a2 + 0x1c50                            // 0x00557db0: addiu $a2, $a2, 0x1c50
    func_005b3a90();  // 5b3a90                                 // 0x00557db4: jal 0x5b3a90
    a3 = 0x600;                                                 // 0x00557db8: addiu $a3, $zero, 0x600
    at = 0x64 << 16;                                            // 0x00557dbc: lui $at, 0x64
    g_00638ca0 = v0;  // Global at 0x00638ca0                   // 0x00557dc0: sw $v0, -0x7360($at)
    at = 0x64 << 16;                                            // 0x00557dc4: lui $at, 0x64
    v0 = -1;                                                    // 0x00557dc8: addiu $v0, $zero, -1
    v1 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00557dcc: lw $v1, -0x7360($at)
    if (v1 == v0) goto label_0x557de8;                          // 0x00557dd0: beq $v1, $v0, 0x557de8
    /* nop */                                                   // 0x00557dd4: nop 
    if (v1 == 0) goto label_0x557de8;                           // 0x00557dd8: beqz $v1, 0x557de8
    /* nop */                                                   // 0x00557ddc: nop 
    func_00557e20();  // 557e20                                 // 0x00557de0: jal 0x557e20
    s0 = 1;                                                     // 0x00557de4: addiu $s0, $zero, 1
label_0x557de8:
    s1 = s1 + 1;                                                // 0x00557de8: addiu $s1, $s1, 1
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x00557dec: slti $v0, $s1, 4
    if (v0 != 0) goto label_0x557d9c;                           // 0x00557df0: bnez $v0, 0x557d9c
    /* nop */                                                   // 0x00557df4: nop 
    func_00557b70();  // 557b70                                 // 0x00557df8: jal 0x557b70
    /* nop */                                                   // 0x00557dfc: nop 
    v0 = s0;                                                    // 0x00557e00: move $v0, $s0
label_0x557e04:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00557e04: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557e08: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557e0c: lq $s0, 0($sp)
    return;                                                     // 0x00557e10: jr $ra
    sp = sp + 0x30;                                             // 0x00557e14: addiu $sp, $sp, 0x30
}