void func_001f0bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x8007 << 16;                                          // 0x001f0bb0: lui $a1, 0x8007
    v0 = *(int32_t*)(a0);                                       // 0x001f0bb4: lw $v0, 0($a0)
    v1 = g_800747a8;  // Global at 0x800747a8                   // 0x001f0bb8: lw $v1, 0x47a8($a1)
    a2 = -2;                                                    // 0x001f0bbc: addiu $a2, $zero, -2
    v0 = v0 & 1;                                                // 0x001f0bc0: andi $v0, $v0, 1
    a3 = -7;                                                    // 0x001f0bc4: addiu $a3, $zero, -7
    v1 = v1 & a2;                                               // 0x001f0bc8: and $v1, $v1, $a2
    t0 = -9;                                                    // 0x001f0bcc: addiu $t0, $zero, -9
    v1 = v1 | v0;                                               // 0x001f0bd0: or $v1, $v1, $v0
    t1 = -0x11;                                                 // 0x001f0bd4: addiu $t1, $zero, -0x11
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0bd8: sw $v1, 0x47a8($a1)
    t2 = -0x1fe1;                                               // 0x001f0bdc: addiu $t2, $zero, -0x1fe1
    v1 = v1 & a3;                                               // 0x001f0be0: and $v1, $v1, $a3
    a2 = 0xffff << 16;                                          // 0x001f0be4: lui $a2, 0xffff
    v0 = *(int32_t*)(a0);                                       // 0x001f0be8: lw $v0, 0($a0)
    a2 = 0xffff1fff;  // a2 | 0x1fff                            // 0x001f0bec: ori $a2, $a2, 0x1fff
    a3 = 0x800747a8;  // a1 + 0x47a8                            // 0x001f0bf0: addiu $a3, $a1, 0x47a8
    v0 = v0 & 6;                                                // 0x001f0bf4: andi $v0, $v0, 6
    v1 = v1 | v0;                                               // 0x001f0bf8: or $v1, $v1, $v0
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0bfc: sw $v1, 0x47a8($a1)
    v1 = v1 & t0;                                               // 0x001f0c00: and $v1, $v1, $t0
    v0 = *(int32_t*)(a0);                                       // 0x001f0c04: lw $v0, 0($a0)
    v0 = v0 & 8;                                                // 0x001f0c08: andi $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x001f0c0c: or $v1, $v1, $v0
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0c10: sw $v1, 0x47a8($a1)
    v1 = v1 & t1;                                               // 0x001f0c14: and $v1, $v1, $t1
    v0 = *(int32_t*)(a0);                                       // 0x001f0c18: lw $v0, 0($a0)
    v0 = v0 & 0x10;                                             // 0x001f0c1c: andi $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x001f0c20: or $v1, $v1, $v0
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0c24: sw $v1, 0x47a8($a1)
    v1 = v1 & t2;                                               // 0x001f0c28: and $v1, $v1, $t2
    v0 = *(int32_t*)(a0);                                       // 0x001f0c2c: lw $v0, 0($a0)
    v0 = v0 & 0x1fe0;                                           // 0x001f0c30: andi $v0, $v0, 0x1fe0
    v1 = v1 | v0;                                               // 0x001f0c34: or $v1, $v1, $v0
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0c38: sw $v1, 0x47a8($a1)
    v1 = v1 & a2;                                               // 0x001f0c3c: and $v1, $v1, $a2
    v0 = *(int32_t*)(a0);                                       // 0x001f0c40: lw $v0, 0($a0)
    v0 = v0 & 0xe000;                                           // 0x001f0c44: andi $v0, $v0, 0xe000
    v1 = v1 | v0;                                               // 0x001f0c48: or $v1, $v1, $v0
    g_800747a8 = v1;  // Global at 0x800747a8                   // 0x001f0c4c: sw $v1, 0x47a8($a1)
    v0 = *(uint16_t*)((a0) + 2);                                // 0x001f0c50: lhu $v0, 2($a0)
    return;                                                     // 0x001f0c54: jr $ra
    g_800747aa = v0;  // Global at 0x800747aa                   // 0x001f0c58: sh $v0, 2($a3)
}