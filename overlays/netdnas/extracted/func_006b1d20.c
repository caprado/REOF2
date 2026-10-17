void func_006b1d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x73 << 16;                                            // 0x006b1d20: lui $v0, 0x73
    sp = sp + -0x20;                                            // 0x006b1d24: addiu $sp, $sp, -0x20
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1d28: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1d2c: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1d30: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006b1d34: move $s1, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006b1d38: sd $s0, 0($sp)
    t0 = a1;                                                    // 0x006b1d3c: move $t0, $a1
    if (v1 == 0) goto label_0x6b1d80;                           // 0x006b1d40: beqz $v1, 0x6b1d80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b1d44: sd $ra, 0x10($sp)
    v0 = 0x73 << 16;                                            // 0x006b1d48: lui $v0, 0x73
    s0 = 0x0072ff30;  // v0 + -0xd0                             // 0x006b1d4c: addiu $s0, $v0, -0xd0
    v0 = g_00730334;  // Global at 0x00730334                   // 0x006b1d50: lw $v0, 0x404($s0)
    if (v0 == 0) goto label_0x6b1d78;                           // 0x006b1d54: beqz $v0, 0x6b1d78
    a1 = 0x00730134;  // s0 + 0x204                             // 0x006b1d58: addiu $a1, $s0, 0x204
    *(uint32_t*)(a0) = v0;                                      // 0x006b1d5c: sw $v0, 0($a0)
    func_0010b2a0();  // 10b2a0                                 // 0x006b1d60: jal 0x10b2a0
    a0 = t0;                                                    // 0x006b1d64: move $a0, $t0
    v1 = g_00730338;  // Global at 0x00730338                   // 0x006b1d68: lhu $v1, 0x408($s0)
    goto label_0x6b1d7c;                                        // 0x006b1d6c: b 0x6b1d7c
    *(uint16_t*)(s1) = v1;                                      // 0x006b1d70: sh $v1, 0($s1)
    /* nop */                                                   // 0x006b1d74: nop 
label_0x6b1d78:
    *(uint32_t*)(a0) = 0;                                       // 0x006b1d78: sw $zero, 0($a0)
label_0x6b1d7c:
    v0 = 0;                                                     // 0x006b1d7c: move $v0, $zero
label_0x6b1d80:
    s0 = *(int64_t*)(sp);                                       // 0x006b1d80: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1d84: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1d88: ld $ra, 0x10($sp)
    return;                                                     // 0x006b1d8c: jr $ra
    sp = sp + 0x20;                                             // 0x006b1d90: addiu $sp, $sp, 0x20
}