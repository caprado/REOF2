void func_00544c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544c40: addiu $sp, $sp, -0x10
    v0 = 8 << 16;                                               // 0x00544c44: lui $v0, 8
    *(uint64_t*)(sp) = ra;                                      // 0x00544c48: sd $ra, 0($sp)
    a0 = 0x00082000;  // v0 | 0x2000                            // 0x00544c4c: ori $a0, $v0, 0x2000
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c50: lw $a1, -0x607c($gp)
    v1 = 7;                                                     // 0x00544c54: addiu $v1, $zero, 7
    *(uint32_t*)((a1) + 0x54) = 0;                              // 0x00544c58: sw $zero, 0x54($a1)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c5c: lw $a1, -0x607c($gp)
    v0 = *(int32_t*)((a1) + 0x54);                              // 0x00544c60: lw $v0, 0x54($a1)
    *(uint32_t*)((a1) + 0x50) = v0;                             // 0x00544c64: sw $v0, 0x50($a1)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c68: lw $a1, -0x607c($gp)
    v0 = *(int32_t*)((a1) + 0x54);                              // 0x00544c6c: lw $v0, 0x54($a1)
    *(uint32_t*)((a1) + 0x58) = v0;                             // 0x00544c70: sw $v0, 0x58($a1)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c74: lw $v0, -0x607c($gp)
    func_0019c640();  // 19c640                                 // 0x00544c78: jal 0x19c640
    *(uint32_t*)((v0) + 0x5c) = v1;                             // 0x00544c7c: sw $v1, 0x5c($v0)
    a2 = v0 & 0xffff;                                           // 0x00544c80: andi $a2, $v0, 0xffff
    a0 = 0x54 << 16;                                            // 0x00544c84: lui $a0, 0x54
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c88: lw $v0, -0x607c($gp)
    a1 = 1;                                                     // 0x00544c8c: addiu $a1, $zero, 1
    v1 = 0x3f80 << 16;                                          // 0x00544c90: lui $v1, 0x3f80
    a0 = 0x005458b0;  // a0 + 0x58b0                            // 0x00544c94: addiu $a0, $a0, 0x58b0
    *(uint32_t*)((v0) + 0x2218) = a2;                           // 0x00544c98: sw $a2, 0x2218($v0)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544c9c: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2218);                            // 0x00544ca0: lw $v0, 0x2218($a2)
    *(uint32_t*)((a2) + 0x221c) = v0;                           // 0x00544ca4: sw $v0, 0x221c($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544ca8: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x221c);                            // 0x00544cac: lw $v0, 0x221c($a2)
    v0 = v0 + 0x800;                                            // 0x00544cb0: addiu $v0, $v0, 0x800
    *(uint32_t*)((a2) + 0x2220) = v0;                           // 0x00544cb4: sw $v0, 0x2220($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cb8: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2250);                            // 0x00544cbc: lw $v0, 0x2250($a2)
    *(uint32_t*)((a2) + 0x48) = v0;                             // 0x00544cc0: sw $v0, 0x48($a2)
    a2 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cc4: lw $a2, -0x607c($gp)
    v0 = *(int32_t*)((a2) + 0x2254);                            // 0x00544cc8: lw $v0, 0x2254($a2)
    *(uint32_t*)((a2) + 0x4c) = v0;                             // 0x00544ccc: sw $v0, 0x4c($a2)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cd0: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x9c) = a1;                             // 0x00544cd4: sw $a1, 0x9c($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cd8: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0xa0) = 0;                              // 0x00544cdc: sw $zero, 0xa0($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544ce0: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x90) = v1;                             // 0x00544ce4: sw $v1, 0x90($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544ce8: lw $v0, -0x607c($gp)
    *(uint32_t*)((v0) + 0x94) = v1;                             // 0x00544cec: sw $v1, 0x94($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cf0: lw $v0, -0x607c($gp)
    *(uint8_t*)((v0) + 0x3d) = 0;                               // 0x00544cf4: sb $zero, 0x3d($v0)
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00544cf8: lw $v0, -0x607c($gp)
    func_001af280();  // 1af280                                 // 0x00544cfc: jal 0x1af280
    *(uint8_t*)((v0) + 0x3c) = 0;                               // 0x00544d00: sb $zero, 0x3c($v0)
    ra = *(int64_t*)(sp);                                       // 0x00544d04: ld $ra, 0($sp)
    return;                                                     // 0x00544d08: jr $ra
    sp = sp + 0x10;                                             // 0x00544d0c: addiu $sp, $sp, 0x10
}