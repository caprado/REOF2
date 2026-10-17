void func_006d9d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9d90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9d94: sd $ra, 0x10($sp)
    *(uint32_t*)(sp) = a2;                                      // 0x006d9d98: sw $a2, 0($sp)
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006d9d9c: sw $a3, 4($sp)
    if (a1 != 0) goto label_0x6d9dc4;                           // 0x006d9da0: bnez $a1, 0x6d9dc4
    *(uint32_t*)((sp) + 8) = t0;                                // 0x006d9da4: sw $t0, 8($sp)
    a1 = sp;                                                    // 0x006d9da8: move $a1, $sp
    func_006d9c30();  // 6d9c30                                 // 0x006d9dac: jal 0x6d9c30
    a2 = 3;                                                     // 0x006d9db0: addiu $a2, $zero, 3
    if (v0 == 0) goto label_0x6d9de4;                           // 0x006d9db4: beqz $v0, 0x6d9de4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9db8: ld $ra, 0x10($sp)
    goto label_0x6d9dec;                                        // 0x006d9dbc: b 0x6d9dec
    /* nop */                                                   // 0x006d9dc0: nop 
label_0x6d9dc4:
    v0 = 1;                                                     // 0x006d9dc4: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6d9de8;                          // 0x006d9dc8: bne $a1, $v0, 0x6d9de8
    v0 = 2;                                                     // 0x006d9dcc: addiu $v0, $zero, 2
    a1 = sp;                                                    // 0x006d9dd0: move $a1, $sp
    func_006d9d20();  // 6d9d20                                 // 0x006d9dd4: jal 0x6d9d20
    a2 = 3;                                                     // 0x006d9dd8: addiu $a2, $zero, 3
    if (v0 != 0) goto label_0x6d9dec;                           // 0x006d9ddc: bnez $v0, 0x6d9dec
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9de0: ld $ra, 0x10($sp)
label_0x6d9de4:
    v0 = 0;                                                     // 0x006d9de4: move $v0, $zero
label_0x6d9de8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d9de8: ld $ra, 0x10($sp)
label_0x6d9dec:
    return;                                                     // 0x006d9dec: jr $ra
    sp = sp + 0x20;                                             // 0x006d9df0: addiu $sp, $sp, 0x20
}