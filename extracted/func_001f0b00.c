void func_001f0b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x8007 << 16;                                          // 0x001f0b00: lui $a1, 0x8007
    v1 = *(int32_t*)(a0);                                       // 0x001f0b04: lw $v1, 0($a0)
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b08: lw $v0, 0x47a8($a1)
    a2 = -2;                                                    // 0x001f0b0c: addiu $a2, $zero, -2
    v1 = v1 & a2;                                               // 0x001f0b10: and $v1, $v1, $a2
    a3 = -7;                                                    // 0x001f0b14: addiu $a3, $zero, -7
    v0 = v0 & 1;                                                // 0x001f0b18: andi $v0, $v0, 1
    t0 = -9;                                                    // 0x001f0b1c: addiu $t0, $zero, -9
    v1 = v1 | v0;                                               // 0x001f0b20: or $v1, $v1, $v0
    t1 = -0x11;                                                 // 0x001f0b24: addiu $t1, $zero, -0x11
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b28: sw $v1, 0($a0)
    t2 = -0x1fe1;                                               // 0x001f0b2c: addiu $t2, $zero, -0x1fe1
    v1 = v1 & a3;                                               // 0x001f0b30: and $v1, $v1, $a3
    a2 = 0xffff << 16;                                          // 0x001f0b34: lui $a2, 0xffff
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b38: lw $v0, 0x47a8($a1)
    a2 = 0xffff1fff;  // a2 | 0x1fff                            // 0x001f0b3c: ori $a2, $a2, 0x1fff
    a3 = 0x800747a8;  // a1 + 0x47a8                            // 0x001f0b40: addiu $a3, $a1, 0x47a8
    v0 = v0 & 6;                                                // 0x001f0b44: andi $v0, $v0, 6
    v1 = v1 | v0;                                               // 0x001f0b48: or $v1, $v1, $v0
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b4c: sw $v1, 0($a0)
    v1 = v1 & t0;                                               // 0x001f0b50: and $v1, $v1, $t0
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b54: lw $v0, 0x47a8($a1)
    v0 = v0 & 8;                                                // 0x001f0b58: andi $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x001f0b5c: or $v1, $v1, $v0
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b60: sw $v1, 0($a0)
    v1 = v1 & t1;                                               // 0x001f0b64: and $v1, $v1, $t1
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b68: lw $v0, 0x47a8($a1)
    v0 = v0 & 0x10;                                             // 0x001f0b6c: andi $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x001f0b70: or $v1, $v1, $v0
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b74: sw $v1, 0($a0)
    v1 = v1 & t2;                                               // 0x001f0b78: and $v1, $v1, $t2
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b7c: lw $v0, 0x47a8($a1)
    v0 = v0 & 0x1fe0;                                           // 0x001f0b80: andi $v0, $v0, 0x1fe0
    v1 = v1 | v0;                                               // 0x001f0b84: or $v1, $v1, $v0
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b88: sw $v1, 0($a0)
    v1 = v1 & a2;                                               // 0x001f0b8c: and $v1, $v1, $a2
    v0 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0b90: lw $v0, 0x47a8($a1)
    v0 = v0 & 0xe000;                                           // 0x001f0b94: andi $v0, $v0, 0xe000
    v1 = v1 | v0;                                               // 0x001f0b98: or $v1, $v1, $v0
    *(uint32_t*)(a0) = v1;                                      // 0x001f0b9c: sw $v1, 0($a0)
    v0 = g_800747aa;  // Global at 0x800747aa                   // 0x001f0ba0: lhu $v0, 2($a3)
    return;                                                     // 0x001f0ba4: jr $ra
    *(uint16_t*)((a0) + 2) = v0;                                // 0x001f0ba8: sh $v0, 2($a0)
}