void func_006c1a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x006c1a10: lw $v1, 0x10($a0)
    v0 = ((unsigned)v1 < (unsigned)0x1f) ? 1 : 0;               // 0x006c1a14: sltiu $v0, $v1, 0x1f
    if (v0 != 0) goto label_0x6c1a40;                           // 0x006c1a18: bnez $v0, 0x6c1a40
    a1 = 1;                                                     // 0x006c1a1c: addiu $a1, $zero, 1
    v0 = ((unsigned)v1 < (unsigned)0x80) ? 1 : 0;               // 0x006c1a20: sltiu $v0, $v1, 0x80
    if (v0 != 0) goto label_0x6c1a40;                           // 0x006c1a24: bnez $v0, 0x6c1a40
    a1 = 2;                                                     // 0x006c1a28: addiu $a1, $zero, 2
    v0 = 0x3fff;                                                // 0x006c1a2c: addiu $v0, $zero, 0x3fff
    a1 = 4;                                                     // 0x006c1a30: addiu $a1, $zero, 4
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1a34: sltu $v0, $v0, $v1
    v1 = 3;                                                     // 0x006c1a38: addiu $v1, $zero, 3
    if (v0 == 0) a1 = v1;                                       // 0x006c1a3c: movz $a1, $v1, $v0
label_0x6c1a40:
    v0 = *(uint8_t*)((a0) + 0x14);                              // 0x006c1a40: lbu $v0, 0x14($a0)
    v1 = *(int64_t*)(a0);                                       // 0x006c1a44: ld $v1, 0($a0)
    v0 = v0 & 2;                                                // 0x006c1a48: andi $v0, $v0, 2
    v1 = (int64_t)v1 << 0x20;                                   // 0x006c1a4c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c1a50: dsra32 $v1, $v1, 0
    if (v0 != 0) { a1 = a1 + 1; goto label_0x6c1aa8; }          // 0x006c1a54: bnezl $v0, 0x6c1aa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1a58: addiu $a1, $a1, 1
    v0 = ((unsigned)v1 < (unsigned)0x80) ? 1 : 0;               // 0x006c1a5c: sltiu $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6c1a70;                           // 0x006c1a60: beqz $v0, 0x6c1a70
    v0 = ((unsigned)v1 < (unsigned)0x100) ? 1 : 0;              // 0x006c1a64: sltiu $v0, $v1, 0x100
    goto label_0x6c1aa8;                                        // 0x006c1a68: b 0x6c1aa8
    a1 = a1 + 1;                                                // 0x006c1a6c: addiu $a1, $a1, 1
label_0x6c1a70:
    if (v0 == 0) goto label_0x6c1a80;                           // 0x006c1a70: beqz $v0, 0x6c1a80
    v0 = 0 | 0xffff;                                            // 0x006c1a74: ori $v0, $zero, 0xffff
    goto label_0x6c1aa8;                                        // 0x006c1a78: b 0x6c1aa8
    a1 = a1 + 2;                                                // 0x006c1a7c: addiu $a1, $a1, 2
label_0x6c1a80:
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1a80: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6c1a94;                           // 0x006c1a84: bnez $v0, 0x6c1a94
    v0 = 0xff << 16;                                            // 0x006c1a88: lui $v0, 0xff
    goto label_0x6c1aa8;                                        // 0x006c1a8c: b 0x6c1aa8
    a1 = a1 + 3;                                                // 0x006c1a90: addiu $a1, $a1, 3
label_0x6c1a94:
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006c1a94: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006c1a98: sltu $v0, $v0, $v1
    if (v0 != 0) { a1 = a1 + 5; goto label_0x6c1aa8; }          // 0x006c1a9c: bnezl $v0, 0x6c1aa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1aa0: addiu $a1, $a1, 5
    a1 = a1 + 4;                                                // 0x006c1aa4: addiu $a1, $a1, 4
label_0x6c1aa8:
    return;                                                     // 0x006c1aa8: jr $ra
    v0 = a1;                                                    // 0x006c1aac: move $v0, $a1
}