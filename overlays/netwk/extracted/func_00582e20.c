void func_00582e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00582e20: addiu $sp, $sp, -0x30
    a2 = 4;                                                     // 0x00582e24: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00582e28: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00582e2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00582e30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00582e34: move $s1, $a0
    func_00587f60();  // 587f60                                 // 0x00582e38: jal 0x587f60
    s0 = a1;                                                    // 0x00582e3c: move $s0, $a1
    if (v0 >= 0) goto label_0x582e50;                           // 0x00582e40: bgez $v0, 0x582e50
    /* nop */                                                   // 0x00582e44: nop 
    goto label_0x582e84;                                        // 0x00582e48: b 0x582e84
    v0 = -1;                                                    // 0x00582e4c: addiu $v0, $zero, -1
label_0x582e50:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582e50: lw $v0, -0x5d74($gp)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x00582e54: sw $zero, 4($v0)
    func_00586860();  // 586860                                 // 0x00582e58: jal 0x586860
    *(uint8_t*)(s0) = 0;                                        // 0x00582e5c: sb $zero, 0($s0)
    func_00586aa0();  // 586aa0                                 // 0x00582e60: jal 0x586aa0
    a0 = 4;                                                     // 0x00582e64: addiu $a0, $zero, 4
    if (v0 >= 0) goto label_0x582e78;                           // 0x00582e68: bgez $v0, 0x582e78
    a0 = s1;                                                    // 0x00582e6c: move $a0, $s1
    goto label_0x582e84;                                        // 0x00582e70: b 0x582e84
    v0 = -1;                                                    // 0x00582e74: addiu $v0, $zero, -1
label_0x582e78:
    func_00582ea0();  // 582ea0                                 // 0x00582e78: jal 0x582ea0
    a1 = s0;                                                    // 0x00582e7c: move $a1, $s0
    v0 = 0;                                                     // 0x00582e80: move $v0, $zero
label_0x582e84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00582e84: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00582e88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582e8c: lq $s0, 0($sp)
    return;                                                     // 0x00582e90: jr $ra
    sp = sp + 0x30;                                             // 0x00582e94: addiu $sp, $sp, 0x30
}