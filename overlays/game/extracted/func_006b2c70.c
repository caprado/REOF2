void func_006b2c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006b2c70: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006b2c74: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006b2c78: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b2c7c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x006b2c80: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b2c84: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006b2c88: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2c8c: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006b2c90: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b2c94: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x006b2c98: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x006b2c9c: sq $s0, 0($sp)
    a1 = s3;                                                    // 0x006b2ca0: move $a1, $s3
    a0 = *(int8_t*)((a0) + 0x22);                               // 0x006b2ca4: lb $a0, 0x22($a0)
    func_005cddc0();  // 5cddc0                                 // 0x006b2ca8: jal 0x5cddc0
    a2 = sp + 0x7f;                                             // 0x006b2cac: addiu $a2, $sp, 0x7f
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2cb0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2cb4: dsra32 $v0, $v0, 0x18
    if (v0 >= 0) goto label_0x6b2cc8;                           // 0x006b2cb8: bgez $v0, 0x6b2cc8
    a0 = s5;                                                    // 0x006b2cbc: move $a0, $s5
    goto label_0x6b2d98;                                        // 0x006b2cc0: b 0x6b2d98
    v0 = 0;                                                     // 0x006b2cc4: move $v0, $zero
label_0x6b2cc8:
    func_006b2070();  // 6b2070                                 // 0x006b2cc8: jal 0x6b2070
    a1 = s2;                                                    // 0x006b2ccc: move $a1, $s2
    v0 = *(uint8_t*)((s5) + 0x40);                              // 0x006b2cd0: lbu $v0, 0x40($s5)
    v0 = v0 + s2;                                               // 0x006b2cd4: addu $v0, $v0, $s2
    s0 = *(int8_t*)((v0) + 1);                                  // 0x006b2cd8: lb $s0, 1($v0)
    if (s0 >= 0) goto label_0x6b2ce8;                           // 0x006b2cdc: bgez $s0, 0x6b2ce8
    s1 = *(int8_t*)((s5) + 0x22);                               // 0x006b2ce0: lb $s1, 0x22($s5)
    s0 = *(int8_t*)(s2);                                        // 0x006b2ce4: lb $s0, 0($s2)
label_0x6b2ce8:
    a0 = sp + 0x70;                                             // 0x006b2ce8: addiu $a0, $sp, 0x70
    a1 = s3;                                                    // 0x006b2cec: move $a1, $s3
    func_005ce480();  // 5ce480                                 // 0x006b2cf0: jal 0x5ce480
    a2 = s1;                                                    // 0x006b2cf4: move $a2, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2cf8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2cfc: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s4) + 0x16) = v0;                             // 0x006b2d00: sh $v0, 0x16($s4)
    v0 = *(int16_t*)((s4) + 0x16);                              // 0x006b2d04: lh $v0, 0x16($s4)
    if (v0 < 0) goto label_0x6b2d58;                            // 0x006b2d08: bltz $v0, 0x6b2d58
    a1 = s4;                                                    // 0x006b2d0c: move $a1, $s4
    a0 = sp + 0x70;                                             // 0x006b2d10: addiu $a0, $sp, 0x70
    a1 = s3;                                                    // 0x006b2d14: move $a1, $s3
    a2 = s0;                                                    // 0x006b2d18: move $a2, $s0
    func_005ce490();  // 5ce490                                 // 0x006b2d1c: jal 0x5ce490
    a3 = s1;                                                    // 0x006b2d20: move $a3, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2d24: dsll32 $v0, $v0, 0x18
    a2 = s0;                                                    // 0x006b2d28: move $a2, $s0
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2d2c: dsra32 $v0, $v0, 0x18
    a3 = s1;                                                    // 0x006b2d30: move $a3, $s1
    *(uint16_t*)((s4) + 0x10) = v0;                             // 0x006b2d34: sh $v0, 0x10($s4)
    a0 = sp + 0x70;                                             // 0x006b2d38: addiu $a0, $sp, 0x70
    t0 = *(int8_t*)((s4) + 0x10);                               // 0x006b2d3c: lb $t0, 0x10($s4)
    func_005ce240();  // 5ce240                                 // 0x006b2d40: jal 0x5ce240
    a1 = s3;                                                    // 0x006b2d44: move $a1, $s3
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2d48: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2d4c: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s4) + 0x16) = v0;                             // 0x006b2d50: sh $v0, 0x16($s4)
    a1 = s4;                                                    // 0x006b2d54: move $a1, $s4
label_0x6b2d58:
    func_006b20a0();  // 6b20a0                                 // 0x006b2d58: jal 0x6b20a0
    a0 = s5;                                                    // 0x006b2d5c: move $a0, $s5
    func_001ae5c0();  // 1ae5c0                                 // 0x006b2d60: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006b2d64: addiu $a0, $zero, 1
    a2 = *(uint8_t*)((sp) + 0x7f);                              // 0x006b2d68: lbu $a2, 0x7f($sp)
    v0 = v0 & 0xffff;                                           // 0x006b2d6c: andi $v0, $v0, 0xffff
    v0 = v0 & 7;                                                // 0x006b2d70: andi $v0, $v0, 7
    a1 = s3 & 0xff;                                             // 0x006b2d74: andi $a1, $s3, 0xff
    a3 = (int64_t)v0 << 0x30;                                   // 0x006b2d78: dsll32 $a3, $v0, 0x10
    a0 = s5;                                                    // 0x006b2d7c: move $a0, $s5
    func_0057bb60();  // 57bb60                                 // 0x006b2d80: jal 0x57bb60
    a3 = (int64_t)a3 >> 0x30;                                   // 0x006b2d84: dsra32 $a3, $a3, 0x10
    a1 = *(uint8_t*)((s5) + 0x40);                              // 0x006b2d88: lbu $a1, 0x40($s5)
    func_0057bad0();  // 57bad0                                 // 0x006b2d8c: jal 0x57bad0
    a0 = s5;                                                    // 0x006b2d90: move $a0, $s5
    v0 = 1;                                                     // 0x006b2d94: addiu $v0, $zero, 1
label_0x6b2d98:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006b2d98: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006b2d9c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b2da0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b2da4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b2da8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b2dac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b2db0: lq $s0, 0($sp)
    return;                                                     // 0x006b2db4: jr $ra
    sp = sp + 0x80;                                             // 0x006b2db8: addiu $sp, $sp, 0x80
}