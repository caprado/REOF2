void func_00670d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00670d70: addiu $sp, $sp, -0x30
    v0 = 0x49 << 16;                                            // 0x00670d74: lui $v0, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00670d78: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x00670d7c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00670d80: sq $s1, 0x10($sp)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00670d84: addiu $v0, $v0, 0x1218
    *(vec128_t*)(sp) = s0;                                      // 0x00670d88: sq $s0, 0($sp)
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00670d8c: lbu $v1, 0x1291($at)
    s1 = *(int32_t*)(a0);                                       // 0x00670d90: lw $s1, 0($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x00670d94: lw $s0, 4($a0)
    v1 = v1 << 2;                                               // 0x00670d98: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00670d9c: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00670da0: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00670da4: addiu $v0, $v0, 1
    func_001afb10();  // 1afb10                                 // 0x00670da8: jal 0x1afb10
    *(uint32_t*)(v1) = v0;                                      // 0x00670dac: sw $v0, 0($v1)
    v1 = 1;                                                     // 0x00670db0: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x670dc4;                          // 0x00670db4: bne $v0, $v1, 0x670dc4
    at = 0x49 << 16;                                            // 0x00670db8: lui $at, 0x49
    goto label_0x670dc8;                                        // 0x00670dbc: b 0x670dc8
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x00670dc0: lbu $v0, 0x12bd($at)
label_0x670dc4:
    v0 = 0;                                                     // 0x00670dc4: move $v0, $zero
label_0x670dc8:
    if (s0 == 0) goto label_0x670e10;                           // 0x00670dc8: beqz $s0, 0x670e10
    v1 = 0x49 << 16;                                            // 0x00670dcc: lui $v1, 0x49
    v1 = 0x49 << 16;                                            // 0x00670dd0: lui $v1, 0x49
    a0 = v0 << 3;                                               // 0x00670dd4: sll $a0, $v0, 3
    v1 = 0x00491230;  // v1 + 0x1230                            // 0x00670dd8: addiu $v1, $v1, 0x1230
    v0 = s1 << 2;                                               // 0x00670ddc: sll $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x00670de0: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x00670de4: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00670de8: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x670e04;                           // 0x00670dec: bnez $v0, 0x670e04
    /* nop */                                                   // 0x00670df0: nop 
    func_0066be60();  // 66be60                                 // 0x00670df4: jal 0x66be60
    /* nop */                                                   // 0x00670df8: nop 
    goto label_0x670e48;                                        // 0x00670dfc: b 0x670e48
    v0 = 2;                                                     // 0x00670e00: addiu $v0, $zero, 2
label_0x670e04:
    v0 = v0 + -1;                                               // 0x00670e04: addiu $v0, $v0, -1
    goto label_0x670e44;                                        // 0x00670e08: b 0x670e44
    *(uint32_t*)(v1) = v0;                                      // 0x00670e0c: sw $v0, 0($v1)
label_0x670e10:
    a0 = v0 << 3;                                               // 0x00670e10: sll $a0, $v0, 3
    v1 = 0x00491230;  // v1 + 0x1230                            // 0x00670e14: addiu $v1, $v1, 0x1230
    v0 = s1 << 2;                                               // 0x00670e18: sll $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x00670e1c: addu $v1, $v1, $a0
    v1 = v0 + v1;                                               // 0x00670e20: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00670e24: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x670e44;                           // 0x00670e28: beqz $v0, 0x670e44
    /* nop */                                                   // 0x00670e2c: nop 
    v0 = v0 + -1;                                               // 0x00670e30: addiu $v0, $v0, -1
    func_0066be60();  // 66be60                                 // 0x00670e34: jal 0x66be60
    *(uint32_t*)(v1) = v0;                                      // 0x00670e38: sw $v0, 0($v1)
    goto label_0x670e48;                                        // 0x00670e3c: b 0x670e48
    v0 = 2;                                                     // 0x00670e40: addiu $v0, $zero, 2
label_0x670e44:
    v0 = 0;                                                     // 0x00670e44: move $v0, $zero
label_0x670e48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00670e48: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00670e4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00670e50: lq $s0, 0($sp)
    return;                                                     // 0x00670e54: jr $ra
    sp = sp + 0x30;                                             // 0x00670e58: addiu $sp, $sp, 0x30
}