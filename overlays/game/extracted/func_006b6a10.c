void func_006b6a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6a10: addiu $sp, $sp, -0x20
    at = 0x76 << 16;                                            // 0x006b6a14: lui $at, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b6a18: sd $ra, 0x10($sp)
    a3 = a0;                                                    // 0x006b6a1c: move $a3, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006b6a20: sq $s0, 0($sp)
    v1 = g_007671b4;  // Global at 0x007671b4                   // 0x006b6a24: lw $v1, 0x71b4($at)
    s0 = 0x76 << 16;                                            // 0x006b6a28: lui $s0, 0x76
    if (v1 == 0) goto label_0x6b6a70;                           // 0x006b6a2c: beqz $v1, 0x6b6a70
    s0 = 0x00767110;  // s0 + 0x7110                            // 0x006b6a30: addiu $s0, $s0, 0x7110
    at = 0x31 << 16;                                            // 0x006b6a34: lui $at, 0x31
    v1 = 1;                                                     // 0x006b6a38: addiu $v1, $zero, 1
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x006b6a3c: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x6b6a70;                          // 0x006b6a40: bne $a0, $v1, 0x6b6a70
    /* nop */                                                   // 0x006b6a44: nop 
    a2 = g_007671d0;  // Global at 0x007671d0                   // 0x006b6a48: lw $a2, 0xc0($s0)
    a0 = s0;                                                    // 0x006b6a4c: move $a0, $s0
    func_006b69f0();  // 6b69f0                                 // 0x006b6a50: jal 0x6b69f0
    a1 = a3;                                                    // 0x006b6a54: move $a1, $a3
    a1 = a2;                                                    // 0x006b6a58: move $a1, $a2
    func_006b8ba0();  // 6b8ba0                                 // 0x006b6a5c: jal 0x6b8ba0
    a2 = v0;                                                    // 0x006b6a60: move $a2, $v0
    g_007671d0 = v0;  // Global at 0x007671d0                   // 0x006b6a64: sw $v0, 0xc0($s0)
    v1 = 1;                                                     // 0x006b6a68: addiu $v1, $zero, 1
    g_007671e0 = v1;  // Global at 0x007671e0                   // 0x006b6a6c: sw $v1, 0xd0($s0)
label_0x6b6a70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b6a70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b6a74: lq $s0, 0($sp)
    return;                                                     // 0x006b6a78: jr $ra
    sp = sp + 0x20;                                             // 0x006b6a7c: addiu $sp, $sp, 0x20
}