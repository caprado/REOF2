void func_006d0ca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d0ca0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d0ca4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d0ca8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d0cac: sq $s0, 0($sp)
    func_006d4bb0();  // 6d4bb0                                 // 0x006d0cb0: jal 0x6d4bb0
    s0 = a0;                                                    // 0x006d0cb4: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x006d0cb8: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6d0ccc;                           // 0x006d0cbc: bnez $v0, 0x6d0ccc
    /* nop */                                                   // 0x006d0cc0: nop 
    goto label_0x6d0e00;                                        // 0x006d0cc4: b 0x6d0e00
    v0 = 0;                                                     // 0x006d0cc8: move $v0, $zero
label_0x6d0ccc:
    v1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d0ccc: lhu $v1, 0x1e2($s0)
    v0 = 0x56;                                                  // 0x006d0cd0: addiu $v0, $zero, 0x56
    if (v1 == v0) goto label_0x6d0cec;                          // 0x006d0cd4: beq $v1, $v0, 0x6d0cec
    v0 = 0;                                                     // 0x006d0cd8: move $v0, $zero
    v0 = 4;                                                     // 0x006d0cdc: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6d0cf4;                          // 0x006d0ce0: bne $v1, $v0, 0x6d0cf4
    a0 = 0;                                                     // 0x006d0ce4: move $a0, $zero
    v0 = 0;                                                     // 0x006d0ce8: move $v0, $zero
label_0x6d0cec:
    goto label_0x6d0e04;                                        // 0x006d0cec: b 0x6d0e04
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d0cf0: ld $ra, 0x20($sp)
label_0x6d0cf4:
    goto label_0x6d0d24;                                        // 0x006d0cf4: b 0x6d0d24
    v1 = (int64_t)a0 << 0x30;                                   // 0x006d0cf8: dsll32 $v1, $a0, 0x10
label_0x6d0cfc:
    v0 = s0 + v0;                                               // 0x006d0cfc: addu $v0, $s0, $v0
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006d0d00: lh $v0, 0xc00($v0)
    at = (v0 < 0xfb) ? 1 : 0;                                   // 0x006d0d04: slti $at, $v0, 0xfb
    if (at != 0) goto label_0x6d0d18;                           // 0x006d0d08: bnez $at, 0x6d0d18
    v0 = a0 + 1;                                                // 0x006d0d0c: addiu $v0, $a0, 1
    goto label_0x6d0e00;                                        // 0x006d0d10: b 0x6d0e00
    v0 = 0;                                                     // 0x006d0d14: move $v0, $zero
label_0x6d0d18:
    a0 = (int64_t)v0 << 0x30;                                   // 0x006d0d18: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006d0d1c: dsra32 $a0, $a0, 0x10
    v1 = (int64_t)a0 << 0x30;                                   // 0x006d0d20: dsll32 $v1, $a0, 0x10
label_0x6d0d24:
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d0d24: dsra32 $v1, $v1, 0x10
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006d0d28: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x6d0cfc;                           // 0x006d0d2c: bnez $v0, 0x6d0cfc
    v0 = v1 << 1;                                               // 0x006d0d30: sll $v0, $v1, 1
    a0 = s0;                                                    // 0x006d0d34: move $a0, $s0
    a1 = s0 + 0xad0;                                            // 0x006d0d38: addiu $a1, $s0, 0xad0
    a2 = s0 + 0xac8;                                            // 0x006d0d3c: addiu $a2, $s0, 0xac8
    func_00615790();  // 615790                                 // 0x006d0d40: jal 0x615790
    a3 = s0 + 0xabc;                                            // 0x006d0d44: addiu $a3, $s0, 0xabc
    v0 = (int64_t)v0 << 0x38;                                   // 0x006d0d48: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006d0d4c: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x6d0d60;                           // 0x006d0d50: bnez $v0, 0x6d0d60
    /* nop */                                                   // 0x006d0d54: nop 
    goto label_0x6d0e00;                                        // 0x006d0d58: b 0x6d0e00
    v0 = 0;                                                     // 0x006d0d5c: move $v0, $zero
label_0x6d0d60:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d0d60: lhu $a0, 0x1e2($s0)
    v0 = 0x56;                                                  // 0x006d0d64: addiu $v0, $zero, 0x56
    if (a0 == v0) goto label_0x6d0d84;                          // 0x006d0d68: beq $a0, $v0, 0x6d0d84
    a1 = s0 + 0x38;                                             // 0x006d0d6c: addiu $a1, $s0, 0x38
    v0 = 0x50;                                                  // 0x006d0d70: addiu $v0, $zero, 0x50
    if (a0 == v0) goto label_0x6d0d84;                          // 0x006d0d74: beq $a0, $v0, 0x6d0d84
    /* nop */                                                   // 0x006d0d78: nop 
    goto label_0x6d0e00;                                        // 0x006d0d7c: b 0x6d0e00
    v0 = 1;                                                     // 0x006d0d80: addiu $v0, $zero, 1
label_0x6d0d84:
    func_006d4dd0();  // 6d4dd0                                 // 0x006d0d84: jal 0x6d4dd0
    /* nop */                                                   // 0x006d0d88: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006d0d8c: lhu $a0, 0x1e2($s0)
    s1 = (int64_t)v0 << 0x38;                                   // 0x006d0d90: dsll32 $s1, $v0, 0x18
    a1 = s0 + 0xabc;                                            // 0x006d0d94: addiu $a1, $s0, 0xabc
    func_006d4dd0();  // 6d4dd0                                 // 0x006d0d98: jal 0x6d4dd0
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006d0d9c: dsra32 $s1, $s1, 0x18
    a0 = (int64_t)v0 << 0x38;                                   // 0x006d0da0: dsll32 $a0, $v0, 0x18
    v1 = (int64_t)s1 << 0x38;                                   // 0x006d0da4: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006d0da8: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x006d0dac: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6d0dc8;                          // 0x006d0db0: beq $v1, $v0, 0x6d0dc8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006d0db4: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)a0 << 0x38;                                   // 0x006d0db8: dsll32 $a0, $a0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006d0dbc: dsra32 $a0, $a0, 0x18
    if (a0 != v0) goto label_0x6d0dd0;                          // 0x006d0dc0: bne $a0, $v0, 0x6d0dd0
    /* nop */                                                   // 0x006d0dc4: nop 
label_0x6d0dc8:
    goto label_0x6d0e00;                                        // 0x006d0dc8: b 0x6d0e00
    v0 = 0;                                                     // 0x006d0dcc: move $v0, $zero
label_0x6d0dd0:
    if (v1 != a0) goto label_0x6d0de0;                          // 0x006d0dd0: bne $v1, $a0, 0x6d0de0
    at = (v1 < a0) ? 1 : 0;                                     // 0x006d0dd4: slt $at, $v1, $a0
    goto label_0x6d0e00;                                        // 0x006d0dd8: b 0x6d0e00
    v0 = 1;                                                     // 0x006d0ddc: addiu $v0, $zero, 1
label_0x6d0de0:
    if (at == 0) goto label_0x6d0df0;                           // 0x006d0de0: beqz $at, 0x6d0df0
    v0 = 2;                                                     // 0x006d0de4: addiu $v0, $zero, 2
    goto label_0x6d0e00;                                        // 0x006d0de8: b 0x6d0e00
    /* nop */                                                   // 0x006d0dec: nop 
label_0x6d0df0:
    at = (a0 < v1) ? 1 : 0;                                     // 0x006d0df0: slt $at, $a0, $v1
    if (at == 0) goto label_0x6d0e00;                           // 0x006d0df4: beqz $at, 0x6d0e00
    v0 = 0;                                                     // 0x006d0df8: move $v0, $zero
    v0 = 3;                                                     // 0x006d0dfc: addiu $v0, $zero, 3
label_0x6d0e00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d0e00: ld $ra, 0x20($sp)
label_0x6d0e04:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d0e04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d0e08: lq $s0, 0($sp)
    return;                                                     // 0x006d0e0c: jr $ra
    sp = sp + 0x30;                                             // 0x006d0e10: addiu $sp, $sp, 0x30
}