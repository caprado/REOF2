void func_001f0c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0xbc00 << 16;                                          // 0x001f0c60: lui $a2, 0xbc00
    a2 = *(int32_t*)((a2) + 0x3c0);                             // 0x001f0c64: lw $a2, 0x3c0($a2)
    if (a2 == 0) goto label_0x1f0cb0;                           // 0x001f0c68: beqz $a2, 0x1f0cb0
    t0 = 0x8007 << 16;                                          // 0x001f0c6c: lui $t0, 0x8007
    v0 = 0xbc00 << 16;                                          // 0x001f0c70: lui $v0, 0xbc00
    a2 = a2 + v0;                                               // 0x001f0c74: addu $a2, $a2, $v0
    a3 = 0x80074700;  // t0 + 0x4700                            // 0x001f0c78: addiu $a3, $t0, 0x4700
    a2 = a2 + 0xf;                                              // 0x001f0c7c: addiu $a2, $a2, 0xf
    a1 = 0;                                                     // 0x001f0c80: move $a1, $zero
    /* nop */                                                   // 0x001f0c84: nop 
label_0x1f0c88:
    v0 = a2 + a1;                                               // 0x001f0c88: addu $v0, $a2, $a1
    a0 = a3 + a1;                                               // 0x001f0c8c: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x001f0c90: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x001f0c94: addiu $a1, $a1, 1
    v0 = (a1 < 0x26) ? 1 : 0;                                   // 0x001f0c98: slti $v0, $a1, 0x26
    *(uint8_t*)(a0) = v1;                                       // 0x001f0c9c: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x1f0c88;                           // 0x001f0ca0: bnez $v0, 0x1f0c88
    /* nop */                                                   // 0x001f0ca4: nop 
    goto label_0x1f0cb4;                                        // 0x001f0ca8: b 0x1f0cb4
    v1 = *(int64_t*)((t0) + 0x4700);                            // 0x001f0cac: ld $v1, 0x4700($t0)
label_0x1f0cb0:
    v1 = g_80074700;  // Global at 0x80074700                   // 0x001f0cb0: ld $v1, 0x4700($t0)
label_0x1f0cb4:
    v0 = v1 << 0x1a;  // 64-bit                                 // 0x001f0cb4: dsll $v0, $v1, 0x1a
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001f0cb8: dsra32 $v0, $v0, 0
    v0 = v0 & 7;                                                // 0x001f0cbc: andi $v0, $v0, 7
    if (v0 != 0) goto label_0x1f0d18;                           // 0x001f0cc0: bnez $v0, 0x1f0d18
    /* nop */                                                   // 0x001f0cc4: nop 
    v0 = -0x101;                                                // 0x001f0cc8: addiu $v0, $zero, -0x101
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001f0ccc: dsll $v0, $v0, 0x10
    v0 = v0 | 0xffff;                                           // 0x001f0cd0: ori $v0, $v0, 0xffff
    v0 = v0 << 0x10;  // 64-bit                                 // 0x001f0cd4: dsll $v0, $v0, 0x10
    v0 = v0 | 0xffff;                                           // 0x001f0cd8: ori $v0, $v0, 0xffff
    a0 = -0xc01;                                                // 0x001f0cdc: addiu $a0, $zero, -0xc01
    a0 = a0 << 0x10;  // 64-bit                                 // 0x001f0ce0: dsll $a0, $a0, 0x10
    a0 = a0 | 0xffff;                                           // 0x001f0ce4: ori $a0, $a0, 0xffff
    a0 = a0 << 0x10;  // 64-bit                                 // 0x001f0ce8: dsll $a0, $a0, 0x10
    a0 = a0 | 0xffff;                                           // 0x001f0cec: ori $a0, $a0, 0xffff
    v0 = v1 & v0;                                               // 0x001f0cf0: and $v0, $v1, $v0
    v1 = 0xffff << 16;                                          // 0x001f0cf4: lui $v1, 0xffff
    v1 = 0xffff0fff;  // v1 | 0xfff                             // 0x001f0cf8: ori $v1, $v1, 0xfff
    v1 = v1 << 0x10;  // 64-bit                                 // 0x001f0cfc: dsll $v1, $v1, 0x10
    v1 = v1 | 0xffff;                                           // 0x001f0d00: ori $v1, $v1, 0xffff
    v1 = v1 << 0x10;  // 64-bit                                 // 0x001f0d04: dsll $v1, $v1, 0x10
    v1 = v1 | 0xffff;                                           // 0x001f0d08: ori $v1, $v1, 0xffff
    v0 = v0 & a0;                                               // 0x001f0d0c: and $v0, $v0, $a0
    v0 = v0 & v1;                                               // 0x001f0d10: and $v0, $v0, $v1
    *(uint64_t*)((t0) + 0x4700) = v0;                           // 0x001f0d14: sd $v0, 0x4700($t0)
label_0x1f0d18:
    return;                                                     // 0x001f0d18: jr $ra
}