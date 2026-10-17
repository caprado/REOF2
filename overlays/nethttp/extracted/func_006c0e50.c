void func_006c0e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a1) + 0x10);                              // 0x006c0e50: lw $a3, 0x10($a1)
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c0e54: lbu $v0, 0x14($a1)
    v1 = ((unsigned)a3 < (unsigned)0x1f) ? 1 : 0;               // 0x006c0e58: sltiu $v1, $a3, 0x1f
    if (v1 == 0) goto label_0x6c0e74;                           // 0x006c0e5c: beqz $v1, 0x6c0e74
    v0 = v0 & 0xe0;                                             // 0x006c0e60: andi $v0, $v0, 0xe0
    v0 = v0 | a3;                                               // 0x006c0e64: or $v0, $v0, $a3
    a2 = a0 + 1;                                                // 0x006c0e68: addiu $a2, $a0, 1
    goto label_0x6c0ec0;                                        // 0x006c0e6c: b 0x6c0ec0
    *(uint8_t*)(a0) = v0;                                       // 0x006c0e70: sb $v0, 0($a0)
label_0x6c0e74:
    v0 = v0 | 0x1f;                                             // 0x006c0e74: ori $v0, $v0, 0x1f
    *(uint8_t*)(a0) = v0;                                       // 0x006c0e78: sb $v0, 0($a0)
    v0 = ((unsigned)a3 < (unsigned)0x4000) ? 1 : 0;             // 0x006c0e7c: sltiu $v0, $a3, 0x4000
    if (v0 != 0) goto label_0x6c0e98;                           // 0x006c0e80: bnez $v0, 0x6c0e98
    a2 = a0 + 1;                                                // 0x006c0e84: addiu $a2, $a0, 1
    v0 = (unsigned)a3 >> 0xe;                                   // 0x006c0e88: srl $v0, $a3, 0xe
    a2 = a0 + 2;                                                // 0x006c0e8c: addiu $a2, $a0, 2
    v0 = v0 & 0x7f;                                             // 0x006c0e90: andi $v0, $v0, 0x7f
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006c0e94: sb $v0, 1($a0)
label_0x6c0e98:
    v0 = ((unsigned)a3 < (unsigned)0x80) ? 1 : 0;               // 0x006c0e98: sltiu $v0, $a3, 0x80
    if (v0 != 0) goto label_0x6c0eb8;                           // 0x006c0e9c: bnez $v0, 0x6c0eb8
    v0 = a3 & 0x7f;                                             // 0x006c0ea0: andi $v0, $a3, 0x7f
    v0 = (unsigned)a3 >> 7;                                     // 0x006c0ea4: srl $v0, $a3, 7
    v0 = v0 & 0x7f;                                             // 0x006c0ea8: andi $v0, $v0, 0x7f
    *(uint8_t*)(a2) = v0;                                       // 0x006c0eac: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0eb0: addiu $a2, $a2, 1
    v0 = a3 & 0x7f;                                             // 0x006c0eb4: andi $v0, $a3, 0x7f
label_0x6c0eb8:
    *(uint8_t*)(a2) = v0;                                       // 0x006c0eb8: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0ebc: addiu $a2, $a2, 1
label_0x6c0ec0:
    v0 = *(uint8_t*)((a1) + 0x14);                              // 0x006c0ec0: lbu $v0, 0x14($a1)
    v0 = v0 & 2;                                                // 0x006c0ec4: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x6c0edc;                           // 0x006c0ec8: beqz $v0, 0x6c0edc
    a1 = *(int64_t*)(a1);                                       // 0x006c0ecc: ld $a1, 0($a1)
    v0 = 0x50;                                                  // 0x006c0ed0: addiu $v0, $zero, 0x50
    goto label_0x6c0f70;                                        // 0x006c0ed4: b 0x6c0f70
    *(uint8_t*)(a2) = v0;                                       // 0x006c0ed8: sb $v0, 0($a2)
label_0x6c0edc:
    v0 = ((unsigned)a1 < (unsigned)0x80) ? 1 : 0;               // 0x006c0edc: sltiu $v0, $a1, 0x80
    if (v0 == 0) goto label_0x6c0ef0;                           // 0x006c0ee0: beqz $v0, 0x6c0ef0
    v0 = a1 & 0xff;                                             // 0x006c0ee4: andi $v0, $a1, 0xff
    goto label_0x6c0f70;                                        // 0x006c0ee8: b 0x6c0f70
    *(uint8_t*)(a2) = v0;                                       // 0x006c0eec: sb $v0, 0($a2)
label_0x6c0ef0:
    a3 = a2;                                                    // 0x006c0ef0: move $a3, $a2
    v0 = 0xff << 16;                                            // 0x006c0ef4: lui $v0, 0xff
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x006c0ef8: ori $v0, $v0, 0xffff
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006c0efc: sltu $v0, $v0, $a1
    a2 = a2 + 1;                                                // 0x006c0f00: addiu $a2, $a2, 1
    if (v0 == 0) goto label_0x6c0f20;                           // 0x006c0f04: beqz $v0, 0x6c0f20
    v1 = 1;                                                     // 0x006c0f08: addiu $v1, $zero, 1
    v0 = (unsigned)a1 >> 0x18;  // 64-bit                       // 0x006c0f0c: dsrl $v0, $a1, 0x18
    v1 = 2;                                                     // 0x006c0f10: addiu $v1, $zero, 2
    v0 = v0 & 0xff;                                             // 0x006c0f14: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c0f18: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0f1c: addiu $a2, $a2, 1
label_0x6c0f20:
    v0 = 0 | 0xffff;                                            // 0x006c0f20: ori $v0, $zero, 0xffff
    v0 = ((unsigned)v0 < (unsigned)a1) ? 1 : 0;                 // 0x006c0f24: sltu $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c0f40;                           // 0x006c0f28: beqz $v0, 0x6c0f40
    v0 = (unsigned)a1 >> 0x10;  // 64-bit                       // 0x006c0f2c: dsrl $v0, $a1, 0x10
    v1 = v1 + 1;                                                // 0x006c0f30: addiu $v1, $v1, 1
    v0 = v0 & 0xff;                                             // 0x006c0f34: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c0f38: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0f3c: addiu $a2, $a2, 1
label_0x6c0f40:
    v0 = ((unsigned)a1 < (unsigned)0x100) ? 1 : 0;              // 0x006c0f40: sltiu $v0, $a1, 0x100
    if (v0 != 0) { v0 = a1 & 0xff; goto label_0x6c0f64; }       // 0x006c0f44: bnezl $v0, 0x6c0f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006c0f48: andi $v0, $a1, 0xff
    v0 = (unsigned)a1 >> 8;  // 64-bit                          // 0x006c0f4c: dsrl $v0, $a1, 8
    v1 = v1 + 1;                                                // 0x006c0f50: addiu $v1, $v1, 1
    v0 = v0 & 0xff;                                             // 0x006c0f54: andi $v0, $v0, 0xff
    *(uint8_t*)(a2) = v0;                                       // 0x006c0f58: sb $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006c0f5c: addiu $a2, $a2, 1
    v0 = a1 & 0xff;                                             // 0x006c0f60: andi $v0, $a1, 0xff
label_0x6c0f64:
    v1 = v1 | 0x80;                                             // 0x006c0f64: ori $v1, $v1, 0x80
    *(uint8_t*)(a2) = v0;                                       // 0x006c0f68: sb $v0, 0($a2)
    *(uint8_t*)(a3) = v1;                                       // 0x006c0f6c: sb $v1, 0($a3)
label_0x6c0f70:
    a2 = a2 + 1;                                                // 0x006c0f70: addiu $a2, $a2, 1
    return;                                                     // 0x006c0f74: jr $ra
    v0 = a2 - a0;                                               // 0x006c0f78: subu $v0, $a2, $a0
}