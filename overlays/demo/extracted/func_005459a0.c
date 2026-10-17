void func_005459a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005459a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005459a4: sd $ra, 0($sp)
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005459a8: lw $v1, -0x607c($gp)
    v0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x005459ac: lw $v0, -0x6078($gp)
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x005459b0: lw $v1, 0xc($v1)
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005459b4: sw $v1, 0x18($v0)
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x005459b8: lw $a0, -0x6078($gp)
    v1 = *(int32_t*)((a0) + 0x18);                              // 0x005459bc: lw $v1, 0x18($a0)
    if (v1 >= 0) goto label_0x5459d0;                           // 0x005459c0: bgez $v1, 0x5459d0
    v0 = v1 >> 4;                                               // 0x005459c4: sra $v0, $v1, 4
    v0 = v1 + 0xf;                                              // 0x005459c8: addiu $v0, $v1, 0xf
    v0 = v0 >> 4;                                               // 0x005459cc: sra $v0, $v0, 4
label_0x5459d0:
    v0 = v0 << 4;                                               // 0x005459d0: sll $v0, $v0, 4
    *(uint32_t*)((a0) + 0x28) = v0;                             // 0x005459d4: sw $v0, 0x28($a0)
    func_0054a190();  // 54a190                                 // 0x005459d8: jal 0x54a190
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x005459dc: lw $a0, -0x6078($gp)
    a0 = 0x55 << 16;                                            // 0x005459e0: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x005459e4: jal 0x1af2f0
    a0 = 0x00548ce0;  // a0 + -0x7320                           // 0x005459e8: addiu $a0, $a0, -0x7320
    a0 = 0x54 << 16;                                            // 0x005459ec: lui $a0, 0x54
    func_001af2f0();  // 1af2f0                                 // 0x005459f0: jal 0x1af2f0
    a0 = 0x00545f80;  // a0 + 0x5f80                            // 0x005459f4: addiu $a0, $a0, 0x5f80
    func_005485f0();  // 5485f0                                 // 0x005459f8: jal 0x5485f0
    a0 = 1;                                                     // 0x005459fc: addiu $a0, $zero, 1
    func_001aeef0();  // 1aeef0                                 // 0x00545a00: jal 0x1aeef0
    a0 = 0;                                                     // 0x00545a04: move $a0, $zero
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545a08: lw $v1, -0x607c($gp)
    *(uint8_t*)((v1) + 8) = 0;                                  // 0x00545a0c: sb $zero, 8($v1)
    ra = *(int64_t*)(sp);                                       // 0x00545a10: ld $ra, 0($sp)
    return;                                                     // 0x00545a14: jr $ra
    sp = sp + 0x10;                                             // 0x00545a18: addiu $sp, $sp, 0x10
}