void func_006d2b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0;                                                    // 0x006d2b98: move $a3, $a0
    t1 = a1;                                                    // 0x006d2b9c: move $t1, $a1
    t2 = a2;                                                    // 0x006d2ba0: move $t2, $a2
    if (t2 <= 0) goto label_0x6d2cf0;                           // 0x006d2ba4: blez $t2, 0x6d2cf0
    t4 = 0;                                                     // 0x006d2ba8: move $t4, $zero
    t3 = 0x70 << 16;                                            // 0x006d2bac: lui $t3, 0x70
label_0x6d2bb0:
    v0 = (t2 < 3) ? 1 : 0;                                      // 0x006d2bb0: slti $v0, $t2, 3
    if (v0 != 0) { v0 = *(uint8_t*)(t1); goto label_0x6d2c4c; } // 0x006d2bb4: bnezl $v0, 0x6d2c4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d2bb8: lbu $v0, 0($t1)
    v1 = *(uint8_t*)(t1);                                       // 0x006d2bbc: lbu $v1, 0($t1)
    a2 = t3 + 0x5938;                                           // 0x006d2bc0: addiu $a2, $t3, 0x5938
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006d2bc4: lbu $v0, 1($t1)
    a0 = *(uint8_t*)((t1) + 2);                                 // 0x006d2bc8: lbu $a0, 2($t1)
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006d2bcc: dsll $v1, $v1, 0x10
    v0 = v0 << 8;  // 64-bit                                    // 0x006d2bd0: dsll $v0, $v0, 8
    v1 = v1 | v0;                                               // 0x006d2bd4: or $v1, $v1, $v0
    t0 = v1 | a0;                                               // 0x006d2bd8: or $t0, $v1, $a0
    v0 = t0 << 0xe;  // 64-bit                                  // 0x006d2bdc: dsll $v0, $t0, 0xe
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d2be0: dsra32 $v0, $v0, 0
    v1 = (unsigned)t0 >> 0xc;  // 64-bit                        // 0x006d2be4: dsrl $v1, $t0, 0xc
    v0 = v0 + a2;                                               // 0x006d2be8: addu $v0, $v0, $a2
    v1 = v1 & 0x3f;                                             // 0x006d2bec: andi $v1, $v1, 0x3f
    a1 = *(uint8_t*)(v0);                                       // 0x006d2bf0: lbu $a1, 0($v0)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d2bf4: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d2bf8: dsra32 $v1, $v1, 0
    v1 = v1 + a2;                                               // 0x006d2bfc: addu $v1, $v1, $a2
    a0 = (unsigned)t0 >> 6;  // 64-bit                          // 0x006d2c00: dsrl $a0, $t0, 6
    *(uint8_t*)(a3) = a1;                                       // 0x006d2c04: sb $a1, 0($a3)
    a0 = a0 & 0x3f;                                             // 0x006d2c08: andi $a0, $a0, 0x3f
    a3 = a3 + 1;                                                // 0x006d2c0c: addiu $a3, $a3, 1
    a0 = (int64_t)a0 << 0x20;                                   // 0x006d2c10: dsll32 $a0, $a0, 0
    a0 = (int64_t)a0 >> 0x20;                                   // 0x006d2c14: dsra32 $a0, $a0, 0
    v0 = *(uint8_t*)(v1);                                       // 0x006d2c18: lbu $v0, 0($v1)
    a0 = a0 + a2;                                               // 0x006d2c1c: addu $a0, $a0, $a2
    v1 = t0 & 0x3f;                                             // 0x006d2c20: andi $v1, $t0, 0x3f
    *(uint8_t*)(a3) = v0;                                       // 0x006d2c24: sb $v0, 0($a3)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d2c28: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d2c2c: dsra32 $v1, $v1, 0
    a3 = a3 + 1;                                                // 0x006d2c30: addiu $a3, $a3, 1
    v1 = v1 + a2;                                               // 0x006d2c34: addu $v1, $v1, $a2
    v0 = *(uint8_t*)(a0);                                       // 0x006d2c38: lbu $v0, 0($a0)
    *(uint8_t*)(a3) = v0;                                       // 0x006d2c3c: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d2c40: addiu $a3, $a3, 1
    goto label_0x6d2cd8;                                        // 0x006d2c44: b 0x6d2cd8
    v0 = *(uint8_t*)(v1);                                       // 0x006d2c48: lbu $v0, 0($v1)
label_0x6d2c4c:
    v1 = 2;                                                     // 0x006d2c4c: addiu $v1, $zero, 2
    if (t2 != v1) goto label_0x6d2c64;                          // 0x006d2c50: bne $t2, $v1, 0x6d2c64
    t0 = v0 << 0x10;  // 64-bit                                 // 0x006d2c54: dsll $t0, $v0, 0x10
    v0 = *(uint8_t*)((t1) + 1);                                 // 0x006d2c58: lbu $v0, 1($t1)
    v0 = v0 << 8;  // 64-bit                                    // 0x006d2c5c: dsll $v0, $v0, 8
    t0 = t0 | v0;                                               // 0x006d2c60: or $t0, $t0, $v0
label_0x6d2c64:
    a2 = t3 + 0x5938;                                           // 0x006d2c64: addiu $a2, $t3, 0x5938
    v0 = t0 << 0xe;  // 64-bit                                  // 0x006d2c68: dsll $v0, $t0, 0xe
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d2c6c: dsra32 $v0, $v0, 0
    v0 = v0 + a2;                                               // 0x006d2c70: addu $v0, $v0, $a2
    v1 = (unsigned)t0 >> 0xc;  // 64-bit                        // 0x006d2c74: dsrl $v1, $t0, 0xc
    a0 = *(uint8_t*)(v0);                                       // 0x006d2c78: lbu $a0, 0($v0)
    v1 = v1 & 0x3f;                                             // 0x006d2c7c: andi $v1, $v1, 0x3f
    v1 = (int64_t)v1 << 0x20;                                   // 0x006d2c80: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006d2c84: dsra32 $v1, $v1, 0
    a1 = 1;                                                     // 0x006d2c88: addiu $a1, $zero, 1
    *(uint8_t*)(a3) = a0;                                       // 0x006d2c8c: sb $a0, 0($a3)
    v1 = v1 + a2;                                               // 0x006d2c90: addu $v1, $v1, $a2
    a3 = a3 + 1;                                                // 0x006d2c94: addiu $a3, $a3, 1
    v0 = *(uint8_t*)(v1);                                       // 0x006d2c98: lbu $v0, 0($v1)
    *(uint8_t*)(a3) = v0;                                       // 0x006d2c9c: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d2ca0: addiu $a3, $a3, 1
    v1 = a3;                                                    // 0x006d2ca4: move $v1, $a3
    if (t2 == a1) goto label_0x6d2ccc;                          // 0x006d2ca8: beq $t2, $a1, 0x6d2ccc
    a3 = a3 + 1;                                                // 0x006d2cac: addiu $a3, $a3, 1
    v0 = (unsigned)t0 >> 6;  // 64-bit                          // 0x006d2cb0: dsrl $v0, $t0, 6
    v0 = v0 & 0x3f;                                             // 0x006d2cb4: andi $v0, $v0, 0x3f
    v0 = (int64_t)v0 << 0x20;                                   // 0x006d2cb8: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006d2cbc: dsra32 $v0, $v0, 0
    v0 = v0 + a2;                                               // 0x006d2cc0: addu $v0, $v0, $a2
    goto label_0x6d2cd0;                                        // 0x006d2cc4: b 0x6d2cd0
    v0 = *(uint8_t*)(v0);                                       // 0x006d2cc8: lbu $v0, 0($v0)
label_0x6d2ccc:
    v0 = 0x3d;                                                  // 0x006d2ccc: addiu $v0, $zero, 0x3d
label_0x6d2cd0:
    *(uint8_t*)(v1) = v0;                                       // 0x006d2cd0: sb $v0, 0($v1)
    v0 = 0x3d;                                                  // 0x006d2cd4: addiu $v0, $zero, 0x3d
label_0x6d2cd8:
    *(uint8_t*)(a3) = v0;                                       // 0x006d2cd8: sb $v0, 0($a3)
    a3 = a3 + 1;                                                // 0x006d2cdc: addiu $a3, $a3, 1
    t4 = t4 + 4;                                                // 0x006d2ce0: addiu $t4, $t4, 4
    t2 = t2 + -3;                                               // 0x006d2ce4: addiu $t2, $t2, -3
    if (t2 > 0) goto label_0x6d2bb0;                            // 0x006d2ce8: bgtz $t2, 0x6d2bb0
    t1 = t1 + 3;                                                // 0x006d2cec: addiu $t1, $t1, 3
label_0x6d2cf0:
    *(uint8_t*)(a3) = 0;                                        // 0x006d2cf0: sb $zero, 0($a3)
    return;                                                     // 0x006d2cf4: jr $ra
    v0 = t4;                                                    // 0x006d2cf8: move $v0, $t4
}