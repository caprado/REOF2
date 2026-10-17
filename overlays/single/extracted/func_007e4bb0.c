void func_007e4bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007e4bb0: addiu $sp, $sp, -0x60
    v0 = 0x200 << 16;                                           // 0x007e4bb4: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007e4bb8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e4bbc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e4bc0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x007e4bc4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e4bc8: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x007e4bcc: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e4bd0: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x007e4bd4: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x007e4bd8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e4bdc: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e4be0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e4bf4;                           // 0x007e4be4: beqz $v0, 0x7e4bf4
    s1 = 0;                                                     // 0x007e4be8: move $s1, $zero
    goto label_0x7e4cd0;                                        // 0x007e4bec: b 0x7e4cd0
    v0 = 0;                                                     // 0x007e4bf0: move $v0, $zero
label_0x7e4bf4:
    s0 = s3 & 0xff;                                             // 0x007e4bf4: andi $s0, $s3, 0xff
    if (s0 != 0) goto label_0x7e4c08;                           // 0x007e4bf8: bnez $s0, 0x7e4c08
    v1 = (int64_t)a3 << 0x38;                                   // 0x007e4bfc: dsll32 $v1, $a3, 0x18
    goto label_0x7e4cd0;                                        // 0x007e4c00: b 0x7e4cd0
    v0 = 0;                                                     // 0x007e4c04: move $v0, $zero
label_0x7e4c08:
    v0 = 4;                                                     // 0x007e4c08: addiu $v0, $zero, 4
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e4c0c: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x7e4c78;                          // 0x007e4c10: beq $v1, $v0, 0x7e4c78
    v0 = 3;                                                     // 0x007e4c14: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e4c64;                          // 0x007e4c18: beq $v1, $v0, 0x7e4c64
    /* nop */                                                   // 0x007e4c1c: nop 
    v0 = 2;                                                     // 0x007e4c20: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7e4c50;                          // 0x007e4c24: beq $v1, $v0, 0x7e4c50
    v0 = 1;                                                     // 0x007e4c28: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7e4c3c;                          // 0x007e4c2c: beq $v1, $v0, 0x7e4c3c
    a2 = 0;                                                     // 0x007e4c30: move $a2, $zero
    goto label_0x7e4c88;                                        // 0x007e4c34: b 0x7e4c88
    /* nop */                                                   // 0x007e4c38: nop 
label_0x7e4c3c:
    func_007e4cf0();  // 7e4cf0                                 // 0x007e4c3c: jal 0x7e4cf0
    /* nop */                                                   // 0x007e4c40: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e4c44: dsll32 $s1, $v0, 0x18
    goto label_0x7e4c88;                                        // 0x007e4c48: b 0x7e4c88
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e4c4c: dsra32 $s1, $s1, 0x18
label_0x7e4c50:
    func_007e4cf0();  // 7e4cf0                                 // 0x007e4c50: jal 0x7e4cf0
    /* nop */                                                   // 0x007e4c54: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e4c58: dsll32 $s1, $v0, 0x18
    goto label_0x7e4c88;                                        // 0x007e4c5c: b 0x7e4c88
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e4c60: dsra32 $s1, $s1, 0x18
label_0x7e4c64:
    func_007e5020();  // 7e5020                                 // 0x007e4c64: jal 0x7e5020
    /* nop */                                                   // 0x007e4c68: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e4c6c: dsll32 $s1, $v0, 0x18
    goto label_0x7e4c88;                                        // 0x007e4c70: b 0x7e4c88
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e4c74: dsra32 $s1, $s1, 0x18
label_0x7e4c78:
    func_007e5180();  // 7e5180                                 // 0x007e4c78: jal 0x7e5180
    /* nop */                                                   // 0x007e4c7c: nop 
    s1 = (int64_t)v0 << 0x38;                                   // 0x007e4c80: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e4c84: dsra32 $s1, $s1, 0x18
label_0x7e4c88:
    if (s0 == 0) goto label_0x7e4ca0;                           // 0x007e4c88: beqz $s0, 0x7e4ca0
    v0 = s2 & 0xff;                                             // 0x007e4c8c: andi $v0, $s2, 0xff
    a0 = s3;                                                    // 0x007e4c90: move $a0, $s3
    func_00585be0();  // 585be0                                 // 0x007e4c94: jal 0x585be0
    a1 = 0xff;                                                  // 0x007e4c98: addiu $a1, $zero, 0xff
    v0 = s2 & 0xff;                                             // 0x007e4c9c: andi $v0, $s2, 0xff
label_0x7e4ca0:
    if (v0 == 0) goto label_0x7e4cb8;                           // 0x007e4ca0: beqz $v0, 0x7e4cb8
    v0 = (int64_t)s1 << 0x38;                                   // 0x007e4ca4: dsll32 $v0, $s1, 0x18
    a0 = s2;                                                    // 0x007e4ca8: move $a0, $s2
    func_00585be0();  // 585be0                                 // 0x007e4cac: jal 0x585be0
    a1 = 0xff;                                                  // 0x007e4cb0: addiu $a1, $zero, 0xff
    v0 = (int64_t)s1 << 0x38;                                   // 0x007e4cb4: dsll32 $v0, $s1, 0x18
label_0x7e4cb8:
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e4cb8: dsra32 $v0, $v0, 0x18
    if (v0 == 0) goto label_0x7e4cd0;                           // 0x007e4cbc: beqz $v0, 0x7e4cd0
    v0 = s1;                                                    // 0x007e4cc0: move $v0, $s1
    func_005c5f40();  // 5c5f40                                 // 0x007e4cc4: jal 0x5c5f40
    a0 = s4;                                                    // 0x007e4cc8: move $a0, $s4
    v0 = s1;                                                    // 0x007e4ccc: move $v0, $s1
label_0x7e4cd0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x007e4cd0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e4cd4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e4cd8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e4cdc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e4ce0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e4ce4: lq $s0, 0($sp)
    return;                                                     // 0x007e4ce8: jr $ra
    sp = sp + 0x60;                                             // 0x007e4cec: addiu $sp, $sp, 0x60
}