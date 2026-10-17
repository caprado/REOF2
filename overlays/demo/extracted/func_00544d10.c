void func_00544d10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544d10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00544d14: sd $ra, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544d18: lw $v1, -0x607c($gp)
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00544d1c: lw $v0, -0x6078($gp)
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x00544d20: lw $v1, 0xc($v1)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x00544d24: sw $v1, 0x18($v0)
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00544d28: lw $a0, -0x6078($gp)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x00544d2c: lw $v1, 0x18($a0)
    if (v1 >= 0) goto label_0x544d40;                           // 0x00544d30: bgez $v1, 0x544d40
    v0 = v1 >> 4;                                               // 0x00544d34: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x00544d38: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x00544d3c: sra $v0, $v0, 4
label_0x544d40:
    v0 = v0 << 4;                                               // 0x00544d40: sll $v0, $v0, 4
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x00544d44: sw $v0, 0x28($a0)
    func_0054a190();  // 54a190                                 // 0x00544d48: jal 0x54a190
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00544d4c: lw $a0, -0x6078($gp)
    a0 = 0x54 << 16;                                            // 0x00544d50: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x00544d54: jal 0x1af2f0
    a0 = 0x005458b0;  // a0 + 0x58b0                            // 0x00544d58: addiu $a0, $a0, 0x58b0
    a0 = 0x54 << 16;                                            // 0x00544d5c: lui $a0, 0x54
    func_001af280();  // 1af280                                 // 0x00544d60: jal 0x1af280
    a0 = 0x005442b0;  // a0 + 0x42b0                            // 0x00544d64: addiu $a0, $a0, 0x42b0
    a0 = 0x55 << 16;                                            // 0x00544d68: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00544d6c: jal 0x1af280
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x00544d70: addiu $a0, $a0, -0x6260
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544d74: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 8) = 0;                                  // 0x00544d78: sb $zero, 8($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544d7c: lw $v0, -0x607c($gp)
    func_0019c700();  // 19c700                                 // 0x00544d80: jal 0x19c700
    a0 = *(uint16_t*)((v0) + 0x2218);                           // 0x00544d84: lhu $a0, 0x2218($v0)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544d88: lw $v1, -0x607c($gp)
    *(uint32_t*)((v1) + 0x2218) = 0;                            // 0x00544d8c: sw $zero, 0x2218($v1)
    ra = *(int64_t*)(sp);                                       // 0x00544d90: ld $ra, 0($sp)
    return;                                                     // 0x00544d94: jr $ra
    sp = sp + 0x10;                                             // 0x00544d98: addiu $sp, $sp, 0x10
}