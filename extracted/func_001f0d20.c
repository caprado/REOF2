void func_001f0d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1 + a2;                                               // 0x001f0d20: addu $a3, $a1, $a2
    v0 = ((unsigned)a3 < (unsigned)0x81) ? 1 : 0;               // 0x001f0d24: sltiu $v0, $a3, 0x81
    if (v0 != 0) goto label_0x1f0d4c;                           // 0x001f0d28: bnez $v0, 0x1f0d4c
    t2 = a0;                                                    // 0x001f0d2c: move $t2, $a0
    v0 = ((unsigned)a2 < (unsigned)0x80) ? 1 : 0;               // 0x001f0d30: sltiu $v0, $a2, 0x80
    if (v0 == 0) goto label_0x1f0d44;                           // 0x001f0d34: beqz $v0, 0x1f0d44
    v0 = 0x80;                                                  // 0x001f0d38: addiu $v0, $zero, 0x80
    goto label_0x1f0d4c;                                        // 0x001f0d3c: b 0x1f0d4c
    a1 = v0 - a2;                                               // 0x001f0d40: subu $a1, $v0, $a2
label_0x1f0d44:
    a2 = 0x80;                                                  // 0x001f0d44: addiu $a2, $zero, 0x80
    a1 = 0;                                                     // 0x001f0d48: move $a1, $zero
label_0x1f0d4c:
    a1 = a1 + a2;                                               // 0x001f0d4c: addu $a1, $a1, $a2
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x001f0d50: sltu $v0, $a2, $a1
    if (v0 == 0) goto label_0x1f0d94;                           // 0x001f0d54: beqz $v0, 0x1f0d94
    t0 = 0;                                                     // 0x001f0d58: move $t0, $zero
    a3 = a1;                                                    // 0x001f0d5c: move $a3, $a1
    t1 = 0x8007 << 16;                                          // 0x001f0d60: lui $t1, 0x8007
    a1 = 0x8007 << 16;                                          // 0x001f0d64: lui $a1, 0x8007
label_0x1f0d68:
    v0 = a1 + 0x47b0;                                           // 0x001f0d68: addiu $v0, $a1, 0x47b0
    a0 = t2 + t0;                                               // 0x001f0d6c: addu $a0, $t2, $t0
    v0 = a2 + v0;                                               // 0x001f0d70: addu $v0, $a2, $v0
    t0 = t0 + 1;                                                // 0x001f0d74: addiu $t0, $t0, 1
    v1 = *(uint8_t*)(v0);                                       // 0x001f0d78: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x001f0d7c: addiu $a2, $a2, 1
    v0 = ((unsigned)a2 < (unsigned)a3) ? 1 : 0;                 // 0x001f0d80: sltu $v0, $a2, $a3
    if (v0 != 0) goto label_0x1f0d68;                           // 0x001f0d84: bnez $v0, 0x1f0d68
    *(uint8_t*)(a0) = v1;                                       // 0x001f0d88: sb $v1, 0($a0)
    goto label_0x1f0d9c;                                        // 0x001f0d8c: b 0x1f0d9c
    v1 = *(int64_t*)((t1) + 0x4700);                            // 0x001f0d90: ld $v1, 0x4700($t1)
label_0x1f0d94:
    t1 = 0x8007 << 16;                                          // 0x001f0d94: lui $t1, 0x8007
    v1 = g_80074700;  // Global at 0x80074700                   // 0x001f0d98: ld $v1, 0x4700($t1)
label_0x1f0d9c:
    v0 = v1 << 0x1a;  // 64-bit                                 // 0x001f0d9c: dsll $v0, $v1, 0x1a
    v0 = (int64_t)v0 >> 0x20;                                   // 0x001f0da0: dsra32 $v0, $v0, 0
    v0 = v0 & 7;                                                // 0x001f0da4: andi $v0, $v0, 7
    if (v0 != 0) goto label_0x1f0db8;                           // 0x001f0da8: bnez $v0, 0x1f0db8
    /* nop */                                                   // 0x001f0dac: nop 
    return;                                                     // 0x001f0db0: jr $ra
    v0 = 0;                                                     // 0x001f0db4: move $v0, $zero
label_0x1f0db8:
    v0 = (uint64_t)v1 >> 0x2c;                                  // 0x001f0db8: dsrl32 $v0, $v1, 0xc
    return;                                                     // 0x001f0dbc: jr $ra
    v0 = v0 & 0xf;                                              // 0x001f0dc0: andi $v0, $v0, 0xf
}